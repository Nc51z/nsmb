#include "Object215.hpp"

// Rider list of a platform
struct UnkPlatformRider215 {
	u8 _pad_00[0x4];
	StageActor *actor; // 0x4
	u8 _pad_08[0x4];
	UnkPlatformRider215 *next; // 0xc
};

// Step of the platform script
struct UnkScript215 {
	u8 state; // 0x0
	u32 arg; // 0x4
};

extern UnkScript215 data_ov118_0218fa8c[];
extern u32 data_ov118_0218fa90[][2]; // arg of the steps
void func_02012314(u32, u32);
extern Object215::StateFunc data_ov118_0218fd50;
extern Object215::StateFunc data_ov118_0218fd58;
extern Object215::StateFunc data_ov118_0218fd60;
extern Object215::StateFunc data_ov118_0218fd68;
extern Object215::StateFunc data_ov118_0218fd70;
extern Object215::StateFunc data_ov118_0218fd78;
extern Object215::StateFunc data_ov118_0218fd80;

extern "C" bool func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, void *);
extern "C" bool func_0201c080(void *);

extern "C" bool func_0201c01c(void *);

bool Object215::loadResources()
{
	FS::Cache::loadFile(0x5d3, false);
	return true;
}

s32 Object215::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object215::func_ov118_0218d3b0()
{
	if (this->step == 0) {
		this->velocity.y = 0;
		this->func_ov118_0218da5c();
		this->step++;
	} else if (this->step != -1) {
		this->func_ov118_0218da5c();
	}
	return true;
}

bool Object215::func_ov118_0218d400(u32 arg0)
{
	if (this->step == 0) {
		this->velocity.y = 0;
		this->_50a = arg0;
		this->step++;
	} else if (this->step != -1) {
		this->_50a--;
		if (this->_50a < 0) {
			this->func_ov118_0218dbc8();
		}
	}
	return true;
}

bool Object215::func_ov118_0218d950()
{
	if (this->step == 0) {
		this->velocity.y = -0x800;
		this->_504 = -(this->velocity.y >> 4);
		this->_500 = this->position.y;
		this->step++;
	} else if (this->step != -1) {
		s32 value = this->velocity.y;
		this->velocity.y = value + this->_504;
		if (((this->velocity.y ^ value) & 0x80000000) != 0) {
			this->velocity.y = 0;
			this->_504 = -this->_504;
		}
		if (this->position.y >= this->_500) {
			this->func_ov118_0218dbc8();
		}
	}
	return true;
}

bool Object215::func_ov118_0218d9f8()
{
	if (this->step == 0) {
		this->velocity.y = 0;
		this->step++;
	} else if (this->step != -1 && this->func_ov118_0218da5c()) {
		func_02012398(0x5f, &this->position);
		this->func_ov118_0218dbc8();
	}
	return true;
}

bool Object215::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x5d3), 0, 0)) {
		return true;
	}
	return false;
}

void Object215::func_ov118_0218d178()
{
	func_0201bd60(&this->rotatingPlatform, this, 0, 0x8000, 0, 0x40000, -0x40000, 0, 0, &this->scale);
	this->rotatingPlatform.unk51 = 1;
	this->rotatingPlatform.flags &= ~0x40;
	this->rotatingPlatform.flags |= 4;
	this->rotatingPlatform.flags |= 0x2000;
	func_0201c080(&this->rotatingPlatform);
}

void Object215::func_ov118_0218d140(u32 flags)
{
	this->rotatingPlatform.flags &= ~flags;
}

void Object215::func_ov118_0218d158(u32 flags)
{
	this->rotatingPlatform.flags |= flags;
}

void Object215::func_ov118_0218d16c(s16 angle)
{
	this->rotatingPlatform.angle = angle;
}

void Object215::func_ov118_0218d310()
{
	if (this->state == NULL) {
		return;
	}
	u32 arg = data_ov118_0218fa90[this->_4fe][0];
	(this->*this->state)(arg);
}

bool Object215::func_ov118_0218d470(u32 arg)
{
	if (this->step == 0) {
		this->velocity.y = 0;
		this->_500 = this->position.y;
		this->_51c = 0;
		this->_508 = arg;
		if ((arg & 0x100) != 0) {
			this->_510 = 0x100;
		} else {
			this->_510 = -0x100;
		}
		this->step++;
	} else if (this->step == -1) {
		this->position.y = this->_500;
	} else {
		s32 offset = _FixedSin(this->_51c);
		if (offset >= 0) {
			offset = -offset;
		}
		this->position.y = this->_500 + _FixedMul(offset, 0xa000);
		this->_51c = (this->_51c + 0x800) & 0xffff;
		func_02012314(0xaa, (u32)&this->position);
		this->rotation.z += this->_510;
		if (this->rotation.z <= -0x2000) {
			this->rotation.z = -0x2000;
			this->_510 = -this->_510;
			this->_508--;
		} else if (this->rotation.z >= 0x2000) {
			this->rotation.z = 0x2000;
			this->_510 = -this->_510;
			this->_508--;
		} else if (this->rotation.z == 0) {
			if ((arg & 0x10000) != 0) {
				this->_510 = -this->_510;
			}
			this->_508--;
		}
		this->func_ov118_0218d16c(this->rotation.z);
		if (this->_508 == 0) {
			this->func_ov118_0218dbc8();
		}
	}
	return true;
}

