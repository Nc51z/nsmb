#include "Object203.hpp"
#include "../Player/PlayerBase.hpp"


// Collision manager list linked to a collider
struct RiderNode203 {
	u8 _pad_00[0x4];
	StageEntity *owner; // 0x4
	u8 _pad_08[0x20];
	RiderNode203 *next; // 0x28
};

// Render state given to the model command callback
struct ModelRenderState203 {
	u8 *command; // 0x0
	struct {
		u8 _pad_00[0x2c];
		Object203 *owner; // 0x2c
	} *drawable; // 0x4
	u8 _pad_08[0xac];
	struct {
		u32 flags; // 0x0
		s32 x; // 0x4
		s32 y; // 0x8
		s32 z; // 0xc
	} *scale; // 0xb4
};

extern "C" void func_ov059_02173900(ModelRenderState203 *state);

namespace Nitro {
	s32 Math_func_01ffc968(s32);
}
extern "C" void func_02022244(Vec3_32 *);
extern Object203::StateFunc data_ov059_02174838;
extern Object203::StateFunc data_ov059_02174840;
extern Object203::StateFunc data_ov059_02174848;
extern Object203::StateFunc data_ov059_02174850;
extern Object203::StateFunc data_ov059_02174858;
extern Object203::StateFunc data_ov059_02174860;

// 0x02174868
ActorProfile Object203_Profile = { Object203::create, 203, 250, Object203::loadResources };

void *Object203::create()
{
	return new Object203();
}

bool Object203::loadResources()
{
	FS::Cache::loadFile(0x5a0, false);
	return true;
}

bool Object203::onHeapCreated()
{
	if (this->_3f4.create(FS::Cache::getFile(0x5a0), 0, 0)) {
		return true;
	}
	return false;
}

bool Object203::func_ov059_02173fe0(StateFunc state, u32 arg)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*this->state)(arg);
		}
		this->state = state;
		this->step = 0;
		(this->*this->state)(arg);
	}
	return true;
}

bool Object203::func_ov059_02173fa4(u32 arg)
{
	return (this->*this->state)(arg);
}

u8 Object203::func_ov059_02173f28()
{
	u8 type = 0;
	RiderNode203 *node;
	for (node = *(RiderNode203 **)((u8 *)&this->_484 + 0xc); node != NULL; node = node->next) {
		StageEntity *owner = node->owner;
		if (owner != NULL && owner->actorType == 1 && owner != NULL) {
			PlayerBase *player = (PlayerBase *)owner;
			if ((player->_778 & 0x800000) != 0) {
				this->pressType = 2;
				return 2;
			}
			if (type != 2) {
				type = 1;
			}
		}
	}
	this->pressType = type;
	return type;
}

void Object203::func_ov059_02173ed8(s32 height)
{
	height -= 0x8000;
	if (height < 0x1000) {
		height = 0x1000;
	}
	s32 scale = _FixedMul(height, 0xaa);
	this->_4f0 = scale;
	this->_4f4 = Nitro::Math_func_01ffc968(scale);
}

void Object203::func_ov059_02173e28(s32 height)
{
	{
		Vec2_32 *currentSize = &this->_484.c;
		Vec2_32 size = *currentSize;
		Vec2_32 *currentOffset = &this->_484.d;
		Vec2_32 offset = *currentOffset;
		size.y = height;
		this->_484.initRect(size, offset, NULL);
	}
	this->func_ov059_02173ed8(height);
}

bool Object203::func_ov059_02173ddc(u32 arg)
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		this->func_ov059_02173fe0(data_ov059_02174860, 0);
	}
	return true;
}

bool Object203::func_ov059_02173d30(u32 arg)
{
	if (this->step == 0) {
		this->step++;
		this->func_ov059_02173e28(0x20000);
	} else if (this->step != -1) {
		switch (this->pressType) {
			case 1:
				this->flags |= 1;
				this->pressShift = 2;
				this->func_ov059_02173fe0(data_ov059_02174858, 0);
				break;
			case 2:
				this->flags |= 2;
				this->pressShift = 0;
				this->func_ov059_02173fe0(data_ov059_02174850, 0);
				break;
		}
	}
	return true;
}

