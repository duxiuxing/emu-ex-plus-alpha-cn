/*  This file is part of Snes9x EX.

	Please see COPYING file in root directory for license information. */

#include <emuframework/macros.h>
import system;
import emuex;
import imagine;
import std;
#include <emuframework/EmuAppInlines.hh>

namespace EmuEx
{

const std::string_view AppMeta::creditsViewStr
{
	CREDITS_INFO_STRING UI_TEXT("(c) 2011-2026\nRobert Broglia 保留所有权利\nwww.explusalpha.com\n\n中文翻译：R-Sam@github\nduxiuxing/emu-ex-plus-alpha-cn\n\n部分代码版权属于\nSnes9x 团队\nwww.snes9x.com")
};
#ifdef SNES9X_VERSION_1_4
const std::string_view AppMeta::configFilename{"Snes9x.config"};
#else
const std::string_view AppMeta::configFilename{"Snes9xP.config"};

constexpr BundledGameInfo gameInfo[] =
{
	{
		UI_TEXT("B - 鼻涕超人(美)"),				// Boogerman - A Pick and Flick Adventure (USA)
		"boogerman.zip"
	},
	{
		UI_TEXT("C - 超级保龄球(美)"),			// Super Bowling (USA)
		"superbowling.zip"
	},
	{
		UI_TEXT("C - 超级咚奇刚[1](美)"),			// Donkey Kong Country (USA)
		"dkongcountry.zip"
	},
	{
		UI_TEXT("C - 超级咚奇刚2(美)"),			// Donkey Kong Country 2 - Diddy's Kong Quest (USA)
		"dkongcountry2.zip"
	},
	{
		UI_TEXT("C - 超级咚奇刚3(美)"),			// Donkey Kong Country 3 - Dixie Kong's Double Trouble! (USA)
		"dkongcountry3.zip"
	},
	{
		UI_TEXT("C - 超级豆豆君[1](日)"),			// Super Gussun Oyoyo (Japan)
		"sgo.zip"
	},
	{
		UI_TEXT("C - 超级豆豆君2(日)"),			// Super Gussun Oyoyo 2 (Japan)
		"sgo2.zip"
	},
	{
		UI_TEXT("C - 超级马力欧全明星(美)"),		// Super Mario All-Stars (USA)
		"smallstar.zip"
	},
	{
		UI_TEXT("C - 超级马力欧赛车(美)"),		// Super Mario Kart (USA)
		"smkart.zip"
	},
	{
		UI_TEXT("C - 超级马力欧世界[1] 超级马力欧兄弟4(日)"),	// Super Mario World - Super Mario Bros. 4 (Japan)
		"smworld.zip"
	},
	{
		UI_TEXT("C - 超级马力欧世界2 耀西岛(美)"),	// Super Mario World 2 - Yoshi's Island (USA)
		"smworld2.zip"
	},
	{
		UI_TEXT("C - 超级密特罗德(英)"),			// Super Metroid (Japan, USA)
		"supermetroid.zip"
	},
	{
		UI_TEXT("D - 夺宝奇兵 最伟大的冒险(美)"),	// Indiana Jones' Greatest Adventures (USA)
		"indianajones.zip"
	},
	{
		UI_TEXT("F - 浮与沉(美)"),				// S.O.S - Sink or Swim (USA)
		"sos.zip"
	},
	{
		UI_TEXT("H - 豪血寺一族(美)"),			// Power Instinct (USA)
		"powerins.zip"
	},
	{
		UI_TEXT("H - 魂斗罗3 异形战争(美)"),		// Contra III - The Alien Wars (USA)
		"contra3.zip"
	},
	{
		UI_TEXT("J - 杰森一家 星际海盗入侵(美)"),	// Jetsons, The - Invasion of the Planet Pirates (USA)
		"jetsons.zip"
	},
	{
		UI_TEXT("J - 金属战斗 猎鹰的复仇(美)"),	// Metal Combat - Falcon's Revenge (USA)
		"mcombat.zip"
	},
	{
		UI_TEXT("L - 兰博基尼 美国挑战(美)"),		// Lamborghini American Challenge (USA)
		"lamborghini.zip"
	},
	{
		UI_TEXT("L - 零式赛车(美)"),				// F-Zero (USA)
		"fzero.zip"
	},
	{
		UI_TEXT("M - 麦登橄榄球98(美)"),			// Madden NFL 98 (USA)
		"madden98.zip"
	},
	{
		UI_TEXT("M - 美国鼠谭 西部枪鼠(美)"),		// An American Tail - Fievel Goes West (USA)
		"fievel.zip"
	},
	{
		UI_TEXT("N - NHL冰球98(美)"),			// NHL 98 (USA)
		"nhl98.zip"
	},
	{
		UI_TEXT("N - 南国少年 奇小邪(日)"),		// Nangoku Shounen Papuwa-kun (Japan)
		"nsp.zip"
	},
	{
		UI_TEXT("R - 忍者神龟4 时光神龟(美)"),	// Teenage Mutant Ninja Turtles IV - Turtles in Time (USA)
		"tmnt4.zip"
	},
	{
		UI_TEXT("R - 日落骑士(美)"),				// Sunset Riders (USA)
		"sunsetriders.zip"
	},
	{
		UI_TEXT("S - 史酷比之谜(美)"),			// Scooby-Doo Mystery (USA)
		"scooby.zip"
	},
	{
		UI_TEXT("T - 太空蚂蚁战士(美)"),			// B.O.B. (USA)
		"bob.zip"
	},
	{
		UI_TEXT("W - 瓦力欧之森(美)"),			// Wario's Woods (USA)
		"wario.zip"
	},
	{
		UI_TEXT("X - 星际火狐(美)"),				// Star Fox (USA)
		"starfox.zip"
	},
	{
		UI_TEXT("Y - 亚当斯一家[1](美)"),			// Addams Family, The (USA)
		"addamfam.zip"
	},
	{
		UI_TEXT("Y - 亚当斯一家[2] 普格斯利的寻宝(美)"),	// Addams Family, The - Pugsley's Scavenger Hunt (USA)
		"addamfampugsschu.zip"
	},
	{
		UI_TEXT("Y - 亚克斯传说(日)"),			// Arcus Spirits (Japan)
		"arcusspirits.zip"
	},
	{
		UI_TEXT("Y - 异形3(美)"),				// Alien 3 (USA)
		"alien3.zip"
	},
	{
		UI_TEXT("Y - 宇宙巡航机3(美)"),			// Gradius III (USA)
		"gradius3.zip"
	}
};
const std::span<const BundledGameInfo> AppMeta::bundledGameInfo{gameInfo, 2};

#endif
const bool AppMeta::hasCheats{true};
const bool AppMeta::hasPALVideoSystem{true};
const bool AppMeta::hasResetModes{true};
const bool AppMeta::canRenderRGBA8888{};
const bool AppMeta::hasRectangularPixels{true};
const int AppMeta::maxPlayers{5};
const bool AppMeta::needsGlobalInstance{true};
const NameFilterFunc AppMeta::defaultFsFilter = [](std::string_view name)
{
	return endsWithAnyCaseless(name, ".smc", ".sfc", ".swc", ".bs", ".st", ".fig", ".mgd");
};

constexpr auto dpadKeyInfo = makeArray<KeyInfo>
(
	SnesKey::Up,
	SnesKey::Right,
	SnesKey::Down,
	SnesKey::Left
);

constexpr auto centerKeyInfo = makeArray<KeyInfo>
(
	SnesKey::Select,
	SnesKey::Start
);

constexpr auto faceKeyInfo = makeArray<KeyInfo>
(
	SnesKey::B,
	SnesKey::A,
	SnesKey::Y,
	SnesKey::X
);

constexpr auto turboFaceKeyInfo = turbo(faceKeyInfo);

constexpr auto faceLRKeyInfo = makeArray<KeyInfo>
(
	SnesKey::B,
	SnesKey::A,
	SnesKey::R,
	SnesKey::Y,
	SnesKey::X,
	SnesKey::L
);

constexpr auto lKeyInfo = makeArray<KeyInfo>(SnesKey::L);
constexpr auto rKeyInfo = makeArray<KeyInfo>(SnesKey::R);

constexpr auto gpKeyInfo = concatToArrayNow<dpadKeyInfo, centerKeyInfo, faceLRKeyInfo, turboFaceKeyInfo>;
constexpr auto gp2KeyInfo = transpose(gpKeyInfo, 1);
constexpr auto gp3KeyInfo = transpose(gpKeyInfo, 2);
constexpr auto gp4KeyInfo = transpose(gpKeyInfo, 3);
constexpr auto gp5KeyInfo = transpose(gpKeyInfo, 4);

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
		KeyCategory
		{
			UI_TEXT("游戏按键 (5号手柄)"),
			gp5KeyInfo, 4
		},
	};
	return categories;
}

