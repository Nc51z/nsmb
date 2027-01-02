// les destructeurs des plateformes et des pendules sont emis par cette unite
#define UNIT_02019C18
#include "../common.hpp"
#include "../Bases/Player/PlayerActor.hpp"
#include "../Bases/UnkTypes.hpp"
#include "../Collision/platform.hpp"

namespace Nitro
{
s32 Math_func_01ffcedc(long, long);
}

struct Data_0208b130 {
	u8 _pad_000[0x14];
	s32 _014; // 0x014
};

struct Data_0208b168 {
	u8 _pad_000[0x14];
	s32 _014; // 0x014
};

struct Unk_02019d08 {
	u8 _pad_000[0x64];
	s16 _064; // 0x064
};

struct Unk_02019d10 {
	u8 _pad_000[0x58];
	s16 _058; // 0x058
};

struct Unk_02019ef4 {
	u8 _pad_000[0x64];
	u16 _064; // 0x064
	u16 _066; // 0x066
	u16 _068; // 0x068
};

struct Unk_0201a020 {
	u8 _pad_000[0x1c];
	u16 _01c; // 0x01c
	u8 _pad_01e[0x3a];
	s16 _058; // 0x058
};

struct Unk_0201a3e4 {
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	u8 _pad_010[0x11];
	u8 _021; // 0x021
};

struct Unk_0201a3e4_2 {
	u8 _pad_000[0xc];
	s32 _00c; // 0x00c
};

struct Unk_0201a3e4_3 {
	u8 _pad_000[0x8];
	s32 _008; // 0x008
};

struct Unk_0201a4a0 {
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	u8 _pad_014[0xd];
	u8 _021; // 0x021
	u8 _pad_022[0x2];
	u8 _024; // 0x024
};

struct Unk_0201aeb4 {
	u8 _pad_000[0xc];
	s32 _00c; // 0x00c
	u8 _pad_010[0xb];
	u8 _01b; // 0x01b
};

struct Unk_0201b88c {
	u8 _pad_000[0x5c];
	s32 _05c; // 0x05c
	s32 _060; // 0x060
	u8 _pad_064[0x4];
	s32 _068; // 0x068
	s32 _06c; // 0x06c
};

struct Unk_0201bbe4 {
	u8 _pad_000[0x44];
	s32 _044; // 0x044
	u8 _pad_048[0x20];
	s32 _068; // 0x068
	s32 _06c; // 0x06c
};

struct Unk_0201bc00 {
	u8 _pad_000[0x44];
	s32 _044; // 0x044
	u8 _pad_048[0x20];
	s32 _068; // 0x068
	s32 _06c; // 0x06c
};

struct Unk_0201bc18 {
	u8 _pad_000[0x44];
	s32 _044; // 0x044
	u8 _pad_048[0x20];
	s32 _068; // 0x068
	s32 _06c; // 0x06c
};

struct Unk_0201bc30 {
	u8 _pad_000[0x64];
	s32 _064; // 0x064
};

struct Unk_0201c1e4 {
	u8 _pad_000[0x10];
	s32 _010; // 0x010
};

struct Unk_0201c1e4_2 {
	u8 _pad_000[0x4e];
	u16 _04e; // 0x04e
};

struct Unk_0201d6f4 {
	u8 _pad_000[0x2c];
	u16 _02c; // 0x02c
};

struct Unk_0201d940 {
	u8 _pad_000[0x10];
	s32 _010; // 0x010
	s32 _014; // 0x014
};

struct Unk_0201dbcc {
	s32 _000; // 0x000
	s32 _004; // 0x004
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	s32 _014; // 0x014
	s32 _018; // 0x018
	u16 _01c; // 0x01c
	u8 _01e; // 0x01e
	u8 _01f; // 0x01f
};

struct Unk_0201e020 {
	u8 _pad_000[0x12];
	u8 _012; // 0x012
};

struct Unk_0201e020_2 {
	u8 _pad_000[0xa];
	u8 _00a; // 0x00a
};

struct Unk_0201e094 {
	u8 _pad_000[0x12];
	u8 _012; // 0x012
};

struct Unk_0201e094_2 {
	u16 _000; // 0x000
	u8 _pad_002[0x2];
	u16 _004; // 0x004
};

struct Unk_0201e0ec {
	u8 _pad_000[0x12];
	u8 _012; // 0x012
};

struct Unk_0201e0ec_2 {
	u16 _000; // 0x000
};

struct Unk_0201e134 {
	u8 _pad_000[0x12];
	u8 _012; // 0x012
};

struct Unk_0201e134_2 {
	u8 _pad_000[0x2];
	u16 _002; // 0x002
	u8 _pad_004[0x2];
	u16 _006; // 0x006
};

struct Unk_0201e18c {
	u8 _pad_000[0x12];
	u8 _012; // 0x012
};

struct Unk_0201e18c_2 {
	u8 _pad_000[0x2];
	u16 _002; // 0x002
};

