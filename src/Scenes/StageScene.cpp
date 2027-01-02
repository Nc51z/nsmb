#include "StageScene.hpp"
#include "../Bases/Object18.hpp"
#include "../unknown/Unk_02014820.hpp"
#include "../Bases/Player/PlayerBase.hpp"
#include "../system/app.hpp"
#include "../system/vblank.hpp"
#include "../menu/OptionsMenu.hpp"
#include "../graphics/3d/util.hpp"
#include "../Heap.hpp"

// How the pause menu is navigated, and whether it shows a yes/no question
struct PauseMenuType {
	u32 kind;
	u32 yesNo;
};

// What happens once the players have reached a goal, per linked player
struct GoalEntry {
	u32 _0;
	s32 _4;
	u8 _8[2];
};

struct PauseMessage {
	u32 menu;
	u32 fileID;
};

extern u8 data_ov000_020ca928[];
extern "C" void __cxa_vec_cleanup(void *, s32, s32, void (*)(void *));
extern "C" void _ZN7Vec3_32D1Ev(void *);

extern "C" void func_ov000_020a3a38()
{
	__cxa_vec_cleanup(data_ov000_020ca928, 2, 0x10, _ZN7Vec3_32D1Ev);
}

extern "C" {
s32 func_02020260(s32);
bool func_0200a814();
void func_02022c3c(void *);
void func_ov010_020e3e24();
void func_ov010_020e650c();
void func_ov010_020e69dc();
void func_ov010_020fad9c();
void func_ov010_020f9900();
void func_ov010_020facfc(u32, u32, u8, u32);

u8 *func_02014a9c();
void func_02016268(void *, u32);
void func_020098cc(u32, u32);
void func_02009980(u32, u32);
void func_0201f3a4();
void func_ov010_020e3e84();
void func_02013bdc();
u32 func_02006690();
void func_ov010_020e3e3c();
void func_0201dc04();
void func_ov010_020e27d4();
s32 func_ov052_02153a9c();
s32 func_02020570(s32);
void func_02011d60(u32);
bool func_ov000_020ace0c(u32);
void func_0204e47c(u32);
BOOL MB_IsMultiBootChild();
void func_02017510();
u8 func_02013b98();
void func_0200dc48();
void func_02022be4();
void func_ov010_020e3e54();
void func_ov010_020e6a10();
void func_ov000_020a3d78(u32);
void func_0201d708(u32);
void func_ov000_020acce4(u32);
void func_0204dd00(u32);
void func_ov010_020e694c();
void func_02012da4();
void func_ov052_02152c7c();
void func_ov054_0215e3a4();
void func_02018b1c();
BOOL func_ov010_020e65b4();
void func_0201f624(u32, u32);
void func_ov010_020f9f50();
void func_ov010_020f9ee0();
void func_ov010_020f9ea4();
void func_0201df50();
void func_02012768();
void func_02044308(u32, u32);
void func_ov010_020cdcd0();
void func_ov052_02152cbc(StageScene *);
void func_ov054_0215e46c(StageScene *);
void func_0200e7b8(u32);
BOOL func_0200e7ac(u32);
void func_0200e7c4(u32);
void func_0200b580(const void *, const void *, u32, u32, u32);
s32 func_02012a20();

extern Heap *data_0208b730;
extern Unk_02014820 data_ov000_020ca9b0; // pause message box
extern u16 data_02087664[2][2];
extern u16 data_02088b4c;
extern u32 data_02088b54;
extern u32 data_02088bd4;
extern u32 data_02088bd8;
extern Save save;
extern u8 data_02089506[];
extern u8 data_02085a1c;
extern u8 data_02085a20;
extern u8 data_02085a38;
extern u16 data_02085a6c;
extern u32 data_02085a70;
extern u32 data_02085a80;
extern u32 data_02085a94;
extern u32 data_02085a9c;
extern s32 data_02085aa0;
extern s32 data_02085aa8;
extern u32 data_02085ac0;
extern u32 data_02085acc;
extern u32 data_02085c28;
extern s32 data_0208ae58;

extern const u16 data_ov000_020c6cdc[2];
extern const u32 data_ov000_020c6ce0[];
extern const u16 data_ov000_020c6d30[];
extern const u16 data_ov000_020c6d38[];
extern const PauseMenuType data_ov000_020c6d44[];
extern u32 data_ov000_020c6d54[];
extern const u32 data_ov000_020c6d64[];
extern const u32 data_ov000_020c6d74[][2];
extern PauseMessage data_ov000_020c6d94[];
extern const u32 data_ov000_020c6db4[];
extern const GoalEntry data_ov000_020c6ddc[];
extern const PauseMenuType data_ov000_020c6e0c[];

extern u8 data_ov000_020ca284;
extern u8 data_ov000_020ca28c;
extern s8 data_ov000_020ca298;
extern u32 data_ov000_020ca2bc;
extern u32 data_ov000_020ca2c0;
extern u32 data_ov000_020ca2c4[2];
extern bool data_ov000_020ca86c;
extern bool data_ov000_020ca870;
extern u8 data_ov000_020ca874;
extern u8 data_ov000_020ca880;
extern bool data_ov000_020ca884;
extern u8 data_ov000_020ca88c;
extern bool data_ov000_020ca890;
extern u8 data_ov000_020ca894;
extern u8 data_ov000_020ca898;
extern u8 data_ov000_020ca89c; // yes/no selection
extern u8 data_ov000_020ca8a0; // pause menu selection
extern u8 data_ov000_020ca8a4; // current pause menu
extern u8 data_ov000_020ca8a8;
extern u8 data_ov000_020ca8ac;
extern u16 data_ov000_020ca8b0;
extern s32 data_ov000_020ca8b4; // remaining time
extern u32 data_ov000_020ca8c0;
extern u32 data_ov000_020ca8c4;
extern u32 data_ov000_020ca8c8; // current pause message
extern void *data_ov000_020ca8cc;
extern u32 data_ov000_020ca8d0;
extern u32 data_ov000_020ca8d8;
extern u32 data_ov000_020ca8e0[2];
extern Vec3_32 data_ov000_020ca918;
extern void (StageScene::*data_ov000_020ca948[])(); // update states
extern void (StageScene::*data_ov000_020ca968[])(); // render states
extern u32 data_ov000_020ca988;
extern u8 data_ov000_020cac84;
extern u8 data_ov000_020cac90;
extern u32 data_ov000_020cad40;
extern s32 data_ov000_020cadfc[];
extern BOOL data_ov000_020cc004; // options menu opened

extern const u8 data_ov052_0215c178[];
extern const u8 data_ov052_0215c238[];
extern const u8 data_ov053_0216ec70[];
extern const u8 data_ov053_0216eca0[];
extern const u8 data_ov053_0216ecb8[];
extern const u8 data_ov053_0216ecd8[];
extern const u8 data_ov053_0216ecf8[];
extern const u8 data_ov053_0216ed38[];
extern const u8 data_ov053_0216ed80[];
}
void func_ov000_020a183c(u32, u32);
void func_ov000_020a189c(u32);
u8 func_ov000_020baa2c(u8);
s32 func_0202046c(s32);
extern "C" void func_02012314(u32, u32);
bool func_02046c5c();
void func_ov052_02152bf0();
namespace GFX
{
void func_02007168();
}
namespace Nitro
{
void func_02056c9c(void *);
void func_02056ce8(void *);
void func_0205704c(void *);
void func_02057068(void *);
} // namespace Nitro
namespace Layout
{
void drawCellMain(u32 cellIdx, const void *oamAttrs, u32 oamFlags, u8 palette, u8 affineSet, const Vec2_32 *scale, u16 rot, const s16 *rotCenter,
		  u8 oamSettings, s32 x, s32 y);
} // namespace Layout

