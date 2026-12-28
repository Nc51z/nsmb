#include "Object186.hpp"

extern s16 data_ov088_02181cb4[];
extern Mat4x3 data_02085b20;
extern "C" {
	bool func_ov010_020dae94(void *);
	void func_ov010_020db118(void *, s32);
	void func_ov010_020daf10(void *, void *, void *, s32, s32);
}

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov010_020db1e0(s32);

extern "C" bool func_ov010_020db1b4(void *, s32);

s32 Object186::onDestroy()
{
	this->func_ov088_0217f0b0();
	return 1;
}

void Object186::func_ov088_0217f300()
{
}

bool Object186::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x4a9), 0, 0)) {
		return false;
	}
	return func_ov010_020db1b4(&this->textureVec3, 0x613);
}

bool Object186::loadResources()
{
	FS::Cache::loadFile(0x4a9, false);
	func_ov010_020db1e0(0x613);
	return func_ov010_020daecc();
}

void *Object186::create()
{
	return new Object186();
}

// 0x021821a0
ActorProfile Object186_Profile = { Object186::create, 186, 231, Object186::loadResources };

bool Object186::switchState(StateFunction function, u32 arg)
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

void Object186::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object186::onRender()
{
	(this->*renderFunction)();
	return 1;
}

bool Object186::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->updateState(0);
	this->func_ov088_0217f074();
	return true;
}

s32 Object186::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (!func_ov010_020dae94(this)) {
		return 0;
	}
	func_ov010_020db118(&this->textureVec3, 0);
	this->scale.set(0x2000);
	this->rotation.z = 0;
	this->func_ov088_0217f0e4();
	this->func_ov088_0217eee8();
	u32 settings = this->settings;
	this->_68c = data_ov088_02181cb4[(settings & 0x10000) >> 16];
	this->updateFunction = NULL;
	s32 triggered = settings & 0x10000000;
	this->_688 = triggered;
	if (triggered) {
		this->switchState(&Object186::func_ov088_0217ede8, 0);
	} else {
		this->switchState(&Object186::func_ov088_0217ed20, 0);
	}
	return 1;
}

bool Object186::func_ov088_0217ed20(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->rotation.z = 0;
		this->func_ov088_0217ee80();
		this->renderFunction = &Object186::func_ov088_0217f258;
	} else if (this->updateStep != -1) {
		if (this->_688 && !(data_0208af3c & this->_334)) {
			this->switchState(&Object186::func_ov088_0217ede8, 0);
		} else {
			this->rotation.z += this->_68c;
			this->func_ov088_0217eee8();
		}
	}
	return true;
}

bool Object186::func_ov088_0217ede8(u32 arg)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->renderFunction = &Object186::func_ov088_0217f300;
		this->func_ov088_0217eeb4();
	} else if (this->updateStep != -1) {
		if (data_0208af3c & this->_334) {
			this->switchState(&Object186::func_ov088_0217ed20, 0);
		}
	}
	return true;
}

void Object186::func_ov088_0217ee80()
{
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 4;
	do {
		platform->link();
		platform++;
	} while (platform < end);
}

void Object186::func_ov088_0217eeb4()
{
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 4;
	do {
		platform->unlink();
		platform++;
	} while (platform < end);
}

void Object186::func_ov088_0217f0b0()
{
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 4;
	do {
		platform->unlink();
		platform++;
	} while (platform < end);
}

void Object186::func_ov088_0217f074()
{
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 4;
	do {
		platform->update();
		platform++;
	} while (platform < end);
}

void Object186::func_ov088_0217eee8()
{
	s32 angle = this->rotation.z;
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 4;
	do {
		Vec2_32 offset;
		offset.x = _FixedCos((u16)angle) * 0x60;
		offset.y = _FixedSin((u16)angle) * 0x60;
		platform->center = offset;
		angle += 0x4000;
		platform++;
	} while (platform < end);
}

void Object186::func_ov088_0217ef5c()
{
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 4;
	do {
		Vec3_32 position = this->position;
		position.x += platform->center.x;
		position.y += platform->center.y;
		position.x &= -0x1000;
		position.y &= -0x1000;
		Nitro::func_02062418(&data_02085b20);
		static Vec3_32 offset(-0x30000, 0x8000, 0);
		func_ov010_020daf10(&this->textureVec3, &position, &offset, 0x60000, 0);
		platform++;
	} while (platform < end);
}

void Object186::func_ov088_0217f0e4()
{
	RotatingPlatform *platform = this->rotatingPlatform;
	RotatingPlatform *end = platform + 4;
	do {
		platform->init(this, 0, 0, 0x8000, 0x34000, -0x34000, 0, 0, 0);
		platform++;
	} while (platform < end);
}

void Object186::func_ov088_0217f258()
{
	Nitro::func_01ff9010();
	this->func_ov088_0217ef5c();
	{
		Vec3_32 position = this->position;
		position.z -= 0x400;
		MTX::setTranslation(Game_modelMatrix, position);
	}
	MTX::rotateZ(Game_modelMatrix, this->rotation.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
}
