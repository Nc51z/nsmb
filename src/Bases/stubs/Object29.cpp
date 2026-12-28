#include "Object29.hpp"
#include "../Player/PlayerBase.hpp"

extern s32 data_ov067_021766a0[];
extern "C" void func_02045abc(Vec3_32 *, s32);
static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

extern s32 data_ov067_021766b8[];
extern s32 data_ov067_021766d0[];
extern s32 data_ov067_021766b0[];
extern s32 data_ov067_021766a8[];
extern s32 data_ov067_021766c0[];
extern s16 data_ov067_0217669c[];
extern const AcConfig data_ov067_021766d8;
extern bool (Object29::*data_ov067_021768ac)();
extern u32 data_02088bd8;
extern "C" s32 func_02043b6c(s32, s32);
extern "C" bool func_020433f8(s16 *, s32, s32);

extern s32 data_ov067_021766c8[];

extern u16 data_ov067_021768a0;
extern u16 data_ov067_02176698[];

extern bool (Object29::*data_ov067_021768a4)();

s32 Object29::onDestroy()
{
	return 1;
}

void Object29::_24()
{
	StageEntity::_24();
	this->minVelocity.y = -0x1000;
	this->velocity.y = 0x1800;
	this->accelV = -0x100;
}

void Object29::pendingDestroy()
{
	this->func_ov000_020988ac(this->_4c8);
}

bool Object29::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4bf);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x4be), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object29::func_ov067_0217651c()
{
	if (this->_4bc == NULL) {
		this->func_ov067_02176564(&data_ov067_021768a4);
	}
	(this->**_4bc)();
}

bool Object29::func_ov067_02176564(bool (Object29::**arg0)())
{
	if (this->_4bc != arg0) {
		if (this->_4bc != NULL) {
			this->_4d1 = -1;
			(this->**_4bc)();
		}
		this->_4bc = arg0;
		this->_4d1 = 0;
		(this->**_4bc)();
	}
	return true;
}

bool Object29::onUpdate_0()
{
	this->func_ov067_0217651c();
	this->destroyInactive(0);
	if (this->_3d2 != 0) {
		this->_3d2--;
	}
	return true;
}

void Object29::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	bool invincible;
	if (player->_79c != 0 || player->_7c1 != 0) {
		invincible = true;
	} else {
		invincible = false;
	}
	if (invincible) {
		return;
	}
	if (player->getShellStatus() == 1) {
		return;
	}
	player->virt_25(this, 0, 0x4000, 0);
}

void Object29::func_ov067_02175a00()
{
	Ns3dMaterialData *material = this->modelAnm.getMaterialData(0);
	s32 palette = data_ov067_02176698[this->_4cc];
	palette += data_ov067_021768a0;
	material->paletteParam = palette;
}

bool Object29::loadResources()
{
	Ns3dFileHeader *bmd = (Ns3dFileHeader *)FS::Cache::loadFile(0x4bf, false);
	if (bmd != NULL) {
		data_ov067_021768a0 = Ns_3dGetMaterial(Ns_3dGetMaterials(Ns_3dGetModel(Ns_3dGetModelList(bmd), 0)), 0)->paletteParam;
	}
	FS::Cache::loadFile(0x4be, false);
	return true;
}

void Object29::_23()
{
	this->activeCollider.unlink();
	this->func_ov000_0209d694();
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	func_02012398(0x70, &this->position);
	this->minVelocity.y = -0x1000;
	this->_42(data_ov067_021766c8[this->direction], 0x1800, -0x100, 0);
}

void Object29::_22()
{
	this->activeCollider.unlink();
	this->minVelocity.y = -0x1000;
	this->_42(data_ov067_021766c8[this->direction], 0x1800, -0x100, 0);
}

void Object29::_21()
{
	this->activeCollider.unlink();
	this->minVelocity.y = -0x1000;
	this->_42(data_ov067_021766c8[this->_3e2], 0x1800, -0x100, 0);
	func_02012398(0x70, &this->position);
}

bool Object29::func_ov067_021764e8()
{
	s32 limit = data_ov000_020cae0c[data_02085a7c];
	limit -= 0x30000;
	if (this->position.y >= limit) {
		this->position.y = limit;
		return true;
	}
	return false;
}

s32 Object29::onCreate()
{
	u32 options = this->settings;
	this->_4c0 = options & 0xf;
	this->_4c4 = (options >> 12) & 0xf;
	this->centerOffset.set(0, 0x6000, 0);
	if (this->_4c0 == 0 && !this->func_ov000_0209acd4(&this->position)) {
		return false;
	}
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return false;
	}
	this->scale.set(0x4330);
	this->activeCollider._aa = 1;
	this->activeCollider.init(this, data_ov067_021766d8, 0);
	this->activeCollider.link();
	this->_4a0.x = 0;
	this->_4a0.y = 0;
	this->_4ac.x = 0;
	this->_4ac.y = 0;
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->_4c8 = -((this->position.y + 0x10000) >> 12) >> 4;
	this->func_ov000_020988d0(this->_4c8);
	this->modelAnm.init(0, 0, 0x800, 0);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov067_0217669c[this->direction];
	if (this->_4c4 != 0) {
		this->velocity.x = data_ov067_021766c0[this->direction];
		this->velocity.y = 0;
		this->velocity.z = 0;
	} else {
		this->velocity.x = data_ov067_021766c8[this->direction];
		this->velocity.y = 0;
		this->velocity.z = 0;
	}
	this->_4cf = 0;
	this->_4ce = 0;
	this->_4cc = 0;
	if (this->_4c0 == 0) {
		this->func_ov067_02176564(&data_ov067_021768a4);
	} else if (this->_4c0 == 1) {
		this->_4cc = 1;
		this->_4c4 = 0;
		this->velocity.x = data_ov067_021766c8[this->direction];
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->func_ov067_02176564(&data_ov067_021768ac);
	} else {
		this->func_ov067_02176564(&data_ov067_021768a4);
	}
	return true;
}

