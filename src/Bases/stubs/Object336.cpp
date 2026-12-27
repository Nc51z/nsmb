#include "Object336.hpp"

struct Unk_ov130_02137df8 {
	u16 _0;
	s16 _2;
	s16 _4;
	s16 _6;
	u8 _8;
	u8 _9;
};

extern s16 data_0203c30c;
extern u16 data_0203d318;
extern u8 *data_02088854;
extern u8 data_0208ae0c;
extern u8 data_0208b590;
extern u8 data_0208b594;
extern s16 data_0208b5a4;
extern s16 data_0208b5ac;
extern void *data_0208b5e4;
extern u32 data_0208b5e8;
extern s32 data_ov130_02137cb0[];
extern s16 data_ov130_02137de0;
extern s16 data_ov130_02137de8;
extern s16 data_ov130_02137dec;
extern s32 data_ov130_02137df0;
extern Unk_ov130_02137df8 data_ov130_02137df8[];
extern u8 data_ov130_021395e4;
extern u16 data_ov130_021395ec;
extern s32 data_ov130_021395f0;
extern s32 data_ov130_02139640;
extern u8 data_ov130_0213accc[];
extern u8 data_ov130_0213acb8[];
extern u8 data_ov130_0213ace0;
extern u8 data_ov130_0213ace4;
extern u8 data_ov130_0213ad08[];

extern "C" {
	void func_02023b30(s32, s32);
	void func_02023b44(s32, s32);
	void func_02023b6c(s32, s32);
	void func_02023b80(s32, s32);
	void func_02023b94(s32, s32);
	void func_02023bbc(s32, s32);
	void func_02023bd0();
	bool func_02043fe0(Vec2_32 *, const Vec2_32 *, s32, s32, s32);
	s64 func_02045dbc(const Vec2_32 *);
	Vec2_32 func_02045fb8(const Vec2_32 *, const s32 *);
	u32 func_020442b0(u32 *);
	s32 func_ov130_02137440();
	void func_ov130_02137450(u8);
}
void func_02023b58(u32, u32);
bool func_0200a4c8(u32, u32);
void func_ov130_02135230(void *, u32);

namespace Nitro
{
void *func_020621b8();
void *func_020620ac();
void *func_0206202c();
void *func_02061e34();
void func_020639b8(void *, u32, u32);
void func_02063a20(void *, u32, u32);
void func_02066e7c(const void *, void *, u32);
void func_02066eac(const void *, void *, u32);
}

inline bool hasReached(const Vec2_32 &position, const Vec2_32 &target)
{
	return func_02045dbc(&func_02045fb8(&position, &target.x)) == 0;
}

Unk_ov130_0213200c::~Unk_ov130_0213200c()
{
}

void Unk_ov130_0213200c::func_ov130_021300a0(bool selected)
{
	if (selected) {
		drawLayout(this->_1c * 2 + 0x57, FX_PIXEL(this->position.x), FX_PIXEL(this->position.y));
	} else if (!func_ov130_021374a0() || (this->_1c == 3 && data_02088804 >= 3)) {
		drawLayout(this->_1c + 0xa9, FX_PIXEL(this->position.x), FX_PIXEL(this->position.y));
	} else {
		drawLayout(this->_1c * 2 + 0x56, FX_PIXEL(this->position.x), FX_PIXEL(this->position.y));
	}
}

void Unk_ov130_0213200c::func_ov130_021301c0()
{
	if (this->_20 > 0) {
		this->_20--;
		return;
	}
	func_02043fe0(&this->position, &this->target, 0x400, this->speed, 0x800);
}

void Unk_ov130_0213200c::func_ov130_02130200(s32 index, bool slideIn)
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

void Unk_ov130_0213060c::virt_08(s32 arg0)
{
	if (arg0 == 0) {
		func_ov130_021232bc(0x1f);
	} else {
		func_ov130_021232bc(0x1e);
	}
}

void Unk_ov130_0213060c::virt_07()
{
	data_0208b590 &= ~6;
}

void Unk_ov130_0213060c::virt_06()
{
	data_0208b594 &= ~5;
}

void Unk_ov130_0213060c::func_ov130_021302f8()
{
	this->virt_05(0x87);
}

void Unk_ov130_0213060c::virt_05(s32 arg0)
{
	func_02018a14(Nitro::func_02061f84(), 0, 0, Nitro::func_02062244(), 0x84, 0x18, 4);
	func_0201846c(arg0, 0, 0, 1, 0);
	data_0208b590 |= 6;
}

