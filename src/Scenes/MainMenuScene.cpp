#include "MainMenuScene.hpp"
#include "../AAA.hpp"
#include "../system/app.hpp"
#include "../menu/StageMenu.hpp"

namespace Nitro {
	s32 func_02055a0c(const void*, u32, u32);
}

extern u8 data_0208b4e8;
extern u8 data_0208b4ec;
extern u8 data_0208b4f4;
extern u8 data_ov009_020dbb80;
extern u8 data_ov009_020dbb84; // selected button of the main menu
extern u8 data_ov009_020d9620[3][2]; // the two other files, for each save file
extern u32 data_ov009_020d9628;
extern u32 data_ov009_020d9630;
extern u32 data_ov009_020da80c[2];
extern void* data_ov009_020da81c[2];
extern void* data_ov009_020da8fc[2];
extern void* data_ov009_020da92c[2];
extern u32 data_ov009_020da954[2];
extern u32 data_ov009_020da9ac[2];
extern u32 data_ov009_020da9fc[3];
extern void* data_ov009_020daa08[3];
extern u32 data_ov009_020daa24[4];
extern void* data_ov009_020daa34[4];
extern u32 data_ov009_020daa44[2][2];
extern u32 data_ov009_020db304;
extern u32 data_ov009_020db644;
extern u32 data_ov009_020db64c;
extern u32 data_ov009_020db7f4;
extern u32 data_ov009_020db8b4;
extern u32 data_ov053_0216e3cc;
extern u32 data_ov053_0216e40c;
extern u32 data_ov053_0216e49c;
extern u32 data_ov053_0216e4cc;
extern u32 data_ov053_0216e5c4;
extern u32 data_ov053_0216e674;
extern u16 data_0203bd2c;

void func_02006444(u32);
void func_02010a84();
void func_02011c84(void*, void*);
void func_02011ce4(u32, u32);
u32 func_02012d98(u32, Save*);
u32 func_0201301c(OptionSave*);
void func_0204dad8(u32);
void func_02021808();
void func_020131fc(u32, u32);
u32 func_02012934(u32);
void func_02012314(u32, u32);

static inline bool isTouching() {
	return data_0208b4f0 != 0 && data_0208b4ec != 0;
}

static inline u16 pressedKeys() {
	return Input::consoleKeys[Input::localConsoleID][0];
}

static inline bool isFading() {
	return (u8)(GlobalFader.fadingState[0] & 0x49) || (u8)(GlobalFader.fadingState[1] & 0x49);
}

static inline void enableSleep() {
	App::sleepControl &= ~0x10;
	data_02088f30 = 1;
}

static inline void disableSleep() {
	data_02088f30 = 0;
	App::sleepControl |= 0x10;
}

/* holding L + R while picking a file starts the game as Luigi */
static inline void selectCharacter() {
	if ((data_02087650[Input::localConsoleID][0] & 0x300) == 0x300) {
		Game::character = 1;
		func_02012398(0x100, NULL);
	} else {
		Game::character = 0;
	}
	func_0204dad8(Game::character);
}

void (MainMenuScene::*data_ov009_020dbbb4[5])();

void *MainMenuScene::create()
{
	return new MainMenuScene();
}

MainMenuScene::MainMenuScene()
{
}

s32 MainMenuScene::onCreate() {

	func_02010a84();
	func_0200f3d8();
	*(vu32*)0x4000000 &= ~0x1f00;
	this->cutscene.func_ov009_020ce35c(this);
	if (this->settings == 1) {
		GlobalFader.func_02007bd8();
		func_02011c84(&data_ov009_020d9630, &data_ov009_020d9628);
		func_02011e7c(0x6d, 0);
	} else {
		Nitro::func_02060d5c(0);
		GX_SetBankForSubBG(0x80);
		Nitro::func_0206134c(0x100);
		this->func_ov009_020d34a0();
		CommonMenu::loadCommonBackdrop();
		CommonMenu::loadCommonOverlay();
		u16 backdrop = 0;
		Nitro::func_02063a88((u32)&backdrop, 0, 2);
		*(vu16*)0x400100a = (*(vu16*)0x400100a & ~3) | 1;
		*(vu16*)0x400100c = (*(vu16*)0x400100c & ~3) | 2;
		*(vu32*)0x4001014 = 0;
		*(vu32*)0x4001018 = 0;
		*(vu16*)0x400100a &= ~0x40;
		*(vu16*)0x400100c &= ~0x40;
		*(vu32*)0x4001000 = (*(vu32*)0x4001000 & ~0x1f00) | 0x1400;
		this->fileOperationFailed = false;
		this->menuID = 0;
		this->stateID = 0;
		this->buttonsVisible = false;
		this->buttonAnimTimer = 0;
		this->fileSelectCurrentButton = 0;
		this->controlMode = data_02085ad4[0];
		this->soundMode = save.options.soundMode;
		this->backButtonSelected = false;
		this->backButtonHighlighted = false;
		this->copyingFile = false;
		this->copyingFileFrame = 0;
		data_ov009_020dbb80 = 0;
		this->guiTimer = 0;
		this->buttonsTimer = 0;
		this->backButtonOffset = 0;
		for (s32 i = 0; i < 4; i++) {
			this->mainMenuButtons[i].posX = 0;
			this->mainMenuButtons[i].posY = 0;
			this->mainMenuButtons[i].velX = 0;
			this->mainMenuButtons[i].velY = 0;
		}
		if (data_0203bd2c == 6 || data_0203bd2c == 10) {
			data_ov009_020dbb84 = 1;
		} else if ((*(u32*)0x27ffc20 & 0xf0000) >> 16 == 2 && data_0203bd2c == 0x181) {
			data_ov009_020dbb84 = 2;
		} else {
			data_ov009_020dbb84 = 0;
		}
		if ((s32)data_02085a84 >= 2) {
			data_02085a84 = 1;
		}
		this->label.func_020180c0(1);
		Game::character = 0;
		func_0204dad8(0);
		func_02011ce4(0x1b, 0x2e);
		func_02011e7c(0x1b, 0);
	}
	return true;

}

bool MainMenuScene::preCreate() {

	if (this->settings == 0) {
		this->label.func_020180a4();
	}
	this->cutscene.func_ov009_020cd9bc();
	return true;

}

bool MainMenuScene::preRender() {

	return this->cutscene.func_ov009_020cd9ac();

}

void MainMenuScene::func_ov009_020d34a0() {

	Nitro::func_02066edc(0xc0, (void*)0x7000400, 0x400);
	void* bnbl = FS::Cache::loadFile(0x7a0, false);
	void* bncl = FS::Cache::loadFile(0x7a1, false);
	Layout::initSub(NULL, bncl, bnbl);
	*(vu32*)0x4001000 &= 0xffcfffef;
	FS::loadFileLZ77(0x7a4, (void*)0x6600000);
	FS::loadFileLZ77(0x779, (void*)0x5000600);

}

bool MainMenuScene::preDestroy() {

	static void (MainMenuScene::*menus[5])() = {
		&MainMenuScene::func_ov009_020d3294,
		&MainMenuScene::func_ov009_020d2e0c,
		&MainMenuScene::func_ov009_020d2288,
		&MainMenuScene::func_ov009_020d0c20,
		&MainMenuScene::func_ov009_020cfe44,
	};

	if (this->settings == 0) {
		func_02021808();
		if (!this->fileOperationFailed) {
			(this->*menus[this->menuID])();
		}
	}
	this->cutscene.func_ov009_020cd884();
	return true;

}

void MainMenuScene::func_ov009_020d3294() {

	static void (MainMenuScene::*states[7])() = {
		&MainMenuScene::func_ov009_020d3264,
		&MainMenuScene::func_ov009_020d31fc,
		&MainMenuScene::func_ov009_020d305c,
		&MainMenuScene::func_ov009_020d302c,
		&MainMenuScene::func_ov009_020d3008,
		&MainMenuScene::func_ov009_020d2fec,
		&MainMenuScene::func_ov009_020d2f2c,
	};

	(this->*states[this->stateID])();

}

void MainMenuScene::func_ov009_020d3264() {

	this->func_ov009_020d34a0();
	this->func_ov009_020ce7a4();
	this->stateID = 1;
	this->stateTimer = 12;
	this->buttonHitTimer = 0;

}

void MainMenuScene::func_ov009_020d31fc() {

	if (isFading()) {
		return;
	}
	if (this->stateTimer != 0) {
		this->stateTimer--;
	} else {
		this->stateID = 2;
		data_ov009_020dbb80 = 0;
	}

}