struct Unk_9ec56117 {
	u8 _pad_000[0x10];
	s32 _010; // 0x010
	s32 _014; // 0x014
};

struct Unk_ae67f517 {
	u8 _pad_000[0x14];
	s32 _014; // 0x014
};

void func_0201d794(PlatformManager *);
void func_0201d954(PlatformManager *, u32);

struct Unk_0201a448 {
	u8 _pad_000[0x8];
	Unk_0201a448 *_008; // 0x008
	Unk_0201a448 *_00c; // 0x00c
	u8 _pad_010[0x11];
	u8 _021; // 0x021
};
struct Unk_0201a5d4_2;
struct Unk_0201a5d4 {
	u8 _pad_000[0x4];
	Unk_0201a5d4 *_004; // 0x004
	Unk_0201a5d4_2 *_008; // 0x008
};
struct Unk_0201a5d4_2 {
	u8 _pad_000[0x10];
	Unk_0201a5d4 *_010; // 0x010
};
struct Unk_0208b0b4 {
	s32 _000;
	s32 _004;
	s32 _008;
};
struct Unk_0201e8c4 {
	u8 _pad_000[0x9];
	u8 _009; // 0x009
	u8 _00a; // 0x00a
	u8 _00b; // 0x00b
	u8 _00c; // 0x00c
};
extern Unk_0208b0b4 data_0208b0b4[];
extern u8 data_0208b098[];
extern u8 data_0208b08c[];
extern "C" void func_02019f04(void *, s32, s32, s32, s32);
extern "C" void func_02019e18(void *);
extern "C" s32 func_02045e10(Vec2_32 *);
extern "C" void func_0201b8c0(void *, Vec2_32, Vec2_32);
extern s32 data_0203c6c0;
extern u8 data_0203c6c4[];
struct Unk_0208ae9c {
	s32 _000;
	s32 _004;
};
extern Unk_0208ae9c data_0208ae9c;
extern Unk_0208ae9c data_0208aea4[];
extern Platform *data_0208ae90;
extern Platform *data_0208ae94;
extern StageActor *data_ov000_020ca8b8;
extern "C" s32 func_ov000_020b05ac(s32);
extern s32 data_02085a94;
extern Unk_0201a448 *data_0208ae60;
extern Unk_0201a448 *data_0208ae64;
extern u8 data_0208b094[];
extern s32 data_0208b09c;
extern s32 data_0208b0a0[];
extern Data_0208b130 data_0208b130;
extern u8 data_ov000_020cbfc0[];
extern u8 data_ov000_020cbfc4[];
static inline s32 fixedMul(s64 a, s32 b)
{
	return (s32)((a * b + 0x800) >> 12);
}
extern "C" s32 func_02019d08(void *);
extern "C" s32 func_02019d10(void *);
extern "C" s32 func_02019d18();
extern "C" s32 func_02019ee8(void *, s32);
extern "C" void func_02019ef4(void *, s32, s32, s32);
extern "C" void func_0201a020(void *, s32);
extern "C" void func_0201a3e4(void *);
extern "C" void func_0201a4a0(void *);
extern "C" void func_0201aeb4(void *);
extern "C" void func_0201b0e4();
extern "C" void func_0201b518();
extern "C" void func_0201b88c(void *, s32, s32, s32, s32);
extern "C" void func_0201bbe4(void *, s32, s32);
extern "C" void func_0201bc00(void *, s32);
extern "C" void func_0201bc18(void *, s32);
extern "C" void func_0201bc30(void *, s32, s32);
extern "C" void func_0201be98();
extern "C" void func_0201c018();
extern "C" s32 func_0201c1e4(void *, s32);
extern "C" void func_0201d6f4(void *, s32, s32);
extern "C" s32 func_0201d940(void *);
extern "C" void func_0201dbcc(void *, s32, s32, s32, s32);
extern "C" void func_0201dfe8();
extern "C" void func_0201e00c();
extern "C" s32 func_0201e020(u32);
extern "C" s32 func_0201e094(s32);
extern "C" s32 func_0201e0ec(s32);
extern "C" s32 func_0201e134(s32);
extern "C" s32 func_0201e18c(s32);
extern "C" void func_0201e35c(u32, u32);
extern "C" s32 func_0201e39c(s32);
extern "C" s32 func_0201e3f0();
extern "C" s32 func_0201e400(s32);
extern "C" s32 func_0201e450();
extern "C" void func_0201e808(u32);

PolePendulum::~PolePendulum()
{
}

ChainedPendulum::~ChainedPendulum()
{
}

extern "C" s32 func_02019d08(void *a0)
{
	Unk_02019d08 *p = (Unk_02019d08 *)a0;
	return p->_064;
}

extern "C" s32 func_02019d10(void *a0)
{
	Unk_02019d10 *p = (Unk_02019d10 *)a0;
	return p->_058;
}

extern "C" s32 func_02019d18()
{
	return 0;
}

