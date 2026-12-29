#include "Object339.hpp"
#include "../../system/app.hpp"

extern s16 data_0203c30c;
extern s16 data_0208b5b0;
extern s16 data_0208b5b8;
extern s16 data_0208b5bc;
extern s16 data_0208b5c0;
extern s16 data_0208b5c4;
extern s16 data_0208b5c8;
extern u16 data_0203d2b0;
extern u8 data_0203ab6c;
extern u8 *data_02088854;
extern u8 data_020887f0;
extern u8 data_02088e24[];
extern void *data_0208b5e4;
extern u32 data_0208b5e8;
extern s32 data_ov126_0209a758[];
extern s32 data_ov126_0209a768[][9];
extern s32 data_ov130_021395f8;
extern s32 data_ov130_02137df4;
extern u8 data_ov130_021395e0;
extern u8 data_ov130_021395e8;
extern u8 data_ov130_0213ace0;

Unk_ov126_0209a850 data_ov126_0209a92c;

extern "C" {
	bool func_02043fe0(Vec2_32 *, const Vec2_32 *, s32, s32, s32);
	s64 func_02045dbc(const Vec2_32 *);
	Vec2_32 func_02045fb8(const Vec2_32 *, const s32 *);
	u32 func_020442b0(u32 *);
	s32 func_0201289c(void *);
	s32 func_0202334c(u16);
	void func_02009800();
	void func_02009190(s32, s32);
}
void func_02023f80(s32, s32, s32);
void func_020097ec();
void func_ov130_02122f84(s32);
void func_ov130_021226e0();
void func_ov130_02122d88();

inline bool hasReached(const Vec2_32 &position, const Vec2_32 &target)
{
	return func_02045dbc(&func_02045fb8(&position, &target.x)) == 0;
}

Unk_ov126_02098854::~Unk_ov126_02098854()
{
}

void Unk_ov126_02098854::func_ov126_02098854(bool selected)
{
	s32 index = this->_1c;
	if (index == 3) {
		index = 4;
	}
	if (selected) {
		index = index * 2 + 0x57;
		drawLayout(index, FX_PIXEL(this->position.x), FX_PIXEL(this->position.y));
	} else {
		index = index * 2 + 0x56;
		drawLayout(index, FX_PIXEL(this->position.x), FX_PIXEL(this->position.y));
	}
}

void Unk_ov126_02098854::func_ov126_02098904()
{
	if (this->_20 > 0) {
		this->_20--;
		return;
	}
	func_02043fe0(&this->position, &this->target, 0x400, this->speed, 0x800);
}

void Unk_ov126_02098854::func_ov126_02098944(s32 index, bool slideIn)
{
	this->_1c = index;
	this->speed = 0x20000;
	if (slideIn) {
		this->target.set(0x28000, (index * 0x30 + 0x18) << 12);
		this->position.set(-0x50000, (index * 0x30 + 0x18) << 12);
		this->_20 = index * 3;
	} else {
		this->target.set(0x28000, (index * 0x30 + 0x18) << 12);
		this->position = this->target;
		this->_20 = 0;
	}
}

bool Unk_ov126_0209a894::virt_03(s32 arg0)
{
	this->Unk_ov126_0209a868::virt_03(arg0);
	data_ov126_0209a92c.func_ov126_020996c8(2);
	data_ov130_021395e8 = 0;
	return true;
}

void Unk_ov126_0209a894::virt_02()
{
	this->Unk_ov126_0209a868::virt_02();
	data_ov126_0209a92c.func_ov126_020996c8(0);
	data_ov130_021395e8 = 1;
}

void Unk_ov126_0209a868::virt_07()
{
	data_0208b590 &= ~6;
}

void Unk_ov126_0209a868::virt_06()
{
	data_0208b594 &= ~5;
}

void Unk_ov126_0209a868::virt_05(s32 arg0)
{
	s32 y = arg0 == 0xa1 ? 96 : 128;
	func_02018a14(Nitro::func_02061f84(), 0, 0, Nitro::func_02062244(), 0, 0x20, 0x20);
	func_0201846c(arg0, 0, y, 1, 0);
	data_0208b590 |= 6;
}

