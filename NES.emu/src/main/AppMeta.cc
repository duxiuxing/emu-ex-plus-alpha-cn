/*  This file is part of NES.emu.

	NES.emu is free software: you can redistribute it and/or modify
	it under the terms of the GNU General Public License as published by
	the Free Software Foundation, either version 3 of the License, or
	(at your option) any later version.

	NES.emu is distributed in the hope that it will be useful,
	but WITHOUT ANY WARRANTY; without even the implied warranty of
	MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
	GNU General Public License for more details.

	You should have received a copy of the GNU General Public License
	along with NES.emu.  If not, see <http://www.gnu.org/licenses/> */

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
	CREDITS_INFO_STRING UI_TEXT("(c) 2011-2026\nRobert Broglia 保留所有权利\nwww.explusalpha.com\n\n中文翻译：R-Sam@github\nduxiuxing/emu-ex-plus-alpha-cn\n\n部分代码版权属于\nFCEUX 团队\nfceux.com")
};
const std::string_view AppMeta::configFilename{"NesEmu.config"};
const bool AppMeta::hasCheats{true};
const bool AppMeta::hasPALVideoSystem{true};
const bool AppMeta::hasResetModes{true};
const bool AppMeta::hasRectangularPixels{true};
const int AppMeta::maxPlayers{4};
const bool AppMeta::needsGlobalInstance{true};
const NameFilterFunc AppMeta::defaultFsFilter{hasNESExtension};

