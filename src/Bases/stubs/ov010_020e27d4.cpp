#include "ov010_020e27d4.hpp"

extern s16 data_ov010_0212a41c;
extern s32 data_ov010_0212a420;
extern s32 data_ov010_0212a680;
extern "C" bool func_ov010_020e64f0(s32);
extern "C" bool func_ov010_020e65cc(s32, s32);
extern "C" bool func_ov010_020e6af8(s32, void *);
extern "C" bool func_ov010_020e6c10(s32);

extern s32 data_ov010_02129484;
extern "C" bool func_ov010_020e3e8c(s32, s32, s32, s32, s32);

void Unk_ov010_020e2a10::func_ov010_020e2a10()
{
	if (this->_081 <= 1) {
		this->func_ov010_020e39dc();
	} else {
		this->func_ov010_020e3488();
	}
}

void Unk_ov010_020e2a10::func_ov010_020e3b98(Vec2_32 *arg0)
{
	s32 value;
	if ((func_ov000_020a6d18(arg0->x, arg0->y) & 0x3000) != 0) {
		this->_084 = 0x10;
		value = 0x10;
	} else {
		this->_084 = 0;
		value = 0;
	}
}

void Unk_ov010_020e2a10::func_ov010_020e3bc4()
{
	if (this->_034 < this->_074) {
		s32 value = this->_074;
		if ((this->_034 - this->_070) <= this->_074) {
			value = this->_034 - this->_070;
		}
		this->_034 = value;
	} else if (this->_034 > this->_074) {
		s32 value = this->_074;
		if ((this->_034 + this->_070) >= this->_074) {
			value = this->_034 + this->_070;
		}
		this->_034 = value;
	}
}

extern "C" void func_ov010_020e3dec(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
	func_ov010_020e3e8c(data_ov010_02129484, arg0, arg1, arg2, arg3);
}

extern "C" bool func_ov010_020e4008(s32)
{
	return true;
}

extern "C" void func_ov010_020e4510()
{
	data_ov010_0212a41c--;
	if (data_ov010_0212a41c < 0) {
		data_ov010_0212a41c = 0;
	}
}

extern "C" void func_ov010_020e4538()
{
	data_ov010_0212a41c++;
}

void Unk_ov010_020e415c::func_ov010_020e4a6c()
{
	if (this->_0ad == 0) {
		this->_0ad++;
	} else if (this->_0ad != -1) {
		this->_0ae--;
		if (this->_0ae == 0) {
			func_ov010_020e64f0(this->_0aa);
		}
		this->_0a0++;
		this->_0a0 &= 7;
		for (s32 i = 0; i < 4; i++) {
			this->_030 = this->_0b4[i]._08;
			this->_034 = this->_0b4[i]._0c;
			this->_038 = this->_0b4[i]._10;
			this->_040 = this->_0b4[i]._18;
			this->_044 = this->_0b4[i]._1c;
			this->_048 = this->_0b4[i]._20;
			this->func_ov010_020e58fc();
			this->func_ov010_020e5940();
			this->_0b4[i]._18 = this->_040;
			this->_0b4[i]._1c = this->_044;
			this->_0b4[i]._20 = this->_048;
			this->_0b4[i]._08 = this->_030;
			this->_0b4[i]._0c = this->_034;
			this->_0b4[i]._10 = this->_038;
			s32 value2 = this->_0a0;
			if (this->_0a0 == 0) {
				s32 value = this->_0b4[i]._01 ^ 1;
				this->_0b4[i]._01 = value;
				value2 = value;
			}
		}
	}
}

void Unk_ov010_020e415c::func_ov010_020e4dcc()
{
	this->_0a0 = 0;
	this->_0a2 = 4;
	this->_0ae = 2;
}

void Unk_ov010_020e415c::func_ov010_020e4eb8()
{
	this->_0a0 = 0;
	this->_0a2 = 5;
	this->_0ae = 2;
}