inline bool isVsMode()
{
	return data_02085a84 != 0;
}

inline BOOL isNetLinked()
{
	return Net::isConnected() && Net::connectionState != Net::CS_Unused;
}

inline bool isDownloadPlay()
{
	return *(u16 *)0x27ffc40 == 2;
}

inline void playSound(u32 id)
{
	func_02012398(id, 0);
}

inline void drawCell(u32 cell, const void *oamAttrs, const Vec2_32 *scale, s32 y)
{
	Layout::drawCellMain(cell, oamAttrs, 0, 0, 0, scale, 0, NULL, 0, 0, y);
}

ObjectProfile StageScene_Profile = {StageScene::create, 0x3, 0xA};

void *StageScene::create()
{
	return new StageScene();
}

StageScene::StageScene()
{
	this->createStep = 0;
	data_ov000_020ca918.set(0, 0, 0);
	data_ov000_020ca8b0 = 0;
	data_ov000_020ca874 = 0;
}

StageScene::~StageScene()
{
}

void StageScene::func_ov000_020a140c()
{
	if (isVsMode()) {
		return;
	}
	if ((data_ov000_020ca8d0 & 0x2000) != 0) {
		data_ov000_020ca8d0 &= ~0x2000;
		Stage::actorFreezeFlag = 0;
	}
	data_ov000_020ca8d0 |= 0x4000;
	data_ov000_020ca8d0 &= ~0x4;
}

void StageScene::func_ov000_020a1470(u32 id, bool yesNo)
{
	data_ov000_020ca89c = 1;
	data_ov000_020ca8a4 = data_ov000_020c6d94[id].menu;
	u32 fileID = data_ov000_020c6d94[id].fileID;
	u8 *text = func_02014a9c();
	func_02016268(text + 0x1628, fileID);
	u32 messageID = 13;
	if (yesNo) {
		data_ov000_020ca890 = true;
	} else {
		data_ov000_020ca8a4 = 8;
		messageID = 14;
	}
	StageScene::func_ov000_020a163c(messageID, yesNo, data_ov000_020ca8cc);
	data_ov000_020ca884 = true;
}

void StageScene::func_ov000_020a151c(u32 kind, u32 selection)
{
	switch (kind) {
	case 1:
	case 2:
		data_ov000_020ca9b0.func_020144bc(selection, 0, 0);
		break;
	case 3:
		func_02014824(0, 0);
		break;
	}
	data_ov000_020ca9b0.func_020145f8(0, 0);
}