extern "C" s32 func_02019ee8(void *a0, s32 a1)
{
	return ((s16 *)((u8 *)a0 + 100))[a1];
}

extern "C" void func_02019ef4(void *a0, s32 a1, s32 a2, s32 a3)
{
	Unk_02019ef4 *p = (Unk_02019ef4 *)a0;
	p->_064 = a1;
	p->_066 = a2;
	p->_068 = a3;
}

extern "C" void func_02019fb0(void *a0, void *a1, s32 a2, s32 a3, s32 a4, s16 a5, s16 a6, s16 a7, u8 a8, s32 a9, u8 a10, u8 a11)
{
	((u8 *)a0)[0x20] = 1;
	func_02019f04(a0, a2, a3, a4, a9);
	func_02019ef4(a0, a5, a6, a7);
	*(void **)((u8 *)a0 + 4) = a1;
	((u8 *)a0)[0x22] = a8;
	((u8 *)a0)[0x23] = a10;
	((u8 *)a0)[0x25] = a11;
	func_02019e18(a0);
}

extern "C" void func_0201a020(void *a0, s32 a1)
{
	Unk_0201a020 *p = (Unk_0201a020 *)a0;
	p->_01c = a1 - p->_058;
	p->_058 = a1;
}

extern "C" void func_0201a3e4(void *a0)
{
	Unk_0201a3e4 *p = (Unk_0201a3e4 *)a0;
	if (p->_021 != 0) {
		if (p->_008 != 0) {
			((Unk_0201a3e4_2 *)p->_008)->_00c = p->_00c;
		} else {
			data_0208ae60 = (Unk_0201a448 *)p->_00c;
		}
		s32 value;
		if (p->_00c != 0) {
			((Unk_0201a3e4_3 *)p->_00c)->_008 = p->_008;
			value = p->_00c;
		} else {
			data_0208ae64 = (Unk_0201a448 *)p->_008;
			value = (s32)data_0208ae64;
		}
		func_0201a4a0(a0);
	}
}

extern "C" void func_0201a448(void *a0)
{
	Unk_0201a448 *p = (Unk_0201a448 *)a0;
	if (p->_021 != 0) {
		return;
	}
	p->_008 = data_0208ae64;
	data_0208ae64 = p;
	if (p->_008 == 0) {
		p->_00c = data_0208ae60;
		data_0208ae60 = p;
	} else {
		p->_00c = p->_008->_00c;
		p->_008->_00c = p;
	}
	p->_021 = 1;
}

extern "C" void func_0201a4a0(void *a0)
{
	Unk_0201a4a0 *p = (Unk_0201a4a0 *)a0;
	p->_008 = 0;
	p->_00c = 0;
	p->_010 = 0;
	p->_021 = 0;
	p->_024 = 0;
}

PendulumBase::~PendulumBase()
{
	func_0201a3e4(this);
}

PendulumBase::PendulumBase()
{
	func_0201a4a0(this);
}

extern "C" void func_0201a5d4(Unk_0201a5d4 *p)
{
	Unk_0201a5d4_2 *list = p->_008;
	if (list == 0) {
		return;
	}
	Unk_0201a5d4 *node = list->_010;
	if (node == p) {
		list->_010 = p->_004;
		p->_008 = 0;
		return;
	}
	while (node != 0) {
		Unk_0201a5d4 *prev = node;
		node = node->_004;
		if (node == p) {
			prev->_004 = p->_004;
			p->_008 = 0;
			return;
		}
	}
}

extern "C" void func_0201aeb4(void *a0)
{
	Unk_0201aeb4 *p = (Unk_0201aeb4 *)a0;
	if (p->_01b != 0) {
		p->_01b--;
	}
	if (p->_01b == 0) {
		p->_00c = 0;
	}
}

extern "C" void func_0201af68(void *a0, Vec3_32 *a1, u32 a2)
{
	*(Vec3_32 **)a0 = a1;
	((u8 *)a0)[0x19] = a2;
}

PendulumController::PendulumController()
{
	this->_8 = 0;
}

extern "C" void func_0201b0e4()
{
}

Unk_0201b4dc::~Unk_0201b4dc()
{
}

Unk_0201b4dc::Unk_0201b4dc()
{
	this->type = RoundExternal;
}

extern "C" void func_0201b518()
{
}

extern "C" void func_0201b67c(void *a0, Vec2_32 start, Vec2_32 end)
{
	Unk_0201b88c *p = (Unk_0201b88c *)a0;
	if (start.x < end.x) {
		p->_05c = start.x;
		p->_060 = start.y;
		p->_068 = end.x;
		p->_06c = end.y;
	} else {
		p->_05c = end.x;
		p->_060 = end.y;
		p->_068 = start.x;
		p->_06c = start.y;
	}
}

DeformingPlatform::~DeformingPlatform()
{
}

DeformingPlatform::DeformingPlatform()
{
	this->type = Deforming;
}

