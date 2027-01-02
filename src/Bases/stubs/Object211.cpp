#include "Object211.hpp"
#include "Object176.hpp"
#include "StageLayout.hpp"
#include "../../graphics/3d/util.hpp"

class Unk_020f0e10;

extern "C" s32 func_ov010_020f4894(s32, s32, s32, s32, s32, s32);

extern "C" void func_ov010_020f45e8(void *);

// Point moving along a path, seen through the func_ov010_020f0e10.. helpers
struct Unk_020f0e10 {
	typedef void (Unk_020f0e10::*Func)();

	Vec2_32 _000[3]; // 0x000
	Func _024;	 // 0x024
	Vec2_32 _02c;	 // 0x02c
	Vec2_32 _038;	 // 0x038
	Vec2_32 _044;	 // 0x044
	Vec2_32 _050;	 // 0x050
	Vec2_32 _05c;	 // 0x05c
	s32 speed; // 0x068
	u16 angle; // 0x06c
	u8 _06e;   // 0x06e
	u8 _06f;   // 0x06f
	u8 _070;   // 0x070
	u8 _pad_071;
	u8 _072; // 0x072
};

extern "C" void func_ov000_020a4970(s32, s32, u8, u32, u32);
extern "C" void func_ov010_020f64ac(PipeModel211 *, Vec3_32 *, u16);
extern "C" void func_ov010_020f6528(PipeModel211 *, u32, u32, u32, u32, u32, u32);
extern "C" bool func_ov010_020f6640(PipeModel211 *);
extern u8 data_02085b20;
extern AcConfig data_ov010_02122568;
extern Object211::StateFunc data_ov010_0212702c;
extern Object211::StateFunc data_ov010_02127034;
extern Object211::StateFunc data_ov010_0212703c;
extern Object211::StateFunc data_ov010_02127044;
extern u16 data_ov010_02127058[];
extern u16 data_ov010_0212708c[];

void Object211::onStageComplete(PlayerActor *)
{
	this->collider.unlink();
	this->activeCollider.unlink();
	Base::destroy();
}

s32 Object211::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->_2c6 = 0x10;
	Settings211 settings = *(Settings211 *)&this->settings;
	this->_698 = 0;
	this->length = settings.length;
	this->_684 = settings._8;
	this->_688 = settings._22;
	this->kind = settings.kind;
	this->heading = settings.heading;
	this->_694 = settings.player;
	this->_64c.x = this->position.x;
	this->_64c.y = this->position.y;
	this->_64c.z = this->position.z;
	s32 half;
	if ((this->length & 1) == 0) {
		half = (this->length >> 1) << 16;
	} else {
		half = ((this->length >> 1) << 16) + 0x8000;
	}
	switch (this->kind) {
	case 0x0:
	case 0x1:
	case 0x2:
	case 0x3:
	case 0x4:
	case 0x5:
	case 0x6:
	case 0x7:
	case 0x8:
	case 0x9:
	case 0xa:
	case 0xb:
	case 0xc:
	case 0xd:
	case 0xe:
	case 0xf:
	case 0x10:
		this->position.x += 0x10000;
		this->position.y -= half;
		this->collider.initEx(this, -0x10000, half, 0x10000, -half, (void *)func_ov010_020f5838, (void *)func_ov010_020f5834, (void *)func_ov010_020f5830, 0, 0, NULL);
		this->activeSize.x = (half >> 12) << 1;
		this->activeSize.y = (half >> 12) << 1;
		this->renderSize.x = (half >> 12) << 1;
		this->renderSize.y = (half >> 12) << 1;
		break;
	case 0x19:
	case 0x1a:
	case 0x1b:
	case 0x1c:
	case 0x1d:
	case 0x1e:
	case 0x1f:
	case 0x20:
	case 0x21:
	case 0x22:
	case 0x23:
	case 0x24:
	case 0x25:
	case 0x26:
	case 0x27:
	case 0x28:
	case 0x29:
		this->position.x += 0x8000;
		this->position.y -= half;
		this->collider.initEx(this, -0x8000, half, 0x8000, -half, (void *)func_ov010_020f5838, (void *)func_ov010_020f5834, (void *)func_ov010_020f5830, 0, 0, NULL);
		this->_698 = 0x100;
		this->activeSize.x = (half >> 12) << 1;
		this->activeSize.y = (half >> 12) << 1;
		this->renderSize.x = (half >> 12) << 1;
		this->renderSize.y = (half >> 12) << 1;
		break;
	case 0x11:
	case 0x12:
	case 0x13:
	case 0x14:
	case 0x15:
	case 0x16:
	case 0x17:
	case 0x18:
		this->position.x += half;
		this->position.y -= 0x10000;
		this->collider.initEx(this, -half, 0x10000, half, -0x10000, (void *)func_ov010_020f5838, (void *)func_ov010_020f5834, (void *)func_ov010_020f5830, 0, 0, NULL);
		this->activeSize.x = (half >> 12) << 1;
		this->activeSize.y = (half >> 12) << 1;
		this->renderSize.x = (half >> 12) << 1;
		this->renderSize.y = (half >> 12) << 1;
		break;
	case 0x2a:
	case 0x2b:
	case 0x2c:
	case 0x2d:
	case 0x2e:
	case 0x2f:
	case 0x30:
	case 0x31:
		this->position.x += half;
		this->position.y -= 0x8000;
		this->collider.initEx(this, -half, 0x8000, half, -0x8000, (void *)func_ov010_020f5838, (void *)func_ov010_020f5834, (void *)func_ov010_020f5830, 0, 0, NULL);
		this->_698 = 0x100;
		this->activeSize.x = (half >> 12) << 1;
		this->activeSize.y = (half >> 12) << 1;
		this->renderSize.x = (half >> 12) << 1;
		this->renderSize.y = (half >> 12) << 1;
		break;
	}
	this->_65c.x = this->position.x;
	this->_65c.y = this->position.y;
	this->_65c.z = this->position.z;
	this->rotation.z = 0;
	u16 kind = this->kind;
	u32 orientation = 0;
	if (kind <= 0x10) {
	} else if (kind <= 0x18) {
		orientation = 1;
	} else if (kind <= 0x29) {
		orientation = 2;
	} else {
		orientation = 3;
	}
	if (kind >= 0x19) {
		kind -= 0x19;
	}
	func_ov010_020f6528(&this->model, this->length << 16, this->_688, orientation, data_ov010_02127058[kind], data_ov010_0212708c[kind], 0);
	if (this->kind == 0x15 || this->kind == 0x2e) {
		this->model._1eb = 1;
	}
	this->_66c = 0;
	switch (this->kind) {
	case 0x0:
	case 0x1:
	case 0x2:
	case 0x3:
	case 0x19:
	case 0x1a:
	case 0x1b:
	case 0x1c:
		this->func_ov010_020f5738(data_ov010_02127044, 0);
		break;
	case 0x4:
	case 0x5:
	case 0x6:
	case 0x7:
	case 0x8:
	case 0x9:
	case 0xa:
	case 0xb:
	case 0xc:
	case 0x11:
	case 0x12:
	case 0x13:
	case 0x14:
	case 0x1d:
	case 0x1e:
	case 0x1f:
	case 0x20:
	case 0x21:
	case 0x22:
	case 0x23:
	case 0x24:
	case 0x25:
	case 0x2a:
	case 0x2b:
	case 0x2c:
	case 0x2d:
		this->collider.link();
		this->func_ov010_020f5738(data_ov010_0212702c, 0);
		break;
	case 0x15:
	case 0x16:
	case 0x17:
	case 0x18:
	case 0x2e:
	case 0x2f:
	case 0x30:
	case 0x31:
		this->collider._60 = 0x1000000;
		this->collider.link();
		this->collider._6b = 4;
		this->func_ov010_020f5738(data_ov010_02127034, 0);
		break;
	case 0xd:
	case 0xe:
	case 0xf:
	case 0x10:
	case 0x26:
	case 0x27:
	case 0x28:
	case 0x29:
		this->collider._60 = 0x1000000;
		this->collider.link();
		this->func_ov010_020f5738(data_ov010_0212703c, 0);
		break;
	}
	return 1;
}