void StageScene::func_ov000_020a1580()
{
	BOOL yesNo = FALSE;
	if (!isVsMode()) {
		u8 menu = data_ov000_020ca8a4;
		u32 messageID = data_ov000_020c6d74[menu][data_ov000_020ca8ac];
		if (menu == 1 || menu == 3) {
			yesNo = TRUE;
		}
		u8 *label = StageScene::func_ov000_020a163c(messageID, yesNo, data_ov000_020ca8cc);
		if (label != NULL) {
			label[0x14e] = 11;
		}
	} else {
		u8 menu = data_ov000_020ca8a4;
		u32 messageID = data_ov000_020c6ce0[menu];
		if (menu == 1) {
			yesNo = TRUE;
		}
		StageScene::func_ov000_020a163c(messageID, yesNo, data_ov000_020ca8cc);
	}
}

u8 *StageScene::func_ov000_020a163c(u32 messageID, BOOL yesNo, void *bmg)
{
	u8 *label = NULL;
	if (data_ov000_020ca8c8 != messageID) {
		data_ov000_020ca8c8 = messageID;
		if (yesNo) {
			data_ov000_020ca9b0.func_02014254();
		} else {
			data_ov000_020ca9b0.func_02014268();
		}
		u32 id = messageID;
		label = data_ov000_020ca9b0.func_020146d0(bmg, &id);
	}
	return label;
}

void StageScene::func_ov000_020a16a8(u8 area)
{
	u8 index = func_ov000_020baa2c(area);
	func_020098cc(data_ov000_020c6d54[index], 0x4000);
	func_02009980(data_ov000_020c6d54[index], 0);
	func_02009980(data_ov000_020c6d64[index], 0x400);
}

void StageScene::func_ov000_020a16f0()
{
	data_02085e0c = 1;
	data_0208b730->maxAllocationUnitSize();
	func_0201f3a4();
	data_0208b730->maxAllocationUnitSize();
}

void StageScene::func_ov000_020a1730()
{
	Nitro::func_02056c9c(&data_ov000_020ca988);
	Nitro::func_0205704c(&data_ov000_020ca8d8);
}

void StageScene::func_ov000_020a1758()
{
	data_0208b730->maxAllocationUnitSize();
	data_02085e0c = 0;
	const u16 *ids = data_ov000_020c6d30;
	for (s32 i = 0; i < 2; i++) {
		while (true) {
			if (*ids == 0x181) {
				break;
			}
			bool (*loadResources)() = ((ActorProfile **)CurrentProfileTable)[*ids]->loadResources;
			if (loadResources != NULL) {
				loadResources();
			}
			ids++;
		}
		if (isVsMode()) {
			ids = data_ov000_020c6cdc;
		} else {
			ids = data_ov000_020c6d38;
		}
	}
	func_ov010_020e3e84();
	func_02013bdc();
	data_0208b730->maxAllocationUnitSize();
	Nitro::func_02056ce8(&data_ov000_020ca988);
	Nitro::func_02057068(&data_ov000_020ca8d8);
}

void func_ov000_020a183c(u32 scene, u32 settings)
{
	App::sleepControl |= 0x80;
	func_020131fc(scene, settings);
	if (scene == 3 || scene == 5) {
		data_02085a20 = 0;
	} else {
		GlobalFader.func_02007bfc();
		data_02085a20 = 2;
	}
}

void func_ov000_020a189c(u32 flags)
{
	if (data_02085a84 == 1) {
		func_ov000_020a183c(5, 1);
	} else if (data_02085a84 == 2) {
		func_ov000_020a183c(5, 0);
	} else {
		u32 settings = data_02085ac4 | 0x100;
		u32 world = settings & 0xf;
		if ((flags & 2) != 0) {
			data_02085acc |= 2;
		} else if ((flags & 1) != 0) {
			func_02006690();
			if ((data_02085acc & 0x20) == 0) {
				func_020066f8();
				data_02085a1c = 0;
			}
			if ((flags & 8) != 0) {
				settings |= 0x2000;
				data_02085acc &= ~4;
				if ((u16)(((u16 *)((u8 *)&save + 0x60))[world] & 0x40) == 0) {
					settings |= 0x1000;
				}
			}
		} else if ((flags & 4) != 0) {
			data_02085acc |= 8;
		}
		if (save.game.currentWorld == 7 && (u16)(data_02085a6c & 0x10) != 0 && (flags & 1) != 0) {
			save.game.worldStates[7] |= 0x80;
			settings = save.game.worldStates[7];
			data_02085c28 = 120;
			func_ov000_020a183c(12, 0);
		} else {
			func_ov000_020a183c(9, settings);
		}
	}
	func_02011e3c(30);
	GlobalFader.func_02007c44();
}

