#include "Object37.hpp"

extern const AcConfig data_ov024_0213f1f8;
extern const AcConfig data_ov024_0213f214;
extern u8 data_ov024_0213f1d8[];
extern u8 data_ov024_0213f1e8[];
extern u8 data_ov024_0213f1c8[];
extern s32 data_ov024_0213f1c0[];
extern bool (Object37::*data_ov024_0213fa90)();

extern "C" void func_ov010_020f982c(s32, u8);
extern s32 data_ov024_0213f1b8[];
extern bool (Object37::*data_ov024_0213fab8)();
extern bool (Object37::*data_ov024_0213faa8)();

extern bool (Object37::*data_ov024_0213fab0)();
extern bool (Object37::*data_ov024_0213fa98)();
extern "C" void func_ov000_020ab05c(CollisionManager *);

extern bool (Object37::*data_ov024_0213faa0)();

s32 Object37::onDestroy()
{
	return 1;
}

bool Object37::onUpdate_0()
{
	this->func_ov024_0213e290();
	this->destroyInactive(0);
	return true;
}

bool Object37::onUpdate_3()
{
	this->rotation.y = 0;
	this->applyVelocity();
	this->updateVerticalVelocity();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

bool Object37::onUpdate_defeated()
{
	this->rotation.y = 0;
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

void Object37::_21()
{
	StageEntity::_21();
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	this->rotation.y = 0;
}

void Object37::_31()
{
	StageEntity::_31();
	this->rotation.y = 0;
}

void Object37::_24()
{
	StageEntity::_24();
	this->rotation.y = 0;
}

void Object37::_27()
{
	StageEntity::_27();
	this->rotation.y = 0;
}

void Object37::_26()
{
	StageEntity::_26();
	this->rotation.y = 0;
}

bool Object37::loadResources()
{
	FS::Cache::loadFile(0x4f2, false);
	FS::Cache::loadFile(0x4f3, false);
	return true;
}

void Object37::func_ov024_0213df50()
{
	if (this->_4e4 == 0) {
		func_02022b64(0x1c, &this->position);
		func_02022b64(0x1d, &this->position);
	} else {
		func_02022b64(0x1e, &this->position);
		func_02022b64(0x1f, &this->position);
		func_02022b64(0x20, &this->position);
	}
}

void Object37::func_ov024_0213e290()
{
	if (this->_4cc == NULL) {
		this->func_ov024_0213e2d8(&data_ov024_0213faa0);
	}
	(this->**_4cc)();
}

bool Object37::func_ov024_0213e2d8(bool (Object37::**arg0)())
{
	if (this->_4cc != arg0) {
		if (this->_4cc != NULL) {
			this->_4f0 = -1;
			(this->**_4cc)();
		}
		this->_4cc = arg0;
		this->_4f0 = 0;
		(this->**_4cc)();
	}
	return true;
}

bool Object37::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x4f2), 0, 0)) {
		return false;
	}
	if (!this->animationCtrl.createCtrl(&this->model.drawable, FS::Cache::getFile(0x4f3), 0, this->model.texture)) {
		return false;
	}
	return true;
}

bool Object37::func_ov024_0213dd74()
{
	if (this->_4f0 == 0) {
		this->_4f0++;
		func_ov000_020ab05c(&this->collisionMgr);
	} else if (this->_4f0 != -1) {
		this->velocity.y = 0xe00;
		this->applyVelocity();
		if (this->collisionMgr.func_ov000_020aa990(0)) {
			this->func_ov024_0213e2d8(&data_ov024_0213faa0);
			this->_4f1 = 0xc;
		}
	}
	return true;
}

bool Object37::func_ov024_0213ddec()
{
	if (this->_4f0 == 0) {
		this->_4f0++;
	} else if (this->_4f0 != -1) {
		if (this->_4f1 != 0) {
			this->_4f1--;
			if (this->_4f1 == 0x20) {
				this->animationCtrl.frameController.speed = -0x800;
			}
		} else {
			this->func_ov024_0213e2d8(&data_ov024_0213fab0);
		}
		this->animationCtrl.update();
	}
	return true;
}

bool Object37::func_ov024_0213e04c()
{
	if (this->_4f0 == 0) {
		this->_4f0++;
		this->animationCtrl.init(0, 0x40000000, 0x800, 0);
	} else if (this->_4f0 != -1) {
		if (this->animationCtrl.finished()) {
			this->func_ov024_0213e2d8(&data_ov024_0213fa98);
		}
		this->animationCtrl.update();
	}
	return true;
}