s32 Object211::onRender()
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	Vec3_32 position = this->position;
	position.x += this->_66c;
	position.z += 0x1000;
	func_ov010_020f64ac(&this->model, &position, this->rotation.z);
	return 1;
}

bool Object211::onUpdate_0()
{
	(this->*this->state)(0);
	return true;
}

bool Object211::func_ov010_020f51f0(u32 arg)
{
	if (this->step == 0) {
		this->_670 = 1;
		this->_69c = 1;
		this->step++;
	} else if (this->step == -1) {
		this->collider.unlink();
	} else {
		s32 distance;
		switch (this->heading) {
		case 0:
			distance = this->position.x - this->_65c.x;
			break;
		case 1:
			distance = this->_65c.x - this->position.x;
			break;
		case 2:
			distance = this->_65c.y - this->position.y;
			break;
		case 3:
			distance = this->position.y - this->_65c.y;
			break;
		}
		if (distance >= this->_670 << 15) {
			if ((u8)(this->collider._6a & 1) == 0) {
				u8 remaining = this->length - this->_670;
				switch (this->heading) {
				case 0:
					func_ov000_020a4970(this->_64c.x + (this->_670 << 16), this->_64c.y, remaining, this->kind, this->_688);
					break;
				case 1:
					func_ov000_020a4970(this->_64c.x - (this->_670 << 16), this->_64c.y, remaining, this->kind, this->_688);
					break;
				case 2:
					func_ov000_020a4970(this->_64c.x, this->_64c.y - (this->_670 << 16), remaining, this->kind, this->_688);
					break;
				case 3:
					func_ov000_020a4970(this->_64c.x, this->_64c.y + (this->_670 << 16), remaining, this->kind, this->_688);
					break;
				}
				this->destroy(true);
			} else {
				this->_670++;
				if (this->_684 <= this->_670) {
					func_ov000_020a4970(this->_64c.x, this->_64c.y - (this->_684 << 16), this->length - this->_684, this->kind, this->_688);
					this->destroy(true);
				}
			}
		} else if ((u8)(this->collider._6a & 1) == 0) {
			switch (this->heading) {
			case 0:
				this->position.x += 0x1000;
				break;
			case 1:
				this->position.x -= 0x1000;
				break;
			case 2:
				this->position.y -= 0x1000;
				break;
			case 3:
				this->position.y += 0x1000;
				break;
			}
			if (this->heading < 2) {
				this->_69c++;
				this->model.length = (this->length << 16) - (this->_69c << 12);
			} else {
				this->_69c = this->_65c.y - this->position.y;
				this->model.length = (this->length << 16) - this->_69c;
			}
		}
		this->collider.updatePosition();
	}
	return true;
}

bool Object211::func_ov010_020f548c(u32 arg)
{
	if (this->step == 0) {
		this->activeCollider.init(this, data_ov010_02122568, 0);
		this->_6a0 = 0xb4;
		func_02012398(0x89, &this->position);
		this->step++;
	} else if (this->step == -1) {
		this->activeCollider.unlink();
	} else {
		this->_6a0--;
		if (this->_6a0 == 0) {
			func_ov000_020a4970(this->_64c.x, this->_64c.y, this->length, this->kind, this->_688);
			this->position.x = this->_65c.x;
			this->destroy(true);
		} else if ((this->_6a0 & 2) != 0) {
			this->_66c = 0x2000;
		} else {
			this->_66c = -0x2000;
		}
	}
	return true;
}

bool Object211::func_ov010_020f5574(u32 arg)
{
	if (this->step == 0) {
		this->velocity.y = 0x6000;
		this->_6a4.y = 0x400;
		if (this->heading == 0) {
			this->velocity.x = 0x7000;
			this->_6a4.x = -0x100;
		} else {
			this->velocity.x = -0x7000;
			this->_6a4.x = 0x100;
		}
		if (this->_694 <= 1) {
			func_02020300(this->_694, 0x64);
		}
		Vec3_32 position = this->_64c;
		position.x += 0x10000;
		s32 height;
		if ((this->length & 1) == 0) {
			height = this->length << 16;
		} else {
			height = (this->length << 16) + 0x8000;
		}
		if (this->kind != 1 && this->kind != 0x1a) {
			position.y -= height;
		}
		func_ov010_020e653c(0x15, &position, 0, (s16)this->heading, this->_694, this->_698 | this->_688);
		this->step++;
	} else if (this->step != -1) {
		if (this->kind == 1 || this->kind == 0x1a) {
			if (this->heading == 0) {
				this->rotation.z += 0x800;
			} else {
				this->rotation.z -= 0x800;
			}
		} else {
			if (this->heading == 0) {
				this->rotation.z -= 0x800;
			} else {
				this->rotation.z += 0x800;
			}
		}
		this->velocity.x += this->_6a4.x;
		this->velocity.y -= this->_6a4.y;
		this->func_ov000_0209c85c();
	}
	this->destroyInactive(0);
	return true;
}

bool Object211::func_ov010_020f5738(StateFunc state, u32 arg)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*this->state)(arg);
		}
		this->state = state;
		if (this->state != NULL) {
			this->step = 0;
			(this->*this->state)(arg);
		}
	}
	return true;
}