void Unk_ov126_0209a868::virt_04(s32 arg0)
{
	func_02018a14((void *)Nitro::func_02061ff8(), 0, 0, (void *)Nitro::func_020622b8(), 0x264, 0x18, 4);
	func_0201846c(arg0, 0, 0, 1, 0);
	data_0208b594 |= 5;
}

bool Unk_ov126_0209a868::virt_03(s32 arg0)
{
	data_ov126_0209a92c.func_ov126_020996c8(3);
	func_02023b94(this->_218, this->_21c);
	func_02023b80(this->_220, this->_224);
	func_02023b44(this->_228, this->_22c);
	func_02023b30(this->_230, this->_234);
	this->virt_05(this->_238);
	this->virt_04(this->_238);
	data_0208b594 = this->_210;
	data_0208b590 = this->_214;
	return true;
}

void Unk_ov126_0209a868::virt_02()
{
	this->_210 = data_0208b594;
	this->_214 = data_0208b590;
	data_0208b594 = 0x18;
	data_0208b590 = 0x18;
	data_ov126_0209a92c.func_ov126_020996c8(1);
	this->_218 = data_0208b5c4;
	this->_21c = data_0208b5c0;
	this->_220 = data_0208b5b8;
	this->_224 = data_0208b5bc;
	this->_228 = data_0208b5a4;
	this->_22c = data_0208b5ac;
	this->_230 = data_0208b5b0;
	this->_234 = data_0208b5c8;
	func_02023b94(0x100, 0);
	func_02023b80(0x100, 0);
	func_02023b44(0, 0);
	func_02023b30(0x100, 0);
	this->_238 = data_0203c30c;
}

Unk_ov126_0209a868::~Unk_ov126_0209a868()
{
}

Unk_ov126_0209a868::Unk_ov126_0209a868()
{
}

void Object339::func_ov126_02098e60()
{
}

s32 Object339::func_ov126_02098da8()
{
	if (data_ov130_021395e0 == 1 && data_0208b614->isDone()) {
		App::sleepControl |= 0x10;
		func_0201846c(0x89, 0, 0, 1, 0);
		s32 result = func_0201289c(data_02088e24);
		data_ov130_021395e0 = 0;
		if (result != 0) {
			this->_36c = 60;
		} else {
			func_02023f80(0xa4, 4, 0);
		}
		return result;
	}
	return 1;
}

void Object339::func_ov126_02098e64()
{
	if (this->_370.func_ov130_021242c4(-1)) {
		MGScene::func_02024ab8();
		MGScene::func_02024bec(0x148, 0, 0);
		func_ov130_02123688(30);
		this->_124 = 1;
	}
}

void Object339::func_ov126_02099374()
{
	if (!this->_128.func_ov130_02136ec4()) {
		this->_364 = 0;
	}
}

void Object339::func_ov126_02099394()
{
	void *file = FS::loadExtFile(0xc809);
	func_02007684(file, 0x200);
	Nitro::func_02063a88((u32)file, 0, 0xe0);
	FS::unloadFile(file);

	switch (data_ov130_021395f8) {
	case 0:
		file = FS::loadExtFile(0xd816);
		break;
	case 1:
		file = FS::loadExtFile(0xd818);
		break;
	case 2:
		file = FS::loadExtFile(0xd819);
		break;
	case 3:
	default:
		file = FS::loadExtFile(0xd800);
		break;
	}
	func_02007684(file, 0x200);
	for (s32 i = 0; i < 8; i++) {
		Nitro::func_02063a88((u32)file + i * 0x40, i * 0x20 + 0xe0, 0x20);
	}
	FS::unloadFile(file);
}

void Object339::func_ov126_02099484()
{
}