extern "C" void func_ov010_020e5424()
{
}

void Unk_ov010_020e415c::func_ov010_020e553c()
{
	this->_0a0 = 0;
	this->_0a2 = 0;
	this->_0a4 = this->_0ac - 0xa;
	this->_0a6 = 0;
}

extern "C" void func_ov010_020e57c0()
{
}

void Unk_ov010_020e415c::func_ov010_020e58fc()
{
	this->_044 += this->_078;
	if (this->_044 < this->_054) {
		this->_044 = this->_054;
	}
}

void Unk_ov010_020e415c::func_ov010_020e59ec()
{
	this->_0ab = 0;
}

extern "C" bool func_ov010_020e64f0(s32 arg0)
{
	return func_ov010_020e65cc(data_ov010_0212a420, arg0);
}

extern "C" bool func_ov010_020e6834(s32)
{
	return true;
}

void Unk_ov010_020e69f4::func_ov010_020e69f4()
{
	func_ov010_020e6af8(data_ov010_0212a680, this);
}

extern "C" void func_ov010_020e6a28()
{
	func_ov010_020e6c10(data_ov010_0212a680);
}

extern "C" void func_ov010_020e6eb0()
{
}

extern "C" bool func_ov010_020e6eb4()
{
	return true;
}

void Unk_ov010_020e69f4::func_ov010_020e6f30()
{
	if (this->_044 < this->_070) {
		s32 value = this->_070;
		if ((this->_044 - this->_074) <= this->_070) {
			value = this->_044 - this->_074;
		}
		this->_044 = value;
	} else if (this->_044 > this->_070) {
		s32 value = this->_070;
		if ((this->_044 + this->_074) >= this->_070) {
			value = this->_044 + this->_074;
		}
		this->_044 = value;
	}
}

bool Unk_ov010_020e69f4::func_ov010_020e7864()
{
	this->func_ov010_020e69f4();
	return true;
}

bool Unk_ov010_020e69f4::func_ov010_020e7ccc()
{
	this->func_ov010_020e69f4();
	return true;
}

bool Unk_ov010_020e69f4::func_ov010_020e8100()
{
	if (this->_0b1 == 0) {
		this->_0b1++;
	} else {
		this->func_ov010_020e69f4();
	}
	return true;
}

bool Unk_ov010_020e69f4::func_ov010_020e8904()
{
	if (this->_0b1 == 0) {
		this->_0b1++;
	} else {
		this->func_ov010_020e69f4();
	}
	return true;
}

bool Unk_ov010_020e69f4::func_ov010_020e8dc8()
{
	if (this->_0b1 == 0) {
		this->_0b1++;
	} else {
		this->func_ov010_020e69f4();
	}
	return true;
}

extern s32 data_ov010_02129484;
extern "C" void func_ov010_020e3e24();
extern "C" void func_ov010_020e3ee0(void *);

extern "C" void func_ov010_020e3e24()
{
	func_ov010_020e3ee0((void *)data_ov010_02129484);
}

extern s32 data_ov010_02129484;
extern "C" void func_ov010_020e3e3c();
extern "C" void func_ov010_020e3f1c(void *);

extern "C" void func_ov010_020e3e3c()
{
	func_ov010_020e3f1c((void *)data_ov010_02129484);
}

extern s32 data_ov010_02129484;
extern "C" void func_ov010_020e3e54();
extern "C" void func_ov010_020e3f58(void *);

extern "C" void func_ov010_020e3e54()
{
	func_ov010_020e3f58((void *)data_ov010_02129484);
}

extern "C" s32 func_ov010_020e3e84();

extern "C" s32 func_ov010_020e3e84()
{
	return 1;
}

struct Unk_020e4ed4 {
	u8 _pad_000[0xaa];
	s8 _0aa; // 0x0aa
};

extern "C" BOOL func_0200b44c(void *);
extern "C" void func_ov010_020e4ed4(void *);
extern "C" bool func_ov010_020e64f0(s32);

