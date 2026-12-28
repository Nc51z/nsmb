#include "Object55.hpp"

struct NodeCallbackState {
	u8 *command; // 0x0
	Ns3dDrawable *drawable; // 0x4
	u8 _pad_008[0xac];
	u32 *matrix; // 0xb4
};
extern s32 data_ov024_0213f0e4[];
extern s32 data_ov024_0213f0f4[];
extern s16 data_ov024_0213f0e0;
extern s16 data_ov024_0213f0dc[];
extern s16 data_ov024_0213f0d8[];
extern s16 data_ov024_0213f194[];
extern s16 data_ov024_0213f144[];
extern u8 data_ov011_0212e224[];
extern "C" void func_0200b26c(Mat4x3 *, void *);
extern bool (Object55::*data_ov024_0213fa80)();
extern bool (Object55::*data_ov024_0213fa68)();
extern bool (Object55::*data_ov024_0213fa60)();

extern bool (Object55::*data_ov024_0213fa88)();

s32 Object55::onDestroy()
{
	return 1;
}

void Object55::onStomped()
{
}

void Object55::_24()
{
	StageEntity::_24();
}

bool Object55::loadResources()
{
	FS::Cache::loadFile(0x568, false);
	FS::Cache::loadFile(0x56a, false);
	FS::Cache::loadFile(0x567, false);
	FS::Cache::loadFile(0x569, false);
	return true;
}

void Object55::func_ov024_0213d694()
{
	if (this->_69c == NULL) {
		this->func_ov024_0213d6dc(&data_ov024_0213fa88);
	}
	(this->**_69c)();
}

bool Object55::func_ov024_0213d6dc(bool (Object55::**arg0)())
{
	if (this->_69c != arg0) {
		if (this->_69c != NULL) {
			this->_6c6 = -1;
			(this->**_69c)();
		}
		this->_69c = arg0;
		this->_6c6 = 0;
		(this->**_69c)();
	}
	return true;
}

bool Object55::preUpdate()
{
	if (!StageEntity::preUpdate()) {
		return false;
	}
	func_ov000_020aba48(&this->collisionManager);
	return true;
}

void Object55::func_ov024_0213c5b4(void *arg0)
{
	this->modelAnm.setOwner(arg0);
}

bool Object55::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x568);
	void *bca = FS::Cache::getFile(0x567);
	if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	bmd = FS::Cache::getFile(0x56a);
	bca = FS::Cache::getFile(0x569);
	if (!this->_4bc.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	return true;
}

void Object55::func_ov024_0213c520(Ns3dCmdFunc callback)
{
	this->modelAnm.setCommandCallback(callback, NULL, 6, 2);
}

void Object55::func_ov024_0213c08c()
{
	this->modelAnm.getNodePosition(3, this->_670);
	if (this->_6c1 == 0) {
		return;
	}
	Vec3_32 pos(this->_650);
	Vec3_16 rot(this->_690);
	pos.y -= 0x2000;
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotateY(Game_modelMatrix, rot.y);
	MTX::translate(Game_modelMatrix, 0, this->_6a4, 0);
	MTX::rotateX(Game_modelMatrix, rot.x);
	MTX::translate(Game_modelMatrix, 0, -this->_6a4, 0);
	MTX::rotateZ(Game_modelMatrix, rot.z);
	this->_4bc.matrix = Game_modelMatrix;
	this->_4bc.render(&this->scale);
}

bool Object55::onUpdate_0()
{
	this->func_ov024_0213d694();
	if (this->isState(&data_ov024_0213fa88) || this->isState(&data_ov024_0213fa80)) {
		this->destroyInactive(0);
	} else if (this->func_ov024_0213c664()) {
		this->destroyInactive(0);
	}
	return true;
}

