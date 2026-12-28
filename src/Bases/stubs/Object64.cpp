#include "Object64.hpp"

extern u16 data_ov022_0213c4c0[];
extern s32 data_ov022_0213c4f8[];
extern s32 data_ov022_0213c4d8[];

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

bool Object64::func_ov022_0213c034()
{
	if (this->_400 == 0) {
		this->_400++;
		this->_3fc = 0x3c;
		this->_3fe = 0;
	} else if (this->_400 != -1) {
		if (func_ov000_020a6d18(this->position.x + 0x8000, this->position.y - 0x8000) == 0) {
			this->destroy(true);
			return true;
		}
		s32 x;
		s32 y;
		this->getDistanceToPlayer((s32)&x, (s32)&y);
		if (this->direction == 0) {
			s32 distance = x;
			if (distance < 0) {
				distance = -distance;
			}
			if (distance < 0x1c) {
				return true;
			}
		} else if (this->direction == 2) {
			if (y < 0x18 && y > -0xf && (x == -0x19 || x == -0x18)) {
				return true;
			}
		} else if (this->direction == 3) {
			if (y < 0x18 && y > -0xf && (x == 0x18 || x == 0x19)) {
				return true;
			}
		}
		s32 view = data_02085a7c;
		if (data_ov000_020cace0[view] == 2 && this->position.y - 0x18000 < data_ov000_020cae0c[view]) {
			this->destroy(true);
			return true;
		}
		if (this->_3fc != 0) {
			this->_3fc--;
		}
		if (this->_3fc == 0) {
			if (this->_3f8 != 0) {
				this->_3fc = 0x153;
				this->func_ov022_0213c248();
			} else {
				this->_3fe++;
				if (this->_3fe >= 3) {
					this->_3fe = 0;
				}
				this->_3fc = data_ov022_0213c4c0[this->_3fe];
				this->func_ov022_0213c2ec();
			}
		}
	}
	return true;
}

void Object64::func_ov022_0213c248()
{
	if ((s32)this->getActorCount(0x23) >= 8) {
		return;
	}
	u32 options = this->direction | 0x40000000;
	Vec3_32 pos(this->position);
	pos.x += data_ov022_0213c4f8[this->direction];
	pos.y += data_ov022_0213c4d8[this->direction];
	pos.z = -0x100000;
	StageEntity::func_ov000_0209c178(0x1c, options, &pos);
}

void *Object64::create()
{
	return new Object64();
}

bool (Object64::*data_ov022_0213c680)() = &Object64::func_ov022_0213c034;

// 0x0213c548
ActorProfile Object64_Profile = { Object64::create, 64, 78, Object64::loadResources };