extern "C" void func_0201b88c(void *a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
	Unk_0201b88c *p = (Unk_0201b88c *)a0;
	if (a1 < a3) {
		p->_05c = a1;
		p->_060 = a2;
		p->_068 = a3;
		p->_06c = a4;
	} else {
		p->_05c = a3;
		p->_060 = a4;
		p->_068 = a1;
		p->_06c = a2;
	}
}

extern "C" void func_0201b8c0(void *a0, Vec2_32 start, Vec2_32 end)
{
	Unk_0201b88c *p = (Unk_0201b88c *)a0;
	if (start.x < end.x) {
		p->_05c = start.x;
		p->_060 = start.y;
		p->_068 = end.x;
		p->_06c = end.y;
	} else {
		p->_05c = end.x;
		p->_060 = end.y;
		p->_068 = start.x;
		p->_06c = start.y;
	}
}

extern "C" void func_0201b918(Platform *platform, StageActor *owner, s32 a2, s32 a3, s32 a4, s32 a5)
{
	platform->owner = owner;
	func_0201b88c(platform, a2, a3, a4, a5);
	platform->update();
	platform->length = func_02045e10(&platform->pointStep);
}

extern "C" void func_0201b964(Platform *platform, StageActor *owner, Vec2_32 *start, Vec2_32 *end)
{
	platform->owner = owner;
	func_0201b8c0(platform, *start, *end);
	platform->update();
	platform->length = func_02045e10(&platform->pointStep);
}

SegmentPlatform::~SegmentPlatform()
{
}

SegmentPlatform::SegmentPlatform()
{
	this->type = Segment;
}

extern "C" void func_0201bbe4(void *a0, s32 a1, s32 a2)
{
	Unk_0201bbe4 *p = (Unk_0201bbe4 *)a0;
	p->_06c = a1;
	p->_068 = a2;
	p->_044 = p->_068 - p->_06c;
}

extern "C" void func_0201bc00(void *a0, s32 a1)
{
	Unk_0201bc00 *p = (Unk_0201bc00 *)a0;
	p->_06c = a1;
	p->_044 = p->_068 - p->_06c;
}

extern "C" void func_0201bc18(void *a0, s32 a1)
{
	Unk_0201bc18 *p = (Unk_0201bc18 *)a0;
	p->_068 = a1;
	p->_044 = p->_068 - p->_06c;
}

extern "C" void func_0201bc30(void *a0, s32 a1, s32 a2)
{
	Unk_0201bc30 *p = (Unk_0201bc30 *)a0;
	p->_064 = fixedMul(a1, a2);
}

RotatingPlatform::~RotatingPlatform()
{
}

RotatingPlatform::RotatingPlatform()
{
	this->type = Rotating;
}

extern "C" void func_0201be98()
{
}

extern "C" void func_0201c018()
{
}

void Platform::unlink()
{
	if (!this->linked) {
		return;
	}
	if (this->prev != 0) {
		this->prev->next = this->next;
	} else {
		data_0208ae90 = this->next;
	}
	if (this->next != 0) {
		this->next->prev = this->prev;
	} else {
		data_0208ae94 = this->prev;
	}
	this->reset();
}

void Platform::link()
{
	if (this->linked) {
		return;
	}
	this->prev = data_0208ae94;
	data_0208ae94 = this;
	if (this->prev == 0) {
		this->next = data_0208ae90;
		data_0208ae90 = this;
	} else {
		this->next = this->prev->next;
		this->prev->next = this;
	}
	this->linked = true;
}

void Platform::reset()
{
	this->prev = 0;
	this->next = 0;
	this->manager = 0;
	this->unk51 = 0;
	this->linked = false;
}

Platform::~Platform()
{
	this->unlink();
}

Platform::Platform()
{
	this->reset();
	this->flags = 0;
}

extern "C" s32 func_0201c1e4(void *a0, s32 a1)
{
	Unk_0201c1e4 *p = (Unk_0201c1e4 *)a0;
	return p->_010 != 0 ? (u16)(((Unk_0201c1e4_2 *)p->_010)->_04e & a1) : 0;
}

extern "C" s32 func_0201c204(PlatformManager *manager, s32 a1, s32 a2)
{
	u32 mask;
	Platform *platform = manager->head;
	if (platform != 0) {
		s32 value;
		if (a2 != 0) {
			value = manager->_28;
			mask = 0x100;
		} else {
			value = platform->length - manager->_28;
			mask = 0x80;
		}
		if ((u16)(platform->flags & mask) == 0) {
			if (value <= a1) {
				return 1;
			}
		}
	}
	return 0;
}

extern "C" void func_0201d6f4(void *a0, s32 a1, s32 a2)
{
	Unk_0201d6f4 *p = (Unk_0201d6f4 *)a0;
	if ((a2 & 0x10) != 0) {
		p->_02c = 0;
	} else {
		p->_02c = a1;
	}
}

