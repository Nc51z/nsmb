#include "Object262.hpp"
#include "Object27.hpp"
#include "../Player/PlayerBase.hpp"

extern "C" void func_ov042_02149424(Vec3_32 *, u32, u32);
extern s16 data_ov000_020c4ed0[2];
extern s16 data_ov042_02151958[2];
extern s32 data_ov042_0215195c[8];
extern s32 data_ov042_0215197c[8];
extern s32 data_ov042_0215199c[8];
extern s32 data_ov042_021519bc[8];
extern Object262::StateFunc data_ov042_021521f0;
extern Object262::StateFunc data_ov042_021521f8;
extern Object262::StateFunc data_ov042_02152200;
extern Object262::StateFunc data_ov042_02152208;
extern Object262::StateFunc data_ov042_02152210;
extern Object262::StateFunc data_ov042_02152218;
extern Object262::StateFunc data_ov042_02152220;
extern Object262::StateFunc data_ov042_02152228;
extern Object262::StateFunc data_ov042_02152230;

s32 Object262::onRender()
{
	Vec3_32 position;
	Vec3_16 rotation;
	s32 i;
	if (this->_3e4 != 0) {
		for (i = 0; i < this->count; i++) {
			if ((this->_464 & (u8)(1 << i)) == 0) {
				position.x = this->_468[i].x;
				position.y = this->_468[i].y;
				position.z = this->_468[i].z;
				s16 rotationY = this->_6f4[i];
				rotation.x = this->_6e4[i];
				rotation.y = rotationY;
				rotation.z = 0;
				Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
				MTX::setTranslation(Game_modelMatrix, position);
				MTX::rotateY(Game_modelMatrix, rotation.y);
				MTX::translate(Game_modelMatrix, 0, 0x8000, 0);
				MTX::rotateX(Game_modelMatrix, rotation.x);
				MTX::translate(Game_modelMatrix, 0, -0x8000, 0);
				MTX::rotateZ(Game_modelMatrix, rotation.z);
				u8 index = getBit(this->_460, i);
				this->model[index].matrix = Game_modelMatrix;
				this->model[index].render(&this->scale);
			}
		}
	} else {
		position.x = this->position.x;
		position.z = this->position.z;
		for (i = 0; i < this->count; i++) {
			position.y = this->position.y + (i << 16);
			rotation.y = this->_6f4[i];
			rotation.x = 0;
			rotation.z = 0;
			Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
			MTX::setTranslation(Game_modelMatrix, position);
			MTX::rotate(Game_modelMatrix, rotation);
			u8 index = getBit(this->_460, i);
			this->model[index].matrix = Game_modelMatrix;
			this->model[index].render(&this->scale);
		}
	}
	return 1;
}

bool Object262::onUpdate_0()
{
	for (s32 i = 0; i < this->count; i++) {
		this->func_ov042_0214ba64(i);
	}
	this->_463 = 0;
	this->collider.updatePosition();
	if (this->_3e4 != 0) {
		if (this->_464 == this->_465) {
			this->destroy(true);
		}
	} else {
		this->destroyInactive(0);
	}
	return true;
}

void Object262::func_ov042_0214b024(Object262 *self, PlayerBase *player)
{
	if ((u8)(Stage::actorFreezeFlag & 4) != 0) {
		return;
	}
	if ((data_ov000_020ca8d0 & 1) != 0) {
		return;
	}
	bool isPlayer = player->actorType == 1;
	if (!isPlayer) {
		return;
	}
	self->_463 = 1;
	bool isMega = player->powerup == 3;
	if (!isMega) {
		return;
	}
	for (s32 i = 0; i < self->count; i++) {
		self->func_ov042_0214baa4(data_ov042_021521f8, i);
	}
}