bool Object37::func_ov024_0213de60()
{
	if (this->_4f0 == 0) {
		this->_4f0++;
		this->velocity.y = 0;
	} else if (this->_4f0 != -1) {
		this->updateVerticalVelocity();
		this->applyVelocity();
		u32 contact = this->collisionMgr.func_ov000_020a917c();
		if (contact != 0) {
			if (this->_4e8 != 0) {
				if ((contact & 0x400) != 0) {
					this->velocity.y = 0;
				}
			}
			if ((contact & 0x10000000) != 0) {
				this->_4d0 = 1;
				this->velocity.y = 0;
				func_ov010_020f982c(3, this->_2be);
				this->func_ov024_0213df50();
				func_ov000_020ab05c(&this->collisionMgr);
			} else {
				this->func_ov024_0213e2d8(&data_ov024_0213fab8);
				this->_4f1 = 0x40;
				this->velocity.y = 0;
				if (func_02012398(0x8a, &this->position)) {
					func_ov010_020f982c(3, this->_2be);
					this->func_ov024_0213df50();
				}
			}
		}
	}
	return true;
}

bool Object37::func_ov024_0213e0cc()
{
	if (this->_4f0 == 0) {
		this->_4f1 = 0;
		this->_4f0++;
		if (this->_4e4 != 0) {
			this->_4d0 = 0x16002001;
		}
	} else if (this->_4f0 != -1) {
		if (this->_4f1 != 0) {
			this->_4f1--;
		} else if (this->checkPlayersInOffset(data_ov024_0213f1b8[this->_4e4], 0x100000)) {
			this->func_ov024_0213e2d8(&data_ov024_0213faa8);
			this->velocity.y = 0;
		}
	}
	return true;
}

s32 Object37::onCreate()
{
	if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
		return false;
	}
	this->position.y -= 0x4000;
	this->_4e4 = 0;
	this->_4e8 = this->settings & 0xf;
	if (this->object_id == 0x25) {
		this->activeCollider.init(this, data_ov024_0213f1f8, 0);
		this->collisionMgr.func_ov000_020ab010(this, data_ov024_0213f1d8, data_ov024_0213f1e8, 0, 0);
		this->scale.set(0xb33, 0xb33, 0xb33);
		this->centerOffset.set(0, 0x12000, 0);
		this->activeSize.x = 0x20;
		this->activeSize.y = 0x40;
		this->viewOffset.x = 0;
		this->viewOffset.y = 0;
		this->renderSize.x = 0x20;
		this->renderSize.y = 0x40;
	} else {
		this->_4e4 = 1;
		this->_4d0 = 0x16002001;
		this->_4d4 = -0x1f000;
		this->_4d8 = 0x1f000;
		this->_4dc = 0x1000;
		this->activeCollider.init(this, data_ov024_0213f214, 0);
		this->collisionMgr.func_ov000_020ab010(this, &this->_4d0, data_ov024_0213f1c8, 0, 0);
		this->scale.set(0x1666, 0x1666, 0x1666);
		this->centerOffset.set(0, 0x24000, 0);
	}
	this->activeCollider.link();
	this->_49d = 0xff;
	this->_49c = 0;
	this->_484.x = 0;
	this->_484.y = 0;
	this->_490.x = 0;
	this->_490.y = 0;
	this->minVelocity.set(0, -0x8000, 0);
	this->accelV = -0x400;
	this->func_ov024_0213e2d8(&data_ov024_0213faa0);
	return true;
}

bool Object37::func_ov024_0213dfa8()
{
	if (this->_4f0 == 0) {
		this->_4f0++;
		this->_4ec = 8;
		this->_4ee = 0;
	} else if (this->_4f0 != -1) {
		if (this->_4ec != 0) {
			this->_4ec--;
			if ((this->_4ec & 2) != 0) {
				this->_4ee ^= 1;
				this->_490.x = data_ov024_0213f1c0[this->_4ee];
			}
		} else {
			this->_490.x = 0;
			this->func_ov024_0213e2d8(&data_ov024_0213fa90);
		}
	}
	return true;
}

void *Object37::create()
{
	return new Object37();
}

void *Object38::create()
{
	return new Object38();
}

bool (Object37::*data_ov024_0213faa0)() = &Object37::func_ov024_0213e0cc;
bool (Object37::*data_ov024_0213faa8)() = &Object37::func_ov024_0213e04c;
bool (Object37::*data_ov024_0213fa98)() = &Object37::func_ov024_0213dfa8;
bool (Object37::*data_ov024_0213fa90)() = &Object37::func_ov024_0213de60;
bool (Object37::*data_ov024_0213fab8)() = &Object37::func_ov024_0213ddec;
bool (Object37::*data_ov024_0213fab0)() = &Object37::func_ov024_0213dd74;

// 0x0213f6d0
ActorProfile Object37_Profile = { Object37::create, 37, 51, Object37::loadResources };

// 0x0213f6dc
ActorProfile Object38_Profile = { Object38::create, 38, 52, NULL /* TODO: 0x0213e364 */ };