// Update state: the goal has been reached
void StageScene::func_ov000_020a1a1c()
{
	func_0200a814();
	func_02021808();
	data_02088bd8++;
	func_02022c3c(&this->_160);
	func_ov010_020e3e24();
	func_ov010_020e650c();
	func_ov010_020e69dc();
	func_ov010_020fad9c();
	func_ov010_020f9900();
	StageEntity::func_ov000_0209b764();
	u32 goal = ((PlayerBase *)func_020205ec())->func_ov011_0212b1d4();
	u32 effect = data_ov000_020c6ddc[goal]._0;
	s32 speed = data_ov000_020c6ddc[goal]._4;
	if ((data_ov000_020ca8c0 & 0x20) != 0) {
		data_ov000_020ca8c0 &= ~0x20;
		data_ov000_020ca8c0 |= 0x8000;
		this->_6400 = 37;
		func_ov010_020facfc(effect, 37, data_ov000_020ca298, 0);
	}
	if ((data_ov000_020ca8c0 & 0x8000) != 0) {
		data_ov000_020cadfc[data_ov000_020ca298] -= _FixedMul(speed, 0x800);
		this->_6400--;
		if (this->_6400 == 0) {
			data_ov000_020ca8c0 &= ~0x8000;
		}
	}
	if ((data_ov000_020ca8c0 & 0x20000) != 0) {
		if (data_ov000_020ca8b4 != 0) {
			func_02012314(0x13b, 0);
			u32 score = 0;
			for (s32 i = 0; i < 3; i++) {
				score += 50;
				data_ov000_020ca8b4 -= 0x1000;
				if (data_ov000_020ca8b4 < 0) {
					data_ov000_020ca8b4 = 0;
					break;
				}
			}
			func_02020300(0, score);
		} else {
			data_ov000_020ca8c0 &= ~0x20000;
		}
	}
	if ((data_ov000_020ca8c0 & 0x400) != 0) {
		data_ov000_020ca8c0 &= ~0x400;
		Vec3_32 pos(0x80, data_ov000_020c6ddc[((PlayerBase *)func_020205ec())->func_ov011_0212b1d4()]._8[0], 0);
		if ((data_ov000_020ca8c0 & (1 << data_02085a7c)) != 0) {
			Actor::spawnActor(18, Object18::func_ov010_020fb5dc(1, func_02020260(data_02085a7c), 0), &pos, NULL, NULL, NULL);
		}
	}
	if ((data_ov000_020ca8c0 & 0x10000) != 0) {
		data_ov000_020ca8c0 &= ~0x10000;
		Vec3_32 pos(0x80, data_ov000_020c6ddc[((PlayerBase *)func_020205ec())->func_ov011_0212b1d4()]._8[1], 0);
		if ((data_ov000_020ca8c0 & (1 << data_02085a7c)) == 0) {
			Actor::spawnActor(18, Object18::func_ov010_020fb5dc(2, func_02020260(data_02085a7c), 0), &pos, NULL, NULL, NULL);
		}
	}
	if ((data_ov000_020ca8c0 & 0x10) != 0) {
		func_ov000_020a189c(1);
	}
}

