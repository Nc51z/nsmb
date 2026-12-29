#pragma once
#include "Scene.hpp"
#include "../Vec.hpp"
#include "../Bases/UnkTypes.hpp"

struct TitleScreenButton {
	s32 posX;
	s32 posY;
	s32 velX;
	s32 velY;
};
typedef enum SaveStateFlag { Empty = 1, Saved = 2, StoryCompleted = 4, StandardLevelsCompleted = 8, GameCompleted = 16 } SaveStateFlag;
struct SaveState {
	u32 flags; /* SaveStateFlag */
	u32 lives;
	u32 coins;
	u32 score;
	u32 starCoins;
	u32 currentWorld;
};

class Actor;
struct CutsceneFlag {
	s32 value;
};
class Object305;
class Object307;
class Object308;
class Object309;
class Object311;
// Pending fade of the title screen
class TitleScreenFade {
public:
	s32 _0; // requested fade
	s32 _4; // screen(s)
	s32 _8; // last fade

	TitleScreenFade();
	~TitleScreenFade();
};

class TitleScreenCutscene
{
      public:
	typedef bool (TitleScreenCutscene::*StateTest)();
	s32 step; /* 0x04: current step of the title screen cutscene */
	StateTest _008; // 0x008
	Object308 *_10;
	Object308 *_14; // null when Luigi is not shown
	Actor *_18;     // Object306
	Object309 *_1c;
	Object307 *_20;
	Object305 *_24;
	void *_28;
	Object311 *_2c;
	void *_30; // Object312
	void *_34; // Object312
	void *_38;
	s32 _03c; // 0x03c
	s32 _40;
	s32 _44; /* 0x44: horizontal offset of the actors */
	u8 _pad4[0x78];
	u32 _c0;
	u32 _c4;     // camera shake (func_ov009_020cc310)
	u32 _c8[5];
	TitleScreenFade _dc;
	u8 _e8[4];   // window mode (func_ov009_020cc5e8)
	CutsceneFlag _ec; /* if set, Mario and Luigi make no footstep sounds */
	u32 _f0[8];  // raster scroll buffers (func_ov009_020ce2f8)
	Unk_02023180 _110;
	u8 _904; // 0 when Mario and Luigi are both shown
	u8 _905;
	u8 _906; /* if set, actors of the cutscene skip their update */
	u8 _907; /* if set, actors of the cutscene skip their render */
	TitleScreenCutscene();
	virtual ~TitleScreenCutscene();
	void func_ov009_020cd994();
	void func_ov009_020cd884();
	bool func_ov009_020cd9ac();
	void func_ov009_020cd9bc();
	void func_ov009_020ce35c(Base*);

	inline class Unk_ov009_020cd138 *logo();
	void func_ov009_020cd3dc();
	void func_ov009_020cd2d0();
	void func_ov009_020cd334();
	void func_ov009_020cdd50();
	void func_ov009_020cd464();
	void func_ov009_020cd54c();
	void func_ov009_020cd580();
	void func_ov009_020cd5f0();
	void func_ov009_020cd634();
	void func_ov009_020cd740();
	void func_ov009_020cd798();
	void func_ov009_020cd84c();
	void func_ov009_020cd9ec();
	void func_ov009_020cdaac();
	void func_ov009_020cdb24();
	void func_ov009_020cdd0c();
	void func_ov009_020cddb0();
	void func_ov009_020cd660();
	void func_ov009_020cd688();
	void func_ov009_020cd6b0();
	void func_ov009_020cd6d8();
	void func_ov009_020cd770();
	void func_ov009_020cd7c8();
	void func_ov009_020cd7f0();
	void func_ov009_020cd818();
};
NTR_SIZE_GUARD(TitleScreenCutscene, 0x908);
// Titlescreen Logo
class Logo
{
      public:
	typedef void (Logo::*StateFunc)(u32);
	u32 _00; // state
	StateFunc _04;
	s32 _0c; // frames spent in the state
	s32 _10;
	s32 _14;
	s32 _18;
	u16 _1c;
	s16 _1e;
	s16 _20;
	s16 _22;
	s32 _024; // 0x024

