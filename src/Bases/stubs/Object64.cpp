#include "Object64.hpp"

extern s32 data_ov022_0213c4c8[];
extern s32 data_ov022_0213c4e8[];

extern bool (Object64::*data_ov022_0213c680)();

s32 Object64::onUpdate()
{
	this->func_ov022_0213c388();
	return 1;
}

bool Object64::loadResources()
{
	FS::Cache::loadFile(0xc70904d1, false);
	FS::Cache::loadFile(0xc70804d0, false);
	return true;
}

void Object64::func_ov022_0213c388()
{
	if (this->_3f4 == NULL) {
		this->func_ov022_0213c3d0(&data_ov022_0213c680);
	}
	(this->**_3f4)();
}

bool Object64::func_ov022_0213c3d0(bool (Object64::**arg0)())
{
	if (this->_3f4 != arg0) {
		if (this->_3f4 != NULL) {
			this->_400 = -1;
			(this->**_3f4)();
		}
		this->_3f4 = arg0;
		this->_400 = 0;
		(this->**_3f4)();
	}
	return true;
}

s32 Object64::onCreate()
{
	u32 settings = this->settings;
	this->direction = settings & 0xf;
	this->_3f8 = (settings >> 4) & 0xf;
	this->visible = false;
	this->collisionType = 1;
	this->centerOffset.x = 0x10000;
	this->centerOffset.y = -0x10000;
	this->centerOffset.z = 0;
	this->func_ov022_0213c3d0(&data_ov022_0213c680);
	return 1;
}

void Object64::func_ov022_0213c2ec()
{
	if ((s32)this->getActorCount(0x53) >= 8) {
		return;
	}
	u32 settings = (this->direction << 4) | 2;
	Vec3_32 pos(this->position);
	pos.x += data_ov022_0213c4c8[this->direction];
	pos.y += data_ov022_0213c4e8[this->direction];
	StageEntity::func_ov000_0209c178(0x94, settings, &pos);
}

void *Object64::create()
{
	return new Object64();
}

bool (Object64::*data_ov022_0213c680)() = &Object64::func_ov022_0213c034;

// 0x0213c548
ActorProfile Object64_Profile = { Object64::create, 64, 78, Object64::loadResources };
