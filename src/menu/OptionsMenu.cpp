#include "OptionsMenu.hpp"
#include "StageMenu.hpp"
#include "../system/vblank.hpp"  // for System::setSubBGPosition
#include "../Scenes/Scene.hpp"   // for Scene::switchToCorruptedSave
#include "../worldmap/scene.hpp" // for WM::NodeType

extern "C" BOOL func_0201301c(void*);
extern u16 data_0203bd34; // currentSceneID
extern u32 data_02085acc; // levelStates
extern u32 data_02085a9c; // wmNodeType
extern u8 data_0208b4e8;
extern u8 data_0208b4ec;
extern u8 data_0208b4f4;
extern void* data_ov000_020ca210[2];
extern void* data_ov000_020ca218[2];
extern void* data_ov000_020ca220[2];
extern u32 data_ov000_020ca228[2];
extern u32 data_ov000_020ca230[2];
extern u32 data_ov000_020ca238[2];
extern u32 data_ov000_020ca240[3];
extern void* data_ov000_020ca24c[3];
extern u32 data_ov000_020ca258[2][2];
extern u32 data_ov053_0216e3cc;
extern u32 data_ov053_0216e40c;
extern u32 data_ov053_0216e49c;
extern u32 data_ov053_0216e4cc;
extern u32 data_ov053_0216e5c4;
extern u32 data_ov053_0216e674;
void func_02006444(u32);
void func_0200a784(u32, u32);
void func_02021808();

namespace Nitro {
	s32 func_02055a0c(const void*, u32, u32);
}

static inline bool isTouching() {
	return data_0208b4f0 != 0 && data_0208b4ec != 0;
}

static inline BOOL isTouchScreenAtBottom() {
	return (REG_POWER_CNT & 0x8000) >> 15;
}

namespace OptionsMenu {

	u8 slideTimer;
	u8 selection;
	s8 taskDelay;
	u8 taskID;
	s32 restOffset;
	s32 menuOffset;
	s32 decideBtnFrame;
	u32 soundMode;
	u32 controlMode;
	s32 decideBtnOffset;
	s32 controlBtnOffset;


	void menuOpen() {
		slideTimer = 0;
		taskID = T_Open;
	}

	void menuInit() {

		if (slideTimer < 12) {

			slideTimer++;
			restOffset = (slideTimer * 250) / 12;

			s32 y = data_0203bd34 == SC_Worldmap ? 4 : 0;
			System::setSubBGPosition(0, restOffset, y);
			System::setSubBGPosition(1, restOffset, y);
			System::setSubBGPosition(2, restOffset, y);

		} else {

			if (data_0203bd34 == SC_Worldmap) {
				u32 visiblePlane = (REG_DISPCNT_SUB & 0x1F00) >> 8;
				REG_DISPCNT_SUB = (REG_DISPCNT_SUB & ~0x1F00) | ((visiblePlane & ~0x7) << 8);
			} else {
				u32 visiblePlane = (REG_DISPCNT_SUB & 0x1F00) >> 8;
				REG_DISPCNT_SUB = (REG_DISPCNT_SUB & ~0x1F00) | ((visiblePlane & ~0x6) << 8);
			}

			slideTimer = 15;
			controlBtnOffset = 80;
			menuOffset = 320;
			decideBtnOffset = 80;
			decideBtnFrame = 0;

			taskID++;

		}

	}

	void menuSlideIn() {

		if (slideTimer == 0) {
			taskID++;
			controlBtnOffset = 0;
		} else {
			slideTimer--;
		}

		if (slideTimer < 3) {
			menuOffset = 0;
			controlBtnOffset = (slideTimer * 80) / 3;
		} else {
			menuOffset = ((slideTimer - 3) * 320) / 12;
		}

		decideBtnOffset = menuOffset + controlBtnOffset >> 2;

	}