	void func_ov009_020cc914();
	void func_ov009_020cc8ac();
	void func_ov009_020cc87c(u32);
	void func_ov009_020cd014();
	void func_ov009_020ccf38(u32);

	void func_ov009_020cc85c(u32);
	void func_ov009_020cc978();
	void func_ov009_020cc9c4();
	void func_ov009_020cca0c();
	void func_ov009_020cca4c();
	void func_ov009_020cca8c();
	void func_ov009_020ccb24();
	void func_ov009_020ccb8c();
	void func_ov009_020ccbec();
	void func_ov009_020ccc50();
	void func_ov009_020cccb8();
	void func_ov009_020ccd4c();
	void func_ov009_020ccd84();
	void func_ov009_020cce14();
	void func_ov009_020cce98(u32);
	void func_ov009_020ccfc8(u32);
};
NTR_SIZE_GUARD(Logo, 0x28);
class TextLabel
{
      public:
	u8 _pad[0x94];
	Vec2_32 position; // 0x94
	u8 _pad1[0x10];
	TextLabel();
	~TextLabel();

	void func_02018060();
	void func_02017bc4(u32* messageID, s32 x, s32 y);

	inline void setMessage(u32 messageID, s32 x, s32 y) {
		this->func_02017bc4(&messageID, x, y);
	}
	void func_020180a4();
	void func_020180c0(u32);
};

class MainMenuScene : public Scene
{
      public:
	u8 menuID;
	u8 stateID;
	u8 nextStateID;	    /* state entered once the back button animation is over */
	s8 buttonAnimTimer; /* used to animate the button pressed animation */
	u8 fileSelectCurrentButton;
	u8 fileCopySourceFile;	       /* 0-2=file id */
	u8 fileCopyDestinationFile;    /* 0-2=file id */
	u8 fileCopyIgnoredFile;	       /* the third unselected file (neither source nor destination) */
	u8 fileEraseFile;	       /* 0-2=file id */
	u8 fileEraseCurrentButton;     /* 0-2=file,3=back,4='Yes',5='No' */
	u8 optionsCurrentButton;       /* 0=sound mode,1=control mode,2='OK' */
	u8 fileConfirmOperationButton; /* 0='Yes',1='No' */
	bool backButtonSelected;       /* cancel operation */
	bool backButtonHighlighted;
	bool fileSelectionCompleted;  /* set to true when the (copy/erase) file selection is completed */
	bool fileConfirmRequest;      /* set to true when a file operation needs a confirmation (erase=always, copy=overwrite only) */
	bool copyingFile;	      /* used to render the icon */
	bool copyingFileAnimStopping; /* if set to true, the animation will continue until frame 0 is reached */
	u8 copyingFileFrame;	      /* used to animate the icon */
	u8 stateTimer;
	bool buttonsVisible; /* if not true, the enter state should be responsible for sliding them back on screen */
	u8 fileEraseSelected;
	u8 fileCopiedTimer;
	u8 fileCopyCurrentButton;
	u8 _7c;
	bool fileOperationFailed; /* set to true when a file operation fails */
	u8 _pad2;
	u8 _pad3;
	int buttonHitTimer;
	s32 button1Offset;	   /* copy/sound mode */
	int button2Offset;	   /* erase/control mode */
	int optionsOKButtonOffset; /* pos Y = pos X + offset */
	int optionsOKButtonPosX;   /* relative to the BNCL cell (ofc) */
	int guiTimer;		   /* used to move the GUI in/out of the screen */
	int buttonsTimer;	   /* used to move the buttons in/out of the screen */
	int backButtonOffset;
	int soundMode;
	int controlMode;
	int fileButtonsTargetY[3];
	TitleScreenButton mainMenuButtons[4];
	TitleScreenButton fileSelectFileButtons[3];
	TitleScreenButton fileSelectButtons1[2];
	TitleScreenButton fileSelectButtons2[2];
	SaveState saves[3];
	TitleScreenCutscene cutscene;
	TextLabel label;

