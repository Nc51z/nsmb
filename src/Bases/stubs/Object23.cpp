#include "Object23.hpp"

extern bool (Object23::*data_ov032_02143998)(s32);
extern s16 data_ov032_02143854[];

namespace Nitro {
void Math_func_01ffbcac(const Vec3_32s *, const Mat4x3 *, Vec3_32s *);
}
extern bool (Object23::*data_ov032_021439a8)(s32);
extern bool (Object23::*data_ov032_021439c0)(s32);
extern Vec3_32s data_ov032_02143870;

void Object23::_21()
{
}

void Object23::_27()
{
	this->_26();
}

void Object23::pendingDestroy()
{
}

bool Object23::loadResources()
{
	FS::Cache::loadFile(0xc71205f1, false);
	FS::Cache::loadFile(0xc71105f0, false);
	return true;
}

void Object23::func_ov032_02142e88()
{
	if ((this->_598 & 2) != 0) {
		this->_59a = this->func_ov000_0209ac8c(&this->position);
	} else {
		this->_59a = this->func_ov000_0209acd4(&this->position);
	}
}

bool Object23::_01()
{
	this->_599 = 0;
	if (StageEntity::_01()) {
		this->_599 = 1;
	}
	return false;
}

s32 Object23::onDestroy()
{
	this->_4dc.unlink();
	return 1;
}

bool Object23::onHeapCreated()
{
	void* value = FS::Cache::getFile(0xc71205f1);
	if (this->modelAnm.create(value, FS::Cache::getFile(0xc71105f0), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object23::_22()
{
	this->func_ov032_0214353c(data_ov032_021439a8, 0);
	func_02012398(0x7b, &this->position);
}

void Object23::func_ov032_021432a8()
{
	Mat4x3 matrix;
	this->modelAnm.getNodeMatrix(6, &matrix);
	Vec3_32s offset = data_ov032_02143870;
	Nitro::Math_func_01ffbcac(&offset, &matrix, &this->_4a4);
	offset.x = 0;
	offset.y = 0x6000;
	offset.z = 0;
	Nitro::Math_func_01ffbcac(&offset, &matrix, &this->_4b4);
}

bool Object23::func_ov032_021434d4(s32 arg0)
{
	if (this->_49c == NULL) {
		this->func_ov032_0214353c(data_ov032_021439c0, 0);
	}
	return (this->*_49c)(arg0);
}

bool Object23::func_ov032_0214353c(bool (Object23::*arg0)(s32), s32 arg1)
{
	if (this->_49c != arg0) {
		if (this->_49c != NULL) {
			this->_59b = -1;
			(this->*_49c)(arg1);
		}
		this->_49c = arg0;
		this->_59b = 0;
		(this->*_49c)(arg1);
	}
	return true;
}

void Object23::stopVelocity()
{
	Vec3_32 pos(this->position);
	Vec3_32 *offset = &this->centerOffset;
	pos.x += offset->x;
	pos.y += offset->y;
	this->func_ov000_0209ab90(1, offset->x, offset->y, this->linked_player);
	func_02012398(0x7b, &pos);
	this->func_ov032_0214353c(data_ov032_02143998, 0);
}

bool Object23::onUpdate_0()
{
	if (func_ov000_020a6d18(this->_4d0.x, this->_4d0.y) == 0) {
		this->destroy(true);
		return true;
	}
	this->func_ov032_021434d4(0);
	this->destroyInactive(0);
	s32 x = this->_4b4.x - this->position.x;
	s32 y = this->_4b4.y - this->position.y;
	this->activeCollider.rect.x = x;
	this->activeCollider.rect.y = y;
	this->_4dc.resetCollisionState();
	return true;
}

void Object23::func_ov032_02143468()
{
	if ((this->_598 & 2) != 0) {
		this->direction = this->func_ov000_0209ac8c(&this->position) ^ 1;
	} else {
		this->direction = this->func_ov000_0209acd4(&this->position) ^ 1;
	}
	u8 side = this->direction;
	if ((u8)(this->_598 + 0xff) <= 1) {
		side = side ^ 1;
	}
	this->rotation.y = data_ov032_02143854[side];
}

void *Object23::create()
{
	return new Object23();
}

void *Object24::create()
{
	return new Object23();
}

void *Object25::create()
{
	return new Object23();
}

void *Object26::create()
{
	return new Object23();
}

// 0x021439c8
ActorProfile Object23_Profile = { Object23::create, 23, 31, Object23::loadResources };

// 0x021439d4
ActorProfile Object24_Profile = { Object24::create, 24, 32, NULL /* TODO: 0x02143678 */ };

// 0x021439e0
ActorProfile Object25_Profile = { Object25::create, 25, 33, NULL /* TODO: 0x02143678 */ };

// 0x021439ec
ActorProfile Object26_Profile = { Object26::create, 26, 34, NULL /* TODO: 0x02143678 */ };