bool Object211::onHeapCreated()
{
	return func_ov010_020f6640(&this->model);
}

void Object211::func_ov010_020f5830()
{
}

void Object211::func_ov010_020f5834()
{
}

void Object211::func_ov010_020f5838()
{
}

s32 Object211::onDestroy()
{
	this->collider.unlink();
	this->activeCollider.unlink();
	return 1;
}

void Object211::func_ov010_020ea1f0()
{
	this->func_ov010_020ebc94(0x20000, 0x145);
}

void Object211::func_ov010_020ea208()
{
	this->func_ov010_020ecb34(0x20000, 0x145);
}

void Object211::func_ov010_020ea220()
{
	this->func_ov010_020ed9dc(0x20000, 0x145);
}

void Object211::func_ov010_020ea238()
{
	this->func_ov010_020ee84c(0x20000, 0x145);
}

void Object211::func_ov010_020ea250()
{
	this->func_ov010_020ebc94(0x10000, 0x28b);
}

void Object211::func_ov010_020ea268()
{
	this->func_ov010_020ecb34(0x10000, 0x28b);
}

void Object211::func_ov010_020ea280()
{
	this->func_ov010_020ee84c(0x10000, 0x28b);
}

void Object211::func_ov010_020ea298()
{
	this->func_ov010_020ed9dc(0x10000, 0x28b);
}

void Object211::func_ov010_020f06fc()
{
}

void Object211::func_ov010_020f4588()
{
	func_ov010_020f45e8(this);
	this->func_ov010_020f45a4(0);
}

extern "C" bool func_ov010_020f4658()
{
	return true;
}

void *Object211::create()
{
	return new Object211();
}

// 0x0212704c
ActorProfile Object211_Profile = { Object211::create, 211, 257, NULL };

struct Unk_020ea008 {
	s32 _000; // 0x000
};

extern "C" void func_ov010_020ea008(void *, s32);

extern "C" void func_ov010_020ea008(void *a0, s32 a1)
{
	Unk_020ea008 *p = (Unk_020ea008 *)a0;
	p->_000 = a1;
}

struct Unk_020ea0bc {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
};

struct Unk_020ea0bc_2 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
};

namespace Nitro {
void Terminate();
}

extern "C" void func_ov010_020ea0bc(u32, void *, u32);

extern "C" void func_ov010_020ea0bc(u32 a0, void *a1, u32 a2)
{
	if (a2 >= 3) {
		Nitro::Terminate();
	}
	((Unk_020ea0bc_2 *)((a2 * 0xc) + a0))->_004 = ((Unk_020ea0bc *)a1)->_004;
	((Unk_020ea0bc_2 *)((a2 * 0xc) + a0))->_008 = ((Unk_020ea0bc *)a1)->_008;
}

struct Unk_020ea0f4 {
	u8 _pad_000[0x68];
	s32 _068; // 0x068
	u8 _pad_06c[0x5];
	u8 _071; // 0x071
};

extern "C" s32 func_ov010_020ea0f4(void *, s32);

extern "C" s32 func_ov010_020ea0f4(void *a0, s32 a1)
{
	Unk_020ea0f4 *p = (Unk_020ea0f4 *)a0;
	p->_068 = p->_071 != 0 ? (-a1) : a1;
	return p->_068;
}

struct Unk_020ea10c {
	u8 _pad_000[0x3c];
	s32 _03c; // 0x03c
	s32 _040; // 0x040
};

struct Unk_020ea10c_2 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
};

extern "C" void func_ov010_020ea10c(void *, void *);

extern "C" void func_ov010_020ea10c(void *a0, void *a1)
{
	Unk_020ea10c *p = (Unk_020ea10c *)a0;
	p->_03c = ((Unk_020ea10c_2 *)a1)->_004;
	p->_040 = ((Unk_020ea10c_2 *)a1)->_008;
}

struct Unk_020ea18c {
	u8 _pad_000[0x30];
	s32 _030; // 0x030
	s32 _034; // 0x034
	u8 _pad_038[0x4];
	s32 _03c; // 0x03c
	s32 _040; // 0x040
	u8 _pad_044[0x4];
	s32 _048; // 0x048
	s32 _04c; // 0x04c
	u8 _pad_050[0x18];
	s32 _068; // 0x068
	u8 _pad_06c[0x3];
	u8 _06f; // 0x06f
	u8 _070; // 0x070
	u8 _071; // 0x071
	u8 _072; // 0x072
};

struct Unk_020ea18c_2 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
};

extern "C" void func_ov010_020ea18c(void *, void *, s32, s32);
extern "C" void func_ov010_020f1260(Unk_020f0e10 *);
extern "C" void func_ov010_020f4350(Unk_020f0e10 *);

extern "C" void func_ov010_020ea18c(void *a0, void *a1, s32 a2, s32 a3)
{
	Unk_020ea18c *p = (Unk_020ea18c *)a0;
	p->_072 = a3;
	func_ov010_020f4350((Unk_020f0e10 *)a0);
	p->_030 = 0;
	p->_034 = 0;
	p->_03c = ((Unk_020ea18c_2 *)a1)->_004;
	p->_040 = ((Unk_020ea18c_2 *)a1)->_008;
	p->_048 = ((Unk_020ea18c_2 *)a1)->_004;
	p->_04c = ((Unk_020ea18c_2 *)a1)->_008;
	p->_068 = a2;
	p->_071 = 0;
	p->_06f = 0;
	func_ov010_020f1260((Unk_020f0e10 *)a0);
	p->_070 = 0;
}

struct Unk_020eb8c4 {
	u8 _pad_000[0x40];
	s32 _040; // 0x040
};

extern "C" void func_ov010_020eb8c4(void *);
extern "C" void func_ov010_020efd10(void *);

extern "C" void func_ov010_020eb8c4(void *a0)
{
	Unk_020eb8c4 *p = (Unk_020eb8c4 *)a0;
	p->_040--;
	func_ov010_020efd10(a0);
}

extern "C" s32 func_ov010_020f4294(Unk_020f0e10 *);
extern "C" void func_ov010_020efa74(void *);
extern "C" void func_ov010_020f00d0(void *);
extern "C" void func_ov010_020f10c0(Unk_020f0e10 *);
extern "C" void func_ov010_020f10f8(Unk_020f0e10 *);
extern "C" void func_ov010_020f1130(Unk_020f0e10 *);
extern "C" void func_ov010_020f1168(Unk_020f0e10 *);