constexpr BundledGameInfo gameInfo[] =
{
	{
		UI_TEXT("# - 1942(英)"),					// 1942 (Japan, USA)
		"1942.zip"
	},
	{
		UI_TEXT("A - 阿尔法任务(美)"),			// Alpha Mission (USA)
		"alphamission.zip"
	},
	{
		UI_TEXT("A - 阿尔戈斯战士(中)"),			// Argos no Senshi (T-Chi, v1.11)
		"argosnosenshic.zip"
	},
	{
		UI_TEXT("# - 1943 中途岛战役(美)"),		// 1943 - The Battle of Midway (USA)
		"1943.zip"
	},
	{
		UI_TEXT("B - 蝙蝠侠[1](中)"),			// Batman - The Video Game (T-Chi)
		"batmavidgamc.zip"
	},
	{
		UI_TEXT("B - 蝙蝠侠2 小丑归来(美)"),		// Batman - Return of the Joker (USA)
		"batmaretjok.zip"
	},
	{
		UI_TEXT("B - 蝙蝠侠3 蝙蝠侠归来"),		// Batman Returns (USA)
		"batmanreturns.zip"
	},
	{
		UI_TEXT("B - 变形黑侠(美)"),				// Darkman (USA)
		"darkman.zip"
	},
	{
		UI_TEXT("B - 兵蜂[1](日)"),				// TwinBee (Japan)
		"twinbee.zip"
	},
	{
		UI_TEXT("B - 兵蜂2 拯救西那蒙博士(日)"),	// Moero TwinBee - Cinnamon Hakase o Sukue! (Japan)
		"moerotwi.zip"
	},
	{
		UI_TEXT("B - 兵蜂3 波可波可大魔王(英)"),	// TwinBee 3 - The Terror Trunk (T-Eng v1.02)
		"twinb3.zip"
	},
	{
		UI_TEXT("C - 彩虹岛(美)"),				// Rainbow Islands - Taito (USA)
		"rainbisltai.zip"
	},
	{
		UI_TEXT("C - 超惑星战记(美)"),			// Blaster Master (USA)
		"blastermaster.zip"
	},
	{
		UI_TEXT("C - 超级间谍猎人(美)"),			// Super Spy Hunter (USA)
		"superspyhunter.zip"
	},
	{
		UI_TEXT("C - 超级马力欧兄弟2(美)"),		// Super Mario Bros. 2 (USA) (Rev A)
		"smb2.zip"
	},
	{
		UI_TEXT("C - 超级马力欧兄弟3(中)"),		// Super Mario Bros. 3 (T-Chi)
		"smb3c.zip"
	},
	{
		UI_TEXT("C - 超人狼战记(美)"),			// Werewolf - The Last Warrior (USA)
		"werew.zip"
	},
	{
		UI_TEXT("C - 成龙踢馆[1](日)"),			// Spartan X (Japan)
		"spartanx.zip"
	},
	{
		UI_TEXT("C - 成龙踢馆2(英)"),			// Spartan X 2 (T-Eng)
		"spartanx2.zip"
	},
	{
		UI_TEXT("C - 成龙之龙(美)"),				// Jackie Chan (USA)
		"jackiechan.zip"
	},
	{
		UI_TEXT("C - 赤色要塞(中)"),				// Jackal (T-Chi, v1.1)
		"jackalc.zip"
	},
	{
		UI_TEXT("C - 赤影战士(中)"),				// Kage (T-Chi, v2.0)
		"kagec.zip"
	},
	{
		UI_TEXT("C - 穿越火线(日)"),				// Cross Fire (Japan)
		"crossfire.zip"
	},
	{
		UI_TEXT("D - 大力工头[1](中)"),			// Daiku no Gen-san (T-Chi)
		"daikunogensanc.zip"
	},
	{
		UI_TEXT("D - 大力工头2 红毛丹的逆袭(中)"),	// Daiku no Gen-san 2 - Akage no Dan no Gyakushuu (T-Chi)
		"daikunogensan2c.zip"
	},
	{
		UI_TEXT("D - 帝国战机(英)"),				// Crisis Force (T-Eng)
		"crisisforce.zip"
	},
	{
		UI_TEXT("D - 地狱极乐丸(美)"),			// Kabuki - Quantum Fighter (USA)
		"kabuki.zip"
	},
	{
		UI_TEXT("D - 咚奇刚[1](英)"),			// Donkey Kong (World)
		"donkeykong.zip"
	},
	{
		UI_TEXT("D - 咚奇刚Jr.[2](英)"),			// Donkey Kong Jr. (World)
		"donkeykongjr.zip"
	},
	{
		UI_TEXT(""D - 咚奇刚3(美)"),				// Donkey Kong 3 (USA)
		"donkeykong3.zip"
	},
	{
		UI_TEXT("E - 俄罗斯方块(美)"),			// Tetris (USA)
		"tetrisu.zip"
	},
	{
		UI_TEXT("E - 恶魔城[1](中)"),			// Akumajou Dracula (T-Chi)
		"akumajoudraculac.zip"
	},
	{
		UI_TEXT("E - 恶魔城2 西蒙的冒险(美)"),	// Castlevania II - Simon's Quest (USA)
		"castl2.zip"
	},
	{
		UI_TEXT("E - 恶魔城3 德古拉的诅咒(美)"),	// Castlevania III - Dracula's Curse (USA)
		"castl3.zip"
	},
	{
		UI_TEXT("E - 恶魔城外传 少年德古拉(英)"),	// Kid Dracula (English)
		"kiddracula.zip"
	},
	{
		UI_TEXT("E - 鳄鱼先生(美)"),				// The Adventures of Bayou Billy (USA)
		"advenbaybil.zip"
	},
	{
		UI_TEXT("F - 菲力猫(美)"),				// Felix the Cat (USA)
		"felixthecat.zip"
	},
	{
		UI_TEXT("F - 斧王(中)"),					// Astyanax (T-Chi, v1.1)
		"astyanaxc.zip"
	},
	{
		UI_TEXT("G - 功夫(中)"),					// Kung Fu (T-Chi)
		"kungfuc.zip"
	},
	{
		UI_TEXT("G - 功夫猫党(英)"),				// Cat Ninden Teyandee (T-eng)
		"catnintey.zip"
	},
	{
		UI_TEXT("G - 古巴战士(美)"),				// Guerrilla War (USA)
		"guerrillawar.zip"
	},
	{
		UI_TEXT("G - 怪鸭历险记(中)"),			// Darkwing Duck (T-Chi)
		"darkwingduckc.zip"
	},
	{
		UI_TEXT("H - 花式撞球(中)"),				// Side Pocket (T-Chi, v2)
		"sidepocketc.zip"
	},
	{
		UI_TEXT("H - 荒野大镖客(中)"),			// Gun.Smoke (T-Chi)
		"gunsmokec.zip"
	},
	{
		UI_TEXT("H - 魂斗罗1代(中)"),			// Contra (T-Chi)
		"contrac.zip"
	},
	{
		UI_TEXT("H - 魂斗罗2代 超级魂斗罗(中)"), // Super Contra (T-Chi)
		"supercontrac.zip"
	},
	{
		UI_TEXT("H - 魂斗罗力量(中)"),			// Contra Force (2nd option, T-Chi)
		"contraforcec.zip"
	},
	{
		UI_TEXT("H - 火箭飞车(中)"),				// Road Fighter (T-Chi, v1.2)
		"roadfighterc.zip"
	},
	{
		UI_TEXT("H - 火炮侦探(中)"),				// Gun-Dec (T-Chi)
		"gundecc.zip"
	},
	{
		UI_TEXT("H - 火之鸟凤凰篇 我王的冒险(英)"), // Hinotori Houou Hen - Gaou no Bouken (T-Eng)
		"hinothouhen.zip"
	},
	{
		UI_TEXT("H - 惑星戒严令(美)"),			// Isolated Warrior (USA)
		"isolatedwarrior.zip"
	},
	{
		UI_TEXT("J - 机械战警[1](中)"),			// RoboCop (T-Chi)
		"robocopsc.zip"
	},
	{
		UI_TEXT("J - 机械战警2(美)"),			// RoboCop 2 (USA)
		"robocop2.zip"
	},
	{
		UI_TEXT("J - 机械战警3(美)"),			// RoboCop 3 (USA)
		"robocop3.zip"
	},
	{
		UI_TEXT("J - 吉米克(中)"),				// Gimmick! (T-Chi)
		"gimmickc.zip"
	},
	{
		UI_TEXT("J - 加纳战机(中)"),				// Gun Nac (T-Chi)
		"gunnacc.zip"
	},
	{
		UI_TEXT("J - 剑王(美)"),					// Sword Master (USA)
		"swordmaster.zip"
	},
	{
		UI_TEXT("J - 街头战士2010(美)"),			// Street Fighter 2010 - The Final Fight (USA)
		"streefig201.zip"
	},
	{
		UI_TEXT("J - 究极虎(美)"),				// Twin Cobra (USA)
		"twincobra.zip"
	},
	{
		UI_TEXT("K - 卡诺夫(美)"),				// Karnov (USA)
		"karnov.zip"
	},
	{
		UI_TEXT("K - 科乐美世界[1](中)"),			// Wai Wai World (T-Chi)
		"waiwaiworldc.zip"
	},
	{
		UI_TEXT("K - 科乐美世界2(英)"),			// Wai Wai World 2 - SOS!! Paseri Jou (T-Eng)
		"waiwaiwor2.zip"
	},
	{
		UI_TEXT("K - 空中魂斗罗(美)"),			// S.C.A.T. - Special Cybernetic Attack Team (USA)
		"scat.zip"
	},
	{
		UI_TEXT("K - 空中魂斗罗 最终任务(英)"),	// Final Mission (T-Eng)
		"finalmission.zip"
	},
	{
		UI_TEXT("K - 恐龙战队(英)"),				// Kyouryuu Sentai Juuranger (T-Eng)
		"kyoursenjuu.zip"
	},
	{
		UI_TEXT("K - 快杰洋枪丸[1](美)"),			// Kid Niki - Radical Ninja (USA)
		"kidnik.zip"
	},
	{
		UI_TEXT("K - 快杰洋枪丸2(英)"),			// Kaiketsu Yancha Maru 2 - Karakuri Land (T-Eng)
		"kaikeyanmar2.zip"
	},
	{
		UI_TEXT("K - 快杰洋枪丸3(日)"),			// Kaiketsu Yancha Maru 3 - Taiketsu! Zouringen (Japan)
		"kaikeyanmar3.zip"
	},
	{
		UI_TEXT("K - 魁！！男塾 疾风一号生(英)"),	// Sakigake!! Otoko Juku - Shippuu Ichi Gou Sei (T-Eng)
		"sakigake.zip"
	},
	{
		UI_TEXT("L - 力量刀锋[1](美)"),			// Power Blade (USA)
		"powerblade.zip"
	},
	{
		UI_TEXT("L - 力量刀锋2(美)"),			// Power Blade 2 (USA)
		"powerblade2.zip"
	},
	{
		UI_TEXT("L - 力量小子(英)"),				// Power Blazer (T-Eng)
		"powerblazer.zip"
	},
	{
		UI_TEXT("L - 烈火92(日)"),				// Summer Carnival '92 - Recca (Japan)
		"summecar92.zip"
	},
	{
		UI_TEXT("L - 洛克人[1](美)"),			// Mega Man (USA)
		"megaman.zip"
	},
	{
		UI_TEXT("L - 洛克人2(美)"),				// Mega Man 2 (USA)
		"megaman2.zip"
	},
	{
		UI_TEXT("L - 洛克人3(美)"),				// Mega Man 3 (USA)
		"megaman3.zip"
	},
	{
		UI_TEXT("L - 洛克人4(美)"),				// Mega Man 4 (USA) (Rev A)
		"megaman4.zip"
	},
	{
		UI_TEXT("L - 洛克人5(美)"),				// Mega Man 5 (USA)
		"megaman5.zip"
	},
	{
		UI_TEXT("L - 洛克人6(美)"),				// Mega Man 6 (USA)
		"megaman6.zip"
	},
	{
		UI_TEXT("L - 绿色兵团(美)"),				// Rush'n Attack (USA)
		"rushnattack.zip"
	},
	{
		UI_TEXT("M - 马力欧医生(英)"),			// Dr. Mario (Japan, USA)
		"drmario.zip"
	},
	{
		UI_TEXT("M - 马力欧兄弟(英)"),			// Mario Bros. (World)
		"mariobros.zip"
	},
	{
		UI_TEXT("M - 马戏团(日)"),				// Circus Charlie (Japan)
		"circuscharlie.zip"
	},
	{
		UI_TEXT("M - 冒险岛[1](美)"),			// Adventure Island (USA)
		"adventureisland.zip"
	},
	{
		UI_TEXT("M - 冒险岛2(美)"),				// Adventure Island II (USA)
		"advenisl2.zip"
	},
	{
		UI_TEXT("M - 冒险岛3(美)"),				// Adventure Island 3 (USA)
		"advenisl3.zip"
	},
	{
		UI_TEXT("M - 冒险岛4(英)"),				// Adventure Island IV (T-Eng)
		"advenisl4.zip"
	},
	{
		UI_TEXT("M - 美国队长与复仇者(美)"),		// Captain America and the Avengers (USA)
		"captaameandave.zip"
	},
	{
		UI_TEXT("M - 梦之勇士(中)"),				// Little Nemo - The Dream Master (T-Chi)
		"littlnemc.zip"
	},
	{
		UI_TEXT("M - 米老鼠 不可思议之国的大冒险(美)"),	// Mickey Mousecapade (USA)
		"mickemou.zip"
	},
	{
		UI_TEXT("M - 米老鼠3 梦气球(英)"),		// Mickey Mouse III - Yume Fuusen (T-Eng)
		"mickemouiii.zip"
	},
	{
		UI_TEXT("M - 密特罗德初代(美)"),			// Metroid (USA)
		"metroid.zip"
	},
	{
		UI_TEXT("M - 密特罗德 叛逆黎明(美)"),		// Metroid - Rogue Dawn (USA)
		"metrorogdaw.zip"
	},
	{
		UI_TEXT("M - 魔鬼总动员(美)"),			// Total Recall (USA)
		"totalrecall.zip"
	},
	{
		UI_TEXT("M - 魔界村(美)"),				// Ghosts'n Goblins (USA)
		"ghostsngoblins.zip"
	},
	{
		UI_TEXT("M - 魔天童子(日)"),				// Matendouji (Japan)
		"matendouji.zip"
	},
	{
		UI_TEXT("N - 鸟人战队(英)"),				// Choujin Sentai Jetman (T-eng)
		"choujsenjet.zip"
	},
	{
		UI_TEXT("N - 怒3代(美)"),				// Ikari III - The Rescue (USA)
		"ikariwariii.zip"
	},
	{
		UI_TEXT("P - 霹雳神兵(美)"),				// Heavy Barrel (USA)
		"heavybarrel.zip"
	},
	{
		UI_TEXT("Q - Q版沙罗曼蛇(英)"),			// Parodius Da! (T-Eng)
		"parodiusda.zip"
	},
	{
		UI_TEXT("Q - 七宝奇谋[1](日)"),			// Goonies (Japan)
		"goonies.zip"
	},
	{
		UI_TEXT("Q - 七宝奇谋2(美)"),			// The Goonies II (USA)
		"goonies2.zip"
	},
	{
		UI_TEXT("Q - 前线(日)"),					// Front Line (Japan)
		"frontline.zip"
	},
	{
		UI_TEXT("Q - 敲冰块(英)"),				// Ice Climber (USA, Europe)
		"iceclimber.zip"
	},
	{
		UI_TEXT("R - 热血格斗传说(英)"),			// Nekketsu Kakutou Densetsu (T-eng)
		"nekkekakden.zip"
	},
	{
		UI_TEXT("R - 热血街头篮球(中)"),			// Nekketsu! Street Basket - Ganbare Dunk Heroes (T-Chi, v2)
		"nekkestrbasc.zip"
	},
	{
		UI_TEXT("R - 热血新纪录(美)"),			// Crash 'n' the Boys - Street Challenge (USA)
		"crashnboy.zip"
	},
	{
		UI_TEXT("R - 热血硬派(美)"),				// Renegade (USA)
		"renegade.zip"
	},
	{
		UI_TEXT("R - 热血硬派(日)"),				// Nekketsu Kouha Kunio-kun (Japan)
		"nekkekoukunkun.zip"
	},
	{
		UI_TEXT("R - 人间兵器(美)"),				// Code Name - Viper (USA)
		"codenam.zip"
	},
	{
		UI_TEXT("R - 忍者龙剑传[1](美)"),			// Ninja Gaiden (USA)
		"ninjagaiden.zip"
	},
	{
		UI_TEXT("R - 忍者龙剑传2 暗黑的邪神剑(美)"),	// Ninja Gaiden II - The Dark Sword of Chaos (USA)
		"ninjagai2.zip"
	},
	{
		UI_TEXT("R - 忍者龙剑传3 黄泉的方舟(美)"),	// Ninja Gaiden III - The Ancient Ship of Doom (USA)
		"ninjagai3.zip"
	},
	{
		UI_TEXT("R - 忍者龙牙(中)"),				// Ninja Crusaders - Ryuuga (T-Chi)
		"ninjacrusadersc.zip"
	},
	{
		UI_TEXT("R - 忍者神龟[1] 激龟忍者传(中)"),	// Teenage Mutant Ninja Turtles (T-Chi, v1.0)
		"tmntc.zip"
	},
	{
		UI_TEXT("R - 忍者神龟2 街机版(美)"),		// Teenage Mutant Ninja Turtles II - The Arcade Game (USA)
		"tmnt2.zip"
	},
	{
		UI_TEXT("R - 忍者神龟3 曼哈顿计划(美)"),	// Teenage Mutant Ninja Turtles III - The Manhattan Project (USA)
		"tmnt3.zip"
	},
	{
		UI_TEXT("R - 忍者神龟格斗"),				// Teenage Mutant Ninja Turtles Tournament Fighters (USA)
		"tmnttoufig.zip"
	},
	{
		UI_TEXT("R - 忍者蛙(美)"),				// Battletoads (USA)
		"battletoads.zip"
	},
	{
		UI_TEXT("R - 忍者蛙与双截龙(美)"),		// Battletoads-Double Dragon (USA)
		"battldoudra.zip"
	},
	{
		UI_TEXT("S - SD快打旋风(美)"),			// Mighty Final Fight (USA)
		"mightfinfig.zip"
	},
	{
		UI_TEXT("S - 三眼神童(中)"),				// Mitsume ga Tooru (T-Chi)
		"mitsumegatooruc.zip"
	},
	{
		UI_TEXT("S - 沙罗曼蛇(美)"),				// Life Force (USA)
		"lifeforce.zip"
	},
	{
		UI_TEXT("S - 沙罗曼蛇(中)"),				// Salamander (T-Chi, v1.2)
		"salamanderc.zip"
	},
	{
		UI_TEXT("S - 神圣救世主(英)"),			// Holy Diver (T-Eng)
		"holydiver.zip"
	},
	{
		UI_TEXT("S - 圣铃传说(美)"),				// Little Samson (USA)
		"littlesamson.zip"
	},
	{
		UI_TEXT("S - 双截龙[1](美)"),			// Double Dragon (USA)
		"doubledragon.zip"
	},
	{
		UI_TEXT("S - 双截龙2 复仇(美)"),			// Double Dragon II - The Revenge (USA)
		"doubldra2.zip"
	},
	{
		UI_TEXT("S - 双截龙3 罗塞塔之石(美)"),	// Double Dragon III - The Sacred Stones (USA)
		"doubldra3.zip"
	},
	{
		UI_TEXT("S - 双蛇城(美)"),				// Snake Rattle n Roll (USA)
		"snakeratnrol.zip"
	},
	{
		UI_TEXT("S - 松鼠大作战[1](美)"),			// Chip 'n Dale - Rescue Rangers (USA)
		"chipndalresra.zip"
	},
	{
		UI_TEXT("S - 松鼠大作战2(美)"),			// Chip 'n Dale - Rescue Rangers 2 (USA)
		"chipndalresra2.zip"
	},
	{
		UI_TEXT("T - 坦克大战(日)"),				// BattleCity (Japan)
		"battlecity.zip"
	},
	{
		UI_TEXT("T - 汤姆和杰瑞 猫鼠终极对决(美)"),	// Tom & Jerry - The Ultimate Game of Cat and Mouse! (USA)
		"tomjerultgamcatandm.zip"
	},
	{
		UI_TEXT("T - 唐老鸭历险记[1](美)"),		// DuckTales (USA)
		"ducktales.zip"
	},
	{
		UI_TEXT("T - 唐老鸭历险记2(中)"),			// DuckTales 2 (T-Chi, v1.1)
		"ducktales2c.zip"
	},
	{
		UI_TEXT("T - 淘金者(美)"),				// Lode Runner (USA)
		"loderunner.zip"
	},
	{
		UI_TEXT("T - 淘金者锦标赛(日)"),			// Championship Lode Runner (Japan)
		"champlodrun.zip"
	},
	{
		UI_TEXT("T - 特救指令(美)"),				// Shatterhand (USA),
		"shatterhand.zip"
	},
	{
		UI_TEXT("T - 特殊部队(美)"),				// Thundercade (USA)
		"thundercade.zip"
	},
	{
		UI_TEXT("T - 特种部队1代(美)"),			// G.I. Joe - A Real American Hero (USA)
		"gijoeareamhe.zip"
	},
	{
		UI_TEXT("T - 特种部队2代(美)"),			// G.I. Joe - The Atlantis Factor (USA)
		"gijoeatlfa.zip"
	},
	{
		UI_TEXT("T - 踢王(美)"),					// Kick Master (USA)
		"kickmaster.zip"
	},
	{
		UI_TEXT("T - 天使之翼2 超级神射手(中)"),	// Captain Tsubasa Vol. II - Super Striker (T-Chi, v20180822)
		"captatsuvol2.zip"
	},
	{
		UI_TEXT("T - 兔宝宝历险记[1](美)"),		// Tiny Toon Adventures (USA)
		"tinytooadv.zip"
	},
	{
		UI_TEXT("T - 兔宝宝历险记2 疯狂乐园大冒险(美)"),	// Tiny Toon Adventures 2 - Trouble in Wackyland (USA)
		"tinytooadv2trinwa.zip"
	},
	{
		UI_TEXT("T - 脱狱(美)"),					// P.O.W. - Prisoners of War (USA)
		"pow.zip"
	},
	{
		UI_TEXT("W - 外星战将(美)"),				// Bucky O'Hare (USA)
		"buckyohare.zip"
	},
	{
		UI_TEXT("W - 顽皮狗(美)"),				// Wacky Races (USA)
		"wackyraces.zip"
	},
	{
		UI_TEXT("X - 西游记世界[1](中)"),			// Saiyuuki World (T-Chi, v1.04)
		"saiyuukiworldc.zip"
	},
	{
		UI_TEXT("X - 西游记世界2 天上界的魔神(中)"),	// Saiyuuki World 2 - Tenjoukai no Majin (T-Chi)
		"saiyuwor2c.zip"
	},
	{
		UI_TEXT("X - 小美人鱼(美)"),				// The Little Mermaid (USA)
		"littlmer.zip"
	},
	{
		UI_TEXT("X - 星际魂斗罗(美)"),			// Journey to Silius (USA)
		"journsil.zip"
	},
	{
		UI_TEXT("X - 星之卡比 梦之泉物语(中)"),	// Kirby's Adventure (T-Chi)
		"kirbysadvc.zip"
	},
	{
		UI_TEXT("X - 雪人兄弟(中)"),				// Snow Brothers (T-Chi, v1.1)
		"snowbrotherssc.zip"
	},
	{
		UI_TEXT("Y - 翼人(美)"),					// Legendary Wings (USA)
		"legendarywings.zip"
	},
	{
		UI_TEXT("Y - 影子传说(日)"),				// Kage no Densetsu (Japan)
		"kagenodensetsu.zip"
	},
	{
		UI_TEXT("Y - 勇士们(美)"),				// Cabal (USA)
		"cabal.zip"
	},
	{
		UI_TEXT("Y - 游园地(英)"),				// Doki!Doki! Yuuenchi - Crazy Land Daisakusen (T-Eng)
		"dokidokyuu.zip"
	},
	{
		UI_TEXT("Y - 宇宙巡航机[1](美)"),			// Gradius (USA)
		"gradius.zip"
	},
	{
		UI_TEXT("Y - 宇宙巡航机2(日)"),			// Gradius II (Japan)
		"gradius2.zip"
	},
	{
		UI_TEXT("Z - 炸弹人[1](美)"),			// Bomberman (USA)
		"bomberman.zip"
	},
	{
		UI_TEXT("Z - 炸弹人2(美)"),				// Bomberman II (USA)
		"bomberman2.zip"
	},
	{
		UI_TEXT("Z - 战地小子[1] 危机四伏(日)"),	// Battle Kid - Fortress of Peril (Japan)
		"battlkid.zip"
	},
	{
		UI_TEXT("Z - 战地小子2 折磨人的山谷(美)"),	// Battle Kid 2 - Mountain of Torment (USA)
		"battlkid2.zip"
	},
	{
		UI_TEXT("Z - 战斗原始人(美)"),			// Joe & Mac (USA)
		"joemac.zip"
	},
	{
		UI_TEXT("Z - 中华大仙(日)"),				// Chuuka Taisen (Japan)
		"chuukataisen.zip"
	},
	{
		UI_TEXT("Z - 猪小弟(日)"),				// Pooyan (Japan)
		"pooyan.zip"
	}
};
const std::span<const BundledGameInfo> AppMeta::bundledGameInfo{gameInfo, std::size(gameInfo)};

constexpr auto dpadKeyInfo = makeArray<KeyInfo>
(
	NesKey::Up,
	NesKey::Right,
	NesKey::Down,
	NesKey::Left
);

constexpr auto centerKeyInfo = makeArray<KeyInfo>
(
	NesKey::Select,
	NesKey::Start
);

constexpr std::array p2StartKeyInfo
{
	KeyInfo{NesKey::Start, {.deviceId = 1}}
};

constexpr auto faceKeyInfo = makeArray<KeyInfo>
(
	NesKey::B,
	NesKey::A
);

constexpr auto turboFaceKeyInfo = turbo(faceKeyInfo);

constexpr std::array comboKeyInfo{KeyInfo{std::array{NesKey::A, NesKey::B}}};

constexpr auto exKeyInfo = makeArray<KeyInfo>
(
	NesKey::toggleDiskSide
);

constexpr auto gpKeyInfo = concatToArrayNow<dpadKeyInfo, centerKeyInfo, faceKeyInfo, turboFaceKeyInfo, comboKeyInfo>;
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
		KeyCategory
		{
			UI_TEXT("其他操作"),
			exKeyInfo
		},
	};
	return categories;
}