void Object262::func_ov042_0214b0cc(Object262 *self, PlayerBase *player)
{
	if ((u8)(Stage::actorFreezeFlag & 4) != 0) {
		return;
	}
	if ((data_ov000_020ca8d0 & 1) != 0) {
		return;
	}
	bool isPlayer = player->actorType == 1;
	if (!isPlayer) {
		return;
	}
	self->_463 = 1;
	bool isMega = player->powerup == 3;
	if (!isMega) {
		return;
	}
	for (s32 i = 0; i < self->count; i++) {
		self->func_ov042_0214baa4(data_ov042_02152208, i);
	}
}

s32 Object262::onCreate()
{
	this->count = ((this->settings & 0x70000) >> 16) + 1;
	this->_460 = (this->settings & 0xff00) >> 8;
	this->direction = this->settings;
	if ((this->settings & 0x10000000) != 0) {
		u8 side = ((Wifi::random() & 0x7fff) * 2) >> 15;
		for (s32 i = this->count - 1; i >= 0; i--) {
			if (getBit(this->_460, i) == 0) {
				side = ((Wifi::random() & 0x7fff) * 2) >> 15;
			}
			if (side != 0) {
				this->_462 |= (u8)(1 << i);
			}
		}
	} else {
		this->_462 = (this->settings & 0xff00000) >> 20;
	}
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0x1000);
	this->activeSize.x = 0x10;
	this->activeSize.y = 0x80;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x40;
	this->renderSize.x = 0x18;
	this->renderSize.y = 0x80;
	this->_6c8.left = -0x8000;
	this->_6c8.top = this->count << 16;
	this->_6c8.right = 0x8000;
	this->_6c8.bottom = 0;
	this->_6c8._10 = (void *)func_ov042_0214b0cc;
	this->_6c8._14 = NULL;
	this->_6c8._18 = (void *)func_ov042_0214b024;
	this->collider.init(this, (Collider **)&this->_6c8, 0, 0, (u32)&this->scale);
	this->collider._60 = 0x80000;
	this->collider._6b = 0x10;
	this->collider.link();
	this->_465 = 0;
	for (s32 i = 0; i < this->count; i++) {
		this->func_ov042_0214baa4(data_ov042_02152200, i);
		this->_465 |= (u8)(1 << i);
	}
	this->collisionType = 1;
	return 1;
}

bool Object262::func_ov042_0214b39c(u32 index)
{
	if (this->steps[index] == 0) {
		if (index == 0) {
			this->collider.unlink();
			func_020200d4(0, 0x64);
		}
		this->_3e4 |= (u8)(1 << index);
		this->_468[index].set(this->position.x, this->position.y + (index << 16), 0x180000);
		u32 velocityIndex = ((Wifi::random() & 0x7fff) * 8) >> 15;
		u32 offset = ((Wifi::random() & 0x7fff) * 9) >> 15;
		this->_4e8[index].x = data_ov042_021519bc[index] + (offset << 8);
		this->_4e8[index].y = data_ov042_0215195c[velocityIndex];
		this->_4e8[index].z = 0;
		func_02012398(0x171, &this->position);
		this->steps[index]++;
	} else if (this->steps[index] != -1) {
		this->_4e8[index].y -= 0x380;
		if (this->_4e8[index].y < -0x6000) {
			this->_4e8[index].y = -0x6000;
		}
		Vec3_32::add4(this->_468[index], (const Vec3_32s *)&this->_4e8[index].x, this->_468[index]);
		this->_6e4[index] += data_ov042_0215199c[index];
		this->_6f4[index] += data_ov042_0215197c[index];
		this->_464 &= (u8)~(1 << index);
		if (this->_468[index].y < -(Game::cameraY[0] + Game::cameraZoomY[0] + 0x40000)) {
			this->_464 |= (u8)(1 << index);
		}
	}
	return true;
}