void MainMenuScene::func_ov009_020d305c() {

	u8 previousState = this->stateID;
	u8 previousButton = data_ov009_020dbb84;
	if (isTouching()) {
		s32 button = Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8, data_0208b4f4);
		if (button >= 0 && button <= 3) {
			switch (button) {
			case 1:
			case 2:
				func_02011e3c(30);
				break;
			case 0:
			case 3:
				break;
			}
			data_ov009_020dbb84 = button;
			this->stateID = 3;
			data_ov009_020dbb80 = 1;
		}
	} else if (data_02087650[0][1] & 1) {
		if (previousButton == 1 || previousButton == 2) {
			func_02011e3c(30);
		}
		this->stateID = 3;
		data_ov009_020dbb80 = 1;
	} else {
		u16 keys = pressedKeys();
		if (keys & 0x80) {
			if (previousButton != 3) {
				data_ov009_020dbb84++;
			}
		} else if (keys & 0x40) {
			if (previousButton != 0) {
				data_ov009_020dbb84--;
			}
		}
	}
	this->func_ov009_020ce7b4(previousState, this->stateID, previousButton, data_ov009_020dbb84, 30);

}

void MainMenuScene::func_ov009_020d302c() {

	if (this->buttonHitTimer < 4) {
		this->buttonHitTimer++;
	}
	if (this->buttonHitTimer >= 4) {
		this->stateTimer = 0;
		this->stateID = 4;
		this->buttonAnimTimer = 0;
	}

}

void MainMenuScene::func_ov009_020d3008() {

	if (this->buttonHitTimer > 0) {
		this->buttonHitTimer--;
	} else {
		this->buttonAnimTimer = 10;
		this->stateID = 5;
	}

}

void MainMenuScene::func_ov009_020d2fec() {

	if (this->buttonAnimTimer > 0) {
		this->buttonAnimTimer--;
	} else {
		this->stateID = 6;
	}

}

void MainMenuScene::func_ov009_020d2f2c() {

	if (this->stateTimer < 12) {
		this->stateTimer++;
		return;
	}
	switch (data_ov009_020dbb84) {
	case 0:
		this->menuID = 1;
		this->stateID = 0;
		this->fileSelectCurrentButton = 0;
		this->func_ov009_020d2d74();
		break;
	case 1:
		func_020131fc(6, 0);
		GlobalFader.func_02007bfc();
		break;
	case 2:
		func_020131fc(0x146, 0);
		GlobalFader.func_02007bfc();
		break;
	case 3:
		this->menuID = 4;
		this->stateID = 0;
		break;
	}

}

void MainMenuScene::func_ov009_020d2e0c() {

	static void (MainMenuScene::*states[8])() = {
		&MainMenuScene::func_ov009_020d2cd8,
		&MainMenuScene::func_ov009_020d2c04,
		&MainMenuScene::func_ov009_020d28ac,
		&MainMenuScene::func_ov009_020d2814,
		&MainMenuScene::func_ov009_020d278c,
		&MainMenuScene::func_ov009_020d2690,
		&MainMenuScene::func_ov009_020d25bc,
		&MainMenuScene::func_ov009_020d24ec,
	};

	(this->*states[this->stateID])();

}

void MainMenuScene::func_ov009_020d2d74() {

	Nitro::func_02066edc(0xc0, (void*)0x7000400, 0x400);
	void* bnbl = FS::Cache::loadFile(0x79d, false);
	void* bncl = FS::Cache::loadFile(0x79e, false);
	Layout::initSub(NULL, bncl, bnbl);
	*(vu32*)0x4001000 = (*(vu32*)0x4001000 & 0xffcfffef) | 0x10;
	FS::loadFileLZ77(0x79f, (void*)0x6600000);
	FS::loadFileLZ77(0x776, (void*)0x5000600);
	CommonMenu::loadCommonOverlay();

}

void MainMenuScene::func_ov009_020d2cd8() {

	if (!this->buttonsVisible) {
		this->buttonsTimer = 64;
		this->func_ov009_020ce744();
		for (s32 i = 0; i < 3; i++) {
			this->fileSelectFileButtons[i].posX = 320;
		}
	}
	this->guiTimer = 64;
	this->buttonHitTimer = 64;
	this->button2Offset = 0;
	this->button1Offset = 0;
	this->showMessage(0);
	this->backButtonSelected = false;
	this->backButtonHighlighted = false;
	this->stateID = 1;
	this->stateTimer = 16;

}

void MainMenuScene::func_ov009_020d2c04() {

	if (this->stateTimer == 0) {
		this->stateID = 2;
		this->guiTimer = 0;
		this->buttonsVisible = false;
	} else {
		this->stateTimer--;
		this->guiTimer = this->stateTimer * 64 / 12;
	}
	this->buttonHitTimer = this->guiTimer;
	this->updateLabel();
	if (this->buttonsVisible) {
		return;
	}
	this->buttonsTimer = this->guiTimer;
	for (s32 i = 0; i < 3; i++) {
		this->fileSelectFileButtons[i].posX = (this->stateTimer - (2 - i) * 2) * 320 / 12;
		if (this->fileSelectFileButtons[i].posX < 0) {
			this->fileSelectFileButtons[i].posX = 0;
		}
	}

}

void MainMenuScene::func_ov009_020d28ac() {

	u8 previousState = this->stateID;
	u8 previousButton = this->fileSelectCurrentButton;
	if (isTouching()) {
		if (this->func_ov009_020ce6f0() == true) {
			this->stateID = 3;
			this->backButtonSelected = true;
			this->backButtonHighlighted = true;
		} else {
			s32 button = Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8, data_0208b4f4);
			switch (button) {
			case 0:
			case 1:
			case 2:
				this->fileSelectCurrentButton = button;
				this->stateID = 3;
				func_02011e3c(30);
				func_02012398(0x111, NULL);
				this->buttonAnimTimer = 3;
				selectCharacter();
				return;
			case 3:
				if (this->func_ov009_020ce6c4() == true) {
					this->fileSelectCurrentButton = 3;
					this->stateID = 3;
				}
				break;
			case 4:
				if (this->func_ov009_020ce6c4() == true) {
					this->fileSelectCurrentButton = 4;
					this->stateID = 3;
				}
				break;
			}
		}
	} else {
		u16 pressed = data_02087650[0][1];
		if (pressed & 1) {
			this->stateID = 3;
			switch (this->fileSelectCurrentButton) {
			case 0:
			case 1:
			case 2:
				func_02012398(0x111, NULL);
				func_02011e3c(30);
				selectCharacter();
				break;
			default:
				func_02012398(233, NULL);
				break;
			}
			this->buttonAnimTimer = 3;
			return;
		} else if (pressed & 2) {
			this->stateID = 3;
			this->backButtonSelected = true;
			this->backButtonHighlighted = true;
		} else {
			u16 keys = pressedKeys();
			if ((keys & 0x80) && previousButton <= 2) {
				if (previousButton + 1 == 3 && this->func_ov009_020ce6c4() == false) {
					return;
				}
				this->fileSelectCurrentButton++;
			} else if ((keys & 0x10) && previousButton == 3) {
				this->fileSelectCurrentButton = 4;
			} else if ((keys & 0x20) && previousButton == 4) {
				this->fileSelectCurrentButton = 3;
			} else if ((keys & 0x80) && previousButton < 2) {
				this->fileSelectCurrentButton++;
			} else if ((keys & 0x40) && previousButton != 0) {
				if (previousButton == 4) {
					this->fileSelectCurrentButton = 2;
				} else {
					this->fileSelectCurrentButton--;
				}
			}
		}
	}
	this->func_ov009_020ce7b4(previousState, this->stateID, previousButton, this->fileSelectCurrentButton, 3);

}

void MainMenuScene::func_ov009_020d2858(s32 offset) {

	if (this->backButtonSelected == true) {
		this->backButtonOffset = offset;
		return;
	}
	u8 button = this->fileSelectCurrentButton;
	switch (button) {
	case 0:
	case 1:
	case 2:
		this->fileSelectFileButtons[button].posX = offset;
		this->fileSelectFileButtons[button].posY = offset;
		break;
	case 3:
		this->button1Offset = offset;
		break;
	case 4:
		this->button2Offset = offset;
		break;
	}

}

void MainMenuScene::func_ov009_020d2814() {

	if (this->buttonAnimTimer == 0) {
		this->stateID = 4;
		this->buttonAnimTimer = 3;
		return;
	}
	this->buttonAnimTimer--;
	this->func_ov009_020d2858(3 - this->buttonAnimTimer);

}