void Object339::func_ov126_02099488(s32 arg0)
{
	s32 message = -1;
	this->_368 = 0;
	switch (arg0) {
	case 0:
		message = 0x77;
		break;
	case 1:
		message = 0x78;
		break;
	case 2:
		message = 0x79;
		break;
	case 3:
		message = 0x7c;
		break;
	}
	if (message < 0) {
		return;
	}
	func_0201846c(message, 0, 0, 1, 0);
}

void Object339::pendingDestroy()
{
}

void Object339::func_ov126_02099500()
{
	this->_128.func_ov130_02136ab8();
}

void Object339::func_ov126_02099510(u32)
{
	for (s32 i = 0; i < 4; i++) {
		this->_068[i].func_ov126_02098854(i == this->_11c);
	}
	this->_370.render();
	this->_3d0.render();
}

bool Unk_ov126_0209a850::virt_0c()
{
	if (this->_410 != 0) {
		G2S_SetBG0Control(3, 0, 8, 6, 0);
		G2S_SetBG2Control(1, 0, 4, 2, 0);
		this->_410 = 0;
	}
	return true;
}

bool Unk_ov126_0209a850::virt_08()
{
	switch (this->state) {
	case 0:
		this->func_ov126_02099730();
		this->func_ov126_02099794();
	case 1:
		this->_404 = getSubBG2Control();
		G2S_SetBG2Control(0, this->_404.colorMode, 6, this->_404.charBase, 0);
		break;
	case 2:
		this->func_ov126_02099700();
	case 3:
		G2S_SetBG2Control(this->_404.screenSize, this->_404.colorMode, this->_404.screenBase, this->_404.charBase, 0);
		this->state = -1;
		break;
	}
	return true;
}

void Unk_ov126_0209a850::func_ov126_020996c8(s32 state)
{
	this->state = state;
	if (state == 0) {
		if (this->file != NULL) {
			FS::unloadFile(this->file);
		}
		this->file = FS::loadExtFile(0xc809);
	}
}

void Unk_ov126_0209a850::func_ov126_02099700()
{
	Nitro_::func_02063af0(this->palette, 0, 0x200);
	Nitro::func_02063a88((u32)this->palette + 0x200, 0, 0x200);
}

void Unk_ov126_0209a850::func_ov126_02099730()
{
	Nitro::func_02066eac((void *)0x5000000, this->palette, 0x200);
	Nitro::func_02066eac((void *)0x5000400, (void *)((u32)this->palette + 0x200), 0x200);
	func_02007684(this->palette, sizeof(this->palette));
}

void Unk_ov126_0209a850::func_ov126_02099770()
{
	if (this->file != NULL) {
		FS::unloadFile(this->file);
		this->file = NULL;
	}
}

void Unk_ov126_0209a850::func_ov126_02099794()
{
	if (this->file != NULL) {
		Nitro::func_02063a88((u32)this->file, 0, 0x200);
	}
}

Unk_ov126_0209a850::~Unk_ov126_0209a850()
{
	this->func_ov126_02099770();
}

Unk_ov126_0209a850::Unk_ov126_0209a850()
{
	this->file = NULL;
	this->state = -1;
	this->_410 = 0;
}

s32 Object339::onRender()
{
	if (this->_364 == 1) {
		this->func_ov126_02099500();
	} else {
		this->func_ov126_02099510(this->_364);
	}
	return 1;
}