extern "C" void func_0201d708(s32 a0)
{
	Unk_0208ae9c *base = data_0208aea4;
	Unk_0208ae9c *dst = &data_0208ae9c;
	Unk_0208ae9c *src = base + a0;
	s32 x = base[a0]._000;
	s32 y = src->_004;
	dst->_000 = x;
	dst->_004 = y;
}

s32 PlatformManager::func_0201d730()
{
	if (this->platform != 0) {
		s32 found = 1;
		Platform *platform = this->platform;
		for (PlatformManager *other = platform->manager; other != 0; other = other->next) {
			if (other == this) {
				found = 0;
				break;
			}
		}
		if (found) {
			this->head = platform;
			this->next = this->head->manager;
			this->head->manager = this;
			return 1;
		}
	}
	return 0;
}

void func_0201d794(PlatformManager *a0)
{
	((Unk_ae67f517 *)a0)->_014 = 0;
}

extern "C" s32 func_0201d940(void *a0)
{
	Unk_0201d940 *p = (Unk_0201d940 *)a0;
	return p->_010 == 0 ? p->_014 : p->_010;
}

void func_0201d954(PlatformManager *a0, u32 a1)
{
	((Unk_9ec56117 *)a0)->_010 = a1;
	((Unk_9ec56117 *)a0)->_014 = a1;
}

extern "C" void func_0201d960(PlatformManager *manager, Vec3_32 *position, u8 a2)
{
	manager->owner = data_ov000_020ca8b8;
	manager->linkedPosition = position;
	manager->_30 = a2;
	manager->_32 = 0;
	manager->_33 = 1;
}

void PlatformManager::init(void *actor, void *a1)
{
	this->owner = (StageActor *)actor;
	this->linkedPosition = (Vec3_32 *)((u8 *)actor + 0x5c);
	this->_30 = (u32)a1;
	this->_32 = 0;
	this->_33 = 0;
}

PlatformManager::~PlatformManager()
{
}

PlatformManager::PlatformManager()
{
	this->head = 0;
	this->linkedCollisionMgr = 0;
}

extern "C" s32 func_0201da28(void *a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
	Unk_0201dbcc *p = (Unk_0201dbcc *)a0;
	if (p->_004 != a1) {
		p->_004 = a1;
		p->_01f = 0;
	}
	if (Math::expLerp(&p->_000, a1, a2, a3, a4) == 0) {
		p->_01f = 1;
	}
	return p->_000;
}

extern "C" void func_0201dbcc(void *a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
	Unk_0201dbcc *p = (Unk_0201dbcc *)a0;
	p->_014 = a1;
	p->_018 = a2;
	p->_000 = a3;
	p->_004 = a3;
	p->_004 = a3;
	p->_008 = 0;
	p->_00c = a4;
	p->_010 = 0;
	p->_01c = 0;
	p->_01e = 0;
	p->_01f = 0;
}

extern "C" void func_0201df50()
{
	data_0208af3c = 0;
	for (s32 i = 0; i < 64; i++) {
		data_0208af84[i] = 0;
		data_0208af44[i] = 0;
	}
}

extern "C" void func_0201df90(s32 a0, s32 a1, s32 a2)
{
	data_0208b0b4[a0]._004 = a1;
	data_0208b0b4[a0]._008 = a2;
	if ((u8)(data_0208b098[a0] & 1) == 0) {
		data_0208b08c[a0] = 0;
	} else {
		data_0208b08c[a0] = 1;
	}
}

extern "C" void func_0201dfe8()
{
	if (data_0203c6c0 == 0) {
		data_0203c6c0 = 0x1e;
	} else {
		data_0203c6c0 = 0;
	}
}

extern "C" void func_0201e00c()
{
	data_0203c6c0 = 0;
}

extern "C" s32 func_0201e020(u32 a0)
{
	if ((data_02085a84 != 0 ? 1 : 0) != 0) {
		return (s32)data_0203c6c0;
	}
	if (((Unk_0201e020 *)data_0208b0a0[a0])->_012 == 0xff) {
		return 0;
	}
	s32 value = (s32)func_0201f184(((Unk_0201e020 *)data_0208b0a0[a0])->_012, NULL);
	return value == 0 ? 0 : ((Unk_0201e020_2 *)value)->_00a;
}

extern "C" s32 func_0201e094(s32 a0)
{
	if (((Unk_0201e094 *)data_0208b0a0[a0])->_012 == 0xff) {
		return 0xffff;
	}
	s32 value = (s32)func_0201f184(((Unk_0201e094 *)data_0208b0a0[a0])->_012, NULL);
	return value == 0 ? 0xffff : (u16)(((Unk_0201e094_2 *)value)->_000 + ((Unk_0201e094_2 *)value)->_004);
}

extern "C" s32 func_0201e0ec(s32 a0)
{
	if (((Unk_0201e0ec *)data_0208b0a0[a0])->_012 == 0xff) {
		return 0xffff;
	}
	s32 value = (s32)func_0201f184(((Unk_0201e0ec *)data_0208b0a0[a0])->_012, NULL);
	return value == 0 ? 0xffff : ((Unk_0201e0ec_2 *)value)->_000;
}

