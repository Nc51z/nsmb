#include "Object259.hpp"

extern "C" bool func_0201c080(void *);
extern "C" void func_0201bc30(void *, s32, s32);
extern "C" void func_0201bc50(void *, void *, void *, Vec3_32 *);
extern "C" bool func_020433f8(s16 *, s32, s32);
extern "C" void func_02022244(Vec3_32 *);
void func_02012314(u32, u32);
extern s32 data_02088b94[];
extern s32 data_ov069_021781d4[];
extern s32 data_ov069_021781dc[];
extern s32 data_ov069_021781e4[];
extern u8 data_ov069_021781ec[];
extern u32 data_ov069_021781f4[];
extern s32 data_ov069_02178208[];
extern s32 data_ov069_0217821c[];
extern AcConfig data_ov069_02178230;
extern u8 data_ov069_02178444[];

extern s16 data_ov000_020c4ed0[];
extern "C" bool func_0201c01c(void *);

bool Object259::onUpdate_defeated()
{
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->_11();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

void Object259::_23()
{
}

void Object259::_30()
{
}

bool Object259::loadResources()
{
	FS::Cache::loadFile(0x50f, false);
	FS::Cache::loadFile(0x512, false);
	FS::Cache::loadFile(0x50d, false);
	FS::Cache::loadFile(0x50e, false);
	FS::Cache::loadFile(0x511, false);
	return true;
}

s32 Object259::onDestroy()
{
	if (this->_6f8 == 0) {
		func_0201c01c(&this->rotatingPlatform);
	} else {
		this->collider.unlink();
	}
	return 1;
}

bool Object259::func_ov069_02177424()
{
	if (this->_6fe != 0) {
		return true;
	}
	return false;
}

void Object259::_31()
{
	if (this->_6f8 == 0) {
		func_0201c01c(&this->rotatingPlatform);
	} else {
		this->collider.unlink();
	}
	StageEntity::_31();
}

void Object259::_26()
{
	this->func_ov069_02177c08();
	if (this->_6f8 == 0) {
		func_0201c01c(&this->rotatingPlatform);
	} else {
		this->collider.unlink();
	}
	func_020200d4(this->linked_player, 0xa);
	StageEntity::_31();
}

void *Object259::create()
{
	return new Object259();
}

Object259::StateFunc data_ov069_02178598 = &Object259::func_ov069_02177110;
Object259::StateFunc data_ov069_02178590 = &Object259::func_ov069_02176f84;
Object259::StateFunc data_ov069_02178588 = &Object259::func_ov069_02176d0c;
Object259::StateFunc data_ov069_02178580 = &Object259::func_ov069_02176bd0;
Object259::StateFunc data_ov069_021785d0 = &Object259::func_ov069_02176ad4;
Object259::StateFunc data_ov069_021785c8 = &Object259::func_ov069_021769ac;
Object259::StateFunc data_ov069_021785c0 = &Object259::func_ov069_021767b0;
Object259::StateFunc data_ov069_021785b8 = &Object259::func_ov069_021766cc;
Object259::StateFunc data_ov069_021785b0 = &Object259::func_ov069_02176618;
Object259::StateFunc data_ov069_021785a8 = &Object259::func_ov069_02176424;
Object259::StateFunc data_ov069_021785a0 = &Object259::func_ov069_021762c8;

// 0x02178438
ActorProfile Object259_Profile = { Object259::create, 259, 144, Object259::loadResources };

void Object259::func_ov069_02175ad8()
{
	this->modelAnm.getNodePosition(5, this->_6c4);
	if (this->_6f8 == 0) {
		return;
	}
	Vec3_32 position = this->_6c4;
	s32 y = position.y + this->_6d8;
	position.y = y + this->_4ac.y;
	for (s32 i = 0; i < this->_6f8; i++) {
		MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
		MTX::rotateY(Game_modelMatrix, this->rotation.y);
		MTX::rotateX(Game_modelMatrix, this->rotation.x);
		MTX::rotateZ(Game_modelMatrix, this->rotation.z);
		this->model.matrix = Game_modelMatrix;
		this->model.render(&this->scale);
		position.y += 0x10000;
	}
}

bool Object259::onUpdate_0()
{
	if (this->_6ee != 0) {
		this->_6ee--;
	}
	if (this->_6fe != 0) {
		this->_6fe--;
	}
	if (!this->isState(&data_ov069_02178580) && !this->isState(&data_ov069_02178590) && !this->isState(&data_ov069_02178588)
		&& !this->isState(&data_ov069_021785d0) && !this->isState(&data_ov069_021785a0)) {
		if (this->func_ov069_02177370(1)) {
			this->func_ov069_021772f0();
		}
	}
	if (this->_6f8 == 0) {
		this->func_ov069_02177718();
	} else {
		this->func_ov069_02177864();
	}
	this->func_ov069_02178010();
	if (this->_6f8 == 0) {
		this->rotatingPlatform.update();
	} else {
		this->collider.updatePosition();
	}
	this->destroyInactive(0);
	this->_6ec = 0;
	this->_6ea = 0;
	this->_6e8 = 0;
	return true;
}

s32 Object259::onCreate()
{
	if (!this->prepareResourcesSafe(0xc0, Memory_gameHeap)) {
		return 0;
	}
	Ns_3dModelSetMaterialFlag(this->modelAnm.model, true, 0x80);
	Ns_3dModelSetMaterialFlag(this->modelAnm.model, true, 0x400);
	Ns_3dModelSetMaterialFlag(this->model.model, true, 0x80);
	Ns_3dModelSetMaterialFlag(this->model.model, true, 0x400);
	this->scale.set(0x1000);
	u32 settings = this->settings;
	s32 value = (settings >> 4) & 0xf;
	this->_6e0 = (settings >> 8) & 0xf;
	u8 color = value;
	if (color >= 2) {
		color = 1;
	}
	this->_54c.setFrame(color);
	this->_578.setFrame(1);
	this->_6f8 = settings & 0xf;
	if (this->_6f8 == 0) {
		this->_6f8 = 1;
	}
	this->_6d8 = 0x4000;
	this->_688.left = -0x8000;
	this->_688.top = this->getStackHeight() + 0x10000;
	this->_688.right = 0x8000;
	this->_688.bottom = 0x10000;
	this->_688._10 = (void *)func_ov069_02177adc;
	this->_688._14 = NULL;
	this->_688._18 = (void *)func_ov069_02177a7c;
	this->collider.init(this, (Collider **)&this->_688, 0, 0, (u32)&this->scale);
	this->collider.link();
	this->_6b4 = 1;
	this->_6b8 = 0x8000;
	this->_6bc = this->getStackHeight() + 0xc000;
	this->_6c0 = 0xc000;
	this->collisionMgr.func_ov000_020ab010(this, data_ov069_021781ec, NULL, &this->_6b4, 0);
	this->activeCollider.init(this, data_ov069_02178230, 0);
	this->activeCollider.link();
	this->hitbox.x = 0;
	this->hitbox.y = _FixedMul(this->scale.y, 0x8000);
	this->hitbox.halfWidth = _FixedMul(this->scale.x, 0x8000);
	this->hitbox.halfHeight = _FixedMul(this->scale.y, 0x8000);
	this->updateHitbox();
	this->_4a0.x = 0;
	this->_4a0.y = 0;
	this->_4ac.x = 0;
	this->_4ac.y = -0x1000;
	this->centerOffset.x = 0;
	this->centerOffset.y = 0x10000;
	this->centerOffset.z = 0;
	this->accelV = -0x400;
	this->activeSize.x = 0x80;
	this->activeSize.y = 0x80;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x40;
	this->renderSize.x = 0;
	this->renderSize.y = 0;
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->_6fa = 0;
	this->_6f0 = 0;
	this->_6f2 = 0;
	this->_6f4 = 0;
	this->_6ee = 0;
	this->_6ec = 0;
	this->_6fe = 0;
	this->_6e4 = 1;
	this->_700 = 0;
	this->_6ea = 0;
	this->_6e8 = 0;
	this->rotation.y = 0;
	this->func_ov069_02178058(&data_ov069_02178598);
	return 1;
}

bool Object259::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x50f);
	if (!this->modelAnm.create(bmd, FS::Cache::getFile(0x50d), 0, 0, 0)) {
		return false;
	}
	if (!this->model.create(FS::Cache::getFile(0x512), 0, 0)) {
		return false;
	}
	if (!this->_54c.createCtrl(&this->modelAnm.drawable, FS::Cache::getFile(0x50e), 0, this->modelAnm.texture)) {
		return false;
	}
	if (!this->_578.createCtrl(&this->model.drawable, FS::Cache::getFile(0x511), 0, this->model.texture)) {
		return false;
	}
	return true;
}

