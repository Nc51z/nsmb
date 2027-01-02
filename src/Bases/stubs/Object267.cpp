#include "Object267.hpp"

extern "C" void func_ov010_020f671c();
extern "C" u32 func_020200b4(s8);
extern Object267::StateFunc data_ov010_021291a4;
extern Object267::StateFunc data_ov010_021291ac;

static inline BOOL _IsPlayer267(Actor *actor)
{
	return actor->actorType == 1;
}

bool Object267::func_ov010_02120f64()
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		if (func_020200b4(this->linked_player) == 3) {
			this->func_ov010_02121024(data_ov010_021291a4, 0);
		}
	}
	return true;
}

void Object267::func_ov010_02120fc4(u32 arg)
{
	if (!this->state) {
		this->func_ov010_02121024(data_ov010_021291ac, 0);
	}
	(this->*this->state)(arg);
}

Object267::Object267()
{
	StateFunc state = NULL;
	this->state = state;
	this->nextState = state;
}

void Object267::func_ov010_021213a0(Actor *other)
{
	if (other == NULL) {
		return;
	}
	if (!_IsPlayer267(other)) {
		return;
	}
	if (other->linked_player == this->linked_player) {
		this->_388 = 1;
	}
}

bool Object267::func_ov010_02121108()
{
	this->func_ov010_02120fc4(0);
	this->collider.updatePosition();
	this->_388 = 0;
	return true;
}

bool Object267::loadResources()
{
	func_ov010_020f671c();
	return true;
}

void *Object267::create()
{
	return new Object267();
}

// 0x021291bc
ActorProfile Object267_Profile = { Object267::create, 267, 272, Object267::loadResources };

struct Unk_02120e40 {
	u8 _pad_000[0x11d];
	u8 _11d; // 0x11d
	u8 _pad_11e[0x26e];
	s32 _38c; // 0x38c
	u8 _pad_390[0x4];
	s8 _394; // 0x394
};

extern "C" s32 func_02043380(void *);
extern "C" s32 func_ov010_02120e40(void *);

extern "C" s32 func_ov010_02120e40(void *a0)
{
	Unk_02120e40 *p = (Unk_02120e40 *)a0;
	switch (p->_394) {
	case -1:
		break;
	case 0:
		p->_394++;
		p->_38c = 0xb4;
		break;
	default:
		if (func_02043380(((u8 *)a0 + 0x38c)) == 0) {
			((Base *)a0)->destroy();
		}
		if (p->_38c < 0x3c) {
			if ((p->_38c & 2) != 0) {
				p->_11d = 0;
			} else {
				p->_11d = 1;
			}
		}
		break;
	}
	return 1;
}

class PipeModel211;

extern "C" bool func_ov010_020f6640(PipeModel211 *);
extern "C" void func_ov010_021212b8(s32);

extern "C" void func_ov010_021212b8(s32 a0)
{
	func_ov010_020f6640((PipeModel211 *)(a0 + 0x18c));
}