std::string_view AppMeta::systemKeyCodeToString(KeyCode c)
{
	switch(SnesKey(c))
	{
		case SnesKey::Up:
			return UI_TEXT("方向键的上");
		case SnesKey::Right:
			return UI_TEXT("方向键的右");
		case SnesKey::Down:
			return UI_TEXT("方向键的下");
		case SnesKey::Left:
			return UI_TEXT("方向键的左");
		case SnesKey::Select:
			return UI_TEXT("选择键");
		case SnesKey::Start:
			return UI_TEXT("开始键");
		case SnesKey::A:
			return UI_TEXT("A 键");
		case SnesKey::B:
			return UI_TEXT("B 键");
		case SnesKey::X:
			return UI_TEXT("X 键");
		case SnesKey::Y:
			return UI_TEXT("Y 键");
		case SnesKey::L:
			return UI_TEXT("L 键");
		case SnesKey::R:
			return UI_TEXT("R 键");
		default: return "";
	}
}

std::span<const KeyConfigDesc> AppMeta::defaultKeyConfigs()
{
	using namespace Input;

	static constexpr std::array pcKeyboardMap
	{
		KeyMapping{SnesKey::Up, Keycode::UP},
		KeyMapping{SnesKey::Right, Keycode::RIGHT},
		KeyMapping{SnesKey::Down, Keycode::DOWN},
		KeyMapping{SnesKey::Left, Keycode::LEFT},
		KeyMapping{SnesKey::Select, Keycode::SPACE},
		KeyMapping{SnesKey::Start, Keycode::ENTER},
		KeyMapping{SnesKey::B, Keycode::Z},
		KeyMapping{SnesKey::A, Keycode::X},
		KeyMapping{SnesKey::Y, Keycode::A},
		KeyMapping{SnesKey::X, Keycode::S},
		KeyMapping{SnesKey::L, Keycode::Q},
		KeyMapping{SnesKey::R, Keycode::W},
	};

	static constexpr std::array genericGamepadMap
	{
		KeyMapping{SnesKey::Up, Keycode::UP},
		KeyMapping{SnesKey::Right, Keycode::RIGHT},
		KeyMapping{SnesKey::Down, Keycode::DOWN},
		KeyMapping{SnesKey::Left, Keycode::LEFT},
		KeyMapping{SnesKey::Select, Keycode::GAME_SELECT},
		KeyMapping{SnesKey::Start, Keycode::GAME_START},
		KeyMapping{SnesKey::B, Keycode::GAME_A},
		KeyMapping{SnesKey::A, Keycode::GAME_B},
		KeyMapping{SnesKey::Y, Keycode::GAME_X},
		KeyMapping{SnesKey::X, Keycode::GAME_Y},
		KeyMapping{SnesKey::L, Keycode::GAME_L1},
		KeyMapping{SnesKey::R, Keycode::GAME_R1},
	};

	static constexpr std::array wiimoteMap
	{
		KeyMapping{SnesKey::Up, WiimoteKey::UP},
		KeyMapping{SnesKey::Right, WiimoteKey::RIGHT},
		KeyMapping{SnesKey::Down, WiimoteKey::DOWN},
		KeyMapping{SnesKey::Left, WiimoteKey::LEFT},
		KeyMapping{SnesKey::B, WiimoteKey::_1},
		KeyMapping{SnesKey::A, WiimoteKey::_2},
		KeyMapping{SnesKey::Y, WiimoteKey::A},
		KeyMapping{SnesKey::X, WiimoteKey::B},
		KeyMapping{SnesKey::Select, WiimoteKey::MINUS},
		KeyMapping{SnesKey::Start, WiimoteKey::PLUS},
	};

	return genericKeyConfigs<pcKeyboardMap, genericGamepadMap, wiimoteMap>();
}

