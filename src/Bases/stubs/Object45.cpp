#include "Object45.hpp"

extern bool (Object45::*data_ov057_02175730)(s32);
extern bool (Object45::*data_ov057_021756b0)(s32);
extern bool (Object45::*data_ov057_02175728)(s32);
extern bool (Object45::*data_ov057_021756e8)(s32);
extern bool (Object45::*data_ov057_021756c0)(s32);
extern bool (Object45::*data_ov057_02175708)(s32);
extern bool (Object45::*data_ov057_021756b8)(s32);
extern s32 data_ov057_021754f4[];
extern "C" bool func_ov057_02173a34(void *);
extern "C" void func_ov057_021733f0(void *);

extern "C" bool func_ov010_020cdb80(s32, s32, s32);
extern "C" bool func_ov010_020cdc4c(s32, s32);

extern "C" void func_ov057_02173a74();

bool Object45::loadResources()
{
	FS::Cache::loadFile(0x60e, false);
	FS::Cache::loadFile(0x60d, false);
	func_ov057_02173a74();
	return true;
}

void Object45::func_ov057_02175128()
{
	func_ov010_020cdb80(this->_874.x, this->_874.y, (u16)(func_ov010_020cdc4c(this->_874.x, this->_874.y) | 0x10));
}

bool Object45::func_ov057_0217522c(s32 arg0)
{
	return (this->*_7c4)(arg0);
}

bool Object45::func_ov057_02175268(bool (Object45::*arg0)(s32), s32 arg1)
{
	if (this->_7c4 != arg0) {
		if (this->_7c4 != NULL) {
			this->_8a0 = -1;
			(this->*_7c4)(arg1);
		}
		this->_7c4 = arg0;
		this->_8a0 = 0;
		(this->*_7c4)(arg1);
	}
	return true;
}

void Object45::_26()
{
	StageEntity::_26();
	this->_340 = 0;
	this->func_ov057_02175268(data_ov057_02175730, 0);
}

void Object45::_31()
{
	StageEntity::_31();
	this->_340 = 0;
	this->func_ov057_02175268(data_ov057_021756b0, 0);
}

void Object45::_24()
{
	StageEntity::_24();
	this->_340 = 0;
	this->func_ov057_02175268(data_ov057_02175728, 0);
}

void Object45::_22()
{
	StageEntity::_22();
	this->_340 = 0;
	this->func_ov057_02175268(data_ov057_021756e8, 0);
}

s32 Object45::onRender()
{
	this->applyFireballWiggle();
	MTX::setTranslation(Game_modelMatrix, this->position.x, this->position.y, this->position.z);
	MTX::rotateY(Game_modelMatrix, this->rotation.y);
	MTX::rotateX(Game_modelMatrix, this->rotation.x);
	this->modelAnm.matrix = Game_modelMatrix;
	this->modelAnm.render(&this->_35c);
	func_ov057_021733f0(this->_3f4);
	return 1;
}

bool Object45::func_ov057_02174e6c(Vec3_32 *position, FxRect *rect)
{
	if (func_0200aed8(position, rect, this->_2be) != 0 || StageEntity::func_ov000_0209ae88(position, rect, this->_2be)) {
		return true;
	}
	return false;
}

void Object45::func_ov057_02174ebc()
{
	u32 angle = (u16)-this->rotation.x;
	s32 length = this->_898;
	this->activeCollider.rect.x = _FixedMul(_FixedMul(length, _FixedCos(angle)), _FixedSin((u16)this->rotation.y));
	this->activeCollider.rect.y = _FixedMul(length, _FixedSin(angle));
}

void Object45::func_ov057_0217501c()
{
	if (this->_7c4 == data_ov057_021756c0 || this->_7c4 == data_ov057_02175708) {
		return;
	}
	Base::destroy();
}

void Object45::func_ov057_021750b4()
{
	if (this->position.x - this->_884.x < 0) {
		this->direction = 1;
	} else {
		this->direction = 0;
	}
	s32 velocityX = data_ov057_021754f4[this->direction];
	this->velocity.set(velocityX, 0x4000, 0);
	this->minVelocity.set(velocityX, -0x8000, 0);
	this->func_ov057_02175268(data_ov057_021756b8, 0);
}

bool Object45::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x60e);
	void *bca = FS::Cache::getFile(0x60d);
	if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	return func_ov057_02173a34(this->_3f4);
}

void *Object45::create()
{
	return new Object45();
}

// 0x02175750
ActorProfile Object45_Profile = { Object45::create, 45, 59, Object45::loadResources };
