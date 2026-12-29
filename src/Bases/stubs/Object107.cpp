#include "Object107.hpp"

void *Object107::create()
{
	return new Object107();
}

// 0x02177488
ActorProfile Object107_Profile = { Object107::create, 107, 123, NULL /* TODO: 0x02175db4 */ };

bool Object107::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

void Object107::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object107::onUpdate()
{
	this->updateState(0);
	return true;
}

s32 Object107::onCreate()
{
	this->_403 = (this->settings & 0xff00) >> 8;
	this->visible = false;
	this->collisionType = 1;
	this->updateFunction = NULL;
	this->switchState(&Object107::func_ov070_02175ad8, 0);
	return 1;
}

bool Object107::func_ov070_02175ad8(u32 arg)
{
	if (this->updateStep == 0) {
		this->_3fc = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		StageEntity *player = func_020205ec();
		if (!player) {
			this->destroy(false);
			return true;
		}
		if (this->_2be != player->_2be) {
			this->destroy(false);
			return true;
		}
		if (this->isPlayerInZone((PlayerActor *)player, this->_403)) {
			if (this->_3fc == 0) {
				if (this->_400 != 0) {
					this->_400--;
				} else {
					this->_3fc = this->func_ov070_02175c14(player);
					this->_400 = 0x10e;
				}
			} else if (!ProcessManager::getObjectByID(this->_3fc)) {
				this->_3fc = 0;
			}
		} else if (this->_3fc != 0) {
			StageEntity *child = (StageEntity *)ProcessManager::getObjectByID(this->_3fc);
			if (child) {
				child->_2ca = 1;
			} else {
				this->_3fc = 0;
				this->_400 = 0;
			}
		}
	}
	return true;
}

u32 Object107::func_ov070_02175c14(StageEntity *player)
{
	Vec3_32 position;
	s32 playerID = player->linked_player;
	position.x = data_ov000_020cae1c[playerID];
	position.x += data_ov000_020cada4[playerID];
	position.x += 0x10000;
	position.y = this->position.y;
	position.z = 0x80000;
	Actor *child = Actor::spawnActor(108, 0, &position, NULL, NULL, NULL);
	if (child) {
		return child->guid;
	}
	return 0;
}

class Object108 {
public:
	static void loadResources();
};

extern "C" void func_ov070_02175db4();

extern "C" void func_ov070_02175db4()
{
	Object108::loadResources();
}