std::string_view AppMeta::systemKeyCodeToString(KeyCode c)
{
	switch(NesKey(c))
	{
		case NesKey::Up:
			return UI_TEXT("方向键的上");
		case NesKey::Right:
			return UI_TEXT("方向键的右");
		case NesKey::Down:
			return UI_TEXT("方向键的下");
		case NesKey::Left:
			return UI_TEXT("方向键的左");
		case NesKey::Select:
			return UI_TEXT("选择键");
		case NesKey::Start:
			return UI_TEXT("开始键");
		case NesKey::A:
			return UI_TEXT("A 键");
		case NesKey::B:
			return UI_TEXT("B 键");
		case NesKey::toggleDiskSide:
			return UI_TEXT("弹出磁碟/磁碟翻面");
		default: return "";
	}
}

std::span<const KeyConfigDesc> AppMeta::defaultKeyConfigs()
{
	using namespace Input;

	static constexpr std::array pcKeyboardMap
	{
		KeyMapping{NesKey::Up, Keycode::UP},
		KeyMapping{NesKey::Right, Keycode::RIGHT},
		KeyMapping{NesKey::Down, Keycode::DOWN},
		KeyMapping{NesKey::Left, Keycode::LEFT},
		KeyMapping{NesKey::Select, Keycode::SPACE},
		KeyMapping{NesKey::Start, Keycode::ENTER},
		KeyMapping{NesKey::B, Keycode::Z}, KeyMapping{KeyInfo::turboKey(NesKey::B), Keycode::A},
		KeyMapping{NesKey::A, Keycode::X}, KeyMapping{KeyInfo::turboKey(NesKey::A), Keycode::S},
	};

	static constexpr std::array genericGamepadMap
	{
		KeyMapping{NesKey::Up, Keycode::UP},
		KeyMapping{NesKey::Right, Keycode::RIGHT},
		KeyMapping{NesKey::Down, Keycode::DOWN},
		KeyMapping{NesKey::Left, Keycode::LEFT},
		KeyMapping{NesKey::Select, Keycode::GAME_SELECT},
		KeyMapping{NesKey::Start, Keycode::GAME_START},
		KeyMapping{NesKey::B, Keycode::GAME_X}, KeyMapping{KeyInfo::turboKey(NesKey::B), Keycode::GAME_Y},
		KeyMapping{NesKey::A, Keycode::GAME_A}, KeyMapping{KeyInfo::turboKey(NesKey::A), Keycode::GAME_B},
	};

	static constexpr std::array wiimoteMap
	{
		KeyMapping{NesKey::Up, WiimoteKey::UP},
		KeyMapping{NesKey::Right, WiimoteKey::RIGHT},
		KeyMapping{NesKey::Down, WiimoteKey::DOWN},
		KeyMapping{NesKey::Left, WiimoteKey::LEFT},
		KeyMapping{NesKey::B, WiimoteKey::_1},
		KeyMapping{NesKey::A, WiimoteKey::_2},
		KeyMapping{NesKey::Select, WiimoteKey::MINUS},
		KeyMapping{NesKey::Start, WiimoteKey::PLUS},
	};

	return genericKeyConfigs<pcKeyboardMap, genericGamepadMap, wiimoteMap>();
}

