#include "Object233.hpp"
#include "../Player/PlayerBase.hpp"
#include "../UnkTypes.hpp"

extern "C" s32 FixedDiv(s32, s32);
extern u8 data_02085b20;
extern Object233::StateFunc data_ov099_02186360;
extern Object233::StateFunc data_ov099_02186368;

static inline bool isPlayer(StageActor *actor)
{
	return actor->actorType == 1;
}

static inline bool isEntity(StageActor *actor)
{
	return actor->actorType == 2;
}

static inline void sendTexCoord(s32 s, s32 t)
{
	*(vu32 *)0x4000488 = (u16)(s16)(s >> 8) | (u16)(s16)(t >> 8) << 16;
}

static inline void sendVertex(s16 x, s16 y, s16 z)
{
	*(vu32 *)0x400048c = (u16)x | (u16)y << 16;
	*(vu32 *)0x400048c = (u16)z;
}

bool Object233::loadResources()
{
	FS::Cache::loadFile(0x5bd, false);
	return true;
}

void Object233::pendingDestroy()
{
}

s32 Object233::onDestroy()
{
	this->_3f4.unlink();
	return 1;
}

bool Object233::onHeapCreated()
{
	if (this->_480.load(FS::Cache::getFile(0x5bd))) {
		return true;
	}
	return false;
}

void Object233::func_ov099_0218570c()
{
	(this->*this->state)();
}

void Object233::func_ov099_02185740(s32 index)
{
	static StateFunc states[] = {
		data_ov099_02186360,
		data_ov099_02186368,
	};
	this->stateIndex = index;
	this->state = states[index];
}

// Grows and shrinks without stopping, and throws the riders at the end of the growth
void Object233::func_ov099_021857c0()
{
	s32 target;
	s32 speed;
	if (this->direction != 0) {
		target = 0x1400;
		speed = 0x400;
		if (this->scale.y >= 0x1000) {
			for (UnkColliderRider *rider = *(UnkColliderRider **)((u8 *)&this->_3f4 + 0xc); rider != NULL; rider = rider->next) {
				StageActor *actor = rider->actor;
				if (isPlayer(actor)) {
					((PlayerBase *)actor)->func_ov011_0212be28(0x4000, 0x18, 1, 1, 0);
				} else if (isEntity(actor)) {
					actor->velocity.y = 0x4000;
				}
			}
		}
	} else {
		target = 0x800;
		speed = 0x100;
	}
	if (this->timer != 0) {
		this->timer--;
		return;
	}
	if (Math::expLerp(&this->scale.y, target, speed, 0x800, 0x10) != 0) {
		return;
	}
	if (this->direction != 0) {
		this->timer = 0xa;
	} else {
		this->timer = 0x1e;
	}
	this->direction ^= 1;
}

// Shrinks under the riders
void Object233::func_ov099_021858d8()
{
	s32 target;
	s32 speed;
	if (*(UnkColliderRider **)((u8 *)&this->_3f4 + 0xc) != NULL) {
		target = 0x800;
		speed = 0x100;
	} else {
		target = 0x1000;
		speed = 0x400;
	}
	if (this->timer != 0) {
		this->timer--;
		return;
	}
	if (Math::expLerp(&this->scale.y, target, speed, 0x800, 0x10) == 0) {
		this->timer = 4;
	}
}

bool Object233::onUpdate_0()
{
	if (!this->destroyInactive(0)) {
		this->func_ov099_0218570c();
		this->_3f4.initEx(this, -0x30000, 0x40000, 0x30000, 0, NULL, NULL, NULL, 0, 0, (Vec2_32 *)&this->scale);
		this->_4a2 = _FixedMul(this->scale.y, 0x40000) >> 8;
		this->_4a2 = FixedDiv(this->_4a2, 0x8000);
	}
	return true;
}

s32 Object233::onRender()
{
	Nitro::func_01ff9010();
	*(vu32 *)0x4000444 = 0; // MTX_PUSH
	Nitro::func_02062418(&data_02085b20);
	s32 z = this->position.z;
	s32 y = this->position.y;
	s32 x = this->position.x - 0x30000;
	*(vu32 *)0x4000470 = x; // MTX_TRANS
	*(vu32 *)0x4000470 = y;
	*(vu32 *)0x4000470 = z;
	*(vu32 *)0x400046c = 0x100000; // MTX_SCALE
	*(vu32 *)0x400046c = 0x100000;
	*(vu32 *)0x400046c = 0x100000;
	*(vu32 *)0x40004c0 = 0xc318; // DIF_AMB
	*(vu32 *)0x40004c4 = 0; // SPE_EMI
	*(vu32 *)0x40004a8 = this->textureParams;
	*(vu32 *)0x40004ac = this->paletteParams;
	*(vu32 *)0x40004a4 = 0x1f00c0; // POLYGON_ATTR
	*(vu32 *)0x4000500 = 3; // BEGIN_VTXS
	s32 width = _FixedMul(0x1000 - this->scale.y, 0x20000);
	s32 angle = 0;
	s32 textureX = 0;
	for (s32 i = 0; i < 9; i++) {
		s32 offset = _FixedMul(width, _FixedSin((u16)angle));
		sendTexCoord(0, textureX);
		sendVertex(-offset >> 8, this->_4a2 * i, 0);
		sendTexCoord(0x60000, textureX);
		sendVertex((offset + 0x60000) >> 8, this->_4a2 * i, 0);
		angle += 0x1000;
		textureX -= 0x8000;
	}
	*(vu32 *)0x4000504 = 0; // END_VTXS
	*(vu32 *)0x4000448 = 1; // MTX_POP
	return 1;
}

s32 Object233::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (!this->_480.getTextureParams(this->textureParams, 0)) {
		return 0;
	}
	this->textureParams |= 0x30000;
	if (!this->_480.getPaletteParams(this->paletteParams, 0)) {
		return 0;
	}
	Object233Settings settings = *(Object233Settings *)&this->settings;
	this->func_ov099_02185740(settings.state);
	this->scale.set(0x1000);
	this->_3f4.initEx(this, -0x30000, 0x40000, 0x30000, 0, NULL, NULL, NULL, 0, 0, (Vec2_32 *)&this->scale);
	this->_3f4.link();
	this->timer = 4;
	this->collisionType = 1;
	return 1;
}

void *Object233::create()
{
	return new Object233();
}

// 0x02186370
ActorProfile Object233_Profile = { Object233::create, 233, 196, Object233::loadResources };