extern "C" void func_ov010_020eb6bc(Unk_020f0e10 *path)
{
	Vec2_32 start;
	start.x = path->_038.x;
	start.y = path->_038.y;
	s32 speed = path->speed;
	path->_02c.set(speed, 0);
	path->_038.x += speed;
	if (func_ov010_020f4294(path) != 0) {
		path->_038.x = start.x;
		path->_038.y = start.y;
		path->_02c.set(path->speed, 0);
	} else {
		Vec2_32 pos;
		pos.x = path->_038.x;
		pos.y = path->_038.y;
		pos.y += 0x10000;
		pos.y &= ~0xffff;
		if (func_ov000_020a6d18(pos.x, pos.y) != 5) {
			if ((pos.x & 0xffff) < 0x8000) {
				path->_038.y -= 1;
				func_ov010_020efa74(path);
			} else {
				func_ov010_020eb8c4(path);
			}
		}
	}
}

extern "C" void func_ov010_020eb7bc(Unk_020f0e10 *path)
{
	Vec2_32 start;
	start.x = path->_038.x;
	start.y = path->_038.y;
	s32 speed = path->speed;
	path->_02c.set(speed, 0);
	path->_038.x += speed;
	if (func_ov010_020f4294(path) != 0) {
		path->_038.x = start.x;
		path->_038.y = start.y;
		path->_02c.set(path->speed, 0);
	} else {
		Vec2_32 pos;
		pos.x = path->_038.x;
		pos.y = path->_038.y;
		pos.y += 0x10000;
		pos.y &= ~0xffff;
		s32 tile = func_ov000_020a6d18(pos.x, pos.y);
		if (tile != 4) {
			if ((pos.x & 0xffff) < 0x8000) {
				func_ov010_020f1168(path);
			} else if (tile == 5) {
				func_ov010_020f10f8(path);
			} else {
				func_ov010_020eb8c4(path);
			}
		}
	}
}

extern "C" void func_ov010_020eb8dc(Unk_020f0e10 *path)
{
	Vec2_32 start;
	start.x = path->_038.x;
	start.y = path->_038.y;
	s32 speed = path->speed;
	path->_02c.set(0, speed);
	path->_038.y += speed;
	if (func_ov010_020f4294(path) != 0) {
		path->_038.x = start.x;
		path->_038.y = start.y;
		path->_02c.set(0, path->speed);
	} else {
		Vec2_32 pos;
		pos.x = path->_038.x;
		pos.y = path->_038.y;
		pos.y += 0x10000;
		pos.x -= 0x10000;
		pos.y &= ~0xffff;
		s32 tile = func_ov000_020a6d18(pos.x, pos.y);
		if (tile != 4) {
			if ((path->_038.y & 0xffff) < 0x8000) {
				if (tile == 6) {
					func_ov010_020f10c0(path);
				} else {
					func_ov010_020f00d0(path);
				}
			} else {
				pos.x += 0x10000;
				pos.x -= 1;
				path->_038.x = pos.x;
				path->_038.y = pos.y;
				func_ov010_020f1130(path);
			}
		}
	}
}

extern "C" void func_ov010_020ebb54(Unk_020f0e10 *path)
{
	Vec2_32 start;
	start.x = path->_038.x;
	start.y = path->_038.y;
	path->_02c.x = path->speed;
	path->_02c.x *= 0xb50;
	path->_02c.x >>= 12;
	path->_02c.y = path->_02c.x;
	path->_038.x += path->_02c.x;
	path->_038.y += path->_02c.y;
	if (func_ov010_020f4294(path) != 0) {
		path->_038.x = start.x;
		path->_038.y = start.y;
		path->_02c.x = path->speed;
		path->_02c.x *= 0xb50;
		path->_02c.x >>= 12;
		path->_02c.y = path->_02c.x;
	} else {
		Vec2_32 pos;
		pos.x = path->_038.x;
		pos.y = path->_038.y;
		pos.y += 0x10000;
		pos.y &= ~0xffff;
		if (func_ov000_020a6d18(pos.x, pos.y) != 1) {
			if ((pos.x & 0xffff) < 0x8000) {
				func_ov010_020f00d0(path);
			} else {
				func_ov010_020efd10(path);
			}
		}
	}
}

struct Unk_020f4370 {
	u8 _pad_000[0x68];
	s32 _068; // 0x068
	u8 _pad_06c[0x5];
	u8 _071; // 0x071
};

extern "C" void func_ov010_020f4370(void *);

extern "C" void func_ov010_020f4370(void *a0)
{
	Unk_020f4370 *p = (Unk_020f4370 *)a0;
	p->_068 = -p->_068;
	p->_071 ^= 1;
}

struct PipeTable_211 {
	u32 _000[0x268]; // 0x000

	u32 fill(u32 value);
};

// Handle on a spawned platform
struct PlatformHandle_211 {
	Object176 *platform; // 0x000
};

extern "C" bool func_ov010_020e9568(Object176 *);
extern Object176::StateFunction data_ov010_02126f4c;

extern "C" Vec3_32 *func_ov010_020e9f24(PlatformHandle_211 *handle)
{
	Vec3_32 *position = NULL;
	if (handle->platform != NULL) {
		position = &handle->platform->position;
	}
	return position;
}

extern "C" u8 func_ov010_020e9f38(PlatformHandle_211 *handle, u32 player)
{
	u8 touched = 0;
	if (handle->platform != NULL) {
		touched = handle->platform->touched[player];
	}
	return touched;
}

extern "C" bool func_ov010_020e9f50(PlatformHandle_211 *handle)
{
	bool result = false;
	if (handle->platform != NULL) {
		result = func_ov010_020e9568(handle->platform);
	}
	return result;
}

extern "C" void func_ov010_020e9f7c(PlatformHandle_211 *handle)
{
	if (handle->platform != NULL) {
		handle->platform->func_ov010_020e9dcc(data_ov010_02126f4c, 0);
		handle->platform = NULL;
	}
}

extern "C" void func_ov010_020e9fb0(PlatformHandle_211 *handle)
{
	if (handle->platform != NULL) {
		handle->platform->func_ov010_020e9bcc();
	}
}

extern "C" void func_ov010_020e9fd4(PlatformHandle_211 *handle, s32 y)
{
	if (handle->platform != NULL) {
		handle->platform->position.y = y;
	}
}

extern "C" void func_ov010_020e9fe4(PlatformHandle_211 *handle)
{
	if (handle->platform != NULL) {
		handle->platform->Base::destroy();
		handle->platform = NULL;
	}
}

extern "C" Vec2_32 func_ov010_020ea120(Unk_020f0e10 *path)
{
	return path->_038;
}