bool Object259::func_ov069_021762c8()
{
	if (this->step == 0) {
		this->step++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->modelAnm.init(3, 0x40000000, 0x800, 0);
		this->_6f2 = 0x30;
		this->_6fc = 0;
	} else if (this->step == -1) {
		this->scale.y = 0x1000;
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		if (this->_6f2 != 0) {
			this->_6f2--;
		}
		if (this->_6f2 == 0) {
			if (this->rotation.y == data_ov000_020c4ec8[0] || this->rotation.y == data_ov000_020c4ec8[1]) {
				u8 direction = ((StageActor *)this->getDistanceToPlayer(0, 0))->direction;
				if (direction == this->direction) {
					this->func_ov069_02178058(&data_ov069_021785c0);
				} else {
					this->func_ov069_02178058(&data_ov069_021785b8);
				}
			} else {
				u8 direction = this->direction;
				this->func_ov069_02178058(&data_ov069_021785b8);
				this->direction = direction;
			}
		}
		this->func_ov069_021774ec();
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object259::func_ov069_02176424()
{
	if (this->step == 0) {
		this->step++;
		this->velocity.x = 0;
		this->modelAnm.init(3, 0x40000000, -0x800, this->modelAnm.frameController.getFrameCount());
		this->hitbox.x = 0;
		this->hitbox.y = _FixedMul(this->scale.y, 0x8000);
		this->hitbox.halfWidth = _FixedMul(this->scale.x, 0x8000);
		this->hitbox.halfHeight = _FixedMul(this->scale.y, 0x8000);
		this->updateHitbox();
		func_02012398(0xaf, &this->position);
		this->_6f6 = 8;
	} else if (this->step != -1) {
		if (this->_6f6 != 0) {
			this->_6f6--;
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
			this->func_ov069_02177320();
		}
		if (this->modelAnm.frameController.finished() && (this->collisionMgr._rawr & 0x1f40) != 0 && this->isState(&data_ov069_021785a8)) {
			this->func_ov069_02178058(&data_ov069_02178598);
			this->_6f4 = 0x18;
		}
		this->func_ov069_021774ec();
		if (this->_6f6 == 0) {
			this->modelAnm.frameController.update();
		}
	}
	return true;
}

bool Object259::func_ov069_02176618()
{
	if (this->step == 0) {
		this->step++;
		this->velocity.x = 0;
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
			this->func_ov069_02177320();
		}
		if (func_020433f8(&this->rotation.y, 0, 0x400) && (this->collisionMgr._rawr & 0x1f40) != 0) {
			this->func_ov069_02178058(&data_ov069_021785a8);
		}
		this->func_ov069_021774ec();
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object259::func_ov069_021766cc()
{
	if (this->step == 0) {
		this->step++;
		this->velocity.x = 0;
		this->direction ^= 1;
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
			this->func_ov069_02177320();
		}
		if ((this->collisionMgr._rawr & 0x1f40) != 0 && this->rotateToTarget((s16 *)data_ov000_020c4ec8, (s16 *)data_ov000_020c4ed0)) {
			this->func_ov069_02178058(&data_ov069_021785c0);
			this->_6f0 = ((this->random() >> 16) & 0x1f) + 0x30;
		}
		this->func_ov069_021774ec();
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object259::func_ov069_021767b0()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(5, 0, 0x1000, 0);
		this->velocity.x = data_ov069_021781dc[this->direction];
		this->velocity.y = 0;
		this->_6dc = 0;
		this->_6f0 = ((this->random() >> 16) & 0x1f) + 0x30;
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		bool blocked = false;
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
			this->func_ov069_02177320();
		} else {
			blocked = true;
			this->position.x = this->lastPosition.x;
		}
		if (this->collisionMgr.func_01ffe778(NULL, 0)) {
			blocked = true;
		}
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			if (this->_6f0 != 0) {
				this->_6f0--;
			}
			if (!this->func_ov069_02177424()) {
				this->func_ov069_02178058(&data_ov069_021785b0);
			}
			if (blocked) {
				if (this->isState(&data_ov069_021785c0)) {
					this->func_ov069_02178058(&data_ov069_021785b0);
				}
			} else if (this->_6f0 == 0 && this->isState(&data_ov069_021785c0)) {
				this->func_ov069_02178058(&data_ov069_021785c8);
				this->_6f2 = 0x10;
			}
			s32 frame = (this->modelAnm.frameController.currentFrame + 0x1000) & -0x1000;
			if ((frame == 0x1000 || frame == 0xd000) && this->_6dc != frame) {
				func_02012398(0xb0, &this->position);
				this->_6dc = frame;
			}
		}
		this->func_ov069_021774ec();
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object259::func_ov069_021769ac()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(4, 0, 0x800, 0);
		this->velocity.x = 0;
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
			this->func_ov069_02177320();
		}
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			if (this->_6f2 != 0) {
				this->_6f2--;
			}
			if (this->_6f2 == 0) {
				u8 direction = ((StageActor *)this->getDistanceToPlayer(0, 0))->direction;
				if (direction == this->direction && this->rotation.y != 0) {
					this->func_ov069_02178058(&data_ov069_021785c0);
				} else {
					this->func_ov069_02178058(&data_ov069_021785b8);
					this->direction = direction;
				}
			}
		}
		this->func_ov069_021774ec();
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object259::func_ov069_02176ad4()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(1, 0x40000000, 0x800, 0);
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		if ((this->collisionMgr._rawr & 0x1f40) != 0 && this->modelAnm.frameController.finished()) {
			if (this->_6fe != 0) {
				this->func_ov069_02178058(&data_ov069_021785c8);
				this->_6f2 = 0x80;
			} else {
				this->func_ov069_02178058(&data_ov069_021785a8);
			}
		}
		this->func_ov069_021774a0();
		this->func_ov069_021774ec();
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object259::func_ov069_02176bd0()
{
	if (this->step == 0) {
		this->step++;
		this->direction = this->func_ov000_0209acd4(&this->position);
		this->_6fa = 1;
		this->velocity.x = data_ov069_021781d4[this->direction];
		this->velocity.y = 0x6000;
		func_02022b64(0xa0, &this->position);
		func_02012398(0xb1, &this->position);
		if (this->_6f8 == 0) {
			this->rotatingPlatform.flags |= 0x2000;
		}
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.x = 0;
			this->velocity.y = 0;
			this->func_ov069_02178058(&data_ov069_021785d0);
			func_02022b64(0xa0, &this->position);
			if (this->_6f8 == 0) {
				this->rotatingPlatform.flags &= ~0x2000;
			}
		}
		if (this->collisionMgr.func_01ffe778(NULL, 0)) {
			this->velocity.x = 0;
		}
		this->func_ov069_021774a0();
		this->func_ov069_021774ec();
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object259::func_ov069_02176d0c()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(3, 0x40000000, 0x800, 0);
		this->_702 = 0;
		if (this->_6fe == 0) {
			this->modelAnm.frameController.currentFrame = this->modelAnm.frameController.getFrameCount() << 12;
			this->_702 = 1;
		}
		this->func_ov069_021774ec();
	} else if (this->step == -1) {
		this->_702 = 0;
	} else {
		this->updateHorizontalVelocity();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		u8 bounced = 0;
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
			bounced = this->_700;
			this->func_ov069_02177320();
		}
		if (this->collisionMgr.func_01ffe778(NULL, 0)) {
			this->velocity.x = 0;
		}
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			this->func_ov069_02177370(1);
			if (this->modelAnm.frameController.finished()) {
				this->hitbox.x = 0;
				this->hitbox.y = _FixedMul(this->scale.y, 0xc000);
				this->hitbox.halfWidth = _FixedMul(this->scale.x, 0x8000);
				this->hitbox.halfHeight = _FixedMul(this->scale.y, 0xc000);
				this->updateHitbox();
				if (this->_702 != 0) {
					this->func_ov069_02178058(&data_ov069_02178580);
				} else if (this->_6fe != 0 || bounced || this->_700 == 0) {
					this->func_ov069_02178058(&data_ov069_021785c8);
					this->_6f2 = 4;
				} else {
					this->func_ov069_02178058(&data_ov069_02178580);
				}
			} else {
				func_02012314(0xb2, (u32)&this->position);
			}
		}
		this->func_ov069_021774ec();
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object259::func_ov069_02176f84()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(2, 0, 0x800, 0);
	} else if (this->step != -1) {
		this->updateHorizontalVelocity();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
			this->func_ov069_02177320();
		}
		if ((this->collisionMgr._rawr & 0x1f40) != 0 && this->_6fe == 0 && this->func_ov069_02177370(0)) {
			this->func_ov069_02178058(&data_ov069_02178588);
		}
		if (this->collisionMgr.func_01ffe778(NULL, 0)) {
			this->velocity.x = 0;
		}
		if (!this->func_ov069_0217743c(0x50000, 0x60000) && this->isState(&data_ov069_02178590)) {
			this->func_ov069_02178058(&data_ov069_02178598);
		}
		if (this->_6fe != 0 && this->isState(&data_ov069_02178590)) {
			this->func_ov069_02178058(&data_ov069_02178588);
		}
		this->func_ov069_0217723c();
		func_02012314(0xb2, (u32)&this->position);
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object259::func_ov069_02177110()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(0, 0, 0x800, 0);
		this->velocity.x = 0;
	} else if (this->step != -1) {
		if (this->_6f4 != 0) {
			this->_6f4--;
		}
		this->updateHorizontalVelocity();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
			this->func_ov069_02177320();
		}
		if ((this->collisionMgr._rawr & 0x1f40) != 0 && this->_6f4 == 0 && this->func_ov069_0217743c(0x50000, 0x60000)) {
			this->func_ov069_02178058(&data_ov069_02178590);
		}
		if (this->collisionMgr.func_01ffe778(NULL, 0)) {
			this->velocity.x = 0;
		}
		this->func_ov069_0217723c();
		this->func_ov069_02177600();
		this->modelAnm.frameController.update();
	}
	return true;
}