	void menuMain() {

		u32 previousSoundMode = soundMode;
		u32 previousControlMode = controlMode;
		func_02021808();
		if (isTouching() && isTouchScreenAtBottom() == TRUE) {
			switch (Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8, data_0208b4f4)) {
			case 0:
			case 3:
				selection = S_SoundMode;
				if (soundMode == 2) {
					soundMode = 0;
				} else {
					soundMode++;
				}
				func_02012398(229, NULL);
				break;
			case 2:
				selection = S_SoundMode;
				if (soundMode == 0) {
					soundMode = 2;
				} else {
					soundMode--;
				}
				func_02012398(229, NULL);
				break;
			case 1:
			case 4:
			case 5:
				selection = S_ControlMode;
				controlMode ^= 1;
				func_02012398(229, NULL);
				break;
			case 6:
				selection = S_Decide;
				taskID = T_ClosePress;
				taskDelay = 3;
				func_02012398(233, NULL);
				if (func_0201301c(&save.options) == 0) {
					Scene::switchToCorruptedSave(15);
				}
				break;
			}
		} else {
			u16 pressed = data_02087650[0][1];
			if (((pressed & 1) && selection == S_Decide) || (pressed & 2)) {
				selection = S_Decide;
				taskID = T_ClosePress;
				taskDelay = 3;
				if (pressed & 2) {
					func_02012398(234, NULL);
				} else {
					func_02012398(233, NULL);
					if (func_0201301c(&save.options) == 0) {
						Scene::switchToCorruptedSave(15);
					}
				}
			} else {
				u16 keys = Input::consoleKeys[Input::localConsoleID][0];
				if ((keys & 0x80) || (keys & 1)) {
					if (selection < S_Decide) {
						selection++;
						func_02012398(229, NULL);
					}
				} else if (keys & 0x40) {
					if (selection != S_SoundMode) {
						selection--;
						func_02012398(229, NULL);
					}
				} else if (keys & 0x20) {
					if (selection == S_SoundMode) {
						if (soundMode == 0) {
							soundMode = 2;
						} else {
							soundMode--;
						}
					} else if (selection == S_ControlMode) {
						controlMode ^= 1;
					}
					if (selection != S_Decide) {
						func_02012398(229, NULL);
					}
				} else if (keys & 0x10) {
					if (selection == S_SoundMode) {
						if (soundMode == 2) {
							soundMode = 0;
						} else {
							soundMode++;
						}
					} else if (selection == S_ControlMode) {
						controlMode ^= 1;
					}
					if (selection != S_Decide) {
						func_02012398(229, NULL);
					}
				}
			}
		}

