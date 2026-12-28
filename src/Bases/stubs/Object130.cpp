#include "Object130.hpp"

extern const AcConfig data_ov101_02187440;
extern "C" {
	void func_ov101_02186b84(void *);
}

extern s16 data_ov101_0218742c[];
extern s16 data_ov101_02187438[];

extern "C" void func_ov101_02186cac(void *, s32);

bool Object130::loadResources()
{
	FS::Cache::loadFile(0x553, false);
	FS::Cache::loadFile(0x552, false);
	return true;
}

bool Object130::onUpdate_0()
{
	func_ov101_02186cac(this, 0);
	this->modelAnm.frameController.update();
	this->destroyInactive(0);
	return true;
}

bool Object130::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x553);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x552), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object130::create()
{
	return new Object130();
}

// 0x021876d8
ActorProfile Object130_Profile = { Object130::create, 130, 148, Object130::loadResources };

Object130::Object130()
{
	StateFunction function = NULL;
	this->_49c = function;
	this->_4a4 = function;
	this->scale.set(0x1000);
}

s32 Object130::onRender()
{
	Vec3_32 position;
	Vec3_16 rotation;
	Vec3_32 scale;
	scale.set(0x1000);
	position = this->position;
	rotation.x = this->rotation.x;
	rotation.y = this->rotation.y;
	rotation.z = this->rotation.z;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 0);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	this->modelAnm.matrix = Game_modelMatrix;
	this->modelAnm.render(&scale);
	return 1;
}

s32 Object130::onCreate()
{
	if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
		return 0;
	}
	this->activeSize.set(0xb0);
	this->viewOffset.set(0);
	this->renderSize.set(0xb0);
	u32 settings = this->settings;
	this->_4d4 = data_ov101_0218742c[(settings >> 4) & 1];
	this->rotation.z = data_ov101_02187438[settings & 3];
	for (s32 i = 0; i < 2; i++) {
		this->_4ac[i].z = this->position.z;
	}
	this->activeCollider.init(this, data_ov101_02187440, 0);
	this->activeCollider._aa = 1;
	this->activeCollider.link();
	func_ov101_02186b84(this);
	return 1;
}
