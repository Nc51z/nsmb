#include "Object146.hpp"

extern u8 data_ov025_02141540[];
extern u32 data_02088bd8;
extern u8 data_ov025_0214152c[];
extern u8 data_ov025_02141528[];
extern s8 data_ov025_02141534[];
extern s8 data_ov025_02141530[];
extern const AcConfig data_ov025_02141550;
extern s8 data_ov025_02141524[];
extern s32 data_ov025_02141538[];

void Object146::_21()
{
}

s32 Object146::onDestroy()
{
	this->activeCollider.unlink();
	return 1;
}

void Object146::pendingDestroy()
{
}

bool Object146::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x50c);
	if (this->_3f4.create(value, FS::Cache::getFile(0x50b), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object146::create()
{
	return new Object146();
}

// 0x02141ce4
ActorProfile Object146_Profile = { Object146::create, 146, 169, NULL };

bool Object146::switchState(StateFunction function)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)();
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)();
	}
	return true;
}

void Object146::updateState()
{
	(this->*updateFunction)();
}

void Object146::_42(u32, u32, u32, u8)
{
	this->_3e4 = 1;
	this->destroy(this->_3e4);
}

s32 Object146::onRender()
{
	Vec3_32 position;
	Vec3_32 unused;
	Vec3_16 rotation;

	position = this->position;
	position.y -= data_ov025_02141540[(data_02088bd8 >> 1) & 0xf] << 12;
	rotation.x = this->rotation.x;
	rotation.y = this->rotation.y;
	rotation.z = this->rotation.z;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
	this->_3f4.matrix = Game_modelMatrix;
	this->applyFireballWiggle();
	this->_3f4.render(&this->_35c);
	return 1;
}

bool Object146::onUpdate_0()
{
	this->updateState();
	if (this->_4a9 < 48) {
		if (this->_4a9 & 2) {
			this->visible = true;
		} else {
			this->visible = false;
		}
	}
	this->destroyInactive(0);
	return true;
}

s32 Object146::onCreate()
{
	if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
		return 0;
	}
	this->_2c6 = 560;
	this->direction = this->settings & 3;
	this->_4a9 = (this->settings & 0xff0) >> 4;
	this->_4a4 = data_ov025_0214152c[this->direction];
	this->_4a6 = data_ov025_02141528[this->direction];
	this->velocity.x = data_ov025_02141534[this->direction] << 8;
	this->velocity.y = -data_ov025_02141530[this->direction] << 8;
	this->activeCollider.init(this, data_ov025_02141550);
	this->activeCollider.link();
	this->switchState(&Object146::func_ov025_021410a4);
	return 1;
}

bool Object146::func_ov025_021410a4()
{
	if (this->updateStep == 0) {
		this->_3f4.init(0, 0x40000000, 0x800, 0);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->_4a9--;
		if (this->_4a9 == 0) {
			this->destroy(true);
			return true;
		}
		if ((data_02088bd8 & 7) == 0) {
			s32 i = this->_4a6 & 1;
			this->velocity.y += -data_ov025_02141524[i] << 8;
			if (this->velocity.y == -data_ov025_02141538[i]) {
				this->_4a6++;
			}
			i = this->_4a4 & 1;
			this->velocity.x += data_ov025_02141524[i] << 8;
			if (this->velocity.x == data_ov025_02141538[i]) {
				this->_4a4++;
			}
		}
		this->applyVelocity();
		this->_3f4.update();
		if (this->_3f4.finished()) {
			if (this->_3f4.animID == 0) {
				this->_3f4.init(1, 0x40000000, 0x800, 0);
			} else {
				this->_3f4.init(0, 0x40000000, 0x800, 0);
			}
		}
	}
	return true;
}
