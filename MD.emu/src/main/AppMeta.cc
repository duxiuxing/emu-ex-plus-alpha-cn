/*  This file is part of MD.emu.

	MD.emu is free software: you can redistribute it and/or modify
	it under the terms of the GNU General Public License as published by
	the Free Software Foundation, either version 3 of the License, or
	(at your option) any later version.

	MD.emu is distributed in the hope that it will be useful,
	but WITHOUT ANY WARRANTY; without even the implied warranty of
	MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
	GNU General Public License for more details.

	You should have received a copy of the GNU General Public License
	along with MD.emu.  If not, see <http://www.gnu.org/licenses/> */

#include "genplus-config.h"
#include "vdp_render.h"
#include "system.h"
#include <emuframework/macros.h>
import system;
import emuex;
import imagine;
import std;
#include <emuframework/EmuAppInlines.hh>

t_config config{};
t_bitmap bitmap{};
bool config_ym2413_enabled{true};

namespace EmuEx
{

const std::string_view AppMeta::creditsViewStr
{
	CREDITS_INFO_STRING UI_TEXT("(c) 2011-2026\nRobert Broglia 保留所有权利\nwww.explusalpha.com\n\n中文翻译：R-Sam@github\nduxiuxing/emu-ex-plus-alpha-cn\n\n部分代码版权属于\nGenesis Plus 团队\nsegaretro.org/Genesis_Plus")
};
const std::string_view AppMeta::configFilename{"MdEmu.config"};
const bool AppMeta::hasCheats{true};
const bool AppMeta::hasPALVideoSystem{true};
const bool AppMeta::canRenderRGBA8888{RENDER_BPP == 32};
const bool AppMeta::hasRectangularPixels{true};
const int AppMeta::maxPlayers{4};
const bool AppMeta::needsGlobalInstance{true};

static bool hasMDWithCDExtension(std::string_view name)
{
	return hasMDExtension(name)
	#ifndef NO_SCD
		|| hasMDCDExtension(name)
	#endif
	;
}

const NameFilterFunc AppMeta::defaultFsFilter{hasMDWithCDExtension};

constexpr BundledGameInfo gameInfo[] =
{
	{
		UI_TEXT("C - 超级街头霸王2 新挑战者(美)"),	// Super Street Fighter II - The New Challengers (USA)
		"ssf2u.zip"
	},
	{
		UI_TEXT("超级忍[1](日)"),					// The Super Shinobi (Jpn)
		"supshin.zip"
	},
	{
		UI_TEXT("超级忍2(中)"),						// The Super Shinobi II (T-Chi)
		"supshin2c.zip"
	},
	{
		UI_TEXT("H - 魂斗罗 铁血军团(美)"),			// Contra - Hard Corps (USA, Kor)
		"contra.zip"
	},
	{
		UI_TEXT("H - 火枪英雄(中)"),					// Gunstar Heroes (T-Chi)
		"gunstarc.zip"
	},
	{
		UI_TEXT("J - 街头霸王2 特别冠军版(美)"),		// Street Fighter II' - Special Champion Edition (USA)
		"sf2u.zip"
	},
	{
		UI_TEXT("L - 雷神传说 光之继承者(中)"),		// The Story of Thor - Hikari o Tsugumono (T-Chi)
		"thorc.zip"
	},
	{
		UI_TEXT("N - 怒之铁拳2 格斗四人组(美)"),		// Streets of Rage 2 (USA)
		"sor2u.zip"
	},
	{
		UI_TEXT("N - 怒之铁拳3(美)"),				// Streets of Rage 3 (USA)
		"sor3u.zip"
	},
	{
		UI_TEXT("S - 侍魂(美)"),						// Samurai Shodown (USA)
		"samshou.zip"
	},
	{
		UI_TEXT("S - 索尼克2(英)"),					// Sonic the Hedgehog 2 (World, Rev. A)
		"sonic2.zip"
	},
	{
		UI_TEXT("Y - 幽游白书 魔强统一战(日)"),		// Yu Yu Hakusho - Makyou Toitsusen (Jpn)
		"yuyumt.zip"
	},
};
const std::span<const BundledGameInfo> AppMeta::bundledGameInfo{gameInfo, std::size(gameInfo)};

constexpr auto dpadKeyInfo = makeArray<KeyInfo>
(
	MdKey::Up,
	MdKey::Right,
	MdKey::Down,
	MdKey::Left
);

constexpr auto centerKeyInfo = makeArray<KeyInfo>
(
	MdKey::Mode,
	MdKey::Start
);

constexpr auto faceKeyInfo = makeArray<KeyInfo>
(
	MdKey::A,
	MdKey::B,
	MdKey::C,
	MdKey::X,
	MdKey::Y,
	MdKey::Z
);

constexpr auto turboFaceKeyInfo = turbo(faceKeyInfo);

constexpr auto gpKeyInfo = concatToArrayNow<dpadKeyInfo, centerKeyInfo, faceKeyInfo, turboFaceKeyInfo>;
constexpr auto gp2KeyInfo = transpose(gpKeyInfo, 1);
constexpr auto gp3KeyInfo = transpose(gpKeyInfo, 2);
constexpr auto gp4KeyInfo = transpose(gpKeyInfo, 3);

std::span<const KeyCategory> AppMeta::keyCategories()
{
	static constexpr std::array categories
	{
		KeyCategory
		{
			UI_TEXT("游戏按键"),
			gpKeyInfo
		},
		KeyCategory
		{
			UI_TEXT("游戏按键 (2号手柄)"),
			gp2KeyInfo, 1
		},
		KeyCategory
		{
			UI_TEXT("游戏按键 (3号手柄)"),
			gp3KeyInfo, 2
		},
		KeyCategory
		{
			UI_TEXT("游戏按键 (4号手柄)"),
			gp4KeyInfo, 3
		},
	};
	return categories;
}

std::string_view AppMeta::systemKeyCodeToString(KeyCode c)
{
	switch(MdKey(c))
	{
		case MdKey::Up:
			return UI_TEXT("方向键的上");
		case MdKey::Right:
			return UI_TEXT("方向键的右");
		case MdKey::Down:
			return UI_TEXT("方向键的下");
		case MdKey::Left:
			return UI_TEXT("方向键的左");
		case MdKey::Mode:
			return UI_TEXT("模式键");
		case MdKey::Start:
			return UI_TEXT("开始键");
		case MdKey::A:
			return UI_TEXT("A 键");
		case MdKey::B:
			return UI_TEXT("B 键");
		case MdKey::C:
			return UI_TEXT("C 键");
		case MdKey::X:
			return UI_TEXT("X 键");
		case MdKey::Y:
			return UI_TEXT("Y 键");
		case MdKey::Z:
			return UI_TEXT("Z 键");
		default: return "";
	}
}

std::span<const KeyConfigDesc> AppMeta::defaultKeyConfigs()
{
	using namespace Input;

	static constexpr std::array pcKeyboardMap
	{
		KeyMapping{MdKey::Up, Keycode::UP},
		KeyMapping{MdKey::Right, Keycode::RIGHT},
		KeyMapping{MdKey::Down, Keycode::DOWN},
		KeyMapping{MdKey::Left, Keycode::LEFT},
		KeyMapping{MdKey::Mode, Keycode::SPACE},
		KeyMapping{MdKey::Start, Keycode::ENTER},
		KeyMapping{MdKey::A, Keycode::Z},
		KeyMapping{MdKey::B, Keycode::X},
		KeyMapping{MdKey::C, Keycode::C},
		KeyMapping{MdKey::X, Keycode::A},
		KeyMapping{MdKey::Y, Keycode::S},
		KeyMapping{MdKey::Z, Keycode::D},
	};

	static constexpr std::array genericGamepadMap
	{
		KeyMapping{MdKey::Up, Keycode::UP},
		KeyMapping{MdKey::Right, Keycode::RIGHT},
		KeyMapping{MdKey::Down, Keycode::DOWN},
		KeyMapping{MdKey::Left, Keycode::LEFT},
		KeyMapping{MdKey::Mode, Keycode::GAME_SELECT},
		KeyMapping{MdKey::Start, Keycode::GAME_START},
		KeyMapping{MdKey::A, Keycode::GAME_X},
		KeyMapping{MdKey::B, Keycode::GAME_A},
		KeyMapping{MdKey::C, Keycode::GAME_B},
		KeyMapping{MdKey::X, Keycode::GAME_L1},
		KeyMapping{MdKey::Y, Keycode::GAME_Y},
		KeyMapping{MdKey::Z, Keycode::GAME_R1},
	};

	static constexpr std::array wiimoteMap
	{
		KeyMapping{MdKey::Up, WiimoteKey::UP},
		KeyMapping{MdKey::Right, WiimoteKey::RIGHT},
		KeyMapping{MdKey::Down, WiimoteKey::DOWN},
		KeyMapping{MdKey::Left, WiimoteKey::LEFT},
		KeyMapping{MdKey::A, WiimoteKey::_1},
		KeyMapping{MdKey::B, WiimoteKey::_2},
		KeyMapping{MdKey::C, WiimoteKey::B},
		KeyMapping{MdKey::C, WiimoteKey::A},
		KeyMapping{MdKey::Mode, WiimoteKey::MINUS},
		KeyMapping{MdKey::Start, WiimoteKey::PLUS},
	};

	return genericKeyConfigs<pcKeyboardMap, genericGamepadMap, wiimoteMap>();
}

bool AppMeta::allowsTurboModifier(KeyCode c)
{
	switch(MdKey(c))
	{
		case MdKey::Up ... MdKey::Mode:
			return true;
		default: return false;
	}
}

constexpr FRect gpImageCoords(IRect cellRelBounds)
{
	constexpr F2Size imageSize{256, 256};
	constexpr int cellSize = 32;
	return (cellRelBounds.relToAbs() * cellSize).as<float>() / imageSize;
}

constexpr struct VirtualControllerAssets
{
	AssetDesc dpad{AssetFileID::gamepadOverlay, gpImageCoords({{}, {4, 4}})},

	a{AssetFileID::gamepadOverlay,     gpImageCoords({{4, 0}, {2, 2}})},
	b{AssetFileID::gamepadOverlay,     gpImageCoords({{6, 0}, {2, 2}})},
	c{AssetFileID::gamepadOverlay,     gpImageCoords({{4, 2}, {2, 2}})},
	x{AssetFileID::gamepadOverlay,     gpImageCoords({{6, 2}, {2, 2}})},
	y{AssetFileID::gamepadOverlay,     gpImageCoords({{0, 4}, {2, 2}})},
	z{AssetFileID::gamepadOverlay,     gpImageCoords({{2, 4}, {2, 2}})},
	mode{AssetFileID::gamepadOverlay,  gpImageCoords({{0, 6}, {2, 1}}), {1, 2}},
	start{AssetFileID::gamepadOverlay, gpImageCoords({{0, 7}, {2, 1}}), {1, 2}},

	blank{AssetFileID::gamepadOverlay, gpImageCoords({{4, 4}, {2, 2}})};
} virtualControllerAssets;

AssetDesc AppMeta::vControllerAssetDesc(KeyInfo key)
{
	if(key[0] == 0)
		return virtualControllerAssets.dpad;
	switch(MdKey(key[0]))
	{
		case MdKey::A: return virtualControllerAssets.a;
		case MdKey::B: return virtualControllerAssets.b;
		case MdKey::C: return virtualControllerAssets.c;
		case MdKey::X: return virtualControllerAssets.x;
		case MdKey::Y: return virtualControllerAssets.y;
		case MdKey::Z: return virtualControllerAssets.z;
		case MdKey::Mode: return virtualControllerAssets.mode;
		case MdKey::Start: return virtualControllerAssets.start;
		default: return virtualControllerAssets.blank;
	}
}

SystemInputDeviceDesc AppMeta::inputDeviceDesc(int idx)
{
	static constexpr std::array gamepadComponents
	{
		InputComponentDesc
		{
			UI_TEXT("方向键"),
			dpadKeyInfo, InputComponent::dPad, LB2DO
	},
		InputComponentDesc
		{
			UI_TEXT("动作键"),
			faceKeyInfo,
			InputComponent::button, RB2DO
		},
		InputComponentDesc
		{
			UI_TEXT("模式键"),
			{&centerKeyInfo[0], 1}, InputComponent::button, LB2DO
		},
		InputComponentDesc
		{
			UI_TEXT("开始键"),
			{&centerKeyInfo[1], 1}, InputComponent::button, RB2DO
		},
		InputComponentDesc
		{
			UI_TEXT("模式/开始键"),
			centerKeyInfo, InputComponent::button, CB2DO, {.altConfig = true}
		},
	};
	static constexpr SystemInputDeviceDesc gamepadDesc
	{
		UI_TEXT("游戏按键"),
		gamepadComponents
	};
	return gamepadDesc;
}

void AppMeta::onCustomizeNavView(AppNavView& view)
{
	const Gfx::LGradientStopDesc navViewGrad[] =
	{
		{ .0, Gfx::PackedColor::format.build(0., 0., 1. * .4, 1.) },
		{ .3, Gfx::PackedColor::format.build(0., 0., 1. * .4, 1.) },
		{ .97, Gfx::PackedColor::format.build(0., 0., .6 * .4, 1.) },
		{ 1., view.separatorColor() },
	};
	view.setBackgroundGradient(navViewGrad);
}

}