extern "C" s32 func_0201e134(s32 a0)
{
	if (((Unk_0201e134 *)data_0208b0a0[a0])->_012 == 0xff) {
		return 0xffff;
	}
	s32 value = (s32)func_0201f184(((Unk_0201e134 *)data_0208b0a0[a0])->_012, NULL);
	return value == 0 ? 0xffff : (u16)(((Unk_0201e134_2 *)value)->_002 + ((Unk_0201e134_2 *)value)->_006);
}

extern "C" s32 func_0201e18c(s32 a0)
{
	if (((Unk_0201e18c *)data_0208b0a0[a0])->_012 == 0xff) {
		return 0xffff;
	}
	s32 value = (s32)func_0201f184(((Unk_0201e18c *)data_0208b0a0[a0])->_012, NULL);
	return value == 0 ? 0xffff : ((Unk_0201e18c_2 *)value)->_002;
}

extern "C" void func_0201e35c(u32 a0, u32 a1)
{
	data_0208b094[a1] = a0;
	s32 value = func_0201e450();
	data_0208b0a0[a1] = (func_0201e39c((u8)a0) * 0x14) + value;
}

extern "C" s32 func_0201e39c(s32 a0)
{
	u8 *entry = (u8 *)func_0201e450();
	s32 count = func_0201e3f0();
	for (s32 i = 0; i < count; i++) {
		if (entry[8] == a0) {
			return i;
		}
		entry += 0x14;
	}
	return 0;
}

extern "C" s32 func_0201e3f0()
{
	return data_0208b130._014;
}

extern "C" s32 func_0201e400(s32 a0)
{
	if ((s8)a0 < 0) {
		return data_0208b0a0[(-1 - (s8)a0)];
	}
	s32 value = func_0201e450();
	return (0x14 * func_0201e39c(a0)) + value;
}

extern "C" s32 func_0201e450()
{
	return ((Data_0208b168 *)&data_0208b168)->_014;
}

extern "C" s32 func_0201e460(s32 a0)
{
	u32 value = ((u8 *)func_0201e400(a0))[0xd];
	if (value == 0xff) {
		return 0;
	}
	if (value == 0) {
		value = 16;
	}
	if (value < 8) {
		value = 8;
	}
	if (value > 24) {
		value = 24;
	}
	return func_ov000_020b05ac(value << 8);
}

extern "C" s32 func_0201e4a8(s32 a0)
{
	s32 result = 0;
	u8 *entry = (u8 *)func_0201e400(a0);
	if (entry[0xe] < 22) {
		result = data_0203c6c4[entry[0xe]];
	}
	return result;
}

extern "C" void func_0201e808(u32 a0)
{
	data_ov000_020cbfc0[data_02085a7c] = 2;
	data_ov000_020cbfc4[data_02085a7c] = a0;
	data_0208b09c = data_02085a94;
	data_ov000_020ca8d0 |= 0x400;
}


namespace Stage { extern u8 stageGroup; }
namespace Stage { extern u8 stageID; }
extern s32 data_02085a94;
extern u8 data_0208b084;
extern s32 data_0208b09c;
extern "C" void func_0201e864(u32, u32);

extern "C" void func_0201e864(u32 a0, u32 a1)
{
	if (a1 == 0) {
		data_0208b09c = data_02085a94;
	} else {
		data_0208b09c = func_0201f53c(Stage::stageGroup, Stage::stageID, a1 - 1);
	}
	data_0208b084 = a0;
}

extern "C" void func_0201e8c4(Unk_0201e8c4 *p)
{
	if (p->_009 == 0) {
		data_0208b09c = data_02085a94;
	} else {
		u32 level = p->_009 - 1;
		u32 id = p->_00a == 0 ? Stage::stageID : p->_00a - 1;
		u32 group = p->_00b == 0 ? Stage::stageGroup : p->_00b - 1;
		data_0208b09c = func_0201f53c(group, id, level);
	}
	data_0208b084 = p->_00c;
}