void MainMenuScene::func_ov009_020d278c() {

	if (this->buttonAnimTimer == 0) {
		this->stateID = 5;
		if (this->backButtonSelected == true) {
			this->buttonAnimTimer = 10;
		} else {
			switch (this->fileSelectCurrentButton) {
			case 0:
			case 1:
			case 2:
				this->buttonAnimTimer = 68;
				break;
			default:
				this->buttonAnimTimer = 10;
				break;
			}
		}
		this->backButtonHighlighted = false;
	} else {
		this->buttonAnimTimer--;
		this->func_ov009_020d2858(this->buttonAnimTimer);
	}

}

void MainMenuScene::func_ov009_020d2690() {

	if (this->buttonAnimTimer == 0) {
		if (this->backButtonSelected == true) {
			this->stateID = 6;
			this->stateTimer = 0;
			this->backButtonSelected = false;
			this->backButtonHighlighted = false;
			return;
		}
		switch (this->fileSelectCurrentButton) {
		case 0:
		case 1:
		case 2:
			if (func_02012e08(this->fileSelectCurrentButton, 0, &save) == 0) {
				return;
			}
			if ((this->saves[this->fileSelectCurrentButton].flags & Saved) == 0) {
				func_020131fc(4, 1);
			} else {
				func_020131fc(func_02012934(this->fileSelectCurrentButton), save.game.currentWorld);
			}
			GlobalFader.func_02007c44();
			GlobalFader.func_02007bfc();
			break;
		case 3:
			this->stateID = 7;
			this->stateTimer = 0;
			break;
		case 4:
			this->stateID = 7;
			this->stateTimer = 0;
			break;
		}
	} else {
		this->buttonAnimTimer--;
	}

}

void MainMenuScene::func_ov009_020d25bc() {

	if (this->stateTimer < 16) {
		this->stateTimer++;
		for (s32 i = 0; i < 3; i++) {
			this->fileSelectFileButtons[i].posX = (this->stateTimer - i * 2) * 320 / 12;
			if (this->fileSelectFileButtons[i].posX < 0) {
				this->fileSelectFileButtons[i].posX = 0;
			}
		}
		this->guiTimer = this->stateTimer * 64 / 12;
		this->buttonsTimer = this->guiTimer;
		this->buttonHitTimer = this->guiTimer;
		this->updateLabel();
	} else {
		this->menuID = 0;
		this->stateID = 0;
	}

}

void MainMenuScene::func_ov009_020d24ec() {

	if (this->stateTimer < 12) {
		this->stateTimer++;
		this->guiTimer = this->stateTimer * 64 / 12;
		this->buttonHitTimer = this->guiTimer;
		this->updateLabel();
	} else {
		switch (this->fileSelectCurrentButton) {
		case 3:
			this->menuID = 2;
			this->stateID = 0;
			this->func_ov009_020d21c0();
			break;
		case 4:
			this->menuID = 3;
			this->stateID = 0;
			this->func_ov009_020d0b80();
			break;
		default:
			this->menuID = 2;
			this->stateID = 0;
			this->func_ov009_020d21c0();
			break;
		}
	}

}

void MainMenuScene::func_ov009_020d2288() {

	static void (MainMenuScene::*states[21])() = {
		&MainMenuScene::func_ov009_020d21c0,
		&MainMenuScene::func_ov009_020d2160,
		&MainMenuScene::func_ov009_020d1f64,
		&MainMenuScene::func_ov009_020d1e6c,
		&MainMenuScene::func_ov009_020d1dec,
		&MainMenuScene::func_ov009_020d1c50,
		&MainMenuScene::func_ov009_020d1bb0,
		&MainMenuScene::func_ov009_020d1a94,
		&MainMenuScene::func_ov009_020d18bc,
		&MainMenuScene::func_ov009_020d17b8,
		&MainMenuScene::func_ov009_020d16b0,
		&MainMenuScene::func_ov009_020d1568,
		&MainMenuScene::func_ov009_020d1490,
		&MainMenuScene::func_ov009_020d13c4,
		&MainMenuScene::func_ov009_020d1378,
		&MainMenuScene::func_ov009_020d11a4,
		&MainMenuScene::func_ov009_020d1120,
		&MainMenuScene::func_ov009_020d10a8,
		&MainMenuScene::func_ov009_020d0f38,
		&MainMenuScene::func_ov009_020d0e94,
		&MainMenuScene::func_ov009_020d0dd8,
	};

	(this->*states[this->stateID])();

}

void MainMenuScene::func_ov009_020d21c0() {

	this->guiTimer = 64;
	this->buttonHitTimer = 64;
	this->button2Offset = 0;
	this->button1Offset = 0;
	this->fileSelectionCompleted = false;
	this->_7c = 0;
	this->fileConfirmRequest = false;
	this->stateTimer = 12;
	this->copyingFile = false;
	this->showMessage(1);
	s32 i;
	for (i = 0; i < 3; i++) {
		if (this->saves[i].flags & Saved) {
			break;
		}
	}
	if (i == 3) {
		this->fileCopySourceFile = 0;
	} else {
		this->fileCopySourceFile = i;
	}
	for (s32 j = 0; j < 3; j++) {
		this->fileButtonsTargetY[j] = 0;
	}
	this->stateID = 1;
	this->stateTimer = 12;

}

void MainMenuScene::func_ov009_020d2160() {

	if (this->stateTimer == 0) {
		this->stateID = 2;
		this->guiTimer = 0;
	} else {
		this->stateTimer--;
		this->guiTimer = this->stateTimer * 64 / 12;
	}
	this->updateLabel();

}

void MainMenuScene::func_ov009_020d1f64() {

	u8 previousState = this->stateID;
	u8 previousFile = this->fileCopySourceFile;
	if (isTouching()) {
		if (this->func_ov009_020ce6f0() == true) {
			this->func_ov009_020d1f0c();
		} else {
			s32 button = Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8, data_0208b4f4);
			switch (button) {
			case 0:
			case 1:
			case 2:
				if (this->saves[button].flags & Saved) {
					this->fileCopySourceFile = button;
					this->func_ov009_020d1f3c();
				}
				break;
			}
		}
	} else {
		u16 pressed = data_02087650[0][1];
		if (pressed & 1) {
			this->func_ov009_020d1f3c();
		} else if (pressed & 2) {
			this->func_ov009_020d1f0c();
		} else {
			u16 keys = pressedKeys();
			if ((keys & 0x80) && previousFile < 2) {
				if (this->saves[previousFile + 1].flags & Saved) {
					this->fileCopySourceFile++;
				} else if (previousFile + 1 < 2 && (this->saves[previousFile + 2].flags & Saved)) {
					this->fileCopySourceFile += 2;
				}
			} else if ((keys & 0x40) && previousFile != 0) {
				if (this->saves[previousFile - 1].flags & Saved) {
					this->fileCopySourceFile--;
				} else if (previousFile - 1 > 0 && (this->saves[previousFile - 2].flags & Saved)) {
					this->fileCopySourceFile -= 2;
				}
			}
		}
	}
	this->func_ov009_020ce7b4(previousState, this->stateID, previousFile, this->fileCopySourceFile, 3);

}

void MainMenuScene::func_ov009_020d1f3c() {

	this->stateID = 13;
	this->fileCopyCurrentButton = this->fileCopySourceFile;
	this->buttonAnimTimer = 3;
	this->_7c = 1;
	this->fileCopyDestinationFile = 3;

}

void MainMenuScene::func_ov009_020d1f0c() {

	this->stateID = 13;
	this->fileCopyCurrentButton = 6;
	this->nextStateID = 16;
	this->buttonAnimTimer = 3;
	this->backButtonSelected = true;
	this->backButtonHighlighted = true;

}

void MainMenuScene::func_ov009_020d1e6c() {

	if (this->stateTimer < 12) {
		this->stateTimer++;
		this->guiTimer = this->stateTimer * 64 / 12;
		this->updateLabel();
	} else {
		this->stateID = 4;
		this->showMessage(2);
		this->stateTimer = 12;
	}

}

void MainMenuScene::func_ov009_020d1dec() {

	if (this->stateTimer == 0) {
		this->stateID = 5;
		this->guiTimer = 0;
		for (s32 i = 0; i < 3; i++) {
			if (i != this->fileCopySourceFile) {
				this->fileCopyDestinationFile = i;
				break;
			}
		}
	} else {
		this->stateTimer--;
		this->guiTimer = this->stateTimer * 64 / 12;
	}
	this->updateLabel();

}