void Unk_ov130_0213060c::virt_04(s32 arg0)
{
	func_02018a14((void *)Nitro::func_02061ff8(), 0, 0, (void *)Nitro::func_020622b8(), 0x264, 0x18, 4);
	func_0201846c(arg0, 0, 0, 1, 0);
	data_0208b594 |= 5;
}

bool Unk_ov130_0213060c::virt_03(s32 arg0)
{
	if (arg0 == 9 && this->_04 == 0) {
		return false;
	}
	G2S_SetBG2Control(this->_210.screenSize, this->_210.colorMode, this->_210.screenBase, this->_210.charBase, 0);
	func_02023b80(0, 0);
	func_02023b30(0, 0);
	func_02023b44(this->_214, this->_218);
	this->virt_04(this->_21c);
	data_0208b594 = 0x1d;
	data_0208b590 = 0x1d;
	return true;
}

void Unk_ov130_0213060c::virt_02()
{
	data_0208b594 = 0x18;
	data_0208b590 = 0x18;
	this->_210 = getSubBG2Control();
	G2S_SetBG2Control(0, this->_210.colorMode, this->_210.screenBase + 2, this->_210.charBase, 0);
	func_02023b80(0x100, 0);
	func_02023b30(0x100, 0);
	this->_214 = data_0208b5a4;
	this->_218 = data_0208b5ac;
	func_02023b44(0, 0);
	this->_21c = data_0203c30c;
}

Unk_ov130_0213060c::~Unk_ov130_0213060c()
{
}

Unk_ov130_0213060c::Unk_ov130_0213060c()
{
}

void Object336::func_ov130_0213062c()
{
	if (this->_88c.func_ov130_021242c4(func_ov130_021374c8())) {
		this->_524.func_ov130_02136a5c(9);
		this->_524.func_ov130_021302f8();
		this->_940 = 1;
	}
}

void Object336::func_ov130_02130680()
{
	if (!data_0208b614->isDone() || this->_520 != 0) {
		return;
	}
	if (data_ov130_021395f0 == 3 && data_02088804 >= 3) {
		if (isTouchTriggered(func_ov130_021374c8())) {
			this->_746 = 1;
		}
		return;
	}
	s32 selected = -1;
	if (isTouchTriggered(func_ov130_021374c8())) {
		for (s32 row = 0; row < 3; row++) {
			for (s32 column = 0; column < 3; column++) {
				if (data_0208b4c8[func_ov130_021374c8()].x >= column * 0x38 + 0x58
				 && data_0208b4c8[func_ov130_021374c8()].x < column * 0x38 + 0x88
				 && data_0208b4c8[func_ov130_021374c8()].y >= row * 0x38 + 0x18
				 && data_0208b4c8[func_ov130_021374c8()].y < row * 0x38 + 0x48) {
					if (column + row * 3 >= data_ov130_02137cb0[data_ov130_021395f0]) {
						return;
					}
					selected = column + (data_ov130_021395f0 * 9 + row * 3);
					break;
				}
			}
			if (selected >= 0) {
				break;
			}
		}
	}
	if (selected < 0) {
		return;
	}
	data_ov130_02137df0 = selected;
	data_0203d318 = data_ov130_02137df8[selected]._0;
	func_ov130_02122780();
	data_ov130_021395ec = data_ov130_02137df8[data_ov130_02137df0]._0;
	data_ov130_02137dec = data_ov130_02137df8[data_ov130_02137df0]._2;
	data_ov130_02137de0 = data_ov130_02137df8[data_ov130_02137df0]._4;
	data_ov130_02137de8 = data_ov130_02137df8[data_ov130_02137df0]._6;
	data_ov130_021395e4 = data_ov130_02137df8[data_ov130_02137df0]._8;
	this->func_ov130_02131538(selected);
	func_ov130_021232bc(15);
	MGScene::func_02024ad0(data_ov130_0213ad08);
	func_ov130_02135230(data_ov130_0213ad08, 0);
	MGScene::func_02024bec(0x151, 0, 0);
	func_ov130_02123688(30);
	this->_520 = 1;
	data_ov130_0213ace4 = 1;
}

