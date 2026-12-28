#include "Object153.hpp"
#include "../Player/PlayerActor.hpp"

extern u32 data_ov053_0216fd78;

extern u8 data_ov000_020ca874;
extern s32 data_ov000_020ca918[];
extern s32 data_ov071_02179280[];
extern AcConfig data_ov071_02179288;
extern "C" u16 func_020433b0(u16 *);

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
	this->updateState(0);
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
	this->updateFunction = function;
	this->previousFunction = function;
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

s32 Object153::onCreate()
{
	this->leftLimit = this->position.x - 0x60000;
	this->rightLimit = this->position.x + 0x60000;
	this->topLimit = this->position.y + 0x8000;
	this->bottomLimit = this->position.y - 0x8000;
	this->accelH = 0x100;
	this->minVelocity.x = data_ov071_02179280[this->direction];
	this->accelV = 0;
	this->minVelV = 0;
	data_ov000_020ca918[1] = this->position.x;
	data_ov000_020ca918[2] = this->position.y;
	data_ov000_020ca918[3] = this->position.z;
	this->activeCollider.init(this, data_ov071_02179288, 0);
	this->activeCollider.link();
	this->viewOffset.x = 0;
	this->viewOffset.y = 0;
	this->activeSize.x = 0x100;
	this->activeSize.y = 0xc0;
	this->switchState(&Object153::func_ov071_02177d48, 0);
	return 1;
}

void Object153::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (player->virt_25(this, 0, 0x4000, 0)) {
		this->switchState(&Object153::func_ov071_02177cb0, 0);
	}
}

bool Object153::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->previousFunction = this->updateFunction;
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

void Object153::updateState(u32 arg)
{
	if (!this->updateFunction) {
		this->switchState(&Object153::func_ov071_02177d48, 0);
	}
	(this->*updateFunction)(arg);
}

bool Object153::func_ov071_02177d48(u32)
{
	if (this->updateStep != -1) {
		if (this->updateStep == 0) {
			this->updateStep++;
			this->minVelocity.x = data_ov071_02179280[this->direction];
			this->accelH = 0x100;
			this->accelV = -0x100;
			this->visible = 0;
		} else {
			switch (this->direction) {
			case 1:
				if (this->leftLimit > this->position.x) {
					this->direction = 0;
					this->minVelocity.x = data_ov071_02179280[this->direction];
				}
				break;
			case 0:
			default:
				if (this->rightLimit < this->position.x) {
					this->direction = 1;
					this->minVelocity.x = data_ov071_02179280[this->direction];
				}
				break;
			}
		}
	}
	return true;
}

bool Object153::func_ov071_02177cb0(u32)
{
	if (this->updateStep != -1) {
		if (this->updateStep == 0) {
			this->updateStep++;
			this->velocity.x = 0;
			this->velocity.y = 0;
			this->accelH = 0;
			this->accelV = 0;
			this->pauseTimer = 60;
			this->visible = 1;
		} else if (func_020433b0(&this->pauseTimer) == 0) {
			this->switchState(&Object153::func_ov071_02177d48, 0);
			return true;
		}
	}
	return true;
}
