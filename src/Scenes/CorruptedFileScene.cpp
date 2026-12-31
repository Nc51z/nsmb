#include "CorruptedFileScene.hpp"
#include "../system/app.hpp"

extern "C" {
	// Unk_02014820 methods, under their ROM names.
	u32 func_020141b8(void *);
	u32 func_020141c0(void *, u32);
	void func_02014254(void *);
	void func_02014268(void *);
	void func_0201443c(void *);
	void func_020144a8(void *);
	void func_020144bc(void *, u32, u32, u32);
	void func_020145f8(void *, u32, u32);
	u8 *func_020146d0(void *, void *, u32 *);
u32 func_02012ff0(OptionSave *);
void func_020128d8(void *);
u32 func_0201289c(void *);
void *func_02014a9c();
void func_020157b0(void *, u32);
void func_020158a0(void *, u32, void *, u32 *);
extern u8 data_02088e24[];
}
void func_02006444(u32);

const u32 data_ov005_020ccd18[4] = {
	0x100,
	0x200,
	0x400,
	0x800,
};
const u32 data_ov005_020ccd28[4] = {
	1,
	2,
    3,
    4,
};

void *CorruptedFileScene::create()
{
	return new CorruptedFileScene();
}
void func_02014820(void*);
void func_0201481c(void*);
CorruptedFileScene::CorruptedFileScene()
{
}
CorruptedFileScene::~CorruptedFileScene()
{
}


s32 CorruptedFileScene::onCreate() {
	GX_SetPower(0x20e); //REG_POWER_CNT = REG_POWER_CNT & ~0x20e | 0x20e;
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
	Nitro::func_02061588(6);
	Nitro::func_02061ac4(8);
	Nitro::func_02061494(0x10);
	Nitro::func_02061958(1);
	Nitro::func_02061844(0x40);
	Nitro::func_0206178c(0x20);
	G2_BG0Mosaic(FALSE); //REG_BG0CNT &= ~0x40;
	G2_BG1Mosaic(FALSE); //REG_BG1CNT &= ~0x40;
	G2_BG2Mosaic(FALSE); //REG_BG2CNT &= ~0x40;
	G2_BG3Mosaic(FALSE); //REG_BG3CNT &= ~0x40;
	GX_SetOBJVRamModeChar(0x200010); // REG_DISPCNT = REG_DISPCNT & 0xffcfffef | 0x200010;
	REG_DISPCNT = REG_DISPCNT & 0xffbfff9f | 0x20;
	Nitro::func_02056f40(2,1);
	Nitro::func_020571c4(0x10000,1);
	Nitro::func_02060d78(1,5,1);
	REG_POWER_CNT |= 0x8000;
	GX_SetVisiblePlane(0x10); //REG_DISPCNT = REG_DISPCNT & ~0x1f00 | 0x1000;
	data_02085a88 = 0x10;
	G2_SetBG0Priority(0); //REG_BG0CNT &= ~3;
	G2_SetBG1Priority(3); //REG_BG1CNT = REG_BG1CNT & ~3 | 3;
	G2_SetBG2Priority(1); //REG_BG2CNT = REG_BG2CNT & ~3 | 1;
	G2_SetBG3Priority(2); //REG_BG3CNT = REG_BG3CNT & ~3 | 2;
	data_02085e0c = 0;
	func_0200b87c();
	data_02087700 = 0;
	func_0200b83c(0);
	func_02009a30(0x75c,0,1);
	u32 scriptFileID = func_02017190(2);
	this->bmg = FS::loadExtFile(scriptFileID);
	func_020144a8(&this->_64);
	func_0201443c(&this->_64);
	u32 settings = this->settings;
	u32 settings_2 = settings & 0xff;
	this->_ec = settings & 0xf00;
	switch(settings_2) {
		case 6:
		case 8:
		case 0xf:
		case 0x10:
		case 0x11:
			this->_e4 = 0;
			break;
		case 5:
			this->_e4 = 2;
			this->_e8 = 0x78;
			if (this->_ec != 0xf00) {
				settings_2 = 0;
				this->func_ov005_020cc314();
			}
			break;
		case 0:
			this->_e4 = 2;
			this->_e8 = 0x78;
			this->func_ov005_020cc314();
			break;
		case 7:
			this->_e4 = 2;
			this->_e8 = 0x78;
			this->_ec = 0x1000;
			break;
		case 0xb:
			this->_e4 = 0x6;
			this->_ec = 0x1f00;
			break;
		default:
			this->_e4 = 0;
			break;
	}
	this->func_ov005_020cc3a4(settings_2);
	if (settings_2 == 0) {
		this->func_ov005_020cc2e0();
	}
#if !defined(VER_Y7QJ)
	func_02012398(0xee,0);
#endif
	GlobalFader.func_02007bd8();
	data_02088f30 = 0;
#if defined(VER_Y7QJ)
	func_02012398(0xee,0);
#endif
	return true;
}
s32 CorruptedFileScene::onDestroy() {
    FS::unloadFile(bmg);
	FS::Cache::clear();
	GlobalFader.func_02007bfc();
	data_02088f30 = 1;
	return true;
}
void CorruptedFileScene::pendingDestroy() {

}
s32 CorruptedFileScene::onRender() {
    switch(this->_e4) {
		case 0:
		case 1:
		case 2:
		case 4:
		case 5:
		case 8:
		case 10:
			break;
		case 6:
		case 7:
			func_020144bc(&this->_64, this->_f4,0,0);
			break;
		case 3:
		case 9:
		case 11:
			func_02014824(0,0);
	}
	func_020145f8(&this->_64, 0,0);
  	func_0201486c(0,0,0);
	return true;
}
s32 CorruptedFileScene::onUpdate() {
	if (!GlobalFader.func_02007cb0()) {
		return true;
	}

	switch (this->_e4) {
		case 0:
			this->_e4 = 1;
			break;
		case 1:
			this->func_ov005_020cc77c();
			break;
		case 2:
		case 4:
		case 8:
		case 10:
			this->func_ov005_020cc75c();
			break;
		case 3:
		case 9:
		case 11:
			this->func_ov005_020cc664();
			break;
		case 5:
			this->func_ov005_020cc5bc();
			break;
		case 6:
		case 7:
			this->func_ov005_020cc4a4();
			break;
	}
	return true;
}
void CorruptedFileScene::func_ov005_020cc77c() {
	App::forceDisplayOn();
	func_020045cc();
}
void CorruptedFileScene::func_ov005_020cc75c() {
	if (this->_e8 > 0) {
		this->_e8 -= 1;
	}else {
		this->_e4 += 1;
	 }
}
void CorruptedFileScene::func_ov005_020cc664()
{
	if ((Input::consoleKeys[Input::localConsoleID][0] & 1) == 0) {
		return;
	}
	func_02012398(0xe9, 0);
	switch (this->_e4) {
	case 3:
		this->func_ov005_020cc3a4(9);
		this->_e4 = 4;
		this->_e8 = 120;
		App::sleepControl |= 0x10;
		break;
	case 9:
		this->_e4 = 0;
		func_020131fc(4, 0);
		break;
	case 11:
		if (this->_ec == 0xf00) {
			this->func_ov005_020cc3a4(5);
		} else {
			this->func_ov005_020cc314();
			this->func_ov005_020cc3a4(0);
			this->func_ov005_020cc2e0();
		}
		this->_e4 = 2;
		this->_e8 = 120;
		break;
	default:
		this->_e4++;
		break;
	}
}