// Update state: pause menu
void StageScene::func_ov000_020a1d3c()
{
	switch (this->_6400) {
	case 0:
		this->pauseScale += 0x200;
		if (this->pauseScale >= 0x1000) {
			this->pauseScale = 0x1000;
			this->_6400 = 1;
		}
		break;
	case 2:
		this->pauseScale -= 0x200;
		if (this->pauseScale <= 0) {
			this->pauseScale = 0;
			data_ov000_020ca870 = false;
			data_02088b54 &= ~2;
			Stage::actorFreezeFlag &= ~0x80;
			this->state = 1;
			data_ov000_020ca8c8 = -1;
		}
		break;
	}
	if (this->pauseScale != 0x1000) {
		return;
	}
	if (this->pauseActive) {
		u8 menu = data_ov000_020ca8a4;
		if (isVsMode()) {
			switch (menu) {
			case 0: {
				u16 repeated = Input::consoleKeysRepeated[this->pauseConsole];
				if ((repeated & 0x80) != 0) {
					if (data_ov000_020ca8a0 < 1) {
						playSound(0xe5);
						data_ov000_020ca8a0++;
					}
				} else if ((repeated & 0x40) != 0) {
					if (data_ov000_020ca8a0 != 0) {
						playSound(0xe5);
						data_ov000_020ca8a0--;
					}
				}
				u16 keys = Input::consoleKeys[this->pauseConsole][0];
				if ((keys & 1) != 0) {
					playSound(0xe9);
					if (data_ov000_020ca8a0 == 0) {
						this->pauseDone = true;
					} else {
						data_ov000_020ca8a4 = 1;
						data_ov000_020ca89c = 1;
					}
				} else if ((keys & 8) != 0 || (keys & 2) != 0) {
					this->pauseDone = true;
				}
				break;
			}
			case 1: {
				u16 repeated = Input::consoleKeysRepeated[this->pauseConsole];
				if (((repeated & 0x10) != 0 && data_ov000_020ca89c == 0) || ((repeated & 0x20) != 0 && data_ov000_020ca89c == 1)) {
					playSound(0xe5);
					data_ov000_020ca89c ^= 1;
				}
				u16 keys = Input::consoleKeys[this->pauseConsole][0];
				if ((keys & 1) != 0) {
					playSound(0xe9);
					if (data_ov000_020ca89c == 0) {
						if (isNetLinked()) {
							if (func_02046c5c()) {
								if (!MB_IsMultiBootChild()) {
									data_02085ad4[0] = save.options.controlOptions;
								}
							}
							func_0200f3d8();
						}
						if (isDownloadPlay()) {
							func_02017510();
						} else {
							func_ov000_020a183c(4, 0);
							this->pauseActive = 0;
							this->leaving = true;
							return;
						}
					} else {
						data_ov000_020ca8a4 = 0;
					}
				} else if ((keys & 2) != 0) {
					playSound(0xe9);
					data_ov000_020ca8a4 = 0;
				}
				break;
			}
			}
		} else {
			switch (menu) {
			case 0: {
				u16 repeated = Input::consoleKeysRepeated[0];
				if ((repeated & 0x80) != 0) {
					if (data_ov000_020ca8a0 < 3) {
						playSound(0xe5);
						data_ov000_020ca8a0++;
						if (data_ov000_020ca8a0 == 1 && data_ov000_020ca8ac == 0) {
							data_ov000_020ca8a0++;
						}
					}
				} else if ((repeated & 0x40) != 0) {
					if (data_ov000_020ca8a0 != 0) {
						playSound(0xe5);
						data_ov000_020ca8a0--;
						if (data_ov000_020ca8a0 == 1 && data_ov000_020ca8ac == 0) {
							data_ov000_020ca8a0--;
						}
					}
				}
				u16 keys = Input::consoleKeys[Input::localConsoleID][0];
				if ((keys & 1) != 0) {
					if (data_ov000_020ca8a0 == 0) {
						this->pauseDone = true;
					} else {
						playSound(0xe9);
						if (data_ov000_020ca8a0 == 1) {
							data_ov000_020ca8a4 = 1;
							data_ov000_020ca89c = 1;
						} else if (data_ov000_020ca8a0 == 2) {
							data_ov000_020ca8a4 = 2;
							data_ov000_020ca89c = 1;
							data_ov000_020cc004 = TRUE;
							OptionsMenu::menuOpen();
						} else if (data_ov000_020ca8a0 == 3) {
							data_ov000_020ca8a4 = 3;
							data_ov000_020ca89c = 1;
						}
					}
				} else if ((keys & 8) != 0 || (keys & 2) != 0) {
					this->pauseDone = true;
				}
				break;
			}
			case 1:
			case 3: {
				u16 repeated = Input::consoleKeysRepeated[0];
				if (((repeated & 0x10) != 0 && data_ov000_020ca89c == 0) || ((repeated & 0x20) != 0 && data_ov000_020ca89c == 1)) {
					playSound(0xe5);
					data_ov000_020ca89c ^= 1;
				}
				u16 keys = Input::consoleKeys[Input::localConsoleID][0];
				if ((keys & 1) != 0) {
					playSound(0xe9);
					if (data_ov000_020ca89c == 0) {
						if (data_ov000_020ca8a4 == 1) {
							func_ov000_020a189c(4);
							this->pauseActive = 0;
						} else if (data_ov000_020ca8a4 == 3) {
							func_ov000_020a183c(4, 0);
							this->pauseActive = 0;
						}
						return;
					}
					data_ov000_020ca8a4 = 0;
				} else if ((keys & 2) != 0) {
					playSound(0xea);
					data_ov000_020ca8a4 = 0;
				}
				break;
			}
			case 2:
				if (!data_ov000_020cc004) {
					data_ov000_020ca8a4 = 0;
				}
				break;
			case 4:
			case 5:
			case 6:
			case 7: {
				u16 repeated = Input::consoleKeysRepeated[0];
				if (((repeated & 0x10) != 0 && data_ov000_020ca89c == 0) || ((repeated & 0x20) != 0 && data_ov000_020ca89c == 1)) {
					playSound(0xe5);
					data_ov000_020ca89c ^= 1;
				}
				u16 keys = Input::consoleKeys[Input::localConsoleID][0];
				if ((keys & 1) != 0) {
					playSound(0xe9);
					if (data_ov000_020ca89c == 0) {
						data_ov000_020ca8a8 = 1;
					} else {
						data_ov000_020ca8a8 = 0;
					}
					this->pauseDone = true;
				} else if ((keys & 2) != 0) {
					playSound(0xea);
					data_ov000_020ca8a8 = 0;
					this->pauseDone = true;
				}
				break;
			}
			case 8:
			case 9:
				if ((Input::consoleKeys[Input::localConsoleID][0] & 1) != 0) {
					playSound(0xe9);
					data_ov000_020ca8a8 = 0;
					this->pauseDone = true;
				}
				break;
			}
		}
		if (menu != data_ov000_020ca8a4) {
			StageScene::func_ov000_020a1580();
		}
	}
	if (this->pauseDone) {
		data_ov000_020ca890 = false;
		if (!data_ov000_020ca884) {
			func_0204e47c(0);
			playSound(0xeb);
		}
		data_ov000_020ca884 = false;
		this->pauseClosed[this->pauseConsole] = true;
		this->pauseScale = 0;
		this->_6400 = 2;
	}
}