void MainMenuScene::func_ov009_020d1c50() {

	u8 previousState = this->stateID;
	u8 previousFile = this->fileCopyDestinationFile;
	if (isTouching()) {
		if (this->func_ov009_020ce6f0() == true) {
			this->func_ov009_020d1afc();
		} else {
			u32 button = Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8, data_0208b4f4);
			switch (button) {
			case 1:
			case 2:
				s32 index = button - 1;
				const u8* others = data_ov009_020d9620[this->fileCopySourceFile];
				this->fileCopyDestinationFile = others[index];
				this->func_ov009_020d1b2c();
				break;
			}
		}
	} else {
		u16 pressed = data_02087650[0][1];
		if (pressed & 1) {
			this->func_ov009_020d1b2c();
		} else if (pressed & 2) {
			this->func_ov009_020d1afc();
		} else {
			u16 keys = pressedKeys();
			if ((keys & 0x80) && previousFile == data_ov009_020d9620[this->fileCopySourceFile][0]) {
				this->fileCopyDestinationFile = data_ov009_020d9620[this->fileCopySourceFile][1];
			} else if ((keys & 0x40) && previousFile == data_ov009_020d9620[this->fileCopySourceFile][1]) {
				this->fileCopyDestinationFile = data_ov009_020d9620[this->fileCopySourceFile][0];
			}
		}
	}
	this->func_ov009_020ce7b4(previousState, this->stateID, previousFile, this->fileCopyDestinationFile, 3);

}

void MainMenuScene::func_ov009_020d1bb0() {

	if (this->stateTimer == 0) {
		this->stateID = 5;
		this->guiTimer = 0;
	} else {
		this->stateTimer--;
		this->guiTimer = this->stateTimer * 64 / 12;
	}
	this->updateLabel();
	this->fileSelectFileButtons[this->fileCopyIgnoredFile].posX = this->stateTimer * 320 / 12;
	this->buttonsTimer = this->guiTimer;

}

void MainMenuScene::func_ov009_020d1b2c() {

	for (s32 i = 0; i < 3; i++) {
		if (i != this->fileCopySourceFile && i != this->fileCopyDestinationFile) {
			this->fileCopyIgnoredFile = i;
		}
	}
	if ((this->saves[this->fileCopyDestinationFile].flags & Saved) == 0) {
		disableSleep();
	}
	this->fileCopyCurrentButton = this->fileCopyDestinationFile + 3;
	this->buttonAnimTimer = 3;
	this->stateID = 13;

}

void MainMenuScene::func_ov009_020d1afc() {

	this->stateID = 13;
	this->fileCopyCurrentButton = 6;
	this->nextStateID = 17;
	this->buttonAnimTimer = 3;
	this->backButtonSelected = true;
	this->backButtonHighlighted = true;

}

void MainMenuScene::func_ov009_020d1a94() {

	if (this->stateTimer == 0) {
		this->stateID = 8;
		this->guiTimer = 0;
	} else {
		this->stateTimer--;
		this->guiTimer = this->stateTimer * 64 / 12;
	}
	this->updateLabel();
	this->buttonHitTimer = this->guiTimer;

}

void MainMenuScene::func_ov009_020d18bc() {

	u8 previousState = this->stateID;
	u8 previousButton = this->fileConfirmOperationButton;
	if (isTouching()) {
		switch (Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8, data_0208b4f4)) {
		case 0:
		case 1:
		case 2:
			break;
		case 3:
			if (data_0208b4e8 >= 40) {
				this->func_ov009_020d1864();
			}
			break;
		case 4:
			if (data_0208b4e8 <= 120) {
				this->func_ov009_020d1864();
			} else if (data_0208b4e8 >= 136) {
				this->func_ov009_020d1830();
			}
			break;
		case 5:
			this->func_ov009_020d1864();
			break;
		case 6:
			this->func_ov009_020d1830();
			break;
		}
	} else {
		u16 pressed = data_02087650[0][1];
		if (pressed & 1) {
			if (previousButton == 0) {
				this->func_ov009_020d1864();
			} else {
				this->func_ov009_020d1830();
			}
		} else if (pressed & 2) {
			this->func_ov009_020d1830();
		} else {
			u16 keys = pressedKeys();
			if ((keys & 0x10) && previousButton == 0) {
				this->fileConfirmOperationButton++;
			} else if ((keys & 0x20) && previousButton == 1) {
				this->fileConfirmOperationButton--;
			}
		}
	}
	this->buttonAnimTimer = 3;
	if (previousState == this->stateID) {
		this->func_ov009_020ce7b4(previousState, previousState, previousButton, this->fileConfirmOperationButton, 3);
	}

}

void MainMenuScene::func_ov009_020d1864() {

	disableSleep();
	this->fileConfirmOperationButton = 0;
	this->stateID = 13;
	this->fileCopyCurrentButton = 7;
	this->buttonAnimTimer = 3;
	func_02012398(233, NULL);

}

void MainMenuScene::func_ov009_020d1830() {

	this->fileConfirmOperationButton = 1;
	this->stateID = 13;
	this->fileCopyCurrentButton = 8;
	this->buttonAnimTimer = 3;
	func_02012398(234, NULL);

}

void MainMenuScene::func_ov009_020d17b8() {

	if (this->stateTimer == 0) {
		this->stateID = 10;
		this->guiTimer = 0;
		this->buttonAnimTimer = 120;
		this->copyingFile = true;
		this->copyingFileAnimStopping = false;
	} else {
		this->stateTimer--;
		this->guiTimer = this->stateTimer * 64 / 12;
	}
	this->updateLabel();

}

void MainMenuScene::func_ov009_020d16b0() {

	if (this->buttonAnimTimer == 0) {
		if (func_02012e08(this->fileCopySourceFile, 0, &save) == 0) {
			Scene::switchToCorruptedSave(17);
			this->fileOperationFailed = true;
		}
		if (func_02012d98(this->fileCopyDestinationFile, &save) != 1) {
			Scene::switchToCorruptedSave(17);
			this->fileOperationFailed = true;
		}
		if (data_0203bd30 != 0xb) {
			this->stateID = 11;
			this->func_ov009_020ce7a4();
			if (data_0203bd30 == 0xb) {
				Scene::switchToCorruptedSave(17);
				this->fileOperationFailed = true;
			}
		}
		this->fileCopiedTimer = 24;
		enableSleep();
		func_02012398(275, NULL);
	} else {
		func_02012314(274, 0);
		this->buttonAnimTimer--;
	}

}

void MainMenuScene::func_ov009_020d1568() {

	if (this->fileCopiedTimer != 0) {
		this->fileCopiedTimer--;
		if (this->fileCopiedTimer > 12) {
			this->guiTimer = (24 - this->fileCopiedTimer) * 64 / 12;
		} else {
			this->guiTimer = this->fileCopiedTimer * 64 / 12;
		}
		if (this->fileCopiedTimer == 12) {
			this->label.setMessage(5, 0, 0);
			this->copyingFileAnimStopping = true;
		}
		this->updateLabel();
		return;
	}
	if ((Input::consoleKeys[Input::localConsoleID][0] & 1) || isTouching()) {
		this->stateID = 12;
		this->copyingFile = false;
		this->stateTimer = 0;
		func_02012398(233, NULL);
	}

}

void MainMenuScene::func_ov009_020d1490() {

	if (this->stateTimer < 14) {
		this->stateTimer++;
		this->fileSelectFileButtons[this->fileCopySourceFile].posX = this->stateTimer * 320 / 12;
		if (this->stateTimer > 2) {
			this->fileSelectFileButtons[this->fileCopyDestinationFile].posX = (this->stateTimer - 2) * 320 / 12;
		}
		this->guiTimer = this->stateTimer * 64 / 12;
		this->buttonHitTimer = this->guiTimer;
		this->updateLabel();
	} else {
		this->fileConfirmRequest = false;
		this->menuID = 1;
		this->stateID = 0;
		this->fileSelectCurrentButton = 0;
		this->func_ov009_020d2cd8();
	}

}

void MainMenuScene::func_ov009_020d1408(s32 offset) {

	u8 button = this->fileCopyCurrentButton;
	switch (button) {
	case 0:
	case 1:
	case 2:
		this->fileSelectFileButtons[button].posX = offset;
		this->fileSelectFileButtons[button].posY = offset + this->fileButtonsTargetY[button];
		break;
	case 3:
	case 4:
	case 5:
		this->fileSelectFileButtons[button - 3].posX = offset;
		this->fileSelectFileButtons[button - 3].posY = offset + this->fileButtonsTargetY[button - 3];
		break;
	case 6:
		this->backButtonOffset = offset;
		break;
	case 7:
		this->button1Offset = offset;
		break;
	case 8:
		this->button2Offset = offset;
		break;
	}

}

void MainMenuScene::func_ov009_020d13c4() {

	if (this->buttonAnimTimer == 0) {
		this->stateID = 14;
		this->buttonAnimTimer = 3;
		return;
	}
	this->buttonAnimTimer--;
	this->func_ov009_020d1408(3 - this->buttonAnimTimer);

}