		if (soundMode != previousSoundMode) {
			func_02006444(soundMode);
		}
		if (controlMode != previousControlMode) {
			data_02085ad4[0] = controlMode;
			save.options.controlOptions = controlMode;
			func_0200a784(controlMode, 0);
		}

	}

	void menuClosePress() {

		if (taskDelay == 0) {
			taskID++;
			taskDelay = 3;
		} else {
			taskDelay--;
			decideBtnFrame = 3 - taskDelay;
		}

	}

	void menuCloseRelease() {

		if (taskDelay == 0) {
			taskID++;
			taskDelay = 10;
		} else {
			taskDelay--;
			decideBtnFrame = taskDelay;
		}

	}

	void menuCloseWait() {

		if (taskDelay == 0) {
			taskID++;

			slideTimer = 0;
			controlBtnOffset = 0;
			menuOffset = 0;
			decideBtnOffset = 0;

		} else {
			taskDelay--;
		}

	}

	void menuSlideOut() {

		if (slideTimer < 15) {
			slideTimer++;

			menuOffset = (slideTimer * 320) / 12;

			if (slideTimer < 3) {
				controlBtnOffset = -menuOffset;
			} else {
				controlBtnOffset = -80;
			}

			decideBtnOffset = menuOffset + controlBtnOffset >> 2;

		} else {

			taskID++;

			if (func_0201301c(&save.options) == 0)
				Scene::switchToCorruptedSave(15);

		}

	}

	void menuClose() {

		if (slideTimer != 0) {
			slideTimer--;

			restOffset = (slideTimer * 250) / 12;

			s32 y = data_0203bd34 == SC_Worldmap ? 4 : 0;
			System::setSubBGPosition(0, restOffset, y);
			System::setSubBGPosition(1, restOffset, y);
			System::setSubBGPosition(2, restOffset, y);

		} else {
			taskID = T_Closed;
		}

	}

	void menuLoad() {

		CommonMenu::transVramOptions();

		selection = S_SoundMode;
		controlMode = data_02085ad4[0];
		soundMode = save.options.soundMode;
		taskID = T_SlideIn;

	}

	void menuUnloadStage() {

		CommonMenu::transVramStage();

		if ((data_02085acc & 0x20) != 0 || data_02085a9c == WM::NT_Cannon) {
			u32 visiblePlane = (REG_DISPCNT_SUB & 0x1F00) >> 8;
			REG_DISPCNT_SUB = (REG_DISPCNT_SUB & ~0x1F00) | ((visiblePlane | 0x4) << 8);
		} else {
			u32 visiblePlane = (REG_DISPCNT_SUB & 0x1F00) >> 8;
			REG_DISPCNT_SUB = (REG_DISPCNT_SUB & ~0x1F00) | ((visiblePlane | 0x6) << 8);
		}

		slideTimer = 12;
		taskID = T_Close;

	}

	void menuUnloadWorldmap() {

		CommonMenu::transVramWorldmap();

		u32 visiblePlane = (REG_DISPCNT_SUB & 0x1F00) >> 8;
		REG_DISPCNT_SUB = (REG_DISPCNT_SUB & ~0x1F00) | ((visiblePlane | 0x7) << 8);

		slideTimer = 12;
		taskID = T_Close;

	}

	void menuDraw() {

		u8 palette;
		s32 i;
		u8 arrowPalette;

		if (taskID == T_Load)
			return;

		s32 button = !isTouchScreenAtBottom() ? -1 : Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8, data_0208b4f4);

		if (selection != S_SoundMode) {
			palette = 1;
		} else {
			palette = 0;
		}
		s32 x = menuOffset;
		Game::drawBNCLSpriteSub(2, &data_ov053_0216e3cc, 0, palette, 0, 0, 0, 0, 0, x, 0);
		Game::drawBNCLSpriteSub(data_ov000_020ca240[soundMode], data_ov000_020ca24c[soundMode], 0, palette, 0, 0, 0, 0, 0, x, 0);
		Game::drawBNCLSpriteSub(0, &data_ov053_0216e5c4, 0, palette, 0, 0, 0, 0, 0, x, 0);
		for (i = 0; i < 2; i++) {
			if ((i == 0 && button == 2) || (i == 1 && button == 3) ||
			    (selection == S_SoundMode &&
			     ((i == 0 && (data_02087650[Input::localConsoleID][0] & 0x20)) || (i == 1 && (data_02087650[Input::localConsoleID][0] & 0x10))))) {
				arrowPalette = 1;
			} else if (selection == S_SoundMode) {
				arrowPalette = 0;
			} else {
				arrowPalette = 2;
			}
			Game::drawBNCLSpriteSub(data_ov000_020ca230[i], data_ov000_020ca210[i], 0, arrowPalette, 0, 0, 0, 0, 0, x, 0);
		}

		x = menuOffset + controlBtnOffset;
		if (controlMode == 1) {
			if (selection == S_ControlMode) {
				palette = 0xfd;
			} else {
				palette = 0xff;
			}
		} else {
			if (selection == S_ControlMode) {
				palette = 0xfe;
			} else {
				palette = 0;
			}
		}
		Game::drawBNCLSpriteSub(9, &data_ov053_0216e40c, 0, palette, 0, 0, 0, 0, 0, x, 0);
		if (selection != S_ControlMode) {
			palette = 1;
		} else {
			palette = 0;
		}
		Game::drawBNCLSpriteSub(6, &data_ov053_0216e49c, 0, palette, 0, 0, 0, 0, 0, x, 0);
		for (i = 0; i < 2; i++) {
			Game::drawBNCLSpriteSub(data_ov000_020ca258[controlMode][i], data_ov000_020ca220[i], 0, palette, 0, 0, 0, 0, 0, x, 0);
		}
		Game::drawBNCLSpriteSub(data_ov000_020ca228[controlMode], data_ov000_020ca218[controlMode], 0, palette, 0, 0, 0, 0, 0, x, 0);
		Game::drawBNCLSpriteSub(1, &data_ov053_0216e674, 0, palette, 0, 0, 0, 0, 0, x, 0);
		for (i = 0; i < 2; i++) {
			if ((i == 0 && button == 4) || (i == 1 && button == 5) ||
			    (selection == S_ControlMode &&
			     ((i == 0 && (data_02087650[Input::localConsoleID][0] & 0x20)) || (i == 1 && (data_02087650[Input::localConsoleID][0] & 0x10))))) {
				arrowPalette = 1;
			} else if (selection == S_ControlMode) {
				arrowPalette = 0;
			} else {
				arrowPalette = 2;
			}
			Game::drawBNCLSpriteSub(data_ov000_020ca238[i], data_ov000_020ca210[i], 0, arrowPalette, 0, 0, 0, 0, 0, x, 0);
		}

		if (selection == S_Decide) {
			if (taskID == T_ClosePress || taskID == T_CloseRelease) {
				palette = 2;
			} else {
				palette = 0;
			}
		} else {
			palette = 1;
		}
		s32 decideX = decideBtnFrame;
		Game::drawBNCLSpriteSub(18, &data_ov053_0216e4cc, 0, palette, 0, 0, 0, 0, 0, decideX, decideBtnOffset + decideX);

	}

}
