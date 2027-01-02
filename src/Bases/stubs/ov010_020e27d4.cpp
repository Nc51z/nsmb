#include "ov010_020e27d4.hpp"
#include "../../Heap.hpp"

extern "C" s32 data_ov010_02121d14[];
extern "C" s32 data_ov010_02121d1c[];
extern "C" s32 data_ov010_02121d24[];
extern "C" s32 data_ov010_02121d2c[];
extern "C" s32 data_ov010_02121d34[];
extern "C" u8 data_ov010_02121d3c[];
extern "C" s16 data_ov010_02121dbc[];
extern "C" s32 data_ov010_02121dc0[];
extern "C" u8 data_ov010_02121dc8[];
extern "C" s32 data_ov010_02121df4[];
extern "C" u8 data_ov010_02121dfc[];
extern "C" s32 func_02012314(u32, u32);
extern "C" s32 func_ov010_020e7490(void *);
extern "C" s32 func_ov010_020e7ae8(void *);
extern "C" s32 func_ov010_020e7f00(void *);

extern "C" u8 data_ov010_021219ac[];
extern "C" u8 data_ov010_021219b4[];
extern "C" u8 data_ov010_02121a2c[];
extern "C" u8 data_ov010_02121e44[];
extern "C" u8 data_ov010_02121e50[];
extern "C" u8 data_ov010_02121e5c[];
extern "C" u8 data_ov010_0212a6d0[];
extern "C" u8 data_ov010_0212a7b4[];
extern "C" s32 func_ov000_020a9090(void *, void *, void *, void *, void *, void *, void *, void *, s32);

extern s16 data_ov010_0212a41c;
extern s32 data_ov010_0212a420;
extern s32 data_ov010_0212a680;
extern "C" bool func_ov010_020e64f0(s32);
extern "C" bool func_ov010_020e65cc(s32, s32);
extern "C" bool func_ov010_020e6af8(s32, void *);
extern "C" bool func_ov010_020e6c10(s32);

extern s32 data_ov010_02129484;
extern "C" s32 func_ov010_020e3e8c(s32, s32, s32, s32, void *);

