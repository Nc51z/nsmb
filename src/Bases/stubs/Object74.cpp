#include "Object74.hpp"

extern void (Object74::*data_ov078_0217b5e0)();

extern s32 data_ov078_0217b258[];

extern "C" void func_ov010_020ceae0(void *);

s32 Object74::onDestroy()
{
	this->func_ov078_0217a8d4();
	return 1;
}

void Object74::pendingDestroy()
{
}

s32 Object74::onRender()
{
	func_ov010_020ceae0(this);
	return 1;
}

void Object74::_31()
{
	this->func_ov078_0217a888();
}

void Object74::_30()
{
	this->func_ov078_0217a888();
}

void Object74::_25()
{
	this->func_ov078_0217a888();
}

void Object74::_22()
{
	this->func_ov078_0217a888();
}

void Object74::_27()
{
	this->func_ov078_0217a888();
}

void Object74::_26()
{
	func_020200d4(this->linked_player, 0xa);
	this->func_ov078_0217a888();
}

void Object74::_24()
{
	this->func_ov078_0217a888();
}

bool Object74::loadResources()
{
	FS::Cache::loadFile(0x524, false);
	FS::Cache::loadFile(0x523, false);
	return true;
}

void Object74::func_ov078_0217a564(u32 arg0)
{
	this->_59c -= arg0;
	if (this->_59c <= 0x1000) {
		this->_59c = 0x1000;
	}
	this->modelAnm.frameController.speed = this->_59c;
}

void Object74::func_ov078_0217a8d4()
{
	if (this->_5a8 == 0) {
		this->_4bc.unlink();
	}
}

bool Object74::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x524);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x523), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object74::_23()
{
	this->_3ee = this->direction;
	StageEntity::_23();
	this->accelV = -0x100;
	this->minVelocity.y = -0x1000;
	this->velocity.x = data_ov078_0217b258[this->direction ^ 1];
	this->func_ov078_0217a8d4();
}

void Object74::func_ov078_0217a888()
{
	this->_3ee = this->direction;
	StageEntity::_24();
	this->accelV = -0x100;
	this->minVelocity.y = -0x1000;
	this->velocity.x = data_ov078_0217b258[this->direction ^ 1];
	this->func_ov078_0217a8d4();
}

void Object74::func_ov078_0217a904()
{
	if (this->_58c == NULL) {
		this->func_ov078_0217a94c(&data_ov078_0217b5e0);
	}
	(this->**_58c)();
}

bool Object74::func_ov078_0217a94c(void (Object74::**arg0)())
{
	if (this->_58c != arg0) {
		if (this->_58c != NULL) {
			this->_5be = -1;
			(this->**_58c)();
		}
		this->_58c = arg0;
		this->_5be = 0;
		(this->**_58c)();
	}
	return true;
}

void *Object74::create()
{
	return new Object74();
}

void (Object74::*data_ov078_0217b5e0)() = &Object74::func_ov078_0217a430;
void (Object74::*data_ov078_0217b5e8)() = &Object74::func_ov078_02179f74;

// 0x0217b390
ActorProfile Object74_Profile = { Object74::create, 74, 86, Object74::loadResources };