	MainMenuScene();
	void *create();
	virtual s32 onCreate();
	virtual bool preCreate();
	virtual bool preDestroy();
	virtual s32 onRender();
	virtual bool preRender();

	inline void showMessage(u32 messageID) {
		this->label.func_02017bc4(&messageID, 0, -this->guiTimer);
	}

	inline void updateLabel() {
		s32 y = this->guiTimer;
		this->label.position.x = 0;
		this->label.position.y = -y;
	}

	u8 func_ov009_020ce8d8();
	u8 func_ov009_020ce944(s32);
	void func_ov009_020ceaec(s32, u8);
	u8 func_ov009_020ce86c();
	void func_ov009_020cea8c();
	void func_ov009_020cea44(s32);
	bool func_ov009_020ce6c4();
	bool func_ov009_020ce6f0();
	void func_ov009_020ce744();
	void func_ov009_020ce7a4();
	void func_ov009_020ce7b4(u8, u8, u8, u8, s8);
	u8 func_ov009_020ce824(s32);

	void onRender_0();
	void onRender_1();
	void onRender_2();
	void onRender_3();
	void onRender_4();

	void func_ov009_020cf8a4();
	void func_ov009_020cf950();
	void func_ov009_020cf984();
	void func_ov009_020cf9b0();
	void func_ov009_020cf9e0();
	void func_ov009_020cfcf0();
	void func_ov009_020cfd88();
	void func_ov009_020cfe44();
	void func_ov009_020cff4c();
	void func_ov009_020cffb4();
	void func_ov009_020d0064();
	void func_ov009_020d00cc();
	void func_ov009_020d018c();
	void func_ov009_020d0210();
	void func_ov009_020d02a8();
	void func_ov009_020d02f4();
	void func_ov009_020d0338();
	void func_ov009_020d0478();
	void func_ov009_020d054c();
	void func_ov009_020d0624(s32 offset);
	void func_ov009_020d0674();
	void func_ov009_020d06a4();
	void func_ov009_020d0700();
	void func_ov009_020d08e0();
	void func_ov009_020d0900();
	void func_ov009_020d0924();
	void func_ov009_020d0b20();
	void func_ov009_020d0b80();
	void func_ov009_020d0c20();
	void func_ov009_020d0dd8();
	void func_ov009_020d0e94();
	void func_ov009_020d0f38();
	void func_ov009_020d10a8();
	void func_ov009_020d1120();
	void func_ov009_020d11a4();
	void func_ov009_020d1378();
	void func_ov009_020d13c4();
	void func_ov009_020d1408(s32 offset);
	void func_ov009_020d1490();
	void func_ov009_020d1568();
	void func_ov009_020d16b0();
	void func_ov009_020d17b8();
	void func_ov009_020d1830();
	void func_ov009_020d1864();
	void func_ov009_020d18bc();
	void func_ov009_020d1a94();
	void func_ov009_020d1afc();
	void func_ov009_020d1b2c();
	void func_ov009_020d1bb0();
	void func_ov009_020d1c50();
	void func_ov009_020d1dec();
	void func_ov009_020d1e6c();
	void func_ov009_020d1f0c();
	void func_ov009_020d1f3c();
	void func_ov009_020d1f64();
	void func_ov009_020d2160();
	void func_ov009_020d21c0();
	void func_ov009_020d2288();
	void func_ov009_020d24ec();
	void func_ov009_020d25bc();
	void func_ov009_020d2690();
	void func_ov009_020d278c();
	void func_ov009_020d2814();
	void func_ov009_020d2858(s32 offset);
	void func_ov009_020d28ac();
	void func_ov009_020d2c04();
	void func_ov009_020d2cd8();
	void func_ov009_020d2d74();
	void func_ov009_020d2e0c();
	void func_ov009_020d2f2c();
	void func_ov009_020d2fec();
	void func_ov009_020d3008();
	void func_ov009_020d302c();
	void func_ov009_020d305c();
	void func_ov009_020d31fc();
	void func_ov009_020d3264();
	void func_ov009_020d3294();
	void func_ov009_020d34a0();
};