s32 Object339::onUpdate()
{
	if (!data_0208b614->isDone()) {
		return 1;
	}
	if (data_ov130_021395e0 == 1) {
		this->func_ov126_02098da8();
		return 1;
	}
	if (this->_36c > 0) {
		this->_36c--;
		if (this->_36c == 0) {
			func_0201846c(0x88, 0, 0, 1, 0);
			data_0203ab6c = 0;
			App::sleepControl &= ~0x10;
		}
	}
	if (this->_364 == 1) {
		this->func_ov126_02099374();
	} else {
		switch (this->menuState) {
		case 0:
			for (s32 i = 0; i < 4; i++) {
				this->_068[i].func_ov126_02098904();
			}
			if (hasReached(this->_068[3].position, this->_068[3].target)) {
				this->menuState = 1;
				this->_370._58 = 1;
				this->_3d0._4c = 1;
			}
			return 1;
		case 1:
			this->_370.update();
			this->_3d0.update();
			func_02043fe0(&this->scroll, &this->scrollTarget, 0x400, 0x20000, 0x800);
			if (this->_370.isStopped() == true && this->_3d0.isStopped() == true && this->scroll.x == this->scrollTarget.x) {
				this->menuState = 2;
				func_02023b6c(this->_110, this->_114);
				if (data_ov126_0209a758[data_ov130_021395f8] == 5) {
					func_02023b44(0, 0);
				} else {
					func_02023b44(0x100, 0);
				}
				data_ov126_0209a92c._410 = 1;
			} else {
				func_02023b6c(FX_PIXEL(this->scroll.x), 0);
				func_02023b44(FX_PIXEL(this->scroll.x), 0);
			}
			return 1;
		case 2:
			this->menuState = 3;
			return 1;
		case 3:
		default:
			break;
		}

		this->_370.update();
		this->_3d0.update();
		if (this->_124 == 0 && func_ov130_02122758(0)) {
			this->_364 = 1;
			this->_128.func_ov130_02136a5c(1);
		} else {
			if (this->_368 > 0) {
				this->_368--;
				if (this->_368 == 0) {
					this->func_ov126_02099488(data_ov130_021395f8);
				}
			}
			if (Input::consoleKeys[Input::localConsoleID][0] != 0) {
				func_ov130_021232bc(9);
			}
			func_020442b0(&data_0208b5e8);
			Wifi::random();
			this->func_ov126_02099484();
			this->func_ov126_02099184();
			this->func_ov126_02098ea8();
			this->func_ov126_02098e64();
		}
	}
	return 1;
}

void Object339::func_ov126_02099bd0(s32 arg0)
{
	void *file;
	switch (arg0 / 9) {
	case 0:
		file = FS::loadExtFile(0xd816);
		break;
	case 1:
		file = FS::loadExtFile(0xd818);
		break;
	case 2:
		file = FS::loadExtFile(0xd819);
		break;
	case 3:
	default:
		file = FS::loadExtFile(0xd800);
		break;
	}
	func_02007684(file, 0x200);
	s32 row = data_ov126_0209a768[arg0 / 9][arg0 % 9];
	Nitro::func_02063a88((u32)file + row * 0x40 + 0x20, row * 0x20 + 0xe0, 0x20);
	FS::unloadFile(file);
}

void Object339::func_ov126_02099cbc()
{
	this->func_ov126_02099d1c();
	func_02023b6c(this->_110, this->_114);
	if (data_ov126_0209a758[data_ov130_021395f8] == 5) {
		func_02023b44(0, 0);
	} else {
		func_02023b44(0x100, 0);
	}
	this->func_ov126_02099394();
}

void Object339::func_ov126_02099d1c()
{
	switch (data_ov130_021395f8) {
	case 0:
		this->_110 = 0;
		this->_114 = 0;
		break;
	case 1:
		this->_110 = 0x100;
		this->_114 = 0;
		break;
	case 2:
		this->_110 = 0;
		this->_114 = 0x100;
		break;
	case 3:
		this->_110 = 0x100;
		this->_114 = 0x100;
		break;
	}
}