extern "C" void func_ov010_020ea140(Unk_020f0e10 *path)
{
	if (path->_070 == 0) {
		(path->*path->_024)();
		path->_044.x = path->_038.x;
		path->_044.y = path->_038.y;
	}
}

extern "C" void func_ov010_020f1284(Unk_020f0e10 *);

extern "C" void func_ov010_020f06b8(Unk_020f0e10 *path)
{
	path->_038.x += path->_02c.x;
	s32 speed = path->_02c.y - 0x100;
	if (speed < -0x4000) {
		speed = -0x4000;
	}
	path->_02c.y = speed;
	path->_038.y += speed;
	func_ov010_020f1284(path);
}

extern Unk_020f0e10::Func data_ov010_02127014;
extern Unk_020f0e10::Func data_ov010_02126f54;
extern Unk_020f0e10::Func data_ov010_02126f5c;
extern Unk_020f0e10::Func data_ov010_02126f64;
extern Unk_020f0e10::Func data_ov010_02126f6c;
extern Unk_020f0e10::Func data_ov010_02126f74;
extern Unk_020f0e10::Func data_ov010_02126f7c;
extern Unk_020f0e10::Func data_ov010_02126f84;
extern Unk_020f0e10::Func data_ov010_02126f8c;

extern "C" void func_ov010_020f0700(Unk_020f0e10 *path)
{
	path->_038.x &= ~0xffff;
	path->_038.y &= ~0xffff;
	path->_050.x = path->_038.x;
	path->_050.y = path->_038.y;
	path->_05c.set(path->_038.x, path->_038.y + 0x20000);
	path->_038.x = path->_05c.x;
	path->_038.y = path->_05c.y;
	path->_038.x += _FixedCos(path->angle) * 0x20;
	path->_038.y += _FixedSin(path->angle) * 0x20;
	path->_06e = 0x18;
	path->_024 = data_ov010_02127014;
}

extern "C" void func_ov010_020f07cc(Unk_020f0e10 *path)
{
	path->_038.x &= ~0xffff;
	path->_038.y &= ~0xffff;
	path->_050.x = path->_038.x;
	path->_050.y = path->_038.y;
	path->_05c.set(path->_038.x + 0x20000, path->_038.y + 0x20000);
	path->_038.x = path->_05c.x;
	path->_038.y = path->_05c.y;
	path->_038.x += _FixedCos(path->angle) * 0x20;
	path->_038.y += _FixedSin(path->angle) * 0x20;
	path->_06e = 0x17;
	path->_024 = data_ov010_02126f54;
}

extern "C" void func_ov010_020f089c(Unk_020f0e10 *path)
{
	path->_038.x &= ~0xffff;
	path->_038.y &= ~0xffff;
	path->_050.x = path->_038.x;
	path->_050.y = path->_038.y;
	path->_05c.set(path->_038.x + 0x20000, path->_038.y);
	path->_038.x = path->_05c.x;
	path->_038.y = path->_05c.y;
	path->_038.x += _FixedCos(path->angle) * 0x20;
	path->_038.y += _FixedSin(path->angle) * 0x20;
	path->_06e = 0x16;
	path->_024 = data_ov010_02126f5c;
}

extern "C" void func_ov010_020f0968(Unk_020f0e10 *path)
{
	path->_038.x &= ~0xffff;
	path->_038.y &= ~0xffff;
	path->_050.x = path->_038.x;
	path->_050.y = path->_038.y;
	path->_05c.x = path->_038.x;
	path->_05c.y = path->_038.y;
	path->_038.x += _FixedCos(path->angle) * 0x20;
	path->_038.y += _FixedSin(path->angle) * 0x20;
	path->_06e = 0x15;
	path->_024 = data_ov010_02126f64;
}

extern "C" void func_ov010_020f0a20(Unk_020f0e10 *path)
{
	path->_038.x &= ~0xffff;
	path->_038.y &= ~0xffff;
	path->_050.x = path->_038.x;
	path->_050.y = path->_038.y;
	path->_05c.set(path->_038.x, path->_038.y + 0x10000);
	path->_038.x = path->_05c.x;
	path->_038.y = path->_05c.y;
	path->_038.x += _FixedCos(path->angle) * 0x10;
	path->_038.y += _FixedSin(path->angle) * 0x10;
	path->_06e = 0x14;
	path->_024 = data_ov010_02126f6c;
}

extern "C" void func_ov010_020f0aec(Unk_020f0e10 *path)
{
	path->_038.x &= ~0xffff;
	path->_038.y &= ~0xffff;
	path->_050.x = path->_038.x;
	path->_050.y = path->_038.y;
	path->_05c.set(path->_038.x + 0x10000, path->_038.y + 0x10000);
	path->_038.x = path->_05c.x;
	path->_038.y = path->_05c.y;
	path->_038.x += _FixedCos(path->angle) * 0x10;
	path->_038.y += _FixedSin(path->angle) * 0x10;
	path->_06e = 0x13;
	path->_024 = data_ov010_02126f74;
}

extern "C" void func_ov010_020f0bbc(Unk_020f0e10 *path)
{
	path->_038.x &= ~0xffff;
	path->_038.y &= ~0xffff;
	path->_050.x = path->_038.x;
	path->_050.y = path->_038.y;
	path->_05c.x = path->_038.x;
	path->_05c.y = path->_038.y;
	path->_038.x += _FixedCos(path->angle) * 0x10;
	path->_038.y += _FixedSin(path->angle) * 0x10;
	path->_06e = 0x12;
	path->_024 = data_ov010_02126f7c;
}

extern "C" void func_ov010_020f0c74(Unk_020f0e10 *path)
{
	path->_038.x &= ~0xffff;
	path->_038.y &= ~0xffff;
	path->_050.x = path->_038.x;
	path->_050.y = path->_038.y;
	path->_05c.set(path->_038.x + 0x10000, path->_038.y);
	path->_038.x = path->_05c.x;
	path->_038.y = path->_05c.y;
	path->_038.x += _FixedCos(path->angle) * 0x10;
	path->_038.y += _FixedSin(path->angle) * 0x10;
	path->_06e = 0x11;
	path->_024 = data_ov010_02126f84;
}

extern "C" void func_ov010_020f0d40(Unk_020f0e10 *path)
{
	path->_038.x &= ~0xffff;
	path->_038.y &= ~0xffff;
	path->_050.x = path->_038.x;
	path->_050.y = path->_038.y;
	path->_05c.set(path->_038.x + 0x8000, path->_038.y + 0x8000);
	path->_038.x = path->_05c.x;
	path->_038.y = path->_05c.y;
	path->_038.x += _FixedCos(path->angle) * 8;
	path->_038.y += _FixedSin(path->angle) * 8;
	path->_06e = 0x10;
	path->_024 = data_ov010_02126f8c;
}