void Object336::func_ov130_02130990()
{
	if (!data_0208b614->isDone() || this->_520 != 0) {
		return;
	}
	if (this->_51c > 0) {
		this->_51c--;
		if (this->_51c == 0 && this->_518 != data_ov130_021395f0) {
			data_ov130_021395f0 = this->_518;
			this->func_ov130_02131614();
			this->func_ov130_02130ef8(data_ov130_021395f0);
			this->_745 = 1;
			this->_51c = 30;
		}
	}
	if (isTouchTriggered(func_ov130_021374c8()) || (this->_51c <= 0 && data_0208b4c8[func_ov130_021374c8()].pressed != 0)) {
		for (s32 i = 0; i < 4; i++) {
			func_ov130_021374c8();
			if (data_0208b4c8[func_ov130_021374c8()].x <= 0x50
			 && data_0208b4c8[func_ov130_021374c8()].y >= i * 0x30 + 2
			 && data_0208b4c8[func_ov130_021374c8()].y <= i * 0x30 + 0x2e) {
				if (i == 3 && data_02088804 >= 3) {
					if (isTouchTriggered(func_ov130_021374c8())) {
						this->func_ov130_02130ef8(i);
						this->_748 = 0xf0;
						func_ov130_021232bc(9);
					}
				} else if (data_ov130_021395f0 == i) {
					this->_745 = 1;
					this->func_ov130_02130ef8(data_ov130_021395f0);
				} else {
					data_ov130_021395f0 = i;
					this->_518 = i;
					func_ov130_021232bc(6);
					this->func_ov130_02131614();
					this->func_ov130_02130ef8(data_ov130_021395f0);
					this->_745 = 1;
					this->_51c = 30;
				}
			}
		}
		return;
	}
	if (this->_51c > 0 && data_0208b4c8[func_ov130_021374c8()].pressed != 0) {
		for (s32 i = 0; i < 4; i++) {
			if (i == 3 && data_02088804 >= 3) {
				continue;
			}
			func_ov130_021374c8();
			if (data_0208b4c8[func_ov130_021374c8()].x <= 0x50
			 && data_0208b4c8[func_ov130_021374c8()].y >= i * 0x30 + 2
			 && data_0208b4c8[func_ov130_021374c8()].y <= i * 0x30 + 0x2e
			 && this->_518 != i) {
				this->_518 = i;
				func_ov130_021232bc(6);
				this->_51c = 30;
			}
		}
	}
}

void Object336::func_ov130_02130ca8()
{
	if (this->_520 == 1) {
		return;
	}
	if (this->_524.func_ov130_02136ec4()) {
		return;
	}
	if (this->_524._04 == 0) {
		MGScene::func_02024ab8();
		MGScene::func_02024bec(0x14a, 0, 0);
		func_ov130_02123688(30);
		this->_520 = 1;
		return;
	}
	this->_88c.frame = 0;
	if (this->_88c._14 >= 1) {
		this->_88c.enabled = 1;
	}
	this->_940 = 0;
}

void Object336::func_ov130_02130d30()
{
	if (this->_524.func_ov130_02136ec4()) {
		return;
	}
	this->_744 = 0;
	this->func_ov130_02130d64();
}

void Object336::func_ov130_02130d64()
{
	Nitro_::func_02063af0(this->palette, 0, 0x200);
	Nitro::func_02063a88((u32)this->palette + 0x200, 0, 0x200);
}

void Object336::func_ov130_02130d94()
{
	Nitro::func_02066eac((void *)0x5000000, this->palette, 0x200);
	Nitro::func_02066eac((void *)0x5000400, (void *)((u32)this->palette + 0x200), 0x200);
	func_02007684(this->palette, sizeof(this->palette));
}

void Object336::func_ov130_02130dd4()
{
	void *file = FS::loadExtFile(0xc809);
	Nitro::func_02063a88((u32)file, 0, 0x200);
	FS::unloadFile(file);
}

void Object336::func_ov130_02130e00()
{
	void *file = FS::loadExtFile(0xc809);
	func_02007684(file, 0x200);
	Nitro::func_02063a88((u32)file, 0, 0xe0);
	FS::unloadFile(file);

	switch (data_ov130_021395f0) {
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
		file = FS::loadExtFile(0xd815);
		break;
	}
	func_02007684(file, 0x200);
	for (s32 i = 0; i < 8; i++) {
		Nitro::func_02063a88((u32)file + i * 0x40, i * 0x20 + 0xe0, 0x20);
	}
	FS::unloadFile(file);
}

void Object336::func_ov130_02130ef4()
{
}

void Object336::func_ov130_02130ef8(s32 arg0)
{
	s32 message = -1;
	this->_748 = 0;
	if (!func_ov130_021374a0()) {
		return;
	}
	if (arg0 == 3 && data_02088804 >= 3) {
		message = 0x7b;
	} else {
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
			message = 0x7a;
			break;
		}
	}
	if (message < 0) {
		return;
	}
	func_0201846c(message, 0, 0, 1, 0);
}

void Object336::func_ov130_02130fa8()
{
	this->_524.func_ov130_02136ab8();
}