void func_ov024_0213c548(NodeCallbackState *node)
{
	if (node->command[1] != 3) {
		return;
	}
	Object55 *owner = (Object55 *)node->drawable->userData;
	if (owner == NULL) {
		return;
	}
	if (owner->_6c5 == 0) {
		return;
	}
	*node->matrix &= ~2;
	MTX::setRotationZ(Game_modelMatrix, owner->_6ac);
	func_0200b26c(&Game_modelMatrix, (u8 *)node->matrix + 0x28);
}

bool Object55::func_ov024_0213cadc()
{
	if (this->_6c6 == 0) {
		this->_6c6++;
		if (this->_6ae != 0) {
			this->_6b0 = 0xc0;
		} else {
			this->_6b0 = 0x80;
		}
	} else if (this->_6c6 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov024_0213d1e8();
		this->func_ov024_0213cc5c();
		if (this->_6b0 != 0) {
			this->_6b0--;
		} else {
			this->func_ov024_0213d6dc(&data_ov024_0213fa68);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object55::func_ov024_0213cb80()
{
	if (this->_6c6 == 0) {
		this->_6c6++;
		this->velocity.set(0, 0, 0);
		this->modelAnm.init(0, 0x40000000, 0x800, 0);
		this->_3e9 = 1;
		this->_6be = 1;
		this->activeCollider._28 &= ~0x400;
		this->activeCollider._2a |= 0x8000;
	} else if (this->_6c6 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov024_0213d1e8();
		this->func_ov024_0213cc5c();
		if (this->modelAnm.finished() == true) {
			this->func_ov024_0213d6dc(&data_ov024_0213fa60);
		}
		this->modelAnm.update();
	}
	return true;
}

void Object55::func_ov024_0213cc5c()
{
	this->collisionManager._rawr = 0;
	if (this->_6be == 0) {
		return;
	}
	u32 frame = this->modelAnm.getFrame();
	if (frame == 7) {
		this->_6c1 = 1;
		this->_650 = this->_670;
		this->_650.x += data_ov024_0213f0e4[this->direction];
		this->_650.y -= 0x8000;
		this->_660.x = data_ov024_0213f0f4[this->direction];
		this->_660.y = 0x2000;
		this->_690.y = this->rotation.y;
		this->_6c2 = 0;
		this->_6b2 = data_ov024_0213f0e0;
	} else if (frame > 7) {
		this->func_ov024_0213cd4c();
		this->_690.x += this->_6b2;
	}
}

bool Object55::func_ov024_0213cea4()
{
	if (this->_6c6 == 0) {
		this->_6c6++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->_6c5 = 1;
		this->_6bc = 0;
	} else if (this->_6c6 != -1) {
		this->velocity.x = 0;
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov024_0213d1e8();
		u8 done = 0;
		this->_6ac += data_ov024_0213f194[this->_6bc];
		if ((this->_6bc & 1) == 0) {
			if (this->_6ac <= data_ov024_0213f144[this->_6bc]) {
				this->_6ac = data_ov024_0213f144[this->_6bc];
				done++;
			}
		} else {
			if (this->_6ac >= data_ov024_0213f144[this->_6bc]) {
				this->_6ac = data_ov024_0213f144[this->_6bc];
				done++;
			}
		}
		if (done != 0) {
			this->_6bc++;
			if (this->_6bc >= 0xc) {
				this->func_ov024_0213d6dc(this->_6a0);
			}
		}
	}
	return true;
}

bool Object55::func_ov024_0213cfbc()
{
	if (this->_6c6 == 0) {
		this->_6c6++;
		this->velocity.x = 0;
		this->rotation.y = data_ov011_0212e224[this->direction];
		this->direction ^= 1;
	} else if (this->_6c6 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov024_0213d1e8();
		if (this->rotateToTarget(data_ov024_0213f0dc, data_ov024_0213f0d8)) {
			this->func_ov024_0213d6dc(&data_ov024_0213fa88);
		}
		this->modelAnm.update();
	}
	return true;
}

u32 Object55::func_ov024_0213d1e8()
{
	u32 result = 0;
	if (this->updateBottomSensors()) {
		this->velocity.y = 0;
		result |= 1;
	}
	if (this->collisionMgr.func_ov000_020aa990(0)) {
		result |= 2;
	}
	s32 left = 0;
	s32 right = 0;
	if (this->position.x < this->lastPosition.x) {
		left = -1;
	} else {
		right = -1;
	}
	if (this->collisionMgr.func_01ffe778(&left, 0)) {
		result |= 4;
	}
	this->collisionMgr.func_01ffe778(&right, 0);
	return result;
}

void Object55::entityCollision()
{
	s32 distance = this->activeCollider._4c;
	if ((this->direction == 1 && distance > 0) || (this->direction == 0 && distance < 0)) {
		if (this->isState(&data_ov024_0213fa88)) {
			this->func_ov024_0213d6dc(&data_ov024_0213fa80);
		}
	}
}

void Object55::postUpdate(u32 result)
{
	if ((u8)(Stage::actorFreezeFlag & this->actorCategory) == 0 && !this->pending_destroy) {
		this->collisionManager.func_ov000_020ab9ac();
	}
	StageEntity::postUpdate(result);
}

bool Object55::func_ov024_0213c664()
{
	if ((data_02085abc & 2) != 0) {
		return false;
	}
	if (this->collisionManager.func_ov000_020a6c9c()) {
		return false;
	}
	FxRect rect;
	rect.x = 0;
	rect.y = 0x8000;
	rect.halfWidth = 0x10000;
	rect.halfHeight = 0x10000;
	if (func_0200aed8(&this->_650, &rect, this->_2be) || StageEntity::func_ov000_0209ae88(&this->_650, &rect, this->_2be)) {
		return true;
	}
	return false;
}

void Object55::func_ov024_0213cd4c()
{
	this->_660.y -= 0x300;
	if (this->_660.y <= -0x4000) {
		this->_660.y = -0x4000;
	}
	this->_650 = func_02045bdc(&func_02045bdc(&this->_650, &this->_660), &this->_680);
	this->collisionManager.func_ov000_020a917c();
	if ((this->collisionManager._rawr & 0x1f40) != 0) {
		this->_660.y = 0;
		if (this->_6c2 >= 2) {
			this->_660.x = 0;
			this->_6b2 = 0;
		} else {
			this->_660.y = 0x1000;
			this->_6c2++;
			this->_6b2 -= 0x100;
		}
		Vec3_32 *offset = &this->collisionManager._54;
		this->_680.x = offset->x;
		this->_680.y = offset->y;
		this->_680.z = offset->z;
	} else {
		this->_680.set(0, 0, 0);
	}
	this->collisionManager.func_ov000_020aa990(0);
	if (this->collisionManager.func_01ffe778(0, 0)) {
		this->_660.x = -this->_660.x;
	}
}

void *Object55::create()
{
	return new Object55();
}

void *Object56::create()
{
	return new Object56();
}

bool (Object55::*data_ov024_0213fa88)() = &Object55::func_ov024_0213d070;
bool (Object55::*data_ov024_0213fa80)() = &Object55::func_ov024_0213cfbc;
bool (Object55::*data_ov024_0213fa70)() = &Object55::func_ov024_0213cea4;
bool (Object55::*data_ov024_0213fa78)() = &Object55::func_ov024_0213cb80;
bool (Object55::*data_ov024_0213fa60)() = &Object55::func_ov024_0213cadc;
bool (Object55::*data_ov024_0213fa68)() = &Object55::func_ov024_0213c710;

// 0x0213f450
ActorProfile Object55_Profile = { Object55::create, 55, 69, Object55::loadResources };

// 0x0213f45c
ActorProfile Object56_Profile = { Object56::create, 56, 70, NULL /* TODO: 0x0213d768 */ };