// #include "base_types.hpp"

// // Titlescreen Logo
// class Logo
// {
//       public:
// 	u32 _00;
// 	u32 _04;
// 	u32 _08;
// 	u32 _0c;
// 	s32 _10;
// 	s32 _14;
// 	s32 _18;
// 	s16 _1c;
// 	s16 _1e;
// 	s16 _20;

// 	void func_ov009_020cc914();
// 	void func_ov009_020cc8ac();
// 	void func_ov009_020cc87c(u32);
// 	void func_ov009_020cd014();
// 	void func_ov009_020ccf38();
// };

// // func_0200421c - render sprite. Nitro Function?
// void Logo::func_ov009_020cd014()
// {	// render static logo segments
// 	/*
// 	  if (*(int *)(param_1 + 0x78) != 0) {
// 			// Unknown TODO: What does this render?
// 	    func_0200421c(3,&data_ov009_020db9f4,0,0,0,0,0,0,0,1,-*(int *)(_DAT_020dbbb0 + 200) >> 0xc);
// 			    // Copyright
// 	    func_0200421c(4,&data_ov009_020dba70,0,0,0,0,0,0,0,0,-*(int *)(_DAT_020dbbb0 + 200) >> 0xc);
// 			    // Logo with Shadow + Trademark
// 	    func_0200421c(5,&data_ov009_020dba98,0,0,0,0,0,0,0,3,-*(int *)(_DAT_020dbbb0 + 200) >> 0xc);
// 	}
// 	iVar1 = 0;
// 	do {
// 	    func_ov009_020ccf38(param_1,iVar1);
// 	    iVar1 = iVar1 + 1;
// 	    param_1 = param_1 + 0x28;
// 	} while (iVar1 < 3);
//       */
// }

// void Logo::func_ov009_020ccf38()
// {	// Render dynamic Logo
// 	/*

// 	{
// 	undefined4 *puVar1;
// 	undefined2 uVar2;

// 	puVar1 = (undefined4 *)(&data_ov009_020d9684 + *(int *)(param_1 + 0x24) * 0xc + param_2 * 0x18);
// 	if (*(int *)(param_1 + 0x24) == 0) {
// 	    uVar2 = *(undefined2 *)(param_1 + 0x1c);
// 	}
// 	else {
// 	    uVar2 = 0;
// 	}
// 			    // Main Logo
// 	func_0200421c(*puVar1,puVar1[1],0x10,*(undefined1 *)(puVar1 + 2),0,0,uVar2,0,0,
// 			(int)*(char *)((int)puVar1 + 9),
// 			(int)*(char *)((int)puVar1 + 10) +
// 			(*(int *)(param_1 + 0x10) - *(int *)(_DAT_020dbbb0 + 200) >> 0xc));
// 	*/
// }

// void Logo::func_ov009_020cc914()
// {
// }

// void Logo::func_ov009_020cc8ac()
// {
// 	if (0 <= this->_1e) {
// 		if (this->_14 > 0) {
// 			this->_20 = 0x11;
// 		} else {
// 			this->_1e = 0;
// 			this->_20 = 0;
// 		}
// 	}

// 	if (0 <= this->_10) {
// 		this->_14 = 0;
// 		this->_18 = 0;
// 		this->_1c = 0;
// 		this->_1e = 0;
// 		this->_20 = 0;
// 		Logo::func_ov009_020cc87c(0xf);
// 	}
// }

// void func_ov009_020cc8a8()
// {
// }