void Object259::func_ov069_0217723c()
{
	if (this->_6f8 == 0 || this->_6e8 == 0) {
		return;
	}
	PlayerBase *player = (PlayerBase *)func_020205ec();
	s8 powerup = player->powerup;
	s32 x = player->position.x + player->activeCollider.rect.x;
	s32 isSmall = 0;
	if (powerup == 3) {
		return;
	}
	if (powerup != 4) {
		isSmall = 1;
	}
	if (this->position.y - 0x4000 >= player->position.y) {
		return;
	}
	s32 distance = x - this->position.x;
	if (distance < 0) {
		distance = -distance;
	}
	if (distance > data_ov069_021781e4[isSmall]) {
		return;
	}
	if (x > this->position.x) {
		this->velocity.x = -0x4000;
	} else {
		this->velocity.x = 0x4000;
	}
	this->accelH = 0x200;
	this->minVelocity.x = 0;
}

void Object259::func_ov069_021772f0()
{
	if (this->_6fe != 0) {
		this->func_ov069_02178058(&data_ov069_02178588);
		this->modelAnm.frameController.currentFrame = 0;
	}
}

void Object259::func_ov069_02177320()
{
	if (this->_700 != 0) {
		func_02022b64(0xa0, &this->position);
		this->_700 = 0;
		if (this->_6f8 == 0) {
			this->rotatingPlatform.flags &= ~0x2000;
		}
	}
}