bool AppMeta::allowsTurboModifier(KeyCode c)
{
	switch(NesKey(c))
	{
		case NesKey::A ... NesKey::B:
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
		select{AssetFileID::gamepadOverlay, gpImageCoords({{4, 2}, {2, 1}}), {1, 2}},
		start{AssetFileID::gamepadOverlay,  gpImageCoords({{4, 3}, {2, 1}}), {1, 2}},
		ab{AssetFileID::gamepadOverlay,     gpImageCoords({{6, 2}, {2, 2}})},

		blank{AssetFileID::gamepadOverlay, gpImageCoords({{0, 4}, {2, 2}})};
	} virtualControllerAssets;

	if(key[0] == 0)
		return virtualControllerAssets.dpad;
	switch(NesKey(key[0]))
	{
		case NesKey::A: return NesKey(key[1]) == NesKey::B ? virtualControllerAssets.ab : virtualControllerAssets.a;
		case NesKey::B: return virtualControllerAssets.b;
		case NesKey::Select: return virtualControllerAssets.select;
		case NesKey::Start: return virtualControllerAssets.start;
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
			faceKeyInfo, InputComponent::button, RB2DO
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
		InputComponentDesc
		{
			UI_TEXT("开始键 (2号玩家)"),
			p2StartKeyInfo, InputComponent::button, RB2DO, {.altConfig = true}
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
		{ .0, Gfx::PackedColor::format.build(1. * .4, 0., 0., 1.) },
		{ .3, Gfx::PackedColor::format.build(1. * .4, 0., 0., 1.) },
		{ .97, Gfx::PackedColor::format.build(.5 * .4, 0., 0., 1.) },
		{ 1., view.separatorColor() },
	};
	view.setBackgroundGradient(navViewGrad);
}

}