// Update state: gameplay
void StageScene::func_ov000_020a25ac()
{
	bool openPause = false;
	if (func_0200a814()) {
		func_020131fc(4, 0);
	}
	func_02021808();
	for (s32 i = 0; i < 2; i++) {
		if (this->pauseClosed[i]) {
			this->pauseClosed[i] = false;
			data_02087664[0][i] = 0;
		}
	}
	GFX::func_02007168();
	if ((u8)(Stage::actorFreezeFlag & 0x26) == 0) {
		data_02088bd8++;
		func_ov010_020e3e3c();
		func_ov010_020e69dc();
		func_0201dc04();
		func_ov010_020e650c();
		func_ov010_020e27d4();
	}
	func_02022c3c(&this->_160);
	func_ov010_020fad9c();
	func_ov010_020f9900();
	if (GlobalFader.isComplete()) {
		if ((data_ov000_020ca8c0 & 3) != 0) {
			data_02085aa0 = (data_ov000_020ca8b4 + 0xfff) >> 12;
			data_ov000_020ca2c0 |= 0x100;
			this->_6400 = 0;
			this->state = 3;
		} else {
			if (isVsMode()) {
				bool hurry = false;
				for (s32 i = 0; i < 2; i++) {
					if (func_ov052_02153a9c() - func_0202046c(i) < 2 || func_02020570(i) == 1) {
						hurry = true;
						break;
					}
				}
				if (hurry) {
					func_02011d60(0x166);
				} else {
					func_02011d60(0x100);
				}
			} else if (data_ov000_020ca8b4 != 0 && data_ov000_020ca898 == 0) {
				data_ov000_020ca8b4 -= 92;
				if (data_ov000_020ca8b4 <= 0) {
					data_ov000_020ca8b4 = 0;
					data_ov000_020ca880 |= 4;
				} else if ((data_ov000_020ca8b4 + 0xfff) >> 12 <= 100 && data_02088b4c != 0x166) {
					func_02011d60(0x166);
					playSound(0x13e);
				}
			}
			StageEntity::func_ov000_0209b764();
			if (data_ov000_020ca880 == 0 ? true : false) {
				if (func_ov000_020ace0c(data_ov000_020cad40)) {
					data_ov000_020ca89c = 1;
					data_ov000_020ca8a4 = 9;
					StageScene::func_ov000_020a163c(15, FALSE, data_ov000_020ca8cc);
					data_ov000_020ca884 = true;
				}
				if (data_ov000_020ca884) {
					openPause = true;
				} else {
					if (!this->pauseRequested) {
						for (u32 i = 0; i < (u32)func_020202a0(); i++) {
							if ((data_02087650[i][1] & 8) != 0) {
								this->pauseConsole = i;
								this->pauseRequested = true;
								break;
							}
						}
					}
					if (this->pauseRequested) {
						if (data_ov000_020ca88c == 0 ? true : false) {
							this->pauseRequested = false;
							openPause = true;
						}
					}
				}
			}
			if (openPause) {
				if (!data_ov000_020ca884) {
					func_0204e47c(1);
					playSound(0xeb);
				}
				data_ov000_020ca870 = true;
				data_02088b54 |= 2;
				Stage::actorFreezeFlag |= 0x80;
				this->pauseScale = 0x1000;
				this->_6400 = 1;
				this->pauseActive = 60;
				if (!data_ov000_020ca884) {
					data_ov000_020ca8a4 = 0;
					StageScene::func_ov000_020a1580();
				}
				data_ov000_020ca8a0 = 0;
				this->pauseDone = false;
				this->state = 2;
			}
			if ((data_ov000_020ca8d0 & 0x100) != 0) {
				data_ov000_020ca8d0 &= ~0x100;
				Stage::actorFreezeFlag |= 0x2e;
			}
			if ((data_ov000_020ca8d0 & 0x200) != 0) {
				data_ov000_020ca8d0 &= ~0x200;
				Stage::actorFreezeFlag &= ~0x2e;
			}
			if ((data_ov000_020ca8d0 & 1) != 0) {
				data_ov000_020ca8d0 &= ~1;
				Stage::actorFreezeFlag |= 0xc;
			}
			if ((data_ov000_020ca8d0 & 2) != 0) {
				data_ov000_020ca8d0 &= ~2;
				Stage::actorFreezeFlag |= 0x60;
			}
			if ((data_ov000_020ca8d0 & 4) != 0) {
				data_ov000_020ca8d0 &= ~4;
				Stage::actorFreezeFlag &= ~0xc;
			}
			if ((data_ov000_020ca8d0 & 8) != 0) {
				data_ov000_020ca8d0 &= ~8;
				Stage::actorFreezeFlag &= ~0x60;
			}
			data_ov000_020ca2c0 &= ~0x1e;
			data_ov000_020ca2c4[0] = 0;
			data_ov000_020ca2c4[1] = 0;
			if ((data_ov000_020ca8d0 & 0x10) != 0) {
				data_ov000_020ca8d0 &= ~0x10;
				data_ov000_020ca2c0 |= 0xa;
				data_ov000_020ca2c4[0] = data_ov000_020ca8e0[0];
			}
			if ((data_ov000_020ca8d0 & 0x20) != 0) {
				data_ov000_020ca8d0 &= ~0x20;
				data_ov000_020ca2c0 |= 0x14;
				data_ov000_020ca2c4[1] = data_ov000_020ca8e0[1];
			}
			data_ov000_020ca284 = 0;
			data_ov000_020ca2bc = 0;
			if ((data_ov000_020ca8d0 & 0x40) != 0) {
				data_ov000_020ca8d0 &= ~0x40;
				data_ov000_020ca284 |= 1;
				data_ov000_020ca2bc = data_ov000_020ca8c4;
			}
			if ((data_ov000_020ca8d0 & 0x80) != 0) {
				data_ov000_020ca8d0 &= ~0x80;
				data_ov000_020ca284 |= 2;
				data_ov000_020ca2bc = data_ov000_020ca8c4;
			}
		}
	}
	if ((data_02087664[0][0] & 4) != 0 || (data_02087664[0][1] & 4) != 0) {
		data_02085a80 ^= 1;
	}
}

