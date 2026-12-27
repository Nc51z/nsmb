#include "Object71.hpp"
#include "../Player/PlayerActor.hpp"

extern u32 data_ov054_0216f71c[];

extern bool (Object71::*data_ov054_0217261c)();

void Object71::_11()
{
}

void Object71::func_ov054_02167524()
{
	if (this->_3f4 == NULL) {
		this->func_ov054_0216756c(&data_ov054_0217261c);
	}
	(this->**_3f4)();
}

bool Object71::func_ov054_0216756c(bool (Object71::**arg0)())
{
	if (this->_3f4 != arg0) {
		if (this->_3f4 != NULL) {
			this->_480 = -1;
			(this->**_3f4)();
		}
		this->_3f4 = arg0;
		this->_480 = 0;
		(this->**_3f4)();
	}
	return true;
}

s32 Object71::onDestroy()
{
	this->collider.unlink();
	return 1;
}

s32 Object71::onRender()
{
	drawSprite(data_ov054_0216f71c[0], this->position.x + this->_474, this->position.y + 0x8000, 0x10, 0, 0, NULL, 0, 0, 0);
	return 1;
}

bool Object71::onUpdate_0()
{
	if (this->_478 != 0) {
		this->_478--;
	}
	this->func_ov054_02167524();
	this->collider.updatePosition();
	this->_47c = -1;
	this->_47d = -1;
	this->destroyInactive(0);
	return true;
}

void Object71::func_ov054_021674ec(PlayerActor *player)
{
	if ((BOOL)(player->actorType == 1) != FALSE) {
		s8 id = player->linked_player;
		(&this->_47c)[id] = id;
		this->_47a = 4;
	}
}

void *Object71::create()
{
	return new Object71();
}

bool (Object71::*data_ov054_0217261c)() = &Object71::func_ov054_0216732c;

// 0x02170538
ActorProfile Object71_Profile = { Object71::create, 71, 83, NULL };