bool AppMeta::allowsTurboModifier(KeyCode c)
{
	switch(SnesKey(c))
	{
		case SnesKey::R ... SnesKey::A:
		case SnesKey::Y ... SnesKey::B:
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

AssetDesc AppMeta::vControllerAssetDesc(KeyInfo key)
{
	static constexpr struct VirtualControllerAssets
	{
		AssetDesc dpad{AssetFileID::gamepadOverlay, gpImageCoords({{}, {4, 4}})},

		a{AssetFileID::gamepadOverlay,      gpImageCoords({{4, 0}, {2, 2}})},
		b{AssetFileID::gamepadOverlay,      gpImageCoords({{6, 0}, {2, 2}})},
		x{AssetFileID::gamepadOverlay,      gpImageCoords({{4, 2}, {2, 2}})},
		y{AssetFileID::gamepadOverlay,      gpImageCoords({{6, 2}, {2, 2}})},
		l{AssetFileID::gamepadOverlay,      gpImageCoords({{4, 4}, {2, 2}})},
		r{AssetFileID::gamepadOverlay,      gpImageCoords({{6, 4}, {2, 2}})},
		select{AssetFileID::gamepadOverlay, gpImageCoords({{0, 6}, {2, 1}}), {1, 2}},
		start{AssetFileID::gamepadOverlay,  gpImageCoords({{0, 7}, {2, 1}}), {1, 2}},

		blank{AssetFileID::gamepadOverlay, gpImageCoords({{0, 4}, {2, 2}})};
	} virtualControllerAssets;

	if(key[0] == 0)
		return virtualControllerAssets.dpad;
	switch(SnesKey(key[0]))
	{
		case SnesKey::A: return virtualControllerAssets.a;
		case SnesKey::B: return virtualControllerAssets.b;
		case SnesKey::X: return virtualControllerAssets.x;
		case SnesKey::Y: return virtualControllerAssets.y;
		case SnesKey::L: return virtualControllerAssets.l;
		case SnesKey::R: return virtualControllerAssets.r;
		case SnesKey::Select: return virtualControllerAssets.select;
		case SnesKey::Start: return virtualControllerAssets.start;
		default: return virtualControllerAssets.blank;
	}
}

SystemInputDeviceDesc AppMeta::inputDeviceDesc(int)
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
			faceKeyInfo, InputComponent::button, RB2DO, {.staggeredLayout = true}
		},
		InputComponentDesc
		{
			UI_TEXT("动作键 + L/R 键"),
			faceLRKeyInfo, InputComponent::button, RB2DO, {.altConfig = true, .staggeredLayout = true}
		},
		InputComponentDesc
		{
			UI_TEXT("L 键"),
			lKeyInfo, InputComponent::trigger, LB2DO
		},
		InputComponentDesc
		{
			UI_TEXT("R 键"),
			rKeyInfo, InputComponent::trigger, RB2DO
		},
		InputComponentDesc
		{
			UI_TEXT("选择键"),
			{&centerKeyInfo[0], 1}, InputComponent::button, LB2DO
		},
		InputComponentDesc
		{
			UI_TEXT("开始键"),
			{&centerKeyInfo[1], 1}, InputComponent::button, RB2DO
		},
		InputComponentDesc
		{
			UI_TEXT("选择/开始键"),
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
		{ .0, Gfx::PackedColor::format.build((139./255.) * .4, (149./255.) * .4, (230./255.) * .4, 1.) },
		{ .3, Gfx::PackedColor::format.build((139./255.) * .4, (149./255.) * .4, (230./255.) * .4, 1.) },
		{ .97, Gfx::PackedColor::format.build((46./255.) * .4, (50./255.) * .4, (77./255.) * .4, 1.) },
		{ 1., view.separatorColor() },
	};
	view.setBackgroundGradient(navViewGrad);
}

}
