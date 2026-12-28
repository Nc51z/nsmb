#include "Object77.hpp"

extern const s16 data_ov012_02131f38[];
extern const s32 data_ov012_02131f2c[];
extern const s32 data_ov012_02131f48[];
extern const s32 data_ov012_02131f74[];
extern const s32 data_ov012_02131f58[];

extern bool (Object77::*data_ov012_02132520)();

s32 Object77::onDestroy()
{
	return 1;
}

void Object77::pendingDestroy()
{
}

bool Object77::onUpdate_0()
{
	this->func_ov012_02130dc8();
	this->destroyInactive(0);
	return true;
}

bool Object77::loadResources()
{
	FS::Cache::loadFile(0x615, false);
	FS::Cache::loadFile(0x616, false);
	return true;
}

void Object77::func_ov012_02130dc8()
{
	if (this->_4a0 == NULL) {
		this->func_ov012_02130e10(&data_ov012_02132520);
	}
	(this->**_4a0)();
}

bool Object77::func_ov012_02130e10(bool (Object77::**arg0)())
{
	if (this->_4a0 != arg0) {
		if (this->_4a0 != NULL) {
			this->_4a5 = -1;
			(this->**_4a0)();
		}
		this->_4a0 = arg0;
		this->_4a5 = 0;
		(this->**_4a0)();
	}
	return true;
}

bool Object77::func_ov012_02130d84()
{
	if (this->_4a5 == 0) {
		this->_4a5++;
	} else if (this->_4a5 != -1) {
		this->func_ov012_02130dc0();
	}
	return true;
}

bool Object77::onHeapCreated()
{
	if ((this->settings & 1) == 0) {
		if (!this->model.create(FS::Cache::getFile(0x615), 0, 0)) {
			return false;
		}
	} else if (!this->model.create(FS::Cache::getFile(0x616), 0, 0)) {
		return false;
	}
	return true;
}

bool Object77::func_ov012_02130dc0()
{
	return false;
}

s32 Object77::onRender()
{
	Vec3_32 pos(this->position);
	Vec3_16 rot(this->rotation);
	this->applyFireballWiggle();
	this->wrapPosition((u32)&pos, (u32)&rot, 1);
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotateY(Game_modelMatrix, rot.y);
	MTX::rotateX(Game_modelMatrix, rot.x);
	MTX::translate(Game_modelMatrix, 0, this->_484.y, 0);
	MTX::rotateZ(Game_modelMatrix, rot.z);
	MTX::translate(Game_modelMatrix, 0, -this->_484.y, 0);
	this->model.matrix = Game_modelMatrix;
	this->model.render((Vec3_32s *)&this->_35c.x);
	return true;
}

s32 Object77::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return false;
	}
	u32 options = this->settings;
	this->_4a4 = (options >> 16) & 0xf;
	this->rotation.z = data_ov012_02131f38[(options >> 4) & 0xf];
	if (this->_4a4 == 0) {
		this->position.x += data_ov012_02131f2c[(options >> 12) & 0xf];
		this->position.y += data_ov012_02131f48[(options >> 8) & 0xf];
	} else {
		this->position.x += data_ov012_02131f74[(options >> 12) & 0xf];
		this->position.y += data_ov012_02131f58[(options >> 8) & 0xf];
	}
	this->position.z = 0;
	if (this->_4a4 != 0) {
		this->scale.set(0x900, 0x900, 0x900);
		this->_484.x = 0;
		this->_484.y = 0xc000;
		this->_490.x = 0;
		this->_490.y = 0;
	} else {
		this->scale.set(0x1200, 0x1200, 0x1200);
		this->_484.x = 0;
		this->_484.y = 0x18000;
		this->_490.x = 0;
		this->_490.y = 0;
	}
	this->_49d = 0xff;
	this->_49c = 0;
	this->func_ov012_02130e10(&data_ov012_02132520);
	return true;
}

void *Object77::create()
{
	return new Object77();
}

bool (Object77::*data_ov012_02132520)() = &Object77::func_ov012_02130d84;

// 0x021321ec
ActorProfile Object77_Profile = { Object77::create, 77, 89, Object77::loadResources };