void MainMenuScene::func_ov009_020d1378() {

	if (this->buttonAnimTimer == 0) {
		this->stateID = 15;
		this->buttonAnimTimer = 10;
		this->backButtonHighlighted = false;
	} else {
		this->buttonAnimTimer--;
		this->func_ov009_020d1408(this->buttonAnimTimer);
	}

}

void MainMenuScene::func_ov009_020d11a4() {

	if (this->buttonAnimTimer == 0) {
		switch (this->fileCopyCurrentButton) {
		case 6:
			this->backButtonSelected = false;
			this->backButtonHighlighted = false;
			this->stateID = this->nextStateID;
			this->stateTimer = 0;
			if (this->stateID == 17) {
				this->_7c = 0;
				for (s32 i = 0; i < 3; i++) {
					if (this->fileButtonsTargetY[i] != 0) {
						this->fileSelectFileButtons[i].velY = this->fileButtonsTargetY[i] / 12;
						this->fileButtonsTargetY[i] = 0;
						if (this->fileSelectFileButtons[i].velY < 0) {
							this->fileSelectFileButtons[i].velY = -this->fileSelectFileButtons[i].velY;
						}
					}
				}
			}
			break;
		case 0:
		case 1:
		case 2:
			this->stateID = 3;
			this->stateTimer = 0;
			switch (this->fileCopyCurrentButton) {
			case 1:
				this->fileButtonsTargetY[0] = 40;
				this->fileSelectFileButtons[0].velY = 3;
				this->fileButtonsTargetY[1] = -40;
				this->fileSelectFileButtons[1].velY = 3;
				break;
			case 2:
				this->fileButtonsTargetY[0] = 40;
				this->fileSelectFileButtons[0].velY = 3;
				this->fileButtonsTargetY[1] = 40;
				this->fileSelectFileButtons[1].velY = 3;
				this->fileButtonsTargetY[2] = -80;
				this->fileSelectFileButtons[2].velY = 6;
				break;
			}
			break;
		case 3:
		case 4:
		case 5:
			this->stateID = 18;
			this->stateTimer = 0;
			break;
		case 7:
			this->stateID = 19;
			this->stateTimer = 0;
			break;
		case 8:
			this->stateID = 20;
			this->stateTimer = 0;
			if (this->fileCopyIgnoredFile > this->fileCopyDestinationFile) {
				this->fileButtonsTargetY[this->fileCopyDestinationFile] -= 40;
				this->fileSelectFileButtons[this->fileCopyDestinationFile].velY = 3;
			}
			break;
		}
	} else {
		this->buttonAnimTimer--;
	}

}

void MainMenuScene::func_ov009_020d1120() {

	if (this->stateTimer < 12) {
		this->stateTimer++;
		this->guiTimer = this->stateTimer * 64 / 12;
		this->buttonHitTimer = this->guiTimer;
		this->updateLabel();
	} else {
		this->menuID = 1;
		this->stateID = 0;
		this->buttonsVisible = true;
		this->func_ov009_020d2cd8();
	}

}

void MainMenuScene::func_ov009_020d10a8() {

	if (this->stateTimer < 12) {
		this->stateTimer++;
		this->guiTimer = this->stateTimer * 64 / 12;
		this->buttonHitTimer = this->guiTimer;
		this->updateLabel();
	} else {
		this->stateID = 0;
		this->func_ov009_020d21c0();
	}

}

void MainMenuScene::func_ov009_020d0f38() {

	if (this->stateTimer < 12) {
		this->stateTimer++;
		this->guiTimer = this->stateTimer * 64 / 12;
		this->buttonsTimer = this->guiTimer;
		this->updateLabel();
		this->fileSelectFileButtons[this->fileCopyIgnoredFile].posX = this->stateTimer * 320 / 12;
	} else {
		this->fileSelectionCompleted = true;
		this->stateTimer = 12;
		this->guiTimer = 64;
		if (this->fileCopyIgnoredFile > this->fileCopyDestinationFile) {
			this->fileButtonsTargetY[this->fileCopyDestinationFile] += 40;
			this->fileSelectFileButtons[this->fileCopyDestinationFile].velY = 3;
		}
		if (this->saves[this->fileCopyDestinationFile].flags & Saved) {
			this->showMessage(3);
			this->stateID = 7;
			this->fileConfirmOperationButton = 1;
			this->fileConfirmRequest = true;
			this->buttonHitTimer = this->guiTimer;
		} else {
			this->showMessage(4);
			this->stateID = 9;
		}
	}

}

void MainMenuScene::func_ov009_020d0e94() {

	if (this->stateTimer < 12) {
		this->stateTimer++;
		this->guiTimer = this->stateTimer * 64 / 12;
		this->buttonHitTimer = this->guiTimer;
		this->updateLabel();
	} else {
		this->fileConfirmRequest = false;
		this->showMessage(4);
		this->stateID = 9;
	}

}

void MainMenuScene::func_ov009_020d0dd8() {

	if (this->stateTimer < 12) {
		this->stateTimer++;
		this->guiTimer = this->stateTimer * 64 / 12;
		this->buttonHitTimer = this->guiTimer;
		this->updateLabel();
	} else {
		this->fileConfirmRequest = false;
		this->guiTimer = 64;
		this->showMessage(2);
		this->stateID = 6;
		this->fileSelectionCompleted = false;
		this->buttonsTimer = this->guiTimer;
	}

}

void MainMenuScene::func_ov009_020d0c20() {

	static void (MainMenuScene::*states[14])() = {
		&MainMenuScene::func_ov009_020d0b80,
		&MainMenuScene::func_ov009_020d0b20,
		&MainMenuScene::func_ov009_020d0924,
		&MainMenuScene::func_ov009_020d02f4,
		&MainMenuScene::func_ov009_020d02a8,
		&MainMenuScene::func_ov009_020d0210,
		&MainMenuScene::func_ov009_020d018c,
		&MainMenuScene::func_ov009_020d00cc,
		&MainMenuScene::func_ov009_020d0064,
		&MainMenuScene::func_ov009_020cffb4,
		&MainMenuScene::func_ov009_020cff4c,
		&MainMenuScene::func_ov009_020d0700,
		&MainMenuScene::func_ov009_020d0478,
		&MainMenuScene::func_ov009_020d0338,
	};

	(this->*states[this->stateID])();

}

void MainMenuScene::func_ov009_020d0b80() {

	this->guiTimer = 64;
	this->buttonHitTimer = 64;
	this->button2Offset = 0;
	this->button1Offset = 0;
	this->fileSelectionCompleted = false;
	this->fileEraseSelected = false;
	this->fileConfirmRequest = false;
	this->showMessage(6);
	s32 i;
	for (i = 0; i < 3; i++) {
		if (this->saves[i].flags & Saved) {
			break;
		}
	}
	if (i == 3) {
		this->fileEraseFile = 0;
	} else {
		this->fileEraseFile = i;
	}
	this->stateID = 1;
	this->stateTimer = 12;

}

void MainMenuScene::func_ov009_020d0b20() {

	if (this->stateTimer == 0) {
		this->stateID = 2;
		this->guiTimer = 0;
	} else {
		this->stateTimer--;
		this->guiTimer = this->stateTimer * 64 / 12;
	}
	this->updateLabel();

}

void MainMenuScene::func_ov009_020d0924() {

	u8 previousState = this->stateID;
	u8 previousFile = this->fileEraseFile;
	if (isTouching()) {
		if (this->func_ov009_020ce6f0() == true) {
			this->func_ov009_020d08e0();
		} else {
			s32 button = Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8, data_0208b4f4);
			switch (button) {
			case 0:
			case 1:
			case 2:
				if (this->saves[button].flags & Saved) {
					this->fileEraseFile = button;
					this->func_ov009_020d0900();
				}
				break;
			}
		}
	} else {
		u16 pressed = data_02087650[0][1];
		if (pressed & 1) {
			this->func_ov009_020d0900();
		} else if (pressed & 2) {
			this->func_ov009_020d08e0();
		} else {
			u16 keys = pressedKeys();
			if ((keys & 0x80) && previousFile < 2) {
				if (this->saves[previousFile + 1].flags & Saved) {
					this->fileEraseFile++;
				} else if (previousFile + 1 < 2 && (this->saves[previousFile + 2].flags & Saved)) {
					this->fileEraseFile += 2;
				}
			} else if ((keys & 0x40) && previousFile != 0) {
				if (this->saves[previousFile - 1].flags & Saved) {
					this->fileEraseFile--;
				} else if (previousFile - 1 > 0 && (this->saves[previousFile - 2].flags & Saved)) {
					this->fileEraseFile -= 2;
				}
			}
		}
	}
	this->func_ov009_020ce7b4(previousState, this->stateID, previousFile, this->fileEraseFile, 3);

}