void Unk_ov010_020e2a10::func_ov010_020e2a10()
{
	if ((u8)this->_081 <= 1) {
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
	if (this->_02c.y < this->_074) {
		s32 value = this->_074;
		if ((this->_02c.y - this->_070) <= this->_074) {
			value = this->_02c.y - this->_070;
		}
		this->_02c.y = value;
	} else if (this->_02c.y > this->_074) {
		s32 value = this->_074;
		if ((this->_02c.y + this->_070) >= this->_074) {
			value = this->_02c.y + this->_070;
		}
		this->_02c.y = value;
	}
}

extern "C" s32 func_ov010_020e3dec(s32 arg0, s32 arg1, s32 arg2, void *arg3)
{
	return func_ov010_020e3e8c(data_ov010_02129484, arg0, arg1, arg2, arg3);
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
			this->_02c.x = this->_0b4[i]._04.x;
			this->_02c.y = this->_0b4[i]._04.y;
			this->_02c.z = this->_0b4[i]._04.z;
			this->_03c.x = this->_0b4[i]._14.x;
			this->_03c.y = this->_0b4[i]._14.y;
			this->_03c.z = this->_0b4[i]._14.z;
			this->func_ov010_020e58fc();
			this->func_ov010_020e5940();
			this->_0b4[i]._14.x = this->_03c.x;
			this->_0b4[i]._14.y = this->_03c.y;
			this->_0b4[i]._14.z = this->_03c.z;
			this->_0b4[i]._04.x = this->_02c.x;
			this->_0b4[i]._04.y = this->_02c.y;
			this->_0b4[i]._04.z = this->_02c.z;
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
	this->_03c.y += this->_078;
	if (this->_03c.y < this->_04c.y) {
		this->_03c.y = this->_04c.y;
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
	if (this->_03c.y < this->_070) {
		s32 value = this->_070;
		if ((this->_03c.y - this->_074) <= this->_070) {
			value = this->_03c.y - this->_074;
		}
		this->_03c.y = value;
	} else if (this->_03c.y > this->_070) {
		s32 value = this->_070;
		if ((this->_03c.y + this->_074) >= this->_070) {
			value = this->_03c.y + this->_074;
		}
		this->_03c.y = value;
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

extern "C" void func_ov010_020e3a3c(Unk_ov010_020e2a10 *);

void Unk_ov010_020e2a10::func_ov010_020e3488()
{
	func_02022b64(0xac, (Vec3_32 *)((u8 *)this + 0xc));
	func_02022b64(0xad, (Vec3_32 *)((u8 *)this + 0xc));
	func_ov010_020e3a3c(this);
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
	Nitro::Math_AddVec3_32s((Vec3_32 *)((u8 *)this + 0x2c), (Vec3_32s *)&this->_03c.x, (Vec3_32 *)((u8 *)this + 0x2c));
}

Unk_ov010_020e64dc::~Unk_ov010_020e64dc()
{
}

Unk_ov010_020e64dc::Unk_ov010_020e64dc()
{
}

extern "C" void func_ov010_020e6710(s32);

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

BlendColor::BlendColor()
{
	this->set(0);
	this->_a = -1;
	this->_c = -1;
	this->_e = -1;
}

SpinClass::SpinClass() :
		radius(0), angle(0), timer(0), active(0), _21(0)
{
}

Unk_ov010_02126aac::~Unk_ov010_02126aac()
{
}

Unk_ov010_02126ad4::~Unk_ov010_02126ad4()
{
}

Unk_ov010_02126afc::~Unk_ov010_02126afc()
{
}

Unk_ov010_02126b24::~Unk_ov010_02126b24()
{
}

Unk_ov010_02126b4c::~Unk_ov010_02126b4c()
{
}

extern "C" bool func_ov010_020e828c(Unk_ov010_02126afc *self)
{
	void *file = FS::Cache::getFile(0x589);
	if (file != NULL && self->model.create(file, 0, 0)) {
		return true;
	}
	return false;
}

extern "C" bool func_ov010_020e8f50(Unk_ov010_02126b4c *self)
{
	void *file = FS::Cache::getFile(0x4d2);
	if (file != NULL && self->model.create(file, 0, 0)) {
		return true;
	}
	return false;
}

extern "C" bool func_ov010_020e6af8(s32 arg0, void *arg1)
{
	Unk_ov010_02126a64 *manager = (Unk_ov010_02126a64 *)arg0;
	return manager->_1684[((Unk_ov010_020e69f4 *)arg1)->_0aa]->func_0c(arg1);
}

extern "C" u8 func_ov010_020e6764(s32, s32, Vec3_32 *, u32, u32, s8, u32);

u8 func_ov010_020e653c(u32 arg0, Vec3_32 *arg1, u32 arg2, u32 arg3, s8 arg4, u32 arg5)
{
	return func_ov010_020e6764(data_ov010_0212a420, arg0, arg1, arg2, arg3, arg4, arg5);
}

bool func_ov010_020e657c(s8 arg0, Vec3_32 *arg1, s8 arg2)
{
	return func_ov010_020e6764(data_ov010_0212a420, arg0, arg1, 0, 0, arg2, 0);
}

extern "C" s32 func_ov010_020e72f0(void *, s32, s32, s32, u8, s32);
extern "C" s32 func_ov010_020e71d8(void *, s32, s32, s32, s32, s32, s32);

extern "C" s32 func_ov010_020e6bbc(Unk_ov010_02126a64 *manager, s32 a0, s32 a1, s32 a2, u8 a3, s32 a4)
{
	Unk_ov010_020e69f4 *item = manager->_0004;
	for (s32 i = 0; i < 32; i++, item++) {
		if (item->_0a8 == 0) {
			return func_ov010_020e72f0(item, a0, a1, a2, a3, a4);
		}
	}
	return 0;
}

extern "C" s32 func_ov010_020e6b60(Unk_ov010_02126a64 *manager, s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
	Unk_ov010_020e69f4 *item = manager->_0004;
	for (s32 i = 0; i < 32; i++, item++) {
		if (item->_0a8 == 0) {
			return func_ov010_020e71d8(item, a0, a1, a2, a3, a4, a5);
		}
	}
	return 0;
}

extern "C" void func_ov010_020e69a4(s32 a0, s32 a1, s32 a2, u8 a3, s32 a4)
{
	func_ov010_020e6bbc((Unk_ov010_02126a64 *)data_ov010_0212a680, a0, a1, a2, a3, a4);
}

extern "C" void func_ov010_020e6964(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
	func_ov010_020e6b60((Unk_ov010_02126a64 *)data_ov010_0212a680, a0, a1, a2, a3, a4, a5);
}

extern "C" s32 func_ov010_020e3a8c(void *, s32, s32, s32, void *, u8);

extern "C" s32 func_ov010_020e3e8c(s32 arg0, s32 a0, s32 a1, s32 a2, void *a3)
{
	for (s32 i = 0; i < 16; i++) {
		Unk_ov010_020e2a10 *item = &((Unk_ov010_0212679c *)arg0)->_004[i];
		if (item->_080 == 0) {
			return func_ov010_020e3a8c(item, a0, a1, a2, a3, i);
		}
	}
	return 0;
}

extern "C" void func_ov010_020e3ee0(void *arg0)
{
	for (s32 i = 0; i < 16; i++) {
		Unk_ov010_020e2a10 *item = &((Unk_ov010_0212679c *)arg0)->_004[i];
		if (item->_080 != 0) {
			item->func_ov010_020e2a10();
		}
	}
}

extern "C" void func_ov010_020e3f1c(void *arg0)
{
	for (s32 i = 0; i < 16; i++) {
		Unk_ov010_020e2a10 *item = &((Unk_ov010_0212679c *)arg0)->_004[i];
		if (item->_080 != 0) {
			item->func_ov010_020e39dc();
		}
	}
}

extern "C" void func_ov010_020e6abc(void *arg0)
{
	for (s32 i = 0; i < 32; i++) {
		Unk_ov010_020e69f4 *item = &((Unk_ov010_02126a64 *)arg0)->_0004[i];
		if (item->_0a8 != 0) {
			item->func_ov010_020e7038();
		}
	}
}

extern "C" void func_ov010_020e6b24(void *arg0, s32, s32)
{
	for (s32 i = 0; i < 32; i++) {
		Unk_ov010_020e69f4 *item = &((Unk_ov010_02126a64 *)arg0)->_0004[i];
		if (item->_0a8 != 0) {
			item->func_ov010_020e7144();
		}
	}
}

extern "C" void func_ov010_020e66bc(void *arg0, s32, s32)
{
	Unk_ov010_02126a0c *manager = (Unk_ov010_02126a0c *)arg0;
	for (s8 i = 0; i < manager->_3aa4; i++) {
		manager->_0004[manager->_3a84[i]].func_ov010_020e5964();
	}
}

extern "C" void func_ov010_020e6710(s32 arg0)
{
	Unk_ov010_02126a0c *manager = (Unk_ov010_02126a0c *)arg0;
	for (s8 i = 0; i < manager->_3aa4; i++) {
		manager->_0004[manager->_3a84[i]].func_ov010_020e59a8();
	}
}

Unk_ov010_020e2a10::~Unk_ov010_020e2a10()
{
}

Unk_ov010_020e69f4::~Unk_ov010_020e69f4()
{
}

Unk_ov010_020e69f4::Unk_ov010_020e69f4()
{
	this->func_ov010_020e7188();
}

Unk_ov010_0212679c::~Unk_ov010_0212679c()
{
	data_ov010_02129484 = 0;
}

Unk_ov010_02126a0c::~Unk_ov010_02126a0c()
{
	data_ov010_0212a420 = 0;
}

Unk_ov010_02126a64::~Unk_ov010_02126a64()
{
	data_ov010_0212a680 = 0;
}

void Unk_ov010_020e415c::func_ov010_020e5964()
{
	if (this->_00c) {
		(this->*_00c)();
	}
}

void Unk_ov010_020e415c::func_ov010_020e59a8()
{
	if (this->_004) {
		(this->*_004)();
	}
}

void Unk_ov010_020e69f4::func_ov010_020e7144()
{
	if (this->_004) {
		(this->*_004)();
	}
}

extern void func_02043398(u16 *);

void Unk_ov010_020e69f4::func_ov010_020e7038()
{
	if (this->_00c) {
		func_02043398(&this->_0a4);
		func_02043398(&this->_0a6);
		(this->*_00c)();
	}
}

void Unk_ov010_020e69f4::func_ov010_020e7188()
{
	this->_0a8 = 0;
	this->_0b0 = -1;
	Func func = NULL;
	this->_00c = func;
	this->_004 = func;
	this->_0ac = 0;
}

void Unk_ov010_020e2a10::func_ov010_020e39dc()
{
	func_0200b44c(this->_058);
	if (this->_004) {
		this->_01c = this->_00c;
		(this->*_004)(0);
	}
}

extern s8 data_ov010_02129480[];

extern "C" void func_ov010_020e3a3c(Unk_ov010_020e2a10 *self)
{
	if (data_ov010_02129480[self->_081] != 0) {
		data_ov010_02129480[self->_081]--;
	}
	self->_080 = 0;
	self->_081 = 0;
	self->_082 = -1;
	self->_004 = NULL;
}

extern "C" s32 func_ov010_020e3d4c(s32 a0, s32 a1, void *a2)
{
	if (data_ov010_02129480[2] >= 0xc) {
		return 0;
	}
	return func_ov010_020e3dec(2, a0, a1, a2);
}

extern "C" s32 func_ov010_020e3d90(s32 a0, s32 a1, s32 a2)
{
	if (data_ov010_02129480[a0] >= 2) {
		return 0;
	}
	Vec3_32 scale(0x1e99, 0x1e99, 0x1e99);
	return func_ov010_020e3dec(a0, a1, a2, &scale);
}

extern s32 data_ov010_02121958[][2];
extern s32 data_ov010_02121980[][2];

void Unk_ov010_020e2a10::func_ov010_020e33c8(s32 arg0, s32 arg1)
{
	s32 side = 0;
	if (this->_085 == arg1) {
		side = 1;
	}
	this->_02c.x = data_ov000_020c4ec4[this->_085] * data_ov010_02121958[arg0][side];
	this->_02c.y = data_ov010_02121980[arg0][side];
	this->_02c.z = 0;
}

extern u8 data_ov010_021294ac[];
extern u8 data_ov010_021218d0[];
extern "C" void func_ov000_020a445c(ActiveCollider *, Vec3_32 *, void *, s32, s32);

extern "C" bool func_ov010_020e2dc4(Unk_ov010_020e2a10 *self)
{
	((ActiveCollider *)data_ov010_021294ac)->resetCollisionState();
	func_ov000_020a445c((ActiveCollider *)data_ov010_021294ac, &self->_00c, data_ov010_021218d0, 0, 0);
	u16 hit = ((ActiveCollider *)data_ov010_021294ac)->_1c0 & 1;
	return hit != 0;
}

extern u8 data_ov052_0215c4a8[];
extern u32 data_ov011_0212f08c[];
extern u32 data_ov011_0212ed70[];
extern u32 data_ov011_0212ee5c[];
extern u32 data_ov053_0216fd50[];

void Unk_ov010_020e415c::func_ov010_020e4d7c()
{
	drawSprite(data_ov011_0212ed70[this->_0a0], this->_02c.x, this->_02c.y, 4, 0, 0, 0, 0, 0, 0);
}

void Unk_ov010_020e415c::func_ov010_020e4e68()
{
	drawSprite(data_ov011_0212ee5c[this->_0a0], this->_02c.x, this->_02c.y, 4, 0, 0, 0, 0, 0, 0);
}

void Unk_ov010_020e415c::func_ov010_020e53dc()
{
	drawSprite((u32)data_ov052_0215c4a8, this->_02c.x, this->_02c.y, 12, 0, 1, 0, 0, 0, 0);
}

void Unk_ov010_020e415c::func_ov010_020e54f0()
{
	drawSprite(data_ov011_0212f08c[this->_0a2], this->_02c.x, this->_02c.y, 0, 0, 0, 0, 0, 0, 0);
}

void Unk_ov010_020e415c::func_ov010_020e588c()
{
	drawSprite(data_ov053_0216fd50[this->_0ac], this->_02c.x, this->_02c.y, 12, 0, 1, 0, 0, 0, 0);
}

extern Unk_ov010_020e69f4::Func data_ov010_02126a94;
extern Unk_ov010_020e69f4::Func data_ov010_02126a9c;
extern Unk_ov010_020e69f4::Func data_ov010_02126abc;
extern Unk_ov010_020e69f4::Func data_ov010_02126ac4;
extern Unk_ov010_020e69f4::Func data_ov010_02126ae4;
extern Unk_ov010_020e69f4::Func data_ov010_02126aec;
extern Unk_ov010_020e69f4::Func data_ov010_02126b0c;
extern Unk_ov010_020e69f4::Func data_ov010_02126b14;
extern Unk_ov010_020e69f4::Func data_ov010_02126b34;
extern Unk_ov010_020e69f4::Func data_ov010_02126b3c;
extern "C" void func_ov010_020e6f78(Unk_ov010_020e69f4 *, Unk_ov010_020e69f4::Func);
extern "C" void func_ov010_020e7084(Unk_ov010_020e69f4 *, Unk_ov010_020e69f4::Func);

extern "C" bool func_ov010_020e787c(Unk_ov010_020e69f4 *self)
{
	self->_0aa = 0;
	func_ov010_020e7084(self, data_ov010_02126a9c);
	func_ov010_020e6f78(self, data_ov010_02126a94);
	return true;
}

extern "C" bool func_ov010_020e7ce4(Unk_ov010_020e69f4 *self)
{
	self->_0aa = 1;
	func_ov010_020e7084(self, data_ov010_02126ac4);
	func_ov010_020e6f78(self, data_ov010_02126abc);
	return true;
}

extern "C" bool func_ov010_020e812c(Unk_ov010_020e69f4 *self)
{
	self->_0aa = 2;
	func_ov010_020e7084(self, data_ov010_02126aec);
	func_ov010_020e6f78(self, data_ov010_02126ae4);
	return true;
}

extern "C" bool func_ov010_020e8930(Unk_ov010_020e69f4 *self)
{
	self->_0aa = 3;
	func_ov010_020e7084(self, data_ov010_02126b0c);
	func_ov010_020e6f78(self, data_ov010_02126b14);
	return true;
}

extern "C" bool func_ov010_020e8df4(Unk_ov010_020e69f4 *self)
{
	self->_0aa = 4;
	func_ov010_020e7084(self, data_ov010_02126b34);
	func_ov010_020e6f78(self, data_ov010_02126b3c);
	return true;
}

extern s32 data_ov010_02121908[][2];
extern s32 data_ov010_02121930[][2];

extern "C" void func_ov010_020e3428(Unk_ov010_020e2a10 *self, s32 type, s32 player)
{
	s32 side = 0;
	if (self->_085 == player) {
		side = 1;
	}
	self->_02c.x = data_ov000_020c4ec4[self->_085] * data_ov010_02121908[type][side];
	self->_02c.y = data_ov010_02121930[type][side];
	self->_02c.z = 0;
}

Unk_ov010_020e2a10::Unk_ov010_020e2a10()
{
	this->_080 = 0;
	this->_081 = 0;
	this->_082 = -1;
	this->_004 = NULL;
}

extern s8 data_ov010_02129480[3];

extern "C" s32 func_ov010_020e3ce4(s32 arg0, s32 arg1)
{
	if (data_ov010_02129480[2] >= 12) {
		return 0;
	}
	Vec3_32 scale(0x1e99, 0x1e99, 0x1e99);
	return func_ov010_020e3dec(3, arg0, arg1, &scale);
}

Unk_ov010_0212679c::Unk_ov010_0212679c()
{
	data_ov010_02129484 = (s32)this;
	for (s32 i = 0; i < 3; i++) {
		data_ov010_02129480[i] = 0;
	}
}

bool Unk_ov010_02126aac::func_08()
{
	void *file = FS::Cache::getFile(0x4db);
	if (file != NULL) {
		if (this->model.create(file, 0, 0)) {
			return true;
		}
		Ns_3dModelSetMaterialFlag(this->model.model, true, 0x80);
		Ns_3dModelSetMaterialFlag(this->model.model, true, 0x400);
	}
	return false;
}

bool Unk_ov010_02126ad4::func_08()
{
	void *file = FS::Cache::getFile(0x527);
	if (file != NULL) {
		if (this->model.create(file, 0, 0)) {
			return true;
		}
		Ns_3dModelSetMaterialFlag(this->model.model, true, 0x80);
		Ns_3dModelSetMaterialFlag(this->model.model, true, 0x400);
	}
	return false;
}

bool Unk_ov010_02126b24::func_08()
{
	void *file = FS::Cache::getFile(0x54f);
	if (file != NULL) {
		if (this->model.create(file, 0, 0)) {
			return true;
		}
		Ns_3dModelSetMaterialFlag(this->model.model, true, 0x80);
		Ns_3dModelSetMaterialFlag(this->model.model, true, 0x400);
	}
	return false;
}

Unk_ov010_020e415c::~Unk_ov010_020e415c()
{
}

extern s16 data_ov010_02121878[];
extern s32 data_ov010_02121884[];
extern Unk_ov010_020e2a10::Func data_ov010_0212677c;
extern "C" void func_ov010_020e3908(Unk_ov010_020e2a10 *, Unk_ov010_020e2a10::Func);

extern "C" void func_ov010_020e2d4c(Unk_ov010_020e2a10 *self)
{
	self->_04c.y = data_ov010_02121878[self->_085];
	self->_02c.x = data_ov010_02121884[self->_085];
	self->_02c.y = -0x1800;
	self->_02c.z = 0;
	self->_070 = -0x700;
	self->_074 = -0x4000;
	func_ov010_020e3908(self, data_ov010_0212677c);
}

extern "C" void func_0200b3f4(void *, s32, s32, u8, u8, u32, Vec2_32 *, u16, s16 *, u32);

extern "C" void func_ov010_020e4ef8(Unk_ov010_020e415c *self)
{
	s16 offset[2];
	offset[0] = 0;
	offset[1] = 0;
	Vec2_32 scale(0x1000, 0x1000);
	func_0200b3f4((u8 *)self + 0x14, self->_02c.x, self->_02c.y + 0x4000, self->_0b0, 0, 3, &scale, 0, offset, 0);
}

extern "C" void func_ov010_020e6a40(void *object)
{
	Unk_ov010_02126a64 *self = (Unk_ov010_02126a64 *)object;
	s8 i = 0;
	Unk_ov010_02126a84 **entry = self->_1684;
	for (; i < 5; i++, entry++) {
		if (*entry != NULL) {
			delete *entry;
			*entry = NULL;
		}
	}
	self->_1698->destroy();
	self->_1698 = NULL;
}

Unk_ov010_02126a64::Unk_ov010_02126a64()
{
	data_ov010_0212a680 = (s32)this;
	for (s32 i = 0; i < 5; i++) {
		this->_1684[i] = NULL;
	}
	this->_1698 = NULL;
}

extern "C" BOOL func_020433c8(u8 *);

extern "C" void func_ov010_020e4de8(Unk_ov010_020e415c *self)
{
	if (self->_0ad == 0) {
		self->_0ad++;
		self->_0a0 = 0;
		self->_0ae = 2;
	} else if (self->_0ad != -1) {
		if (func_020433c8(&self->_0ae)) {
			return;
		}
		self->_0a0++;
		if (self->_0a0 <= self->_0a2) {
			self->_0ae = 2;
		} else {
			self->_0a0 = self->_0a2;
			func_ov010_020e64f0(self->_0aa);
		}
	}
}

Unk_ov010_02126a0c::Unk_ov010_02126a0c()
{
	data_ov010_0212a420 = (s32)this;
	this->_3aa4 = 0;
	for (s8 i = 0; i < 32; i++) {
		this->_0004[i]._0aa = i;
	}
}

extern "C" void func_ov010_020e5428(Unk_ov010_020e415c *self, s32 arg0)
{
	s32 value = self->_0ad;
	if (value == 0) {
		self->_0ad = value + 1;
		self->_0ae = 0;
		return;
	}
	if (value != -1) {
		self->_0ae++;
		s32 value2 = self->_0a4;
		if ((u32)self->_0ae >= data_ov010_021219ac[value2]) {
			self->_0ae = 0;
			self->_0a0++;
			value2 = self->_0a4;
			if (self->_0a0 >= data_ov010_021219b4[value2]) {
				func_ov010_020e64f0(self->_0aa);
				return;
			}
		}
		self->_0a2 = data_ov010_02121a2c[(u8)(value2 << 3) + self->_0a0];
		return;
	}
}

extern "C" s32 func_ov010_020e8354(Unk_ov010_020e69f4 *self)
{
	s32 value = func_ov000_020a9090(data_ov010_0212a7b4, &self->_02c, &self->_03c, &self->_0b0, data_ov010_02121e5c, data_ov010_02121e50, data_ov010_02121e44, data_ov010_0212a6d0, 0);
	if ((value & 0x1f40) != 0) {
		return 1;
	}
	if ((value & 0xe000) != 0) {
		return 2;
	}
	s32 value2 = self->_03c.x;
	if (value2 > 0 && (value & 0x15) != 0) {
		return 3;
	}
	if (value2 < 0 && (value & 0x2a) != 0) {
		return 3;
	}
	return 0;
}

extern "C" s32 func_ov010_020e7630(Unk_ov010_020e69f4 *self)
{
	s32 value = self->_0b2;
	if (value == 0) {
		self->_0b2 = value + 1;
		self->_098 = data_ov010_02121d34[self->_pad_0ab];
		self->_094 = 0;
		self->_03c.x = data_ov010_02121d24[self->_pad_0ab];
		self->_03c.y = 0x1600;
		self->_03c.z = 0;
		self->_090 = 0;
		self->_0a6 = 0x40;
		self->_08c = 0x20;
		self->_07c = 9;
		self->_088 = 0;
		self->_05c.x = 0;
		self->_05c.y = 0x4000;
		self->_05c.z = 0;
	} else if (value != -1) {
		s32 value2 = self->_07c;
		if (value2 != 0) {
			self->_07c = value2 - 1;
		}
		s32 value3 = self->_08c;
		if (value3 != 0) {
			self->_08c = value3 - 1;
		}
		if (self->_07c == 1) {
			self->_02c.z = 0x180000;
		}
		self->_090++;
		s32 value4 = self->_098;
		if ((value4 & 0x80) == 0 && self->_0a6 == 0) {
			s32 value5 = (u8)(value4 & 1);
			self->_03c.x += data_ov010_02121d2c[value5];
			if (self->_03c.x == data_ov010_02121d24[value5]) {
				self->_0a6 = 0x30;
				self->_098++;
				if (self->_094 != 0) {
					self->_098 = 0xff;
				}
			}
		}
		if ((self->_090 & 1) == 0) {
			s32 value6 = self->_094;
			if (!((u32)value6 >= 1 && self->_03c.y == 0)) {
				s32 value7 = (u8)(value6 & 1);
				self->_03c.y += data_ov010_02121d14[value7];
				if (self->_03c.y == data_ov010_02121d1c[value7]) {
					self->_094++;
				}
			}
		}
		if (self->_pad_0ab != 0) {
			self->_05c.x -= 0x800;
		} else {
			self->_05c.x += 0x800;
		}
		func_02012314(0x136, (s32)(&self->_02c));
		self->func_ov010_020e6f0c();
		if (func_ov010_020e7490(self) == 0 && !(func_0200aed8(&self->_02c, (FxRect *)data_ov010_02121d3c, self->_0b3) == 0 && !StageEntity::func_ov000_0209ae88(&self->_02c, (FxRect *)data_ov010_02121d3c, self->_0b3))) {
			self->func_ov010_020e7188();
		}
	}
	return 1;
}

extern "C" s32 func_ov010_020e7bb4(Unk_ov010_020e69f4 *self)
{
	s32 value = self->_0b2;
	if (value == 0) {
		self->_0b2 = value + 1;
		self->_03c.x = data_ov010_02121dc0[self->_0ac & 1];
		self->_03c.y = 0x2600;
		self->_070 = -0x4000;
		self->_074 = -0x1e0;
		self->_05c.y = data_ov010_02121dbc[self->_0ac & 1];
		self->_08c = 9;
	} else if (value != -1) {
		s32 value2 = self->_08c;
		if (value2 != 0) {
			self->_08c = value2 - 1;
		}
		if (self->_08c == 1) {
			self->_02c.z = 0x1c0000;
		}
		self->_05c.z -= 0x800;
		self->func_ov010_020e6f30();
		self->func_ov010_020e6f0c();
		if (func_ov010_020e7ae8(self) == 0 && !(func_0200aed8(&self->_02c, (FxRect *)data_ov010_02121dc8, self->_0b3) == 0 && !StageEntity::func_ov000_0209ae88(&self->_02c, (FxRect *)data_ov010_02121dc8, self->_0b3))) {
			self->func_ov010_020e7188();
		}
	}
	return 1;
}

extern "C" s32 func_ov010_020e800c(Unk_ov010_020e69f4 *self)
{
	s32 value = self->_0b2;
	if (value == 0) {
		self->_0b2 = value + 1;
		self->_03c.x = data_ov010_02121df4[self->_pad_0ab];
		self->_03c.y = 0x2800;
		self->_074 = -0x200;
		self->_070 = -0x8000;
		self->_05c.x = 0;
		self->_05c.y = 0;
		self->_05c.z = 0;
	} else if (value != -1) {
		if (self->_pad_0ab != 0) {
			self->_05c.z += 0x800;
		} else {
			self->_05c.z -= 0x800;
		}
		self->func_ov010_020e6f30();
		self->func_ov010_020e6f0c();
		if (func_ov010_020e7f00(self) == 0 && !(func_0200aed8(&self->_02c, (FxRect *)data_ov010_02121dfc, self->_0b3) == 0 && !StageEntity::func_ov000_0209ae88(&self->_02c, (FxRect *)data_ov010_02121dfc, self->_0b3))) {
			self->func_ov010_020e7188();
		}
	}
	return 1;
}
