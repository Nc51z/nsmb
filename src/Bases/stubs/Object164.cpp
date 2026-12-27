#include "Object164.hpp"

extern "C" {
	bool func_ov010_020dae94(void *);
}

extern s32 data_ov100_02188f30[];

extern "C" bool func_0201c01c(void *);

extern "C" bool func_ov010_020daecc();

bool Object164::loadResources()
{
	FS::Cache::loadFile(0x5bf, false);
	FS::Cache::loadFile(0x5be, false);
	return func_ov010_020daecc();
}

s32 Object164::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform[0]);
	func_0201c01c(&this->rotatingPlatform[1]);
	return 1;
}

bool Object164::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(data_ov100_02188f30[this->_56f & 1]), 0, 0)) {
		return true;
	}
	return false;
}

void *Object164::create()
{
	return new Object164();
}

// 0x02189650
ActorProfile Object164_Profile = { Object164::create, 164, 203, Object164::loadResources };

bool Object164::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

void Object164::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object164::onRender()
{
	MTX::setTranslation(Game_modelMatrix, this->position);
	MTX::rotateZ(Game_modelMatrix, this->rotation.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
	return 1;
}

bool Object164::onUpdate_0()
{
	this->updateState(0);
	u16 angle = this->rotation.z;
	this->rotatingPlatform[0].angle = angle;
	this->rotatingPlatform[1].angle = angle + 0x8000;
	this->rotatingPlatform[0].update();
	this->rotatingPlatform[1].update();
	this->destroyInactive(0);
	return true;
}

s32 Object164::onCreate()
{
	u32 type = this->settings & 1;
	this->_56f = type;
	if (!func_ov010_020dae94(this)) {
		return 0;
	}
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0x1000);
	s32 edge = -((type + 1) << 2) << 15;
	s32 left = edge - 0x4000;
	s32 right = -left;
	this->rotatingPlatform[0].init(this, 0, 0, 0x8000, right, left, 0, 0, 0);
	this->rotatingPlatform[0].link();
	this->rotatingPlatform[1].init(this, 0, 0, 0x8000, right, edge - 0x4000, -0x8000, 0, 0);
	this->rotatingPlatform[1].link();
	this->rotation.z = 0;
	this->_56d = 64;
	this->updateFunction = NULL;
	this->switchState(&Object164::func_ov100_021878ac, 0);
	return 1;
}

bool Object164::func_ov100_02187814(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_56e = 64;
	} else if (this->updateStep == -1) {
		this->rotation.z &= -0x8000;
	} else {
		this->rotation.z += 0x200;
		this->_56e--;
		if (this->_56e == 0) {
			this->_56d = 96;
			this->switchState(&Object164::func_ov100_021878ac, 0);
		}
	}
	return true;
}

bool Object164::func_ov100_021878ac(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->velocity.set(0, 0, 0);
	} else if (this->updateStep != -1) {
		this->_56d--;
		if (this->_56d == 0) {
			this->switchState(&Object164::func_ov100_02187814, 0);
		}
	}
	return true;
}
