/*  This file is part of NEO.emu.

	NEO.emu is free software: you can redistribute it and/or modify
	it under the terms of the GNU General Public License as published by
	the Free Software Foundation, either version 3 of the License, or
	(at your option) any later version.

	NEO.emu is distributed in the hope that it will be useful,
	but WITHOUT ANY WARRANTY; without even the implied warranty of
	MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
	GNU General Public License for more details.

	You should have received a copy of the GNU General Public License
	along with NEO.emu.  If not, see <http://www.gnu.org/licenses/> */

module;
extern "C"
{
	#include <gngeo/roms.h>
	#include <gngeo/emu.h>
}

module system;

namespace EmuEx
{

void NeoSystem::setTimerIntOption()
{
	if(optionTimerInt == 2)
	{
		bool needsTimer = hasContent() && containsAny(contentDisplayName(),
			"Sidekicks 2", "Sidekicks 3", "Ultimate 11", "Neo-Geo Cup", "Spin Master", "Neo Turf Masters");
		if(needsTimer) log.info("auto enabled timer interrupt");
		conf.raster = needsTimer;
	}
	else
	{
		conf.raster = optionTimerInt;
	}
}

void NeoSystem::onOptionsLoaded()
{
	conf.system = SYSTEM(optionBIOSType.value());
	conf.country = COUNTRY(optionMVSCountry.value());
}

bool NeoSystem::resetSessionOptions(EmuApp &app)
{
	optionTimerInt.reset();
	setTimerIntOption();
	return true;
}

bool NeoSystem::readConfig(ConfigType type, MapIO &io, unsigned key)
{
	if(type == ConfigType::MAIN)
	{
		switch(key)
		{
			case CFGKEY_LIST_ALL_GAMES: return readOptionValue(io, optionListAllGames);
			case CFGKEY_BIOS_TYPE: return readOptionValue(io, optionBIOSType);
			case CFGKEY_MVS_COUNTRY: return readOptionValue(io, optionMVSCountry);
			case CFGKEY_CREATE_USE_CACHE: return readOptionValue(io, optionCreateAndUseCache);
			case CFGKEY_STRICT_ROM_CHECKING: return readOptionValue(io, optionStrictROMChecking);
		}
	}
	else if(type == ConfigType::SESSION)
	{
		switch(key)
		{
			case CFGKEY_TIMER_INT: return readOptionValue(io, optionTimerInt);
		}
	}
	return false;
}

void NeoSystem::writeConfig(ConfigType type, FileIO &io)
{
	if(type == ConfigType::MAIN)
	{
		writeOptionValueIfNotDefault(io, optionListAllGames);
		writeOptionValueIfNotDefault(io, optionBIOSType);
		writeOptionValueIfNotDefault(io, optionMVSCountry);
		writeOptionValueIfNotDefault(io, optionCreateAndUseCache);
		writeOptionValueIfNotDefault(io, optionStrictROMChecking);
	}
	else if(type == ConfigType::SESSION)
	{
		writeOptionValueIfNotDefault(io, optionTimerInt);
	}
}

void NeoSystem::translate_long_name(ROM_DEF* drv)
{
	/*
	* 翻译规则：
	* 1. 1G1R
	* 2. 有 Bug 的游戏不翻译
	* 3. 非官方正式发布的游戏不翻译
	*/
	static std::map<std::string_view, std::string_view> s_drvName2DisplayName = {
		// 英文名首字符为数字的游戏
		{ "2020bb",		"# - 2020超级棒球" },		// 2020 Super Baseball
		{ "3countb",	"S - 三回合较量" },			// 3 Count Bout
		// 英文名首字母为 A 的游戏
		{ "alpham2",	"A - 阿尔法任务2" },			// Alpha Mission II
		{ "androdun",	"Y - 勇者之击" },			// Andro Dunos
		{ "aodk",		"T - 痛快进行曲" },			// Aggressors of Dark Kombat
		{ "aof",		"L - 龙虎之拳[1]" },			// Art of Fighting
		{ "aof2",		"L - 龙虎之拳2" },			// Art of Fighting 2
		{ "aof3",		"L - 龙虎之拳3 斗士之路" },	// Art of Fighting 3 - The Path of the Warrior
		{ "sonicwi2",	"S - 四国战机2" },			// Aero Fighters 2
		{ "sonicwi3",	"S - 四国战机3" },			// Aero Fighters 3
		// 英文名首字母为 B 的游戏
		{ "bakatono",	"S - 傻瓜殿下麻将漫游记" },	// Bakatonosama Mahjong Manyuuki
		{ "bangbead",	"P - 碰碰球" },				// Bang Bead
	//	{ "bbbuster",	"B - 爆炸克星" },			// Bang Bang Busters，有 Bug
		{ "bjourney",	"L - 蓝色之旅" },			// Blue's Journey
		{ "blazstar",	"S - 闪亮之星" },			// Blazing Star
		{ "breakers",	"B - 爆裂人[1]" },			// Breakers
		{ "breakrev",	"B - 爆裂人[2] 复仇" },		// Breakers Revenge
		{ "bstars",		"B - 棒球之星[1]" },			// Baseball Stars Professional
		{ "bstars2",	"B - 棒球之星2" },			// Baseball Stars 2
		{ "burningf",	"R - 热血快打" },			// Burning Fight
		{ "flipshot",	"D - 盾牌大战" },			// Battle Flip Shot
		// 英文名首字母为 C 的游戏
		{ "crsword",	"S - 圣十字剑" },			// Crossed Swords
		{ "ctomaday",	"F - 蕃茄超人" },			// Captain Tomaday
		{ "cyberlip",	"Z - 战斗边缘" },			// Cyber-Lip
		{ "marukodq",	"Y - 樱桃小丸子豪华问答" },	// Chibi Marukochan Deluxe Quiz
		// 英文名首字母为 D 的游戏
//		{ "diggerma",	"Z - 钻地先生" },			// Digger Man，未正式发布
		{ "doubledr",	"S - 双截龙格斗" },			// Double Dragon
		// 英文名首字母为 E 的游戏
		{ "eightman",	"# - 8号超人" },				// Eight Man
		// 英文名首字母为 F 的游戏
		{ "fatfursp",	"E - 饿狼传说[2] 特别版" },	// Fatal Fury Special
		{ "fatfury1",	"E - 饿狼传说[1] 宿命之战" },	// Fatal Fury - King of Fighters
//		{ "fatfury2",	"E - 饿狼传说2" },			// Fatal Fury 2，有 Bug
		{ "fatfury3",	"E - 饿狼传说3 远古征战" },	// Fatal Fury 3 - Road to the Final Victory
		{ "fbfrenzy",	"F - 疯狂橄榄球" },			// Football Frenzy
		{ "fightfev",	"K - 狂热格斗" },			// Fight Fever
		{ "kabukikl",	"T - 天外魔境真传" },			// Far East of Eden - Kabuki Klash
		// 英文名首字母为 G 的游戏
		{ "galaxyfg",	"Y - 银河快打 宇宙战士" },	// Galaxy Fight - Universal Warriors
		{ "ganryu",		"W - 武藏严流记" },			// Ganryu
		{ "garou",		"E - 饿狼传说 狼之印记" },	// Garou - Mark of the Wolves
		{ "ghostlop",	"G - 鬼精灵投球手" },			// Ghostlop
		{ "goalx3",		"S - 射门！射门！射门！" },	// Goal! Goal! Goal!
		{ "gpilots",	"M - 魔鬼飞行员" },			// Ghost Pilots
		{ "gururin",	"M - 梦幻天堂" },			// Gururin
		// I
		{ "ironclad",	"C - 超铁战机" },
		// J
		{ "janshin",	"Q - 雀神传说 寻找麻将大师" },
//		{ "jockeygp",	"S - 赛马大奖赛" },			// Jockey Grand Prix，有 Bug
		// K
		{ "karnovr",	"D - 斗士的历史2 卡诺夫的复仇" },
		{ "kizuna",		"F - 风云默示录2 超级组队战" },
		{ "kotm",		"G - 怪兽之王[1]" },
		{ "kotm2",		"G - 怪兽之王2" },
		// L
		{ "lbowling",	"L - 联盟保龄球" },
		{ "legendos",	"M - 明日之丈传说" },
		{ "lresort",	"Z - 终极手段" },
		// M
		{ "magdrop2",	"M - 魔法微量球2" },
		{ "magdrop3",	"M - 魔法微量球3" },
		{ "maglord",	"H - 幻魔大战" },
		{ "maglordh",	"H - 幻魔大战 (第2套)" },
		{ "mahretsu",	"M - 麻将狂列传" },		
		{ "matrim",		"X - 新豪血寺一族 斗婚" },
		{ "miexchng",	"L - 零用钱大作战" },
		{ "minasan",	"M - 麻将大富翁" },
		{ "mslug",		"H - 合金弹头[1]" },
		{ "mslug2",		"H - 合金弹头2" },
		{ "mslug3",		"H - 合金弹头3" },
		{ "mslug4",		"H - 合金弹头4" },
		{ "mslug5",		"H - 合金弹头5" },
		{ "mslugx",		"H - 合金弹头[2]X" },
		{ "mutnat",		"W - 外星游龙" },
		// N
		{ "nam1975",	"Y - 越战1975" },
		{ "ncombat",	"R - 忍者大战" },
		{ "ncommand",	"R - 忍者指令" },
		{ "neobombe",	"N - Neo炸弹人" },
		{ "neocup98",	"N - NeoGeo杯98 胜利之路" },
		{ "neodrift",	"N - Neo拉力赛车 新的技术" },
		{ "neomrdo",	"N - Neo嘟先生" },
		{ "ninjamas",	"B - 霸王忍法帖" },
		{ "nitd",		"W - 午夜噩梦" },
		{ "nitdbl",		"W - 午夜噩梦 (盗版)" },
		{ "turfmast",	"N - Neo大联盟高尔夫" },
		// O
		{ "overtop",	"K - 跨越巅峰" },
		// P
		{ "joyjoy",		"Y - 阳光方块" },
		{ "panicbom",	"Z - 炸弹人方块" },
		{ "pbobbl2n",	"P - 泡泡龙2" },
		{ "pbobblen",	"P - 泡泡龙[1]" },
		{ "pgoal",		"K - 开心射门 5对5迷你足球" },
		{ "pnyaa",		"C - 宠物方块" },
		{ "popbounc",	"D - 动物方块" },
		{ "preisle2",	"Y - 原始岛2" },
		{ "pspikes2",	"C - 超级排球2" },
		{ "pulstar",	"H - 惑星战机" },
		{ "puzzldpr",	"J - 解谜气泡R" },
		{ "puzzledp",	"J - 解谜气泡" },
		// Q
		{ "quizdai2",	"W - 问答大搜查线2 问答迷侦探" },
		{ "quizdais",	"W - 问答大搜查线[1] 最后倒计时" },
		{ "quizkof",	"Q - 拳皇问答" },
		// R
		{ "ragnagrd",	"S - 神凰拳" },
		{ "rbff1",		"Z - 真饿狼传说[1]" },
		{ "rbff2",		"Z - 真饿狼传说2 新来者" },
		{ "rbffspec",	"Z - 真饿狼传说[1] 特别版" },
//		{ "ridhero",	"F - 风速英雄" },			// Riding Hero，有 Bug
		{ "roboarmy",	"J - 机甲神兵" },
//		{ "rotd",		"L - 龙吼" },				// Rage of the Dragons，有 Bug
		// S
		{ "mosyougi",	"J - 将棋达人" },
		{ "s1945p",		"D - 打击者1945加强版" },
		{ "samsh5sp",	"S - 侍魂5 特别版" },
		{ "samsho",		"S - 侍魂[1]" },
		{ "samsho2",	"S - 侍魂2 霸王丸地狱变" },
		{ "samsho3",	"S - 侍魂3 斩红郎无双剑" },
		{ "samsho4",	"S - 侍魂4 天草降临" },
		{ "samsho5",	"S - 侍魂5" },
		{ "savagere",	"F - 风云默示录" },
		{ "sdodgeb",	"R - 热血超级躲避球" },
		{ "sengoku",	"Z - 战国传承[1]" },
		{ "sengoku2",	"Z - 战国传承2" },
		{ "sengoku3",	"Z - 战国传承3" },
		{ "shocktr2",	"T - 突击骑兵2 第二分队" },
		{ "shocktro",	"T - 突击骑兵[1]" },
		{ "socbrawl",	"J - 机器人足球" },
		{ "spinmast",	"Q - 强尼大冒险" },
		{ "ssideki",	"D - 得点王[1]" },
		{ "ssideki2",	"D - 得点王2 真实格斗足球" },
		{ "ssideki3",	"D - 得点王3 下一个荣耀" },
		{ "ssideki4",	"D - 得点王4 终极十一人" },
		{ "stakwin",	"S - 赛马冠军[1]" },
		{ "stakwin2",	"S - 赛马冠军2" },
		{ "strhoop",	"J - 街头篮球" },
		{ "svc",		"Q - 拳皇对街霸 混沌" },
		// T
//		{ "irrmaze",	"Z - 终极电流急急棒" },	// The Irritating Maze，有 Bug
		{ "kof94",		"Q - 拳皇94" },
		{ "kof95",		"Q - 拳皇95" },
		{ "kof96",		"Q - 拳皇96" },
		{ "kof97",		"Q - 拳皇97" },
		{ "kof98",		"Q - 拳皇98" },
		{ "kof99",		"Q - 拳皇99" },
		{ "kof2000",	"Q - 拳皇2000" },
		{ "kof2001",	"Q - 拳皇2001" },
		{ "kof2002",	"Q - 拳皇2002" },
		{ "kof2003",	"Q - 拳皇2003" },
		{ "lastblad",	"Y - 月华剑士[1]" },
		{ "lastbld2",	"Y - 月华剑士2" },
		{ "superspy",	"D - 谍报飞龙" },
		{ "tophuntr",	"D - 顶尖猎人" },
		{ "totcarib",	"J - 加勒比宝藏" },
		{ "tpgolf",		"D - 顶尖高尔夫" },
		{ "trally",		"J - 极速英豪" },
		{ "twinspri",	"M - 梦幻小妖精" },
		{ "tws96",		"T - Tecmo世界杯足球96" },
		// V
		{ "gowcaizr",	"C - 超人学园钢帝王" },
		{ "viewpoin",	"S - 视觉战机" },
//		{ "vliner",		"S - 水果机" },		// V-Liner，有 Bug
		// W
		{ "wakuwak7",	"H - 火热火热7" },
		{ "wh1",		"S - 世界英雄[1]" },
		{ "wh2",		"S - 世界英雄2" },
		{ "wh2j",		"S - 世界英雄2 喷射版" },
		{ "whp",		"S - 世界英雄完美版" },
		{ "wjammers",	"C - 超级飞碟球" },
		// Z
		{ "zedblade",	"D - 刀锋战机" },
		{ "zintrckb",	"S - 生物泡泡" },
		{ "zupapa",		"X - 星星大战" },
	};

	auto it = s_drvName2DisplayName.find(drv->name);
	if (it != s_drvName2DisplayName.end())
	{
		auto length = it->second.length();
		it->second.copy(drv->longname, length);
		drv->longname[length] = '\0';
	}
}

}