void MainMenuScene::func_ov009_020d0900() {

	this->fileEraseSelected = true;
	this->stateID = 3;
	this->buttonAnimTimer = 3;
	this->fileEraseCurrentButton = this->fileEraseFile;
	this->fileConfirmOperationButton = 1;

}

void MainMenuScene::func_ov009_020d08e0() {

	this->stateID = 3;
	this->fileEraseCurrentButton = 3;
	this->buttonAnimTimer = 3;
	this->backButtonSelected = true;
	this->backButtonHighlighted = true;

}

void MainMenuScene::func_ov009_020d0700() {

	u8 previousState = this->stateID;
	u8 previousButton = this->fileConfirmOperationButton;
	if (isTouching()) {
		switch (Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8, data_0208b4f4)) {
		case 0:
		case 1:
		case 2:
			break;
		case 3:
			if (data_0208b4e8 >= 40) {
				this->func_ov009_020d06a4();
			}
			break;
		case 4:
			if (data_0208b4e8 <= 120) {
				this->func_ov009_020d06a4();
			} else if (data_0208b4e8 >= 136) {
				this->func_ov009_020d0674();
			}
			break;
		case 5:
			this->func_ov009_020d06a4();
			break;
		case 6:
			this->func_ov009_020d0674();
			break;
		}
	} else {
		u16 pressed = data_02087650[0][1];
		if (pressed & 1) {
			if (previousButton == 0) {
				this->func_ov009_020d06a4();
			} else {
				this->func_ov009_020d0674();
			}
		} else if (pressed & 2) {
			this->fileConfirmOperationButton = 1;
			this->func_ov009_020d0674();
			return;
		} else {
			u16 keys = pressedKeys();
			if ((keys & 0x10) && previousButton == 0) {
				this->fileConfirmOperationButton++;
			} else if ((keys & 0x20) && previousButton == 1) {
				this->fileConfirmOperationButton--;
			}
		}
	}
	if (previousState == this->stateID) {
		this->func_ov009_020ce7b4(previousState, previousState, previousButton, this->fileConfirmOperationButton, 120);
	}

}

void MainMenuScene::func_ov009_020d06a4() {

	this->fileConfirmOperationButton = 0;
	disableSleep();
	this->stateID = 3;
	this->buttonAnimTimer = 3;
	this->fileEraseCurrentButton = 4;
	this->fileCopiedTimer = 24;
	func_02012398(233, NULL);

}

void MainMenuScene::func_ov009_020d0674() {

	this->fileConfirmOperationButton = 1;
	this->stateID = 3;
	this->buttonAnimTimer = 3;
	this->fileEraseCurrentButton = 5;
	func_02012398(234, NULL);

}

void MainMenuScene::func_ov009_020d0624(s32 offset) {

	u8 button = this->fileEraseCurrentButton;
	switch (button) {
	case 0:
	case 1:
	case 2:
		this->fileSelectFileButtons[button].posX = offset;
		this->fileSelectFileButtons[button].posY = offset;
		break;
	case 3:
		this->backButtonOffset = offset;
		break;
	case 4:
		this->button1Offset = offset;
		break;
	case 5:
		this->button2Offset = offset;
		break;
	}

}

void MainMenuScene::func_ov009_020d054c() {

	if (this->fileCopiedTimer != 0) {
		this->fileCopiedTimer--;
		if (this->fileCopiedTimer > 12) {
			this->guiTimer = (24 - this->fileCopiedTimer) * 64 / 12;
			this->buttonHitTimer = this->guiTimer;
		} else {
			this->guiTimer = this->fileCopiedTimer * 64 / 12;
		}
		if (this->fileCopiedTimer == 12) {
			this->label.setMessage(8, 0, 0);
			this->fileConfirmRequest = false;
		}
		this->updateLabel();
	}
	func_02012314(276, 0);

}

void MainMenuScene::func_ov009_020d0478() {

	if (this->buttonAnimTimer == 0) {
		if (func_02012ee0(this->fileEraseFile, &save) == 0) {
			Scene::switchToCorruptedSave(16);
			this->fileOperationFailed = true;
		}
		if (data_0203bd30 != 0xb) {
			this->stateID = 13;
			this->func_ov009_020ce7a4();
			if (data_0203bd30 == 0xb) {
				Scene::switchToCorruptedSave(16);
				this->fileOperationFailed = true;
			}
		}
		this->fileCopiedTimer = 24;
		enableSleep();
		func_02012398(277, NULL);
	} else {
		this->func_ov009_020d054c();
		this->buttonAnimTimer--;
	}

}

void MainMenuScene::func_ov009_020d0338() {

	if (this->fileCopiedTimer != 0) {
		this->fileCopiedTimer--;
		if (this->fileCopiedTimer > 12) {
			this->guiTimer = (24 - this->fileCopiedTimer) * 64 / 12;
		} else {
			this->guiTimer = this->fileCopiedTimer * 64 / 12;
		}
		if (this->fileCopiedTimer == 12) {
			this->label.setMessage(9, 0, 0);
		}
		this->updateLabel();
		return;
	}
	if ((Input::consoleKeys[Input::localConsoleID][0] & 1) || isTouching()) {
		this->stateID = 6;
		this->stateTimer = 0;
		this->fileSelectCurrentButton = 0;
		func_02012398(233, NULL);
	}

}

void MainMenuScene::func_ov009_020d02f4() {

	if (this->buttonAnimTimer == 0) {
		this->stateID = 4;
		this->buttonAnimTimer = 3;
		return;
	}
	this->buttonAnimTimer--;
	this->func_ov009_020d0624(3 - this->buttonAnimTimer);

}

void MainMenuScene::func_ov009_020d02a8() {

	if (this->buttonAnimTimer == 0) {
		this->stateID = 5;
		this->buttonAnimTimer = 10;
		this->backButtonHighlighted = false;
	} else {
		this->buttonAnimTimer--;
		this->func_ov009_020d0624(this->buttonAnimTimer);
	}

}

void MainMenuScene::func_ov009_020d0210() {

	if (this->buttonAnimTimer == 0) {
		switch (this->fileEraseCurrentButton) {
		case 3:
			this->backButtonSelected = false;
			this->backButtonHighlighted = false;
			this->stateID = 6;
			this->stateTimer = 0;
			break;
		case 0:
		case 1:
		case 2:
			this->stateID = 7;
			this->stateTimer = 0;
			break;
		case 4:
			this->stateID = 12;
			this->buttonAnimTimer = 120;
			break;
		case 5:
			this->stateID = 9;
			this->stateTimer = 0;
			break;
		}
	} else {
		this->buttonAnimTimer--;
	}

}

void MainMenuScene::func_ov009_020d018c() {

	if (this->stateTimer < 12) {
		this->stateTimer++;
		this->guiTimer = this->stateTimer * 64 / 12;
		this->buttonHitTimer = this->guiTimer;
		this->updateLabel();
	} else {
		this->menuID = 1;
		this->stateID = 0;
		this->buttonsVisible = true;
		this->func_ov009_020d2cd8();
	}

}

void MainMenuScene::func_ov009_020d00cc() {

	if (this->stateTimer < 12) {
		this->stateTimer++;
		this->guiTimer = this->stateTimer * 64 / 12;
		this->buttonsTimer = this->guiTimer;
		this->buttonHitTimer = this->guiTimer;
		this->updateLabel();
	} else {
		this->fileSelectionCompleted = true;
		this->stateID = 8;
		this->showMessage(7);
		this->stateTimer = 12;
		this->fileConfirmRequest = true;
	}

}

void MainMenuScene::func_ov009_020d0064() {

	if (this->stateTimer == 0) {
		this->stateID = 11;
		this->guiTimer = 0;
	} else {
		this->stateTimer--;
		this->guiTimer = this->stateTimer * 64 / 12;
	}
	this->buttonHitTimer = this->guiTimer;
	this->updateLabel();

}

void MainMenuScene::func_ov009_020cffb4() {

	if (this->stateTimer < 12) {
		this->stateTimer++;
		this->guiTimer = this->stateTimer * 64 / 12;
		this->buttonHitTimer = this->guiTimer;
		this->updateLabel();
	} else {
		this->fileSelectionCompleted = false;
		this->stateID = 10;
		this->fileEraseSelected = false;
		this->fileConfirmRequest = false;
		this->buttonHitTimer = this->guiTimer;
		this->showMessage(6);

	}

}

void MainMenuScene::func_ov009_020cff4c() {

	if (this->stateTimer == 0) {
		this->stateID = 2;
		this->guiTimer = 0;
	} else {
		this->stateTimer--;
		this->guiTimer = this->stateTimer * 64 / 12;
	}
	this->buttonsTimer = this->guiTimer;
	this->updateLabel();

}