void CorruptedFileScene::func_ov005_020cc5bc()
{
	if (this->func_ov005_020cc404() != 0) {
		u32 files = this->settings & 0xf00;
		if (this->_ec == 0x1000 && files != 0) {
			this->_e4 = 10;
			this->_ec = files;
		} else {
			this->_e4 = 8;
		}
		this->func_ov005_020cc3a4(10);
		this->_e8 = 120;
		data_02085ad4[0] = save.options.controlOptions;
		func_02006444(save.options.soundMode);
	} else {
		this->func_ov005_020cc3a4(8);
		this->_e4 = 0;
	}
	App::sleepControl &= ~0x10;
}

void CorruptedFileScene::func_ov005_020cc4a4()
{
	u16 keys = Input::consoleKeys[Input::localConsoleID][0];
	if ((keys & 0x20) != 0) {
		if (this->_f4 <= 0) {
			return;
		}
		this->_f4--;
		func_02012398(0xe5, 0);
	} else if ((keys & 0x10) != 0) {
		if (this->_f4 >= 1) {
			return;
		}
		this->_f4++;
		func_02012398(0xe5, 0);
	} else if ((keys & 1) != 0) {
		func_02012398(0xe9, 0);
		if (this->_f4 != 0) {
			func_020131fc(4, 0);
			this->_e4 = 0;
			return;
		}
		switch (this->_e4) {
		case 6:
			this->_e4 = 7;
			this->func_ov005_020cc3a4(14);
			break;
		case 7:
			this->func_ov005_020cc3a4(9);
			this->_e4 = 4;
			this->_e8 = 120;
			App::sleepControl |= 0x10;
			break;
		}
	}
}

u32 CorruptedFileScene::func_ov005_020cc404()
{
	s32 i;
	u32 result = 1;
	if ((this->_ec & 0x1000) != 0) {
		result &= func_02012ff0(&save.options);
		if (this->_ec == 0x1000) {
			return result;
		}
	}
	for (i = 0; i < 3; i++) {
		if ((this->_ec & (0x100 << i)) != 0) {
			result &= func_02012ee0(i, &save);
		}
	}
	if ((this->_ec & 0x800) != 0) {
		func_020128d8(data_02088e24);
		result &= func_0201289c(data_02088e24);
	}
	return result;
}

void CorruptedFileScene::func_ov005_020cc3a4(u32 id)
{
	this->_e0 = id;
	switch (this->_e0) {
	case 11:
	case 14:
		this->_f4 = 1;
		func_02014254(&this->_64);
		break;
	default:
		func_02014268(&this->_64);
		break;
	}
	u32 messageID = this->_e0;
	func_020146d0(&this->_64, this->bmg, &messageID);
}

void CorruptedFileScene::func_ov005_020cc314()
{
	s32 count = 0;
	func_020157b0(func_02014a9c(), 4);
	u32 messageID = -1;
	s32 slot = 0;
	for (s32 i = 0; i < 4; i++) {
		if ((this->_ec & data_ov005_020ccd18[i]) != 0) {
			messageID = data_ov005_020ccd28[i];
			func_020158a0(func_02014a9c(), slot, this->bmg, &messageID);
			slot++;
			count++;
		}
	}
	this->_f0 = count;
}

void CorruptedFileScene::func_ov005_020cc2e0() {
	if (this->_f0 == 3) {
		return;
	}
	u32 b = this->_f0 + func_020141b8(&this->_64) - 3;
	func_020141c0(&this->_64, b);
}