extern "C" void func_ov010_020e4ed4(void *a0)
{
	Unk_020e4ed4 *p = (Unk_020e4ed4 *)a0;
	if (func_0200b44c(((u8 *)a0 + 0x14)) != 0) {
		func_ov010_020e64f0(p->_0aa);
	}
}

extern u8 data_ov011_0212ed10[];
extern "C" void func_0200b510(void *, void *, u32, u32, s32, u32);
extern "C" void func_ov010_020e4f74(s32);

extern "C" void func_ov010_020e4f74(s32 a0)
{
	func_0200b510((void *)(a0 + 0x14), data_ov011_0212ed10, 1, 2, 0x1000, 0);
}

extern s32 data_ov010_0212a420;
extern "C" void func_ov010_020e650c(s32, s32, s32);
extern "C" void func_ov010_020e66bc(void *, s32, s32);

extern "C" void func_ov010_020e650c(s32, s32 a1, s32 a2)
{
	func_ov010_020e66bc((void *)data_ov010_0212a420, a1, a2);
}

extern s32 data_ov010_0212a680;
extern "C" void func_ov010_020e694c();
extern "C" void func_ov010_020e6a40(void *);

extern "C" void func_ov010_020e694c()
{
	func_ov010_020e6a40((void *)data_ov010_0212a680);
}

extern s32 data_ov010_0212a680;
extern "C" void func_ov010_020e69dc();
extern "C" void func_ov010_020e6abc(void *);

extern "C" void func_ov010_020e69dc()
{
	func_ov010_020e6abc((void *)data_ov010_0212a680);
}

extern s32 data_ov010_0212a680;
extern "C" void func_ov010_020e6a10(s32, s32, s32);
extern "C" void func_ov010_020e6b24(void *, s32, s32);

extern "C" void func_ov010_020e6a10(s32, s32 a1, s32 a2)
{
	func_ov010_020e6b24((void *)data_ov010_0212a680, a1, a2);
}

struct Unk_020e7ac4 {
	u8 _pad_000[0x9c];
	s32 _09c; // 0x09c
};

struct Unk_020e7ac4_2 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

struct Unk_020e7ac4_3 {
	u8 _pad_000[0xc];
	u16 _00c; // 0x00c
	u8 _pad_00e[0x10e];
	u8 _11c; // 0x11c
};

extern "C" void func_ov010_020e7ac4(void *, void *);

extern "C" void func_ov010_020e7ac4(void *a0, void *a1)
{
	Unk_020e7ac4 *p = (Unk_020e7ac4 *)a0;
	if (((Unk_020e7ac4_3 *)((Unk_020e7ac4_2 *)a1)->_004)->_11c == 2 && ((Unk_020e7ac4_3 *)((Unk_020e7ac4_2 *)a1)->_004)->_00c == 0x59) {
		p->_09c = 1;
	}
}

struct Unk_020e9120 {
	s16 _000; // 0x000
};

extern "C" s32 func_ov010_020e9120(s32, void *, s32, s32);

extern "C" s32 func_ov010_020e9120(s32, void *a1, s32 a2, s32 a3)
{
	((Unk_020e9120 *)a1)->_000 += a3;
	if (a3 < 0) {
		if (((Unk_020e9120 *)a1)->_000 < a2) {
			((Unk_020e9120 *)a1)->_000 = a2;
		}
	} else if (a3 > 0 && ((Unk_020e9120 *)a1)->_000 > a2) {
		((Unk_020e9120 *)a1)->_000 = a2;
	}
	return (s16)((a2 - ((Unk_020e9120 *)a1)->_000) < 0 ? (-(a2 - ((Unk_020e9120 *)a1)->_000)) : (a2 - ((Unk_020e9120 *)a1)->_000));
}