bool Object29::func_ov067_02176150()
{
	if (this->_4d1 == 0) {
		this->_4d1++;
	} else if (this->_4d1 != -1) {
		if ((data_02088bd8 & 7) == 0) {
			u8 phase = this->_4cf & 1;
			if (this->_4c4 != 0) {
				this->velocity.y += data_ov067_021766b8[phase];
				if (this->velocity.y == data_ov067_021766d0[phase]) {
					this->_4cf++;
				}
			} else {
				this->velocity.y += data_ov067_021766b0[phase];
				if (this->velocity.y == data_ov067_021766a8[phase]) {
					this->_4cf++;
				}
			}
		}
		if (this->_4ce == 0) {
			Vec3_32 heading(this->velocity);
			heading.z = 0;
			heading = this->tryNormalizeVec3(&heading);
			s16 angle;
			if (this->direction != 0) {
				angle = func_02043b6c(heading.x, -heading.y) + 0x4000;
			} else {
				angle = func_02043b6c(heading.x, heading.y) - 0x4000;
			}
			func_020433f8(&this->rotation.x, angle, 0x40);
		}
		this->applyVelocity();
		this->modelAnm.update();
	}
	return true;
}

bool Object29::func_ov067_02175cfc()
{
	if (this->_4d1 == 0) {
		this->_4d1++;
		this->_4d0 = 0;
	} else if (this->_4d1 != -1) {
		Actor *player = (Actor *)this->getDistanceToPlayer(0, 0);
		if (this->_4ce == 0 || this->_4ce == 2) {
			if (this->_4d0 != 0) {
				this->_4d0--;
			}
			if (this->_4ce == 2) {
				Vec3_32 heading(this->velocity);
				heading.z = 0;
				heading = this->tryNormalizeVec3(&heading);
				s16 angle;
				if (this->direction != 0) {
					angle = func_02043b6c(heading.x, -heading.y) + 0x4000;
				} else {
					angle = func_02043b6c(heading.x, heading.y) - 0x4000;
				}
				if (func_020433f8(&this->rotation.x, angle, 0x100)) {
					this->_4ce = 0;
				}
			}
			Vec3_32 *target = &player->position;
			Vec3_32 from(0, this->position.y - 0x60000, 0);
			Vec3_32 to(0, this->position.y + 0x60000, 0);
			if (this->direction == 0) {
				from.x = this->position.x + data_ov067_021766a0[this->direction];
				to.x = this->position.x;
			} else {
				to.x = this->position.x + data_ov067_021766a0[this->direction];
				from.x = this->position.x;
			}
			if (from.x >= target->x && to.x <= target->x && from.y <= target->y && to.y >= target->y && this->_4d0 == 0) {
				this->_4ce = 1;
				this->modelAnm.init(0, 0, 0x2000, 0);
			}
			this->func_ov067_02176150();
			this->func_ov067_021764e8();
		} else {
			Vec3_32 *position = &player->position;
			Vec3_32 target(*position);
			s32 x = target.x - this->position.x;
			s32 y = target.y - this->position.y;
			s16 angle;
			if (this->direction != 0) {
				angle = func_02043b6c(x, -y) + 0x4000;
			} else {
				angle = func_02043b6c(x, y) - 0x4000;
			}
			func_020433f8(&this->rotation.x, angle, 0x100);
			Vec3_32 heading = target.sub(&this->position);
			heading.z = 0;
			heading = this->tryNormalizeVec3(&heading);
			func_02045abc(&heading, 0xc00);
			this->velocity.set(heading.x, heading.y, 0);
			this->applyVelocity();
			Vec2_32 distance;
			distance.x = absolute(target.x - this->position.x);
			distance.y = absolute(target.y - this->position.y);
			if (distance.x < 0x2000 && distance.y < 0x2000) {
				this->_4d0 = 8;
				this->_4ce = 2;
			}
			this->func_ov067_021764e8();
			if (this->direction == 0) {
				if (this->position.x >= target.x) {
					this->_4ce = 2;
				}
				if (this->position.x + 0x60000 < target.x) {
					this->_4ce = 2;
				}
			} else {
				if (this->position.x < target.x) {
					this->_4ce = 2;
				}
				if (this->position.x - 0x60000 >= target.x) {
					this->_4ce = 2;
				}
			}
			if (this->_4ce == 2) {
				this->velocity.x = data_ov067_021766c8[this->direction];
				this->velocity.y = 0;
				this->velocity.z = 0;
				this->_4cf = 0;
				this->modelAnm.init(0, 0, 0x800, 0);
			}
			this->modelAnm.update();
		}
	}
	return true;
}

void *Object29::create()
{
	return new Object29();
}

bool (Object29::*data_ov067_021768a4)() = &Object29::func_ov067_02176150;
bool (Object29::*data_ov067_021768ac)() = &Object29::func_ov067_02175cfc;

// 0x02176770
ActorProfile Object29_Profile = { Object29::create, 29, 41, Object29::loadResources };