extern "C" void func_0201b51c(s32 arg0)
{
	s32 value = arg0;
	s32 value2 = (*(s32 *)(value + 4)) + 0x5c;
	*(s32 *)(value + 0x3c) = *(s32 *)(value + 0x24);
	*(s32 *)(value + 0x40) = *(s32 *)(value + 0x28);
	*(s32 *)(value + 0x24) = (*(s32 *)(value + 0x5c)) + (*(s32 *)(value2 + 4));
	*(s32 *)(value + 0x28) = (*(s32 *)(value + 0x60)) + (*(s32 *)(value2 + 8));
	*(s32 *)(value + 0x18) = (*(s32 *)(value + 0x68)) + (*(s32 *)(value2 + 4));
	*(s32 *)(value + 0x1c) = (*(s32 *)(value + 0x6c)) + (*(s32 *)(value2 + 8));
	*(s32 *)(value + 0x30) = (*(s32 *)(value + 0x18)) - (*(s32 *)(value + 0x24));
	*(s32 *)(value + 0x34) = (*(s32 *)(value + 0x1c)) - (*(s32 *)(value + 0x28));
	*(u16 *)(value + 0x4c) = Nitro::Math_func_01ffcedc(*(s32 *)(value + 0x34), *(s32 *)(value + 0x30));
	*(s32 *)(value + 0x74) = (*(s32 *)(value + 0x24)) + (*(s32 *)(value + 0x8c));
	*(s32 *)(value + 0x78) = ((*(s32 *)(value + 0x28)) + (*(s32 *)(value + 0x90))) + FixedDiv(fixedMul(*(s32 *)(value + 0x8c), *(s32 *)(value + 0x34)), *(s32 *)(value + 0x30));
	*(s32 *)(value + 0x80) = ((*(s32 *)(value + 0x74)) + (*(s32 *)(value + 0x98))) - (*(s32 *)(value + 0x8c));
	*(s32 *)(value + 0x84) = (((*(s32 *)(value + 0x78)) + (*(s32 *)(value + 0x9c))) - (*(s32 *)(value + 0x90))) + FixedDiv(fixedMul((*(s32 *)(value + 0x98)) - (*(s32 *)(value + 0x8c)), *(s32 *)(value + 0x34)), *(s32 *)(value + 0x30));
	*(s32 *)(value + 0x10) = 0;
	*(u8 *)(value + 0x54) = 0;
	*(s32 *)(value + 0x48) = (*(s32 *)(value + 0x28)) - (*(s32 *)(value + 0x40));
}

// --- plateformes et pendules
extern s32 data_02085aa4;
extern "C" s16 _FixedSinCosTbl[];

void SegmentPlatform::update()
{
	Vec3_32 *position = &this->owner->position;
	this->lastStart.x = this->pointStart.x;
	this->lastStart.y = this->pointStart.y;
	s32 x = position->x & data_02085aa4;
	this->pointStart.x = this->_58.x + x;
	this->pointStart.y = this->_58.y + position->y;
	this->pointEnd.x = this->_64.x + x;
	this->pointEnd.y = this->_64.y + position->y;
	this->pointStep.x = this->pointEnd.x - this->pointStart.x;
	this->pointStep.y = this->pointEnd.y - this->pointStart.y;
	this->angle = Nitro::Math_func_01ffcedc(this->pointStep.y, this->pointStep.x);
	this->resolveCollision();
	this->manager = 0;
	this->unk54[0] = 0;
	this->force = this->pointStart.y - this->lastStart.y;
}

void RotatingPlatform::update()
{
	Vec3_32 *position = &this->owner->position;
	u16 index = ((u16)this->angle >> 4) << 1;
	this->lastStart.x = this->pointStart.x;
	this->lastStart.y = this->pointStart.y;
	s32 sin = _FixedSinCosTbl[index];
	s32 cos = _FixedSinCosTbl[index + 1];
	s32 x = position->x & data_02085aa4;
	this->pointEnd.x = x + (this->center.x + (fixedMul(this->right, cos) - fixedMul(this->height, sin)));
	this->pointEnd.y = position->y + (this->center.y + (fixedMul(this->right, sin) + fixedMul(this->height, cos)));
	this->pointStart.x = x + (this->center.x + (fixedMul(this->left, cos) - fixedMul(this->height, sin)));
	this->pointStart.y = position->y + (this->center.y + (fixedMul(this->left, sin) + fixedMul(this->height, cos)));
	this->pointStep.x = this->pointEnd.x - this->pointStart.x;
	this->pointStep.y = this->pointEnd.y - this->pointStart.y;
	this->resolveCollision();
	this->manager = 0;
	this->unk54[0] = 0;
	this->force = this->pointStart.y - this->lastStart.y;
}

void RotatingPlatform::init(StageActor *owner, const RotatingPlatformInfo &info, const Vec3_32 *scale)
{
	this->owner = owner;
	if (scale == NULL) {
		this->center.x = info.x;
		this->center.y = info.y;
		this->height = info.height;
		this->right = info.right;
		this->left = info.left;
	} else {
		this->center.x = fixedMul(info.x, scale->x);
		this->center.y = fixedMul(info.y, scale->y);
		this->height = fixedMul(info.height, scale->y);
		this->right = fixedMul(info.right, scale->x);
		this->left = fixedMul(info.left, scale->x);
	}
	this->angle = info.angle;
	this->layerID = info.unused;
	this->length = this->right - this->left;
	this->update();
}

void RotatingPlatform::init(StageActor *owner, fx32 x, fx32 y, fx32 height, fx32 right, fx32 left, s16 angle, u8 layerID, const Vec3_32 *scale)
{
	const Vec3_32 *value = scale;
	this->owner = owner;
	if (value == NULL) {
		this->center.x = x;
		this->center.y = y;
		this->height = height;
		this->right = right;
		this->left = left;
	} else {
		this->center.x = fixedMul(x, value->x);
		this->center.y = fixedMul(y, value->y);
		this->height = fixedMul(height, value->y);
		this->right = fixedMul(right, value->x);
		this->left = fixedMul(left, value->x);
	}
	this->angle = angle;
	this->layerID = layerID;
	this->length = this->right - this->left;
	this->update();
}