// Update state: fade in
void StageScene::func_ov000_020a2c24()
{
	if (GlobalFader.isComplete()) {
		func_02020260(0);
		GlobalFader.fadeMaskShape[0] = func_02013b98();
		func_02020260(1);
		GlobalFader.fadeMaskShape[1] = func_02013b98();
		this->state = 1;
	}
	this->func_ov000_020a25ac();
}

s32 StageScene::onUpdate()
{
	data_02088bd4++;
	(this->*data_ov000_020ca948[this->state])();
	this->func_ov000_020a3568();
	this->_64.func_ov000_020bd8b0();
	return 1;
}

// Render state: pause menu
void StageScene::func_ov000_020a2ce8()
{
	if (data_02088f34) {
		return;
	}
	bool visible = false;
	if (isVsMode()) {
		if (this->pauseScale == 0x1000) {
			u8 menu = data_ov000_020ca8a4;
			u32 kind = data_ov000_020c6d44[menu].kind;
			u8 selection = data_ov000_020ca8a0;
			if (data_ov000_020c6d44[menu].yesNo) {
				selection = data_ov000_020ca89c;
			}
			this->func_ov000_020a151c(kind, selection);
		}
		visible = true;
	} else {
		u8 menu = data_ov000_020ca8a4;
		u32 kind = data_ov000_020c6e0c[menu].kind;
		if (kind != 4) {
			u8 selection = data_ov000_020ca8a0;
			if (data_ov000_020c6e0c[menu].yesNo) {
				selection = data_ov000_020ca89c;
			}
			if (this->pauseScale == 0x1000) {
				this->func_ov000_020a151c(kind, selection);
			}
			visible = true;
		}
	}
	if (visible && this->pauseScale != 0) {
		Vec2_32 scale;
		scale.x = this->pauseScale;
		scale.y = this->pauseScale;
		func_0201486c(0, 0, (u32)&scale);
	}
}

void StageScene::func_ov000_020a2e48()
{
}

s32 StageScene::onRender()
{
	func_0200dc48();
	func_02022be4();
	this->_64.func_ov000_020bd6b4();
	data_02085a38 = 0;
	(this->*data_ov000_020ca968[this->state])();
	func_020205ec();
	func_ov010_020e3e54();
	func_ov010_020e6a10();
	if ((u8)(data_02089506[data_02085a7c] & 0x49) == 0) {
		this->func_ov000_020a3710();
	}
	return 1;
}

void StageScene::pendingDestroy()
{
}

void StageScene::func_ov000_020a2eec()
{
}

s32 StageScene::onDestroy()
{
	if (data_02088f34) {
		data_02085a20 = 2;
	}
	Stage::actorFreezeFlag = 0;
	data_ov000_020ca84c = 0;
	data_ov000_020cac90 = 1;
	data_ov000_020cac84 = 1;
	data_02085aa4 = -1;
	data_02085aa8 = -1;
	data_02085a98 = 0;
	Actor::initWrapFunctions(0);
	func_ov000_020a3d78(0);
	func_0201d708(0);
	func_ov000_020acce4(0);
	data_02085b18 = 0;
	*(vu16 *)0x4000304 |= 0x8000;
	func_0204dd00(0);
	if ((u8)(data_02085a20 & 2) != 0) {
		func_02011e3c(0);
	}
	G3D::shutdown();
	func_ov010_020e694c();
	u16 nextScene = data_0203bd30;
	data_02085c24 = 1;
	data_02085c34 = 62;
	data_02085c30 = 16;
	data_02085c2c = 16;
	if (nextScene == 9) {
		func_02012da4();
	}
	if (isVsMode()) {
		func_ov052_02152c7c();
		if (this->leaving) {
			FS::Cache::clear();
			func_ov052_02152bf0();
			data_0208ae58 = 0;
		}
	} else {
		func_ov054_0215e3a4();
		if (this->_6410 != save.game.bottomScreenTheme) {
			data_02085acc |= 0x10;
		}
	}
	System::resetSubBGVBlank();
	if (isVsMode()) {
		func_02018b1c();
	}
	App::sleepControl &= ~0x80;
	return 1;
}

bool StageScene::onHeapCreated()
{
	return func_ov010_020e65b4() != 0;
}

void StageScene::func_ov000_020a3114()
{
	func_0201f624(data_02085a94, 1);
	if (isVsMode()) {
		func_ov010_020f9f50();
		func_ov010_020f9ee0();
		func_ov010_020f9ea4();
	}
}