bool Object259::func_ov069_02177370(u32 jump)
{
	if ((this->collisionMgr._rawr & 0x1f40) != 0 && data_02088b94[2] > 0) {
		if (jump != 0) {
			if (this->isState(&data_ov069_02178598) && this->_6fe == 0) {
				this->velocity.y = 0x4000;
			} else {
				this->velocity.y = 0x6000;
			}
			if (this->_6f8 == 0) {
				this->rotatingPlatform.flags |= 0x2000;
			}
			func_02022b64(0xa0, &this->position);
			this->_700 = 1;
		}
		return true;
	}
	return false;
}

bool Object259::func_ov069_0217743c(s32 distanceX, s32 distanceY)
{
	Vec3_32 position = func_020205ec()->position;
	s32 x = position.x - this->position.x;
	if (x < 0) {
		x = -x;
	}
	s32 y = position.y - this->position.y;
	if (x < distanceX) {
		if (y < 0) {
			y = -y;
		}
		if (y < distanceY) {
			return true;
		}
	}
	return false;
}

bool Object259::func_ov069_021774a0()
{
	if (this->_6fa != 0 && this->rotateToTarget((s16 *)data_ov000_020c4ec8, (s16 *)data_ov000_020c4ed0)) {
		this->_6fa = 0;
		return true;
	}
	return false;
}