void MainMenuScene::func_ov009_020cfe44() {

	static void (MainMenuScene::*states[7])() = {
		&MainMenuScene::func_ov009_020cfd88,
		&MainMenuScene::func_ov009_020cfcf0,
		&MainMenuScene::func_ov009_020cf9e0,
		&MainMenuScene::func_ov009_020cf9b0,
		&MainMenuScene::func_ov009_020cf984,
		&MainMenuScene::func_ov009_020cf950,
		&MainMenuScene::func_ov009_020cf8a4,
	};

	(this->*states[this->stateID])();

}

void MainMenuScene::func_ov009_020cfd88() {

	void* bnbl = FS::Cache::loadFile(0x79a, false);
	void* bncl = FS::Cache::loadFile(0x79b, false);
	Layout::initSub(NULL, bncl, bnbl);
	*(vu32*)0x4001000 = (*(vu32*)0x4001000 & 0xffcfffef) | 0x10;
	FS::loadFileLZ77(0x79c, (void*)0x6600000);
	FS::loadFileLZ77(0x775, (void*)0x5000600);
	this->stateID = 1;
	this->optionsCurrentButton = 0;
	this->stateTimer = 15;
	this->button2Offset = 80;
	this->button1Offset = 320;
	this->optionsOKButtonOffset = 80;
	this->optionsOKButtonPosX = 0;

}

void MainMenuScene::func_ov009_020cfcf0() {

	if (this->stateTimer != 0) {
		this->stateTimer--;
	} else {
		this->stateID = 2;
		this->button2Offset = 0;
	}
	if (this->stateTimer < 3) {
		this->button1Offset = 0;
		this->button2Offset = this->stateTimer * 80 / 3;
	} else {
		this->button1Offset = (this->stateTimer - 3) * 320 / 12;
	}
	this->optionsOKButtonOffset = (this->button1Offset + this->button2Offset) >> 2;

}

void MainMenuScene::func_ov009_020cf9e0() {
	s32 previousControlMode;

	s32 previousSoundMode = this->soundMode;
	previousControlMode = this->controlMode;
	if (isTouching()) {
		switch (Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8, data_0208b4f4)) {
		case 0:
		case 3:
			this->optionsCurrentButton = 0;
			if (this->soundMode == 2) {
				this->soundMode = 0;
			} else {
				this->soundMode++;
			}
			func_02012398(229, NULL);
			break;
		case 2:
			this->optionsCurrentButton = 0;
			if (this->soundMode == 0) {
				this->soundMode = 2;
			} else {
				this->soundMode--;
			}
			func_02012398(229, NULL);
			break;
		case 1:
		case 4:
		case 5:
			this->optionsCurrentButton = 1;
			this->controlMode ^= 1;
			func_02012398(229, NULL);
			break;
		case 6:
			this->optionsCurrentButton = 2;
			this->stateID = 3;
			this->buttonAnimTimer = 3;
			func_02012398(233, NULL);
			break;
		}
	} else if (((data_02087650[0][1] & 1) && this->optionsCurrentButton == 2) || (data_02087650[0][1] & 2)) {
		this->optionsCurrentButton = 2;
		this->stateID = 3;
		this->buttonAnimTimer = 3;
		if (data_02087650[0][1] & 2) {
			func_02012398(234, NULL);
		} else {
			func_02012398(233, NULL);
		}
	} else {
		u16 keys = pressedKeys();
		if ((keys & 0x80) || (keys & 1)) {
			if (this->optionsCurrentButton < 2) {
				this->optionsCurrentButton++;
				func_02012398(229, NULL);
			}
		} else if (keys & 0x40) {
			if (this->optionsCurrentButton != 0) {
				this->optionsCurrentButton--;
				func_02012398(229, NULL);
			}
		} else if (keys & 0x20) {
			if (this->optionsCurrentButton == 0) {
				if (previousSoundMode == 0) {
					this->soundMode = 2;
				} else {
					this->soundMode--;
				}
			} else if (this->optionsCurrentButton == 1) {
				this->controlMode ^= 1;
			}
			if (this->optionsCurrentButton != 2) {
				func_02012398(229, NULL);
			}
		} else if (keys & 0x10) {
			if (this->optionsCurrentButton == 0) {
				if (previousSoundMode == 2) {
					this->soundMode = 0;
				} else {
					this->soundMode++;
				}
			} else if (this->optionsCurrentButton == 1) {
				this->controlMode ^= 1;
			}
			if (this->optionsCurrentButton != 2) {
				func_02012398(229, NULL);
			}
		}
	}
	if (this->soundMode != previousSoundMode) {
		func_02006444(this->soundMode);
	}
	if (this->controlMode != previousControlMode) {
		data_02085ad4[0] = this->controlMode;
		save.options.controlOptions = this->controlMode;
	}

}

void MainMenuScene::func_ov009_020cf9b0() {

	if (this->buttonAnimTimer == 0) {
		this->stateID = 4;
		this->buttonAnimTimer = 3;
	} else {
		this->buttonAnimTimer--;
		this->optionsOKButtonPosX = 3 - this->buttonAnimTimer;
	}

}

void MainMenuScene::func_ov009_020cf984() {

	if (this->buttonAnimTimer == 0) {
		this->stateID = 5;
		this->buttonAnimTimer = 10;
	} else {
		this->buttonAnimTimer--;
		this->optionsOKButtonPosX = this->buttonAnimTimer;
	}

}

void MainMenuScene::func_ov009_020cf950() {

	if (this->buttonAnimTimer != 0) {
		this->buttonAnimTimer--;
		return;
	}
	this->stateID = 6;
	this->stateTimer = 0;
	this->button2Offset = 0;
	this->button1Offset = 0;
	this->optionsOKButtonOffset = 0;

}

void MainMenuScene::func_ov009_020cf8a4() {

	if (this->stateTimer < 15) {
		this->stateTimer++;
		this->button1Offset = this->stateTimer * 320 / 12;
		if (this->stateTimer < 3) {
			this->button2Offset = -this->button1Offset;
		} else {
			this->button2Offset = -80;
		}
		this->optionsOKButtonOffset = (this->button1Offset + this->button2Offset) >> 2;
	} else {
		this->menuID = 0;
		this->stateID = 0;
		if (func_0201301c(&save.options) == 0) {
			Scene::switchToCorruptedSave(15);
			this->fileOperationFailed = true;
		}
	}

}

// void (Object229::*data_ov099_02186614[4])() = {
//     Object229::func_ov099_021860f0,
//     Object229::func_ov099_02186080,
//     Object229::func_ov099_02186028,
//     Object229::func_ov099_02185fb4,
// };
u32 data_ov009_020dbb94;
s32 MainMenuScene::onRender()
{
	if ((data_ov009_020dbb94 & 1) == 0) {
		data_ov009_020dbbb4[0] = &MainMenuScene::onRender_0;
		data_ov009_020dbbb4[1] = &MainMenuScene::onRender_1;
		data_ov009_020dbbb4[2] = &MainMenuScene::onRender_2;
		data_ov009_020dbbb4[3] = &MainMenuScene::onRender_3;
		data_ov009_020dbbb4[4] = &MainMenuScene::onRender_4;
		data_ov009_020dbb94 |= 1;
	}
	(this->*(data_ov009_020dbbb4[this->menuID]))();
	this->cutscene.func_ov009_020cd994();
	return true;
}

void MainMenuScene::onRender_0() {

	if (this->stateID == 0) {
		return;
	}
	Game::drawBNCLSpriteSub(0, &data_ov009_020db304, 0, 0, 0, 0, 0, 0, 0, 0, -(this->stateTimer * 64) / 12);
	s32 x = this->stateTimer * 250 / 12;
	for (s32 i = 0; i < 4; i++) {
		u8 palette;
		s32 offset;
		if (i == data_ov009_020dbb84) {
			offset = x + this->mainMenuButtons[i].posX - this->buttonHitTimer * 2;
			if (this->stateID == 3 || this->stateID == 4) {
				palette = 1;
			} else {
				palette = 0;
			}
		} else {
			palette = 2;
			offset = x + (this->mainMenuButtons[i].posX + 24);
		}
		Game::drawBNCLSpriteSub(data_ov009_020daa24[i], data_ov009_020daa34[i], 0, palette, 0, 0, 0, 0, 0, offset, -4);
	}

}