void StageScene::func_ov000_020a3168()
{
	REG_POWER_CNT = (REG_POWER_CNT & ~0x20e) | 0x20e;
	func_0201df50();
	func_02012768();
	func_02044308((u32)&data_02085a70, data_02085ac0);
	if (!isVsMode()) {
		Nitro::func_02061274();
		Nitro::func_02061260();
		Nitro::func_0206123c();
		Nitro::func_02061218();
		Nitro::func_02061204();
		Nitro::func_020611f0();
		Nitro::func_020611dc();
		Nitro::func_020611c8();
		Nitro::func_020611b4();
		Nitro::func_0206118c();
		Nitro::func_02061164();
	}
	Nitro::func_02061588(6);
	Nitro::func_02061ac4(8);
	Nitro::func_02061494(0x10);
	Nitro::func_02061958(1);
	Nitro::func_02061844(0x40);
	Nitro::func_0206178c(0x20);
	REG_BG0CNT &= ~0x40;
	REG_BG1CNT &= ~0x40;
	REG_BG2CNT &= ~0x40;
	REG_BG3CNT &= ~0x40;
	GX_SetOBJVRamModeChar(0x200010);
	REG_DISPCNT = (REG_DISPCNT & 0xffbfff9f) | 0x20;
	Nitro::func_02056f40(2, 1);
	Nitro::func_020571c4(0x10000, 1);
	data_ov000_020ca88c = 0;
	func_ov010_020cdcd0();
	data_ov000_020ca894 = 0;
	data_02085e0c = 0;
}

s32 StageScene::onCreate()
{
	data_ov000_020ca86c = false;
	if (this->createStep == 0) {
		data_ov000_020ca8d0 = 0;
		if (isVsMode()) {
			func_ov052_02152cbc(this);
		} else {
			func_ov054_0215e46c(this);
		}
		this->state = 0;
		if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
			return 0;
		}
		if (isNetLinked()) {
			func_0200e7c4(0);
		}
		data_02088b54 = 0;
		this->createStep = 1;
	}
	if (isNetLinked() && !func_0200e7ac(0)) {
		return -1;
	}
	func_0200e7b8(0);
	if (isVsMode()) {
		func_02012768();
		this->_60 = 8;
	}
	data_ov000_020ca28c = 0;
	System::setupSubBGVBlank();
	return 1;
}

void StageScene::func_ov000_020a3568()
{
	s32 stock = func_0202040c(data_02085a7c);
	if (isVsMode()) {
		func_0200b580(data_ov052_0215c178, data_ov052_0215c238, stock, 1, 0);
	} else if ((data_02085acc & 0x20) == 0) {
		s32 time = (data_ov000_020ca8b4 + 0xfff) >> 12;
		func_0200b580(data_ov053_0216ecd8, data_ov053_0216ed80, stock, 2, 0);
		func_0200b580(data_ov053_0216ecf8, data_ov053_0216ed80, time, 3, 0);
	} else if (data_02085a9c == 23 && (save.game.completion & 0x80) == 0) {
		if (this->displayedTime > func_02012a20()) {
			if (this->_641c == 0) {
				this->displayedTime--;
				this->_641c = 4;
			} else {
				this->_641c--;
				playSound(0xed);
			}
		}
		if (this->displayedTime < 100) {
			func_0200b580(data_ov053_0216eca0, data_ov000_020c6db4, this->displayedTime, 2, 2);
		} else {
			func_0200b580(data_ov053_0216ed38, data_ov000_020c6db4, this->displayedTime, 3, 2);
		}
	}
}

void StageScene::func_ov000_020a3710()
{
	if (data_02088f34) {
		return;
	}
	if (isVsMode()) {
		drawCell(10, data_ov052_0215c178, NULL, 0);
	} else if ((data_02085acc & 0x20) == 0) {
		if ((data_ov000_020ca8d0 & 0x8000) != 0) {
			if (this->_6414 > -20) {
				this->_6414 -= 2;
			}
		} else {
			if (this->_6414 < 0) {
				this->_6414 += 2;
			}
		}
		drawCell(0, data_ov053_0216ecd8, NULL, this->_6414);
		drawCell(1, data_ov053_0216ecf8, NULL, this->_6414);
	} else if (data_02085a9c == 23) {
		u32 cell;
		const void *oamAttrs;
		if ((save.game.completion & 0x80) != 0) {
			cell = 6;
			oamAttrs = data_ov053_0216ecb8;
		} else if (this->displayedTime < 100) {
			oamAttrs = data_ov053_0216eca0;
			cell = 2;
		} else {
			oamAttrs = data_ov053_0216ed38;
			cell = 2;
		}
		drawCell(cell, oamAttrs, NULL, 0);
		if (cell == 2) {
			s16 angle = this->pulseAngle - 0xe434;
			if (angle < 0) {
				angle = -angle;
			}
			if (angle > 0xccc || data_ov000_020ca890) {
				this->pulseAngle += 0xccc;
			} else {
				this->pulseAngle = 0xe434;
			}
			s32 scale = _FixedMul(_FixedSin(this->pulseAngle), 0x260) + 0x1180;
			this->_63f0.x = scale;
			this->_63f0.y = scale;
			drawCell(5, data_ov053_0216ec70, &this->_63f0, 0);
		}
	}
}