bool Object203::func_ov059_02173c74(u32 arg)
{
	if (this->step == 0) {
		this->step++;
		func_02012398(0x1bf, &this->position);
	} else if (this->step != -1) {
		s32 height = this->_484.c.y;
		s32 speed = 0x10000;
		speed -= height;
		speed = (speed >> this->pressShift) - 0x200;
		if (speed < -0x2000) {
			speed = -0x2000;
		}
		height += speed;
		if (height < 0x10000) {
			height = 0x10000;
		}
		this->func_ov059_02173e28(height);
		if (height == 0x10000 && this->pressType == 0) {
			this->func_ov059_02173fe0(data_ov059_02174838, 0);
		}
	}
	return true;
}

bool Object203::func_ov059_02173bd4(u32 arg)
{
	if (this->step == 0) {
		this->step++;
		func_02012398(0x1c0, &this->position);
	} else if (this->step != -1) {
		s32 height = this->_484.c.y;
		s32 speed = 0x20000;
		speed -= height;
		speed = (speed >> 2) + 0x200;
		if (speed > 0x2000) {
			speed = 0x2000;
		}
		height += speed;
		if (height > 0x20000) {
			height = 0x20000;
		}
		this->func_ov059_02173e28(height);
		if (height == 0x20000) {
			this->func_ov059_02173fe0(data_ov059_02174840, 0);
		}
	}
	return true;
}

s32 Object203::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x10;
	this->activeSize.x = 0x20;
	this->activeSize.y = 0x20;
	this->renderSize.x = 0x20;
	this->renderSize.y = 0x20;
	this->scale.set(0x1000);
	this->_484.initEx(this, -0xf000, 0x20000, 0xf000, 0, NULL, NULL, NULL, 0, 0, NULL);
	this->_484.link();
	this->flags = 0;
	this->pressType = 0;
	this->_4f0 = 0x1000;
	this->_4f4 = 0x1000;
	this->func_ov059_021738d8((Ns3dCmdFunc)func_ov059_02173900);
	this->func_ov059_021739a4(this);
	this->state = NULL;
	this->func_ov059_02173fe0(data_ov059_02174848, 0);
	return 1;
}

bool Object203::onUpdate_0()
{
	this->func_ov059_02173f28();
	this->func_ov059_02173fa4(0);
	this->_484.updatePosition();
	return true;
}

s32 Object203::onRender()
{
	MTX::setTranslation(Game_modelMatrix, this->position.x, this->position.y, this->position.z);
	this->_3f4.matrix = Game_modelMatrix;
	this->_3f4.render(&this->scale);
	return 1;
}

s32 Object203::onDestroy()
{
	{
		Vec3_32 effectPosition = this->position;
		effectPosition.y += 0x8000;
		func_02022244(&effectPosition);
	}
	this->_484.unlink();
	return 1;
}

void Object203::func_ov059_021739a4(void *owner)
{
	this->_3f4.setOwner(owner);
}

extern "C" void func_ov059_02173900(ModelRenderState203 *state)
{
	if (state->command[1] == 2) {
		Object203 *owner = state->drawable->owner;
		if (owner != NULL) {
			state->scale->flags &= ~1;
			state->scale->x = owner->_4f0;
			state->scale->y = 0x1000;
			state->scale->z = 0x1000;
		}
	}
	if (state->command[1] == 3) {
		Object203 *owner = state->drawable->owner;
		if (owner != NULL) {
			state->scale->flags &= ~1;
			state->scale->x = owner->_4f4;
			state->scale->y = 0x1000;
			state->scale->z = 0x1000;
		}
	}
}

void Object203::func_ov059_021738d8(Ns3dCmdFunc callback)
{
	this->_3f4.setCommandCallback(callback, NULL, 6, 2);
}