void Object336::func_ov130_02130fc0()
{
	for (s32 i = data_02088804 - 1; i >= 0; i--) {
		this->_74c[data_ov130_0213accc[(u8)i]].render();
	}
	for (s32 i = 0; i < 4; i++) {
		this->_068[i].func_ov130_021300a0(i == this->_518);
	}
	this->_88c.render();
	this->_8ec.render();
}

void Object336::func_ov130_02131080()
{
	this->_524.func_ov130_02136ab8();
}

extern "C" bool func_ov130_02131098()
{
	G2S_SetBG0Control(3, 0, 8, 6, 0);
	G2S_SetBG2Control(1, 0, 4, 2, 0);
	return true;
}

s32 Object336::onRender()
{
	if (this->_940 == 1) {
		this->func_ov130_02131080();
	} else if (this->_744 == 1) {
		this->func_ov130_02130fa8();
	} else {
		this->func_ov130_02130fc0();
	}
	return 1;
}

s32 Object336::onUpdate()
{
	if (!data_0208b614->isDone()) {
		return 1;
	}
	switch (this->menuState) {
	case 0:
		for (s32 i = 0; i < 4; i++) {
			this->_068[i].func_ov130_021301c0();
		}
		if (hasReached(this->_068[3].position, this->_068[3].target)) {
			this->_88c._58 = 1;
			this->_8ec._4c = 1;
			this->menuState = 1;
		}
		return 1;
	case 1:
		this->_88c.update();
		this->_8ec.update();
		func_02043fe0(&this->scroll, &this->scrollTarget, 0x400, 0x20000, 0x800);
		if (this->_88c.isStopped() == true && this->_8ec.isStopped() == true && this->scroll.x == this->scrollTarget.x) {
			this->menuState = 2;
			func_02023b6c(this->_110, this->_114);
			if (data_ov130_02137cb0[data_ov130_021395f0] == 6) {
				func_02023b44(0, 0);
			} else {
				func_02023b44(0x100, 0);
			}
			data_0208b5e4 = data_ov130_0213acb8;
		} else {
			func_02023b6c(FX_PIXEL(this->scroll.x), 0);
			func_02023b44(FX_PIXEL(this->scroll.x), 0);
		}
		return 1;
	case 2:
		data_0208b5e4 = NULL;
		this->menuState = 3;
		return 1;
	case 3:
	default:
		break;
	}

	this->_88c.update();
	this->_8ec.update();
	if (this->_940 == 1) {
		this->func_ov130_02130ca8();
	} else if (this->_744 == 1) {
		this->func_ov130_02130d30();
	} else if (this->_520 == 0 && func_ov130_02122758(func_ov130_021374c8())) {
		this->_744 = 1;
		this->func_ov130_02130d94();
		this->func_ov130_02130dd4();
		this->_524.func_ov130_02136a5c(1);
	} else {
		this->_745 = 0;
		this->_746 = 0;
		if (this->_748 > 0) {
			this->_748--;
			if (this->_748 == 0) {
				this->func_ov130_02130ef8(data_ov130_021395f0);
			}
		}
		if (func_0200a4c8(0, 0xffff)) {
			func_ov130_021232bc(9);
		} else {
			for (s32 i = 0; i < 4; i++) {
				if ((data_02088854[i] & 2) && i != func_ov130_021374c8() && isTouching(i)) {
					func_ov130_021232bc(9);
					break;
				}
			}
		}
		func_020442b0(&data_0208b5e8);
		Wifi::random();
		this->func_ov130_02130ef4();
		this->func_ov130_02130990();
		this->func_ov130_02130680();
		this->func_ov130_0213062c();
		if (this->_745 == 0 && this->_746 == 1) {
			func_ov130_021232bc(9);
		}
	}
	return 1;
}

void Object336::func_ov130_02131538(s32 arg0)
{
	void *file;
	switch (data_ov130_021395f0) {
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
		file = FS::loadExtFile(0xd815);
		break;
	}
	func_02007684(file, 0x200);
	s32 row = arg0 % 9;
	Nitro::func_02063a88((u32)file + row * 0x40 + 0x20, row * 0x20 + 0xe0, 0x20);
	FS::unloadFile(file);
}

void Object336::func_ov130_02131614()
{
	this->func_ov130_02131674();
	func_02023b6c(this->_110, this->_114);
	if (data_ov130_02137cb0[data_ov130_021395f0] == 6) {
		func_02023b44(0, 0);
	} else {
		func_02023b44(0x100, 0);
	}
	this->func_ov130_02130e00();
}