void Object259::func_ov069_021774ec()
{
	if (this->_6f8 != 0) {
		s32 height = this->getStackHeight();
		s32 bottom = this->_6d8 + (this->_6c4.y - this->position.y);
		this->_688.top = bottom + height;
		this->_688.bottom = bottom;
		this->collider.init(this, (Collider **)&this->_688, 0, 0, (u32)&this->scale);
		this->_6bc = this->getStackHeight() + 0xc000;
	} else {
		func_0201bc30(&this->rotatingPlatform, this->_6c4.y - this->position.y + data_ov069_02178208[this->_6f8], this->scale.y);
		this->_6bc = 0x10000;
	}
}

void Object259::func_ov069_02177600()
{
	if (this->_6f8 != 0) {
		this->_688.left = -0x8000;
		this->_688.top = this->getStackHeight() + 0x10000;
		this->_688.right = 0x8000;
		this->_688.bottom = 0x10000;
		this->collider.init(this, (Collider **)&this->_688, 0, 0, (u32)&this->scale);
		this->_6bc = this->getStackHeight() + 0xc000;
	} else {
		func_0201bc30(&this->rotatingPlatform, this->_6c4.y - this->position.y + data_ov069_0217821c[this->_6f8], this->scale.y);
		this->_6bc = 0x10000;
	}
}