bool Object215::func_ov118_0218d61c(s32 arg)
{
	if (this->step == 0) {
		this->velocity.y = (((arg >> 16) & 0xff) << 8) & ~0xff;
		if ((arg & 0xf0000000) != 0) {
			this->velocity.y = -this->velocity.y;
			this->func_ov118_0218d158(0x40);
		}
		this->_500 = this->position.y;
		this->step++;
	} else if (this->step == -1) {
		this->func_ov118_0218d140(0x40);
	} else {
		if (this->velocity.y > 0x2000) {
			func_02012314(0xac, (u32)&this->position);
		} else if (this->velocity.y < -0x2000) {
			func_02012314(0xab, (u32)&this->position);
		}
		s32 limit = (arg & 0xff) << 16;
		s32 distance = this->position.y - this->_500;
		if (distance < 0) {
			distance = -distance;
		}
		if (distance >= limit) {
			this->func_ov118_0218dbc8();
		}
	}
	return true;
}

bool Object215::func_ov118_0218d70c()
{
	if (this->step == 0) {
		this->_500 = this->position.y;
		this->_504 = -(this->velocity.y / 10);
		this->_51c = 0;
		if (this->velocity.y > 0) {
			this->_520 = 0x200;
		} else {
			this->_520 = -0x200;
		}
		this->step++;
	} else if (this->step != -1) {
		if (this->step == 1) {
			s32 speed = this->velocity.y;
			this->velocity.y = speed + this->_504;
			if (((this->velocity.y ^ speed) & 0x80000000) != 0) {
				this->velocity.y = 0;
				this->_514 = this->position.y - this->_500;
				if (this->_514 < 0) {
					this->_514 = -this->_514;
				}
				this->_514 >>= 2;
				if (this->_514 < 0x3000) {
					this->_514 = 0x2f00;
				}
				this->_518 = this->_514 >> 7;
				this->_500 = this->position.y;
				this->step++;
			}
		} else if (this->step == 2) {
			this->position.y = this->_500 + _FixedMul(this->_514, _FixedSin(this->_51c));
			this->_51c = (this->_51c + this->_520) & 0xffff;
			this->_514 -= this->_518;
			if ((this->_514 >> 12) < 2) {
				this->_50a = 0x40;
				this->step++;
			}
		} else if (this->step == 3) {
			this->position.y = this->_500 + _FixedMul(this->_514, _FixedSin(this->_51c));
			this->_51c = (this->_51c + this->_520) & 0xffff;
			this->_50a--;
			if (this->_50a < 0) {
				this->func_ov118_0218dbc8();
			}
		}
	}
	return true;
}

bool Object215::func_ov118_0218da5c()
{
	for (UnkPlatformRider215 *rider = (UnkPlatformRider215 *)this->rotatingPlatform.manager; rider != NULL; rider = rider->next) {
		if (rider->actor->actorType == 1) {
			Game::getPlayer(this->activeCollider._a7);
			return true;
		}
	}
	return false;
}
void Object215::func_ov118_0218dab0(StateFunc state, u32 arg)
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
}

void Object215::func_ov118_0218dbc8()
{
	static StateFunc states[] = {
		data_ov118_0218fd60,
		data_ov118_0218fd80,
		data_ov118_0218fd78,
		data_ov118_0218fd70,
		data_ov118_0218fd68,
		data_ov118_0218fd50,
		data_ov118_0218fd58,
	};
	this->_4fe++;
	this->func_ov118_0218dab0(states[data_ov118_0218fa8c[this->_4fe].state], data_ov118_0218fa90[this->_4fe][0]);
}

bool Object215::onUpdate_0()
{
	this->func_ov118_0218d310();
	this->func_ov000_0209c85c();
	this->rotatingPlatform.update();
	this->destroyInactive(0);
	return true;
}

s32 Object215::onRender()
{
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->rotation;
	MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
	MTX::rotateY(Game_modelMatrix, rotation.y);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
	return 1;
}

s32 Object215::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	this->position.y -= (this->settings & 0xf) << 12;
	this->_500 = this->position.y;
	this->scale.set(0x1000);
	this->func_ov118_0218d178();
	this->activeSize.x = 0x100;
	this->activeSize.y = 0xc0;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0;
	this->renderSize.x = 0x100;
	this->renderSize.y = 0xc0;
	this->_4fe = -1;
	this->func_ov118_0218dbc8();
	return 1;
}

void *Object215::create()
{
	return new Object215();
}

// 0x0218fd88
ActorProfile Object215_Profile = { Object215::create, 215, 263, Object215::loadResources };