s32 Object339::onCreate()
{
	func_02009800();
	func_02009190(20, 0);
	data_ov130_0213ace0 = 0;
	func_ov130_02122f84(2);
	func_02023bd0();
	if (!(*(u32 *)((u8 *)&save + 0x24c) & 0x80000000)) {
		func_ov130_021226e0();
		*(u32 *)((u8 *)&save + 0x24c) |= 0x80000000;
		data_ov130_021395e0 = 1;
	}
	data_0208b594 = 0;
	data_0208b590 = 0;
	GX_SetVisiblePlane(0);
	GXS_SetVisiblePlane(0);
	MGScene::func_02024ee0();
	Nitro::func_02061ac4(1);
	GX_SetBankForOBJ(2);
	GX_SetBankForSubBG(4);
	Nitro::func_0206134c(8);
	REG_POWER_CNT |= 0x8000;
	GX_SetGraphicsMode(1, 0, 0);
	Nitro::func_02060d5c(0);
	GX_SetOBJVRamModeChar(0x200010);
	GXS_SetOBJVRamModeChar(0x200010);
	GX_SetBGCharOffset(0);
	GX_SetBGScrOffset(0);
	Nitro::EnableDisplay();
	REG_DISPCNT_SUB |= 0x10000;
	this->func_ov126_02099d1c();

	G2_SetBG0Priority(0);
	G2_SetBG0Control(0, 0, 0, 4, 0);
	G2_BG0Mosaic(false);
	G2_SetBG0Offset(0, 0);
	func_02023bbc(0, 0);
	G2_SetBG1Priority(0);
	G2_SetBG1Control(0, 0, 1, 2, 0);
	G2_BG1Mosaic(false);
	G2_SetBG1Priority(0);
	func_02023ba8(0, 0);
	G2_SetBG2Priority(1);
	G2_SetBG2Control(1, 0, 2, 2, 0);
	G2_BG2Mosaic(false);
	G2_SetBG2Offset(0, 0);
	func_02023b94(0, 0);
	G2_SetBG3Priority(2);
	G2_SetBG3Control(1, 0, 4, 2, 0);
	G2_BG3Mosaic(false);
	G2_SetBG3Offset(0, 0);
	func_02023b80(0, 0);

	FS::loadFileLZ77(0xc80d, Nitro::func_02061f2c());
	void *file = FS::loadExtFile(0xc809);
	func_02007684(file, 0x200);
	Nitro_::func_02063af0((u16 *)file, 0, 0x200);
	FS::unloadFile(file);
	FS::loadFileLZ77(0xc806, G2_GetBG1ScrPtr());
	FS::loadFileLZ77(0xc804, Nitro::func_020621b8());
	FS::loadFileLZ77(0xd801, (u8 *)Nitro::func_020621b8() + 0x800);
	FS::loadFileLZ77(0xc807, Nitro::func_020620ac());
	FS::loadFileLZ77(0xc808, (u8 *)Nitro::func_020620ac() + 0x800);
	FS::loadFileLZ77(0xc80e, (void *)0x6400000);
	file = FS::loadExtFile(0xc80a);
	func_02007684(file, 0x200);
	Nitro::func_02063a20(file, 0, 0x200);
	FS::unloadFile(file);

	G2S_SetBG0Priority(1);
	G2S_SetBG0Control(3, 0, 8, 6, 0);
	G2S_BG0Mosaic(false);
	G2S_SetBG0Offset(this->_110, 0);
	func_02023b6c(this->_110, 0);
	G2S_SetBG1Priority(0);
	G2S_SetBG1Control(0, 0, 2, 4, 0);
	G2S_BG1Mosaic(false);
	func_02023b58(0, 0);
	G2S_SetBG2Priority(0);
	G2S_SetBG2Control(1, 0, 4, 2, 0);
	G2S_BG2Mosaic(false);
	G2S_SetBG2Offset(this->_110, this->_114);
	func_02023b44(this->_110, this->_114);
	G2S_SetBG3Priority(3);
	G2S_SetBG3Control(1, 0, 14, 2, 0);
	G2S_BG3Mosaic(false);
	G2S_SetBG3Offset(0, 0);
	func_02023b30(0, 0);

	FS::loadFileLZ77(0xd817, G2S_GetBG1ScrPtr());
	FS::loadFileLZ77(0xc80d, Nitro::func_02061e34());
	file = FS::loadExtFile(0xc809);
	Nitro::func_02063a88((u32)file, 0, 0x200);
	FS::unloadFile(file);
	FS::loadFileLZ77(0xd80d, G2S_GetBG0ScrPtr());
	FS::loadFileLZ77(0xd810, (u8 *)Nitro::func_02062138());
	FS::loadFileLZ77(0xc807, Nitro::func_0206202c());
	FS::loadFileLZ77(0xc808, (u8 *)Nitro::func_0206202c() + 0x800);
	FS::loadFileLZ77(0xd809, (void *)(Nitro::func_02062138() + 0x1000));
	FS::loadFileLZ77(0xc80e, (void *)0x6600000);
	file = FS::loadExtFile(0xc80a);
	func_02007684(file, 0x200);
	Nitro::func_020639b8(file, 0, 0x200);
	FS::unloadFile(file);

	func_02018a3c(Nitro::func_02061f84(), 0, 0, Nitro::func_02062244(), 0, 0x20, 0x20);
	func_02018a3c((void *)Nitro::func_02061ff8(), 0, 0, (void *)Nitro::func_020622b8(), 0x264, 0x18, 4);
	func_0201846c(0x88, 0, 0, 1, 0);
	this->_368 = 480;
	for (s32 i = 0; i < 4; i++) {
		this->_068[i].func_ov126_02098944(i, true);
	}

	u8 *screen0 = (u8 *)G2S_GetBG0ScrPtr();
	u8 *screen2 = (u8 *)Nitro::func_02062138();
	G2S_SetBG0Control(1, 0, 0, 6, 0);
	G2S_SetBG2Control(1, 0, 12, 2, 0);
	u8 *dest = (u8 *)G2S_GetBG0ScrPtr() + 0x800;
	Nitro::func_02066e7c(screen0 + data_ov130_021395f8 * 0x800, dest, 0x800);
	if (data_ov126_0209a758[data_ov130_021395f8] == 5) {
		dest = (u8 *)(Nitro::func_02062138() + 0x800);
		Nitro::func_02066e7c(screen2, dest, 0x800);
	} else {
		dest = (u8 *)(Nitro::func_02062138() + 0x800);
		Nitro::func_02066e7c(screen2 + 0x800, dest, 0x800);
	}
	MI_CpuFill16(G2S_GetBG0ScrPtr(), 0x3ff, 0x800);
	MI_CpuFill16((u8 *)Nitro::func_02062138(), 0x3ff, 0x800);
	this->func_ov126_02099cbc();
	this->_128.func_ov130_021370c4(data_020887f0);
	this->menuState = 0;
	this->scroll.set(0, 0);
	this->scrollTarget.set(0x100000, 0);
	func_02023b6c(FX_PIXEL(this->scroll.x), 0);
	func_02023b44(FX_PIXEL(this->scroll.x), 0);
	this->_120 = 0;
	this->_11c = data_ov130_021395f8;
	this->_124 = 0;
	data_0208b594 = 0xf;
	data_0208b590 = 0x1d;
	func_02006674(1);
	if (data_ov130_0213ace4) {
		MGScene::func_02024ad0(&data_ov130_0213ad08);
		data_ov130_0213ace4 = 0;
	}
	func_ov130_02122d88();
	func_ov130_021236b0(0x12);
	this->_370.func_ov130_021243c4(0xe8, 0xaa, 1, 0);
	this->_3d0.func_ov130_02124154(0xc8, 8, 1, 0);
	this->_364 = 0;
	this->_36c = 0;
	data_0208b5e4 = &data_ov126_0209a92c;
	return 1;
}

s32 Object339::onDestroy()
{
	data_ov126_0209a92c.func_ov126_02099770();
	s32 selected = data_ov130_02137df4;
	data_0208b5e4 = NULL;
	if (selected >= 0) {
		Object339::func_ov126_02098e60();
	}
	func_ov130_02122f60();
	if (!func_0202334c(data_0203d2b0)) {
		func_020090f8(20);
		func_020097ec();
	}
	data_ov130_021395e8 = 0;
	return 1;
}

void *Object339::create()
{
	return new Object339();
}

Object339::Object339()
{
}

Unk_ov126_02098854::Unk_ov126_02098854()
{
}

// 0x0209a840
ActorProfile Object339_Profile = { Object339::create, 339, 339, NULL };