extern Unk_020f0e10::Func data_ov010_02126f94;
extern Unk_020f0e10::Func data_ov010_02126f9c;
extern Unk_020f0e10::Func data_ov010_02126fa4;
extern Unk_020f0e10::Func data_ov010_02126fac;
extern Unk_020f0e10::Func data_ov010_02126fb4;
extern Unk_020f0e10::Func data_ov010_02126fbc;
extern Unk_020f0e10::Func data_ov010_02126fc4;
extern Unk_020f0e10::Func data_ov010_02126fcc;
extern Unk_020f0e10::Func data_ov010_02126fd4;
extern Unk_020f0e10::Func data_ov010_02126fdc;
extern Unk_020f0e10::Func data_ov010_02126fe4;
extern Unk_020f0e10::Func data_ov010_02126fec;
extern Unk_020f0e10::Func data_ov010_02126ff4;
extern Unk_020f0e10::Func data_ov010_02126ffc;
extern Unk_020f0e10::Func data_ov010_02127004;
extern Unk_020f0e10::Func data_ov010_0212700c;

extern "C" void func_ov010_020f0e10(Unk_020f0e10 *path)
{
	path->_038.y = (path->_038.y & ~0xffff) + 0xffff - ((path->_038.x & 0x7fff) << 1);
	path->_06e = 15;
	path->_024 = data_ov010_02126f94;
}

extern "C" void func_ov010_020f0e74(Unk_020f0e10 *path)
{
	path->_038.y = (path->_038.y & ~0xffff) + 0xffff - ((path->_038.x & 0x7fff) << 1);
	path->_06e = 14;
	path->_024 = data_ov010_02126f9c;
}

extern "C" void func_ov010_020f0ed8(Unk_020f0e10 *path)
{
	path->_038.y = (path->_038.y & ~0xffff) + ((path->_038.x & 0x7fff) << 1);
	path->_06e = 13;
	path->_024 = data_ov010_02126fa4;
}

extern "C" void func_ov010_020f0f24(Unk_020f0e10 *path)
{
	path->_038.y = (path->_038.y & ~0xffff) + ((path->_038.x & 0x7fff) << 1);
	path->_06e = 12;
	path->_024 = data_ov010_02126fac;
}

extern "C" void func_ov010_020f0f70(Unk_020f0e10 *path)
{
	path->_038.y = (path->_038.y & ~0xffff) + 0x7fff - ((path->_038.x & 0xffff) >> 1);
	path->_06e = 11;
	path->_024 = data_ov010_02126fb4;
}

extern "C" void func_ov010_020f0fd4(Unk_020f0e10 *path)
{
	path->_038.y = (path->_038.y & ~0xffff) + 0xffff - ((path->_038.x & 0xffff) >> 1);
	path->_06e = 10;
	path->_024 = data_ov010_02126fbc;
}

extern "C" void func_ov010_020f1024(Unk_020f0e10 *path)
{
	path->_038.y = (path->_038.y & ~0xffff) + 0x8000 + ((path->_038.x & 0xffff) >> 1);
	path->_06e = 9;
	path->_024 = data_ov010_02126fc4;
}

extern "C" void func_ov010_020f1074(Unk_020f0e10 *path)
{
	path->_038.y = (path->_038.y & ~0xffff) + ((path->_038.x & 0xffff) >> 1);
	path->_06e = 8;
	path->_024 = data_ov010_02126fcc;
}

extern "C" void func_ov010_020f10c0(Unk_020f0e10 *path)
{
	path->_038.x = path->_038.x & ~0xffff;
	path->_06e = 7;
	path->_024 = data_ov010_02126fd4;
}

extern "C" void func_ov010_020f10f8(Unk_020f0e10 *path)
{
	path->_038.y = path->_038.y & ~0xffff;
	path->_06e = 6;
	path->_024 = data_ov010_02126fdc;
}

extern "C" void func_ov010_020f1130(Unk_020f0e10 *path)
{
	path->_038.y = path->_038.y & ~0xffff;
	path->_06e = 5;
	path->_024 = data_ov010_02126fe4;
}

extern "C" void func_ov010_020f1168(Unk_020f0e10 *path)
{
	path->_038.x = path->_038.x & ~0xffff;
	path->_06e = 4;
	path->_024 = data_ov010_02126fec;
}

extern "C" void func_ov010_020f11a0(Unk_020f0e10 *path)
{
	path->_038.y = (path->_038.y & ~0xffff) + 0xffff - (path->_038.x & 0xffff);
	path->_06e = 3;
	path->_024 = data_ov010_02126ff4;
}

extern "C" void func_ov010_020f11f0(Unk_020f0e10 *path)
{
	path->_038.y = (path->_038.y & ~0xffff) + (path->_038.x & 0xffff);
	path->_06e = 2;
	path->_024 = data_ov010_02126ffc;
}

extern "C" void func_ov010_020f123c(Unk_020f0e10 *path)
{
	path->_06e = 1;
	path->_024 = data_ov010_02127004;
}

extern "C" void func_ov010_020f1260(Unk_020f0e10 *path)
{
	path->_06e = 0;
	path->_024 = data_ov010_0212700c;
}

namespace Nitro {
u16 Math_func_01ffcedc(s32, s32);
}

extern "C" s32 func_ov010_020f3f30(Unk_020f0e10 *, s32, Vec2_32, Vec2_32);
extern "C" s32 func_ov010_020f3fc0(Unk_020f0e10 *, s32, Vec2_32, Vec2_32, s32 *);
extern "C" s32 func_ov010_020f40d0(Unk_020f0e10 *, s32, s32, Vec2_32, Vec2_32, Vec2_32 *);
extern "C" void func_ov010_020f4370(void *);

// Makes both segment ends relative to the tile origin
static inline void _RelativeTo(const Vec2_32 *origin, Vec2_32 *start, Vec2_32 *end)
{
	start->x -= origin->x;
	start->y -= origin->y;
	end->x -= origin->x;
	end->y -= origin->y;
}

extern "C" s32 func_ov010_020f2e8c(Unk_020f0e10 *path, Vec2_32 *origin, Vec2_32 *start, Vec2_32 *end)
{
	origin->x += 0x8000;
	origin->y -= 0x8000;
	_RelativeTo(origin, end, start);
	s32 result = func_ov010_020f3f30(path, 0x40000, *start, *end);
	if (result != 0) {
		path->angle = Nitro::Math_func_01ffcedc(end->y, end->x);
		origin->x -= 0x8000;
		path->_038.x = origin->x;
		path->_038.y = origin->y;
		func_ov010_020f0d40(path);
	}
	return result;
}