void Object259::func_ov069_02177718()
{
	u8 count = 0;
	for (PlatformManager *manager = this->rotatingPlatform.manager; manager != NULL; manager = manager->next) {
		PlayerBase *player = (PlayerBase *)manager->owner;
		if (player->actorType == 1) {
			this->_6fe = 8;
			if (player->powerup != 4) {
				if ((player->_778 & 0x800000) != 0) {
					if (this->_6ee == 0) {
						count++;
						this->linked_player = player->linked_player;
					}
				} else if (player->powerup == 3) {
					count++;
					this->linked_player = player->linked_player;
				}
			}
		}
	}
	if (count == 0 || this->_6f8 != 0) {
		return;
	}
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	Vec3_32 position = this->position;
	position.y += 0x10000;
	func_02022244(&position);
	this->func_ov069_02177b84();
	func_0201c01c(&this->rotatingPlatform);
	this->activeCollider.unlink();
	this->destroy(true);
}

void Object259::func_ov069_02177864()
{
	if (this->_6ea != 0) {
		this->func_ov069_02177c08();
	}
	if (this->_6ee != 0) {
		return;
	}
	if (this->_6fe != 0 && (((PlayerBase *)Game::getPlayer(data_02085a7c))->collisionMgr._rawr & 0xe000) != 0 && this->velocity.y > 0) {
		this->velocity.y = -0x2000;
	}
	if (this->_6ec == 0 || this->_6f8 == 0) {
		return;
	}
	this->_6f8--;
	this->_6ee = this->_6ec;
	s32 height = _FixedMul(this->_6f8 << 12, 0x10000);
	StageEntity::func_ov000_0209ee64(this->position.x - 0x8000, this->position.y + (this->_6d8 + (this->_6c4.y - this->position.y) + height - 0x8000), 2, 1, 0, this->linked_player, 0);
	if (!this->isState(&data_ov069_02178590) && !this->isState(&data_ov069_02178588) && !this->isState(&data_ov069_02178580)) {
		this->func_ov069_02178058(&data_ov069_021785a0);
	}
	if (this->_6f8 == 0) {
		this->collider.unlink();
		func_0201bc50(&this->rotatingPlatform, this, data_ov069_02178444, &this->scale);
		this->rotatingPlatform.unk51 = 1;
		func_0201c080(&this->rotatingPlatform);
	}
	if (this->isState(&data_ov069_02178598)) {
		this->func_ov069_02177600();
	} else {
		this->func_ov069_021774ec();
	}
}