void Object336::func_ov130_02131674()
{
	switch (data_ov130_021395f0) {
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

s32 Object336::onCreate()
{
	data_ov130_0213ace0 = 0;
	func_02023bd0();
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
	this->func_ov130_02131674();

	G2_SetBG0Priority(0);
	G2_SetBG0Control(0, 0, 0, 4, 0);
	G2_BG0Mosaic(false);
	G2_SetBG0Offset(0, 0);
	func_02023bbc(0, 0);
	G2_SetBG2Priority(1);
	G2_SetBG2Control(0, 0, 2, 2, 0);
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
	FS::loadFileLZ77(0xd801, Nitro::func_020621b8());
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
	FS::loadFileLZ77(0xd80c, G2S_GetBG0ScrPtr());
	FS::loadFileLZ77(0xd80f, getSubBG2Screen());
	FS::loadFileLZ77(0xc807, Nitro::func_0206202c());
	FS::loadFileLZ77(0xc808, (u8 *)Nitro::func_0206202c() + 0x800);
	FS::loadFileLZ77(0xd808, getSubBG2Screen() + 0x1000);
	FS::loadFileLZ77(0xc80e, (void *)0x6600000);
	file = FS::loadExtFile(0xc80a);
	func_02007684(file, 0x200);
	Nitro::func_020639b8(file, 0, 0x200);
	FS::unloadFile(file);

	func_02018a3c(Nitro::func_02061f84(), 0, 0, Nitro::func_02062244(), 0, 0x20, 0x20);
	func_02018a3c((void *)Nitro::func_02061ff8(), 0, 0, (void *)Nitro::func_020622b8(), 0x264, 0x18, 4);
	if (func_ov130_021374a0()) {
		func_0201846c(0x85, 0, 0, 1, 0);
	} else {
		data_0208ae0c = func_ov130_021374c8();
		func_0201846c(0x86, 0, 0, 1, 0);
	}
	this->_748 = 480;
	this->func_ov130_02131614();
	for (s32 i = 0; i < 4; i++) {
		this->_068[i].func_ov130_02130200(i, true);
	}

	u8 *screen0 = (u8 *)G2S_GetBG0ScrPtr();
	u8 *screen2 = getSubBG2Screen();
	G2S_SetBG0Control(1, 0, 0, 6, 0);
	G2S_SetBG2Control(1, 0, 12, 2, 0);
	u8 *dest = (u8 *)G2S_GetBG0ScrPtr() + 0x800;
	Nitro::func_02066e7c(screen0 + data_ov130_021395f0 * 0x800, dest, 0x800);
	if (data_ov130_02137cb0[data_ov130_021395f0] == 6) {
		dest = (u8 *)(Nitro::func_02062138() + 0x800);
		Nitro::func_02066e7c(screen2, dest, 0x800);
	} else {
		dest = (u8 *)(Nitro::func_02062138() + 0x800);
		Nitro::func_02066e7c(screen2 + 0x800, dest, 0x800);
	}
	MI_CpuFill16(G2S_GetBG0ScrPtr(), 0x3ff, 0x800);
	MI_CpuFill16(getSubBG2Screen(), 0x3ff, 0x800);
	this->_524.func_ov130_021370c4(func_ov130_021374c8());

	u8 slot = func_ov130_02137440();
	for (s32 i = 0; i < data_02088804; i++) {
		this->_74c[i].func_ov130_02123b20(i, 0, slot);
	}
	func_ov130_02137450(slot + 1);
	this->menuState = 0;
	this->scroll.set(0, 0);
	this->scrollTarget.set(0x100000, 0);
	func_02023b6c(FX_PIXEL(this->scroll.x), 0);
	func_02023b44(FX_PIXEL(this->scroll.x), 0);
	this->_51c = 0;
	this->_518 = data_ov130_021395f0;
	this->_520 = 0;
	func_02006674(1);
	data_ov130_0213ace4 = 0;
	data_0208b594 = 0x1d;
	data_0208b590 = 0x1d;
	if (data_ov130_02139640 != 0x11) {
		func_ov130_021236b0(0x11);
	}
	this->_744 = 0;
	this->_745 = 0;
	this->_746 = 0;
	this->_940 = 0;
	this->_88c.func_ov130_021243c4(0xe8, 0xaa, func_ov130_021374a0(), 0);
	this->_8ec.func_ov130_02124154(0xc8, 8, func_ov130_021374a0(), 0);
	return 1;
}

s32 Object336::onDestroy()
{
	return 1;
}

void Object336::pendingDestroy()
{
}

void *Object336::create()
{
	return new Object336();
}

// 0x02138d90
ActorProfile Object336_Profile = { Object336::create, 336, 336, NULL };