extern "C" s32 func_ov010_020f31c0(Unk_020f0e10 *path, Vec2_32 *origin, Vec2_32 *start, Vec2_32 *end)
{
	origin->y -= 0x10000;
	_RelativeTo(origin, start, end);
	Vec2_32 hit;
	s32 result = func_ov010_020f40d0(path, 0x2000, 0x8000, *start, *end, &hit);
	if (result != 0) {
		hit.x += origin->x;
		hit.y += origin->y;
		hit.y = origin->y;
		path->_038.x = hit.x;
		path->_038.y = hit.y;
		func_ov010_020f0ed8(path);
	}
	return result;
}

extern "C" s32 func_ov010_020f3524(Unk_020f0e10 *path, Vec2_32 *origin, Vec2_32 *start, Vec2_32 *end)
{
	_RelativeTo(origin, start, end);
	Vec2_32 hit;
	s32 result = func_ov010_020f40d0(path, -0x800, 0x10000, *start, *end, &hit);
	if (result != 0) {
		hit.x += origin->x;
		hit.y += origin->y;
		hit.y = origin->y;
		hit.y -= 0x10000;
		path->_038.x = hit.x;
		path->_038.y = hit.y;
		func_ov010_020f0fd4(path);
	}
	return result;
}

extern "C" s32 func_ov010_020f3638(Unk_020f0e10 *path, Vec2_32 *origin, Vec2_32 *start, Vec2_32 *end)
{
	origin->y -= 0x8000;
	_RelativeTo(origin, start, end);
	Vec2_32 hit;
	s32 result = func_ov010_020f40d0(path, 0x800, 0x10000, *start, *end, &hit);
	if (result != 0) {
		hit.x += origin->x;
		hit.y += origin->y;
		hit.y = origin->y;
		path->_038.x = hit.x;
		path->_038.y = hit.y;
		func_ov010_020f1024(path);
	}
	return result;
}

extern "C" s32 func_ov010_020f374c(Unk_020f0e10 *path, Vec2_32 *origin, Vec2_32 *start, Vec2_32 *end)
{
	origin->y -= 0x10000;
	_RelativeTo(origin, start, end);
	Vec2_32 hit;
	s32 result = func_ov010_020f40d0(path, 0x800, 0x10000, *start, *end, &hit);
	if (result != 0) {
		hit.x += origin->x;
		hit.y += origin->y;
		hit.y = origin->y;
		path->_038.x = hit.x;
		path->_038.y = hit.y;
		func_ov010_020f1074(path);
	}
	return result;
}

extern "C" s32 func_ov010_020f3860(Unk_020f0e10 *path, Vec2_32 *origin, Vec2_32 *start, Vec2_32 *end)
{
	origin->x += 0x10000;
	origin->y -= 0x10000;
	_RelativeTo(origin, start, end);
	Vec2_32 hit;
	s32 result = func_ov010_020f3fc0(path, 0x10000, *start, *end, &hit.y);
	if (result != 0) {
		hit.x = origin->x;
		hit.y += origin->y;
		path->_038.x = hit.x;
		path->_038.y = hit.y;
		if (path->_02c.y < 0) {
			if (path->speed > 0) {
				func_ov010_020f4370(path);
			}
		} else if (path->speed < 0) {
			func_ov010_020f4370(path);
		}
		func_ov010_020f10c0(path);
	}
	return result;
}

extern "C" s32 func_ov010_020f39a0(Unk_020f0e10 *path, Vec2_32 *origin, Vec2_32 *start, Vec2_32 *end)
{
	origin->y -= 0x10000;
	_RelativeTo(origin, start, end);
	Vec2_32 hit;
	s32 result = func_ov010_020f40d0(path, 0, 0x10000, *start, *end, &hit);
	if (result != 0) {
		hit.x += origin->x;
		hit.y += origin->y;
		hit.y = origin->y;
		path->_038.x = hit.x;
		path->_038.y = hit.y;
		func_ov010_020f10f8(path);
	}
	return result;
}

extern "C" s32 func_ov010_020f3bf4(Unk_020f0e10 *path, Vec2_32 *origin, Vec2_32 *start, Vec2_32 *end)
{
	origin->y -= 0x10000;
	_RelativeTo(origin, start, end);
	Vec2_32 hit;
	s32 result = func_ov010_020f40d0(path, 0, 0x10000, *start, *end, &hit);
	if (result != 0) {
		hit.x += origin->x;
		hit.y += origin->y;
		hit.y = origin->y;
		path->_038.x = hit.x;
		path->_038.y = hit.y;
		func_ov010_020f1130(path);
	}
	return result;
}

extern "C" s32 func_ov010_020f3d08(Unk_020f0e10 *path, Vec2_32 *origin, Vec2_32 *start, Vec2_32 *end)
{
	_RelativeTo(origin, start, end);
	Vec2_32 hit;
	s32 result = func_ov010_020f40d0(path, -0x1000, 0x10000, *start, *end, &hit);
	if (result != 0) {
		hit.x += origin->x;
		hit.y += origin->y;
		hit.y = origin->y;
		hit.y -= 0x10000;
		path->_038.x = hit.x;
		path->_038.y = hit.y;
		func_ov010_020f11a0(path);
	}
	return result;
}

extern "C" s32 func_ov010_020f3e1c(Unk_020f0e10 *path, Vec2_32 *origin, Vec2_32 *start, Vec2_32 *end)
{
	origin->y -= 0x10000;
	_RelativeTo(origin, start, end);
	Vec2_32 hit;
	s32 result = func_ov010_020f40d0(path, 0x1000, 0x10000, *start, *end, &hit);
	if (result != 0) {
		hit.x += origin->x;
		hit.y += origin->y;
		hit.y = origin->y;
		path->_038.x = hit.x;
		path->_038.y = hit.y;
		func_ov010_020f11f0(path);
	}
	return result;
}

extern "C" void func_ov010_020f4350(Unk_020f0e10 *path)
{
	Vec2_32 *point = path->_000;
	Vec2_32 *end = point + 3;
	do {
		point->x = 0;
		point->y = 0;
		point++;
	} while (point < end);
}

extern "C" void func_ov010_020f4370(void *);

extern "C" s32 func_ov010_020f4294(Unk_020f0e10 *path)
{
	Vec2_32 *point = path->_000;
	Vec2_32 *end = point + 3;
	do {
		Vec2_32 pos;
		pos.x = path->_038.x;
		pos.y = path->_038.y;
		pos.x += point->x;
		pos.y += point->y;
		pos.y += 0x10000;
		pos.y &= ~0xffff;
		if (func_ov000_020a6d18(pos.x, pos.y) == 0x22) {
			if (path->_072 == 0) {
				func_ov010_020f4370(path);
			}
			path->_06f |= 1;
			return 1;
		}
		point++;
	} while (point < end);
	return 0;
}

