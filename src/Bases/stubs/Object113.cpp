#include "Object113.hpp"

s32 Object113::onDestroy()
{
	return 1;
}

void Object113::pendingDestroy()
{
}

void Object113::func_ov028_0213fd08()
{
	if (this->position.x <= 0x1e8000) {
		this->position.x = 0x1e8000;
	}
	if (this->position.x >= 0x338000) {
		this->position.x = 0x338000;
	}
}

void Object113::_36()
{
}

void Object113::_25()
{
}

void Object113::_27()
{
}

void Object113::_26()
{
}

void Object113::_24()
{
}

bool Object113::loadResources()
{
	FS::Cache::loadFile(0x573, false);
	FS::Cache::loadFile(0x574, false);
	FS::Cache::loadFile(0x57c, false);
	func_0200b83c(0x11);
	return true;
}

s32 Object113::func_ov028_0213fbe0()
{
	s32 value = (this->modelAnm.frameController.currentFrame + 0x1000) & (-0x1000);
	if (value != 0x3000 && value != 0xd000) {
		return -0x1000;
	}
	if (this->_544 == value) {
		return this->_544;
	}
	u32 value2 = func_02012398(0x194, &this->position);
	this->_544 = value;
	return value2;
}

bool Object113::func_ov028_0213fcb4(u32 arg0)
{
	this->_53c -= arg0;
	if (this->_53c <= 0) {
		this->_53c = 0;
	}
	this->modelAnm.frameController.speed = this->_53c;
	return true;
}

bool Object113::func_ov028_02140498()
{
	this->func_ov028_02140970(0);
	if (this->_588 >= 0x90) {
		return true;
	}
	func_02012398(0x3c, &this->position);
	return false;
}

s32 Object113::func_ov028_02140c40()
{
	if (this->_588 < 0x30) {
		return 0;
	}
	if (this->_588 < 0x60) {
		return 1;
	}
	return 2;
}

bool Object113::func_ov028_0213fce0(u32 arg0, s32 arg1)
{
	this->_53c += arg0;
	if (this->_53c >= arg1) {
		this->_53c = arg1;
	}
	this->modelAnm.frameController.speed = this->_53c;
	return true;
}

void *Object113::create()
{
	return new Object113();
}

void (Object113::*data_ov028_02141518)() = &Object113::func_ov028_0213f328;
void (Object113::*data_ov028_021415b0)() = &Object113::func_ov028_0213f1ac;
void (Object113::*data_ov028_02141540)() = &Object113::func_ov028_0213f0b8;
void (Object113::*data_ov028_021415c0)() = &Object113::func_ov028_0213eef4;
void (Object113::*data_ov028_02141510)() = &Object113::func_ov028_0213ea90;
void (Object113::*data_ov028_02141500)() = &Object113::func_ov028_0213e8fc;
void (Object113::*data_ov028_02141520)() = &Object113::func_ov028_0213e828;
void (Object113::*data_ov028_021415c8)() = &Object113::func_ov028_0213e6a8;
void (Object113::*data_ov028_021415b8)() = &Object113::func_ov028_0213e5fc;
void (Object113::*data_ov028_02141530)() = &Object113::func_ov028_0213e50c;
void (Object113::*data_ov028_021415a8)() = &Object113::func_ov028_0213e304;
void (Object113::*data_ov028_02141528)() = &Object113::func_ov028_0213e174;
void (Object113::*data_ov028_02141598)() = &Object113::func_ov028_0213de28;
void (Object113::*data_ov028_02141590)() = &Object113::func_ov028_0213db18;
void (Object113::*data_ov028_02141588)() = &Object113::func_ov028_0213da48;
void (Object113::*data_ov028_02141578)() = &Object113::func_ov028_0213d76c;
void (Object113::*data_ov028_02141570)() = &Object113::func_ov028_0213d4a8;
void (Object113::*data_ov028_02141568)() = &Object113::func_ov028_0213d3dc;
void (Object113::*data_ov028_02141580)() = &Object113::func_ov028_0213d120;
void (Object113::*data_ov028_021415a0)() = &Object113::func_ov028_0213cec8;
void (Object113::*data_ov028_02141560)() = &Object113::func_ov028_0213d070;
void (Object113::*data_ov028_02141558)() = &Object113::func_ov028_0213cdd4;
void (Object113::*data_ov028_02141550)() = &Object113::func_ov028_0213cce4;
void (Object113::*data_ov028_02141508)() = &Object113::func_ov028_0213cb38;
void (Object113::*data_ov028_02141548)() = &Object113::func_ov028_0213caac;
void (Object113::*data_ov028_02141538)() = &Object113::func_ov028_0213c948;

// 0x021413d0
ActorProfile Object113_Profile = { Object113::create, 113, 131, Object113::loadResources };