void Object259::func_ov069_02177a7c(Object259 *self, PlayerBase *player)
{
	bool isPlayer = player->actorType == 1;
	if (!isPlayer) {
		return;
	}
	if (player->powerup == 3) {
		self->_6ea = 1;
	} else if (player->powerup == 5 && player->getShellStatus()) {
		self->_6ea = 2;
	}
}

void Object259::func_ov069_02177adc(Object259 *self, PlayerBase *player)
{
	bool isPlayer = player->actorType == 1;
	if (!isPlayer) {
		return;
	}
	self->_6fe = 8;
	s8 powerup = player->powerup;
	if (powerup == 4) {
		return;
	}
	if ((player->_778 & 0x800000) != 0) {
		if (powerup == 0) {
			self->_6ec = 0x10;
		} else {
			self->_6ec = 1;
		}
		self->linked_player = player->linked_player;
		if (self->isState(&data_ov069_02178580)) {
			self->velocity.y = -0x2000;
		}
	} else if (powerup == 3) {
		self->_6ec = 1;
		self->linked_player = player->linked_player;
	}
}

void Object259::func_ov069_02177b84()
{
	if (this->_6e0 == 0) {
		return;
	}
	Vec3_32 position(this->position.x, this->position.y + 0x10000, 0);
	this->func_ov000_0209e49c(&position, data_ov069_021781f4[this->_6e0], this->linked_player, 0x30000000, 1, 0);
}

void Object259::func_ov069_02177c08()
{
	u16 count = this->_6f8;
	if (count == 0) {
		return;
	}
	s32 bottom = this->_6c4.y - 0x8000 + this->_6d8;
	for (; count != 0; count--) {
		StageEntity::func_ov000_0209ee64(this->position.x - 0x8000, bottom + _FixedMul(count << 12, 0x10000), 2, 1, 0, this->linked_player, 0);
	}
	this->_6f8 = 0;
	this->collider.unlink();
	func_0201bc50(&this->rotatingPlatform, this, data_ov069_02178444, &this->scale);
	this->rotatingPlatform.unk51 = 1;
	func_0201c080(&this->rotatingPlatform);
	this->collider.unlink();
}

void Object259::_42(u32 arg0, u32 arg1, u32 arg2, u8 arg3)
{
	func_0201c01c(&this->rotatingPlatform);
	this->collider.unlink();
	StageEntity::_42(arg0, arg1, arg2, arg3);
}

void Object259::onStomped()
{
	Vec3_32 position = this->position;
	position.y += 0x10000;
	func_02022244(&position);
	this->func_ov069_02177b84();
	func_0201c01c(&this->rotatingPlatform);
	this->activeCollider.unlink();
	this->destroy(true);
}

void Object259::entityCollision()
{
	s32 distance = this->activeCollider._4c;
	if ((this->direction == 1 && distance > 0) || (this->direction == 0 && distance < 0)) {
		if (this->isState(&data_ov069_021785c0)) {
			this->func_ov069_02178058(&data_ov069_021785b0);
		}
	}
}

void Object259::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	Object259 *self = (Object259 *)collider->owner;
	u8 pushed = 0;
	s32 overlapY = collider->_64;
	s32 overlapX = collider->_3c;
	if (self->_6f8 == 0 && overlapY < 0) {
		s32 distance = overlapY * 2;
		if (distance < 0) {
			distance = -distance;
		}
		if (distance < 0x8000) {
			if ((player->_778 & 0x800000) != 0) {
				this->func_ov000_0209cfc4((StageEntity *)player);
			}
			return;
		}
	}
	s32 distance = overlapY * 2;
	if (distance < 0) {
		distance = -distance;
	}
	if (distance < 0x8000) {
		if (self->velocity.y < 0) {
			if (player->getShellStatus() != 1) {
				player->virt_25(this, 0, 0x4000, 0);
			}
		} else {
			pushed++;
		}
	} else {
		pushed++;
	}
	self->_6e8 = 1;
	if (pushed == 0) {
		return;
	}
	player->velH = 0;
	player->func_ov011_0212bdb8(-overlapX * 2);
}

void Object259::func_ov069_02178010()
{
	if (this->state == NULL) {
		this->func_ov069_02178058(&data_ov069_02178598);
	}
	(this->**state)();
}

bool Object259::func_ov069_02178058(StateFunc *state)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*(*this->state))();
		}
		this->state = state;
		this->step = 0;
		(this->*(*this->state))();
	}
	return true;
}