u32 data_ov009_020db914;
u32 data_ov009_020db854;
void MainMenuScene::onRender_1()
{
	if (this->stateID != 0x0) {
		this->label.func_02018060();
		s32 i = 0;
		do {
			u8 v = this->func_ov009_020ce944(i);
			this->func_ov009_020ceaec(i, v);
			i += 1;
		} while (i <= 2);

		u8 temp1 = this->func_ov009_020ce8d8();
		Game::drawBNCLSpriteSub(0x15, &data_ov009_020db914, 0, temp1, 0, 0, 0, 0, 0, this->button1Offset, this->buttonHitTimer + this->button1Offset);

		u8 temp2 = this->func_ov009_020ce86c();
		Game::drawBNCLSpriteSub(0x16, &data_ov009_020db854, 0, temp2, 0, 0, 0, 0, 0, this->button2Offset, this->buttonHitTimer + this->button2Offset);
		this->func_ov009_020cea8c();
		this->func_ov009_020cea44(0);
	}
}

void MainMenuScene::onRender_2() {

	this->label.func_02018060();
	for (s32 i = 2; i >= 0; i--) {
		if (this->fileButtonsTargetY[i] > this->fileSelectFileButtons[i].posY) {
			this->fileSelectFileButtons[i].posY += this->fileSelectFileButtons[i].velY;
			if (this->fileButtonsTargetY[i] < this->fileSelectFileButtons[i].posY) {
				this->fileSelectFileButtons[i].posY = this->fileButtonsTargetY[i];
				this->fileSelectFileButtons[i].velY = 0;
			}
		} else if (this->fileButtonsTargetY[i] < this->fileSelectFileButtons[i].posY) {
			this->fileSelectFileButtons[i].posY -= this->fileSelectFileButtons[i].velY;
			if (this->fileButtonsTargetY[i] > this->fileSelectFileButtons[i].posY) {
				this->fileSelectFileButtons[i].posY = this->fileButtonsTargetY[i];
				this->fileSelectFileButtons[i].velY = 0;
			}
		}
		this->func_ov009_020ceaec(i, this->func_ov009_020ce944(i));
	}
	if (this->fileConfirmRequest) {
		u8 palette1 = this->func_ov009_020ce824(0);
		Game::drawBNCLSpriteSub(0x17, &data_ov009_020db7f4, 0, palette1, 0, 0, 0, 0, 0, this->button1Offset, this->buttonHitTimer + this->button1Offset);
		u8 palette2 = this->func_ov009_020ce824(1);
		Game::drawBNCLSpriteSub(0x18, &data_ov009_020db8b4, 0, palette2, 0, 0, 0, 0, 0, this->button2Offset, this->buttonHitTimer + this->button2Offset);
	}
	if (this->copyingFile) {
		if (this->copyingFileAnimStopping && this->copyingFileFrame == 0) {
			this->copyingFileFrame = 0;
		} else if ((FrameCounter & 3) == 0) {
			if (this->copyingFileFrame >= 5) {
				this->copyingFileFrame = 0;
			} else {
				this->copyingFileFrame++;
			}
		}
		Game::drawBNCLSpriteSub(0x14, &data_ov009_020db64c, 0, this->copyingFileFrame, 0, 0, 0, 0, 0, 0, 0);
	}
	if (this->stateID == 11 && this->fileCopiedTimer == 0) {
		Game::drawBNCLSpriteSub(1, &data_ov009_020db644, 0, 0, 0, 0, 0, 0, 0, 0, 0);
	}
	if (!this->fileSelectionCompleted) {
		this->func_ov009_020cea8c();
	}
	this->func_ov009_020cea44(8);

}

void MainMenuScene::onRender_3() {

	this->label.func_02018060();
	for (s32 i = 0; i <= 2; i++) {
		this->func_ov009_020ceaec(i, this->func_ov009_020ce944(i));
	}
	if (this->fileConfirmRequest) {
		u8 palette1 = this->func_ov009_020ce824(0);
		Game::drawBNCLSpriteSub(0x17, &data_ov009_020db7f4, 0, palette1, 0, 0, 0, 0, 0, this->button1Offset, this->buttonHitTimer + this->button1Offset);
		u8 palette2 = this->func_ov009_020ce824(1);
		Game::drawBNCLSpriteSub(0x18, &data_ov009_020db8b4, 0, palette2, 0, 0, 0, 0, 0, this->button2Offset, this->buttonHitTimer + this->button2Offset);
	}
	if (this->stateID == 13 && this->fileCopiedTimer == 0) {
		Game::drawBNCLSpriteSub(1, &data_ov009_020db644, 0, 0, 0, 0, 0, 0, 0, 0, 0);
	}
	if (!this->fileSelectionCompleted) {
		this->func_ov009_020cea8c();
	}
	this->func_ov009_020cea44(4);

}

void MainMenuScene::onRender_4() {
	u8 palette;
	s32 i;
	u8 arrowPalette2;
	u8 controlPalette;
	u8 arrowPalette;

	if (this->stateID == 0) {
		return;
	}
	s32 button = Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8, data_0208b4f4);
	s32 x = this->button1Offset;
	if (this->optionsCurrentButton != 0) {
		palette = 1;
	} else {
		palette = 0;
	}
	Game::drawBNCLSpriteSub(2, &data_ov053_0216e3cc, 0, palette, 0, 0, 0, 0, 0, x, 0);
	Game::drawBNCLSpriteSub(data_ov009_020da9fc[this->soundMode], data_ov009_020daa08[this->soundMode], 0, palette, 0, 0, 0, 0, 0, x, 0);
	Game::drawBNCLSpriteSub(0, &data_ov053_0216e5c4, 0, palette, 0, 0, 0, 0, 0, x, 0);
	for (i = 0; i < 2; i++) {
		if ((i == 0 && button == 2) || (i == 1 && button == 3) ||
		    (this->optionsCurrentButton == 0 &&
		     ((i == 0 && (data_02087650[Input::localConsoleID][0] & 0x20)) || (i == 1 && (data_02087650[Input::localConsoleID][0] & 0x10))))) {
			arrowPalette = 1;
		} else if (this->optionsCurrentButton == 0) {
			arrowPalette = 0;
		} else {
			arrowPalette = 2;
		}
		Game::drawBNCLSpriteSub(data_ov009_020da80c[i], data_ov009_020da81c[i], 0, arrowPalette, 0, 0, 0, 0, 0, x, 0);
	}

	s32 x2 = this->button1Offset + this->button2Offset;
	if (this->controlMode == 1) {
		if (this->optionsCurrentButton == 1) {
			palette = 0xfd;
		} else {
			palette = 0xff;
		}
	} else {
		if (this->optionsCurrentButton == 1) {
			palette = 0xfe;
		} else {
			palette = 0;
		}
	}
	Game::drawBNCLSpriteSub(9, &data_ov053_0216e40c, 0, palette, 0, 0, 0, 0, 0, x2, 0);
	if (this->optionsCurrentButton != 1) {
		controlPalette = 1;
	} else {
		controlPalette = 0;
	}
	Game::drawBNCLSpriteSub(6, &data_ov053_0216e49c, 0, controlPalette, 0, 0, 0, 0, 0, x2, 0);
	for (s32 i2 = 0; i2 < 2; i2++) {
		Game::drawBNCLSpriteSub(data_ov009_020daa44[this->controlMode][i2], data_ov009_020da8fc[i2], 0, controlPalette, 0, 0, 0, 0, 0, x2, 0);
	}
	Game::drawBNCLSpriteSub(data_ov009_020da9ac[this->controlMode], data_ov009_020da92c[this->controlMode], 0, controlPalette, 0, 0, 0, 0, 0, x2, 0);
	Game::drawBNCLSpriteSub(1, &data_ov053_0216e674, 0, controlPalette, 0, 0, 0, 0, 0, x2, 0);
	for (s32 i3 = 0; i3 < 2; i3++) {
		if ((i3 == 0 && button == 4) || (i3 == 1 && button == 5) ||
		    (this->optionsCurrentButton == 1 &&
		     ((i3 == 0 && (data_02087650[Input::localConsoleID][0] & 0x20)) || (i3 == 1 && (data_02087650[Input::localConsoleID][0] & 0x10))))) {
			arrowPalette2 = 1;
		} else if (this->optionsCurrentButton == 1) {
			arrowPalette2 = 0;
		} else {
			arrowPalette2 = 2;
		}
		Game::drawBNCLSpriteSub(data_ov009_020da954[i3], data_ov009_020da81c[i3], 0, arrowPalette2, 0, 0, 0, 0, 0, x2, 0);
	}

	s32 x3 = this->optionsOKButtonPosX;
	if (this->optionsCurrentButton == 2) {
		if (this->stateID == 3 || this->stateID == 4) {
			palette = 2;
		} else {
			palette = 0;
		}
	} else {
		palette = 1;
	}
	Game::drawBNCLSpriteSub(18, &data_ov053_0216e4cc, 0, palette, 0, 0, 0, 0, 0, x3, this->optionsOKButtonOffset + x3);

}
