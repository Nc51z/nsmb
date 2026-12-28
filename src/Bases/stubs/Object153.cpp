#include "Object153.hpp"
#include "../Player/PlayerActor.hpp"

extern u32 data_ov053_0216fd78;

extern u8 data_ov000_020ca874;
extern s32 data_ov000_020ca918[];
extern "C" void func_ov071_02177e0c(void *, s32);

bool Object153::onHeapCreated()
{
	return true;
}

bool Object153::loadResources()
{
	func_0200b83c(0x15);
	return true;
}

bool Object153::onUpdate_0()
{
	this->updateHorizontalVelocity();
	this->StepVelocityYClamped();
	this->func_ov000_0209c85c();
	func_ov071_02177e0c(this, 0);
	this->destroyInactive(0);
	data_ov000_020ca918[1] = this->position.x;
	data_ov000_020ca918[2] = this->position.y;
	data_ov000_020ca918[3] = this->position.z;
	data_ov000_020ca874 = 1;
	return true;
}

void *Object153::create()
{
	return new Object153();
}

// 0x02179710
ActorProfile Object153_Profile = { Object153::create, 153, 177, Object153::loadResources };

Object153::Object153()
{
	Vec3_32 center = ((Actor *)this->getDistanceToPlayer(0, 0))->getCenteredPosition();
	this->direction = this->position.x < center.x ? 0 : 1;
	StateFunction function = NULL;
	this->_404 = function;
	this->_40c = function;
	this->_3f4 = this->position;
	this->_42c = 1;
	this->scale.set(0x1000);
}

Object153::~Object153()
{
	data_ov000_020ca874 = 0;
}

s32 Object153::onRender()
{
	Vec3_32 position(this->position.x, this->position.y, 0);
	drawSprite(data_ov053_0216fd78, position.x, position.y, 0, 0, 3, NULL, 0, 0, 0);
	return 1;
}