struct Unk_020e58e0 {
	u8 _pad_000[0xa0];
	u16 _0a0; // 0x0a0
	u8 _pad_0a2[0xd];
	s8 _0af; // 0x0af
};

struct Unk_020e58e0_2 {
	u8 _pad_000[0x2be];
	u8 _2be; // 0x2be
};

namespace Game {
}

extern "C" void func_ov010_020e58e0(void *);

extern "C" void func_ov010_020e58e0(void *a0)
{
	Unk_020e58e0 *p = (Unk_020e58e0 *)a0;
	p->_0a0 = ((Unk_020e58e0_2 *)Game::getPlayer(p->_0af))->_2be;
}

Unk_ov010_02126764::~Unk_ov010_02126764()
{
}

extern "C" bool func_ov010_020e3a3c(Unk_ov010_020e2a10 *);

bool Unk_ov010_020e2a10::func_ov010_020e3488()
{
	func_02022b64(0xac, (Vec3_32 *)((u8 *)this + 0xc));
	func_02022b64(0xad, (Vec3_32 *)((u8 *)this + 0xc));
	return func_ov010_020e3a3c(this);
}

extern "C" void func_ov010_020e3e6c()
{
	func_ov010_020e4008(data_ov010_02129484);
}

extern u8 data_ov010_0212955c[];
extern u8 data_ov010_0212989c[];
extern "C" void __cxa_vec_cleanup(void *, s32, s32, void (*)(void *));
extern "C" void _ZN15PlatformManagerD1Ev(void *);
extern "C" void _ZN16CollisionManagerD1Ev(void *);

extern "C" void func_ov010_020e4114()
{
	__cxa_vec_cleanup(data_ov010_0212955c, 0x10, 0x34, _ZN15PlatformManagerD1Ev);
}

extern "C" void func_ov010_020e4138()
{
	__cxa_vec_cleanup(data_ov010_0212989c, 0x10, 0xb8, _ZN16CollisionManagerD1Ev);
}

void Unk_ov010_020e415c::func_ov010_020e5920(const Vec3_32 &arg0)
{
	Nitro::Math_AddVec3_32s((Vec3_32 *)((u8 *)this + 0x2c), (const Vec3_32s *)&arg0.x, (Vec3_32 *)((u8 *)this + 0x2c));
}

void Unk_ov010_020e415c::func_ov010_020e5940()
{
	Nitro::Math_AddVec3_32s((Vec3_32 *)((u8 *)this + 0x2c), (Vec3_32s *)&this->_040, (Vec3_32 *)((u8 *)this + 0x2c));
}

Unk_ov010_020e64dc::~Unk_ov010_020e64dc()
{
}

Unk_ov010_020e64dc::Unk_ov010_020e64dc()
{
}

extern "C" bool func_ov010_020e6710(s32);

void func_ov010_020e6524()
{
	func_ov010_020e6710(data_ov010_0212a420);
}

extern "C" void func_ov010_020e65b4()
{
	func_ov010_020e6834(data_ov010_0212a420);
}

Unk_ov010_02126a84::~Unk_ov010_02126a84()
{
}

Unk_ov010_02126a84::Unk_ov010_02126a84()
{
}

void Unk_ov010_020e69f4::func_ov010_020e6f0c()
{
	Nitro::Math_AddVec3_32s((Vec3_32 *)((u8 *)this + 0x2c), (Vec3_32s *)((u8 *)this + 0x40), (Vec3_32 *)((u8 *)this + 0x2c));
}

Unk_ov010_02126aac::Unk_ov010_02126aac()
{
}

Unk_ov010_02126ad4::Unk_ov010_02126ad4()
{
}

Unk_ov010_02126afc::Unk_ov010_02126afc()
{
}

Unk_ov010_02126b24::Unk_ov010_02126b24()
{
}

Unk_ov010_02126b4c::Unk_ov010_02126b4c()
{
}

BlendColor::~BlendColor()
{
}

SpinClass::~SpinClass()
{
}