bool Object262::func_ov042_0214b5c8(u32 index)
{
	if (this->steps[index] == 0) {
		this->direction = (this->direction & ~(1 << index)) | ((u8)(getBit(this->direction, index) ^ 1) << index);
		this->steps[index]++;
	} else if (this->steps[index] != -1) {
		if (this->_6f4[index] == data_ov042_02151958[getBit(this->direction, index)]) {
			if (this->_463 == 0) {
				this->func_ov042_0214baa4(data_ov042_02152220, index);
			}
			return true;
		}
		this->_6f4[index] += data_ov000_020c4ed0[getBit(this->_462, index)];
	}
	return true;
}

bool Object262::func_ov042_0214b6d8(u32 index)
{
	if (this->steps[index] == 0) {
		this->_6f4[index] = data_ov042_02151958[getBit(this->direction, index)];
		if (getBit(this->_460, index) == 0) {
			if ((this->settings & 0x10000000) == 0) {
				this->_704[index] = 0x20;
			} else {
				this->_704[index] = ((((Wifi::random() & 0x7fff) * 6) >> 15) << 5) + 0x10;
			}
		}
		this->_70c[index] = 0x40;
		this->steps[index]++;
	} else if (this->steps[index] != -1) {
		if (getBit(this->_460, index) != 0) {
			s32 i;
			for (i = index + 1; i < this->count; i++) {
				if (getBit(this->_460, i) == 0) {
					if (this->isState(data_ov042_02152210, i)) {
						this->func_ov042_0214baa4(data_ov042_021521f0, index);
					}
					return true;
				}
			}
			for (i = index - 1; i >= 0; i--) {
				if (getBit(this->_460, i) == 0) {
					if (this->isState(data_ov042_02152218, i)) {
						this->func_ov042_0214baa4(data_ov042_02152230, index);
					}
					return true;
				}
			}
		} else if (getTimer(this->_704, index) != 0) {
			this->_704[index]--;
			if (this->_704[index] == 0) {
				Vec3_32 position;
				position.x = this->position.x;
				position.y = this->position.y + ((index << 16) + 0x8000);
				position.z = 0;
				if (position.y < -(Game::cameraY[0] - 0x8000) && -(Game::cameraY[0] + Game::cameraZoomY[0] + 0x8000) < position.y) {
					func_ov042_02149424(&position, (getBit(this->direction, index) << 4) | 1, 0xa);
				}
			}
		} else if (getTimer(this->_70c, index) != 0) {
			this->_70c[index]--;
			if (this->_70c[index] == 0) {
				this->func_ov042_0214baa4(data_ov042_02152228, index);
				return true;
			}
		}
	}
	return true;
}

void Object262::func_ov042_0214ba64(u32 index)
{
	(this->*this->states[index])(index);
}

bool Object262::func_ov042_0214baa4(StateFunc state, u32 index)
{
	if (this->states[index] != state) {
		if (this->states[index] != NULL) {
			this->steps[index] = -1;
			(this->*this->states[index])(index);
		}
		this->states[index] = state;
		this->steps[index] = 0;
		(this->*this->states[index])(index);
	}
	return true;
}

bool Object262::onHeapCreated()
{
	if (!this->model[0].create(FS::Cache::getFile(0x5ab), 0, 0)) {
		return false;
	}
	if (this->model[1].create(FS::Cache::getFile(0x5ac), 0, 0)) {
		return true;
	}
	return false;
}

bool Object262::loadResources()
{
	FS::Cache::loadFile(0x5ab, false);
	FS::Cache::loadFile(0x5ac, false);
	Object27::loadResources();
	return true;
}

void Object262::pendingDestroy()
{
}

bool Object262::_01()
{
	if (this->_3e4 != 0) {
		return false;
	}
	return StageEntity::_01();
}

s32 Object262::onDestroy()
{
	this->collider.unlink();
	return 1;
}

void *Object262::create()
{
	return new Object262();
}

// 0x02152238
ActorProfile Object262_Profile = { Object262::create, 262, 35, Object262::loadResources };