// void Logo::func_ov009_020cc87c(u32 a)
// {
// 	this->_00 = a;
// 	this->_04 = *(int *)((a * 8) + 0x20dbd24);
// 	this->_08 = *(int *)((a * 8) + 0x20dbd28);
// 	this->_0c = 0;
// }

// void func_ov009_020cc85c()
// {
// }

// void func_ov009_020cc858()
// {
// }

// void func_ov009_020cc854()
// {
// }

// void func_ov009_020cc810(u32 *a)
// {
// }

// void func_ov009_020cc70c(u32 *a)
// {
// }

// void func_02007c44(void *);
// void func_02007bfc(void *);
// void *data_02088f48 = (void *)0x1234;
// void func_ov009_020cc6e8()
// {
// 	func_02007c44(&data_02088f48);
// 	func_02007bfc(&data_02088f48);
// }

// void func_ov009_020cc6d4(s32 *a, s32 b, s32 c)
// {
// 	if (b > *a) {
// 		a[0] = b;
// 		a[1] = c;
// 	}
// }

// u32 _CurrentWindow = (*(u32 *)0x02085b10);
// void func_ov009_020cc6b4(u8 *a)
// {
// 	_CurrentWindow = (u32)a;
// 	a[0] = 0;
// 	a[1] = 0;
// 	a[2] = 0;
// }

// void func_ov009_020cc5f8()
// {
// }

// void func_ov009_020cc5e8(u8 *a, u8 b)
// {
// 	a[0] = 1;
// 	a[1] = b;
// }

// void func_ov009_020cc5d4()
// {
// 	_CurrentWindow = 0;
// }

// void func_ov009_020cc560(u32 *a)
// {
// 	u16 *_REG_BG0CNT = (u16 *)0x04000008;
// 	u16 *_REG_BG1CNT = (u16 *)0x0400000a;
// 	u16 *_REG_BG2CNT = (u16 *)0x0400000c;
// 	u16 *_REG_BG3CNT = (u16 *)0x0400000e;

// 	// TODO: Turn this into a Macro
// 	*_REG_BG0CNT = *_REG_BG0CNT & ~3;
// 	*_REG_BG1CNT = *_REG_BG1CNT & ~3 | 3;
// 	*_REG_BG2CNT = *_REG_BG2CNT & ~3 | 1;
// 	*_REG_BG3CNT = *_REG_BG3CNT & ~3 | 2;
// 	*a = 0;
// }

// void func_ov009_020cc4ec(u32 *a)
// {
// 	u16 *_REG_BG0CNT = (u16 *)0x04000008;
// 	u16 *_REG_BG1CNT = (u16 *)0x0400000a;
// 	u16 *_REG_BG2CNT = (u16 *)0x0400000c;
// 	u16 *_REG_BG3CNT = (u16 *)0x0400000e;

// 	// TODO: Turn this into a Macro
// 	*_REG_BG0CNT = *_REG_BG0CNT & ~3 | 1;
// 	*_REG_BG1CNT = *_REG_BG1CNT & ~3 | 3;
// 	*_REG_BG2CNT = *_REG_BG2CNT & ~3;
// 	*_REG_BG3CNT = *_REG_BG3CNT & ~3 | 2;
// 	*a = 1;
// }

// void func_ov009_020cc4d0(u32 *a)
// {
// 	a[0] = 0;
// 	a[2] = 0;
// 	a[3] = 0;
// 	a[4] = 0;
// 	a[5] = 0;
// }

// void func_ov009_020cc310(u32 *a)
// {
// }

// void func_ov009_020cc304(u32 *a)
// {
// 	*a = 1;
// }

// void func_ov009_020cc2f8(u32 *a)
// {
// 	*a = 2;
// }

// void func_ov009_020cc2ec(u32 *a)
// {
// 	*a = 3;
// }

// void func_ov009_020cc2e0(u32 *a)
// {
// 	*a = 4;
// }