struct Unk_0201a1fc_View {
	u8 _000[0x4];
	StageActor *owner; // 0x004
	u8 _008[0x8];
	PendulumRider *riders; // 0x010
	s32 length;            // 0x014
	u8 _018[0x8];
	u8 _020; // 0x020
	u8 _021;
	u8 _022; // 0x022
	u8 _023; // 0x023
	u8 _024; // 0x024
	u8 _025; // 0x025
	u8 _026[0x6];
	s32 startX; // 0x02c
	s32 startY; // 0x030
	u8 _034[0x4];
	s32 endX; // 0x038
	s32 endY; // 0x03c
	u8 _040[0x4];
	s32 offsetX; // 0x044
	s32 offsetY; // 0x048
	s32 inner;   // 0x04c
	s32 outer;   // 0x050
	u8 _054[0x4];
	s16 angle; // 0x058
};

extern "C" void func_0201a0e4(void *a0)
{
	Unk_0201a1fc_View *self = (Unk_0201a1fc_View *)a0;
	PendulumRider *rider = self->riders;
	s32 sin = _FixedSinCosTbl[(((u16)self->angle >> 4) << 1)];
	s16 cos = _FixedSinCosTbl[(((u16)self->angle >> 4) << 1) + 1];
	if (rider != 0) {
		do {
			s32 distance = rider->distance;
			Vec3_32 *position = &rider->owner->position;
			s32 x = self->endX - fixedMul(distance, sin);
			position->x = (position->x & (~data_02085aa4)) + (x & data_02085aa4);
			position->y = self->endY + fixedMul(distance, cos);
			rider = rider->next;
		} while (rider != 0);
		return;
	}
}

extern "C" void func_0201a1fc(void *a0)
{
	Unk_0201a1fc_View *self = (Unk_0201a1fc_View *)a0;
	u16 index = ((u16)self->angle >> 4) << 1;
	s32 sin = _FixedSinCosTbl[index];
	Vec3_32 *position = &self->owner->position;
	self->startX = (self->offsetX + position->x) - fixedMul(self->inner, sin);
	s32 cos = _FixedSinCosTbl[index + 1];
	self->startY = (self->offsetY + position->y) + fixedMul(self->inner, cos);
	self->endX = (self->offsetX + position->x) - fixedMul(self->outer, sin);
	self->endY = (self->offsetY + position->y) + fixedMul(self->outer, cos);
	func_0201a0e4(self);
	self->_024 = 0;
}

extern "C" void func_0201a2f8(void *a0, StageActor *owner, s32 offsetX, s32 offsetY, s32 inner, s32 outer, s16 angle, u8 a7, const Vec3_32 *scale, u8 a9, u8 a10)
{
	Unk_0201a1fc_View *self = (Unk_0201a1fc_View *)a0;
	self->_020 = 0;
	if (scale == NULL) {
		self->offsetX = offsetX;
		self->offsetY = offsetY;
		self->inner = inner;
		self->outer = outer;
	} else {
		self->offsetX = fixedMul(offsetX, scale->x);
		self->offsetY = fixedMul(offsetY, scale->y);
		self->inner = fixedMul(inner, scale->y);
		self->outer = fixedMul(outer, scale->y);
	}
	self->owner = owner;
	self->length = self->inner - self->outer;
	self->angle = angle;
	self->_022 = a7;
	self->_023 = a9;
	self->_025 = a10;
	func_0201a1fc(self);
}

struct Unk_0201e744_Args {
	s32 _000; // 0x000
	u8 _004;  // 0x004
	u8 _005;  // 0x005
	u16 _006; // 0x006
};

extern "C" s32 func_0201f468(s32, s32, s32, void *);
extern "C" void func_02011df4(s32);
void func_ov000_020a183c(u32, u32);
extern u8 data_0208b084;
extern u8 data_0208b0f4[];
extern s32 data_02088b70;
extern "C" s32 data_ov000_020ca8b4;

extern "C" s32 func_0201e744()
{
	Unk_0201e744_Args args;
	if (((data_ov000_020ca8b4 + 0xfff) >> 12) != 0 && func_0201f468(data_0208b09c, 0, 0, &args) != 0) {
		s32 value = data_0208b0f4[args._000];
		if (!(value != 0xff && !(value < 0x70 && value != data_02088b70))) {
			func_02011df4(0x1e);
		}
	}
	s32 value3 = data_0208b09c;
	s32 value2 = data_0208b084;
	*(u32 *)&args._004 = 0;
	args._005 = value2;
	args._006 = value3;
	func_ov000_020a183c(3, *(u32 *)&args._004);
	return 0;
}