u32 PipeTable_211::fill(u32 value)
{
	u32 *entry = this->_000;
	u32 *end = entry + 0x268;
	while (entry < end) {
		*entry++ = value;
	}
	return value;
}

extern "C" void func_ov010_020f438c(void *, void *, u32, u32, u16);

extern "C" void func_ov010_020f453c(u8 *a0, void *a1, u32 a2, u32 a3, u16 a4)
{
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov010_020f438c(a0 + 4, a1, a2, a3, a4);
}

struct Unk_020f45e8_Source {
	u32 _000; // 0x000
	u32 _004; // 0x004
};

bool Object211::func_ov010_020f45a4(u32 arg)
{
	if (arg != 0) {
		((PipeTable_211 *)((u8 *)this + 4))->fill((u32)&((Unk_020f45e8_Source *)((u8 *)this + 0x9a4))[arg]);
	} else {
		((PipeTable_211 *)((u8 *)this + 4))->fill(0);
	}
}

struct Unk_020f45e8_Offset {
	u32 file;	  // 0x000
	u32 textureId; // 0x004
	u16 _008;	  // 0x008
	u8 _pad_00a[0x2];
};

extern Unk_020f45e8_Source data_ov010_0212a86c[];
extern Unk_020f45e8_Offset data_ov010_02121ec0[];

extern "C" void func_ov010_020f45e8(void *a0)
{
	Unk_020f45e8_Source *entry = (Unk_020f45e8_Source *)((u8 *)a0 + 0x9ac);
	Unk_020f45e8_Source *end = (Unk_020f45e8_Source *)((u8 *)a0 + 0xe1c);
	Unk_020f45e8_Source *source = data_ov010_0212a86c;
	Unk_020f45e8_Offset *offset = data_ov010_02121ec0;
	while (entry < end) {
		entry->_000 = source->_000;
		entry->_004 = source->_004 + offset->_008;
		source++;
		entry++;
		offset++;
	}
}

extern u32 data_02085a84;
extern "C" void func_ov010_020f4660(StageLayout *)
{
	Unk_020f45e8_Source *source = data_ov010_0212a86c;
	Unk_020f45e8_Offset *offset = data_ov010_02121ec0;
	BOOL vsMode = data_02085a84 != 0;
	Unk_020f45e8_Offset *end = offset + (vsMode ? 0x44 : 0x8e);
	do {
		void *file = FS::Cache::loadFile(offset->file, false);
		if (file != NULL) {
			Ns3dTextureData *texture = Ns_3dGetTexture((Ns3dFileHeader *)file);
			if (texture != NULL) {
				G3D::getTextureParams(texture, offset->textureId, source->_000);
				G3D::getPaletteParams(texture, 0, source->_004);
			}
		}
		offset++;
		source++;
	} while (offset < end);
}

Unk_ov010_020f4724::Unk_ov010_020f4724()
{
}

Unk_ov010_020f4724::~Unk_ov010_020f4724()
{
}

static inline s32 _MulFix32(s32 value, s64 factor)
{
	return (s32)((factor * value + 0x80000000LL) >> 32);
}

extern "C" s32 func_ov010_020f4734(s32 x, s32 y, s32 z, s64 a, s64 b, s64 c)
{
	s32 result = _MulFix32(x, a);
	result += _MulFix32(y, b);
	result += _MulFix32(z, c);
	return result;
}

extern "C" s64 func_ov010_020f47a4(s32 t)
{
	return (s64)(t * t) << 7;
}

extern "C" s64 func_ov010_020f47bc(s32 t)
{
	return ((s64)((0x1000 - t) * t) << 8) + 0x80000000LL;
}

extern "C" s64 func_ov010_020f47e4(s32 t)
{
	t = 0x1000 - t;
	return (s64)(t * t) << 7;
}

extern "C" s32 func_ov010_020f4984(s32 a, s32 b)
{
	s32 sign = a ^ b;
	if (a < 0) {
		a = -a;
	}
	if (b < 0) {
		b = -b;
	}
	s32 angle;
	if (b <= a) {
		angle = 0x4000;
	} else {
		s32 value = a << 12;
		s32 high = 0x4000;
		s32 count = 12;
		s16 sin;
		angle = 0;
		do {
			s32 middle = high + angle;
			sin = _FixedSinCosTbl[(middle >> 5) * 2];
			if (value < sin * b) {
				high = middle >> 1;
			} else {
				angle = middle >> 1;
			}
			count--;
		} while (count > 0);
	}
	if (sign < 0) {
		angle = -angle;
	}
	return angle;
}

extern "C" s32 func_ov010_020f4800(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
	s32 value = arg0;
	s32 value2 = arg1;
	s32 value3 = value + 0x18;
	s32 value4 = arg2;
	s32 value5 = arg3;
	s32 value6 = value + 0xc;
	while ((u32)value3 < value2) {
		s32 value8 = func_ov010_020f4894(value, value6, value3, value4, value5, arg4);
		value3 += 0xc;
		value4 = value8;
		value += 0xc;
		value6 += 0xc;
	}
	*(s32 *)(value4 + 4) = ((*(s32 *)(value + 4)) + (*(s32 *)(value6 + 4))) >> 1;
	*(s32 *)(value4 + 8) = ((*(s32 *)(value + 8)) + (*(s32 *)(value6 + 8))) >> 1;
	return value4 + 0xc;
}

extern "C" void func_ov010_020ea010(s32 arg0)
{
	u32 value = arg0;
	if (((*(s32 *)(value + 0x3c)) & 0xffff) == 0) {
		Vec2_32 vec0;
		s32 value2 = *(s32 *)(value + 0x3c);
		vec0.x = value2;
		s32 value3 = *(s32 *)(value + 0x40);
		s32 value4 = value2 - 0x10000;
		s32 value5 = value3 + 0x10000;
		vec0.y = value3;
		vec0.y = value5;
		s32 value6 = value5 & (-0x10000);
		vec0.y = value6;
		vec0.x = value4;
		s32 value7 = func_ov000_020a6d18(value4, value6);
		if (value7 == 6) {
			func_ov010_020f10c0((Unk_020f0e10 *)value);
		} else if (value7 == 4) {
			func_ov010_020f1168((Unk_020f0e10 *)value);
		} else {
			func_ov010_020f123c((Unk_020f0e10 *)value);
		}
		return;
	}
	func_ov010_020f123c((Unk_020f0e10 *)arg0);
}
