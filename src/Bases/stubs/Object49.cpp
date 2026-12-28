#include "Object49.hpp"

extern "C" void func_ov010_020facfc(u32, u32, u32, u32);

s32 Object49::onRender()
{
	return 1;
}

void Object49::pendingDestroy()
{
}

s32 Object49::onDestroy()
{
	return 1;
}

s32 Object49::onUpdate()
{
	if (!this->destroyInactive(0)) {
		for (s32 i = 0; i < 2; i++) {
			StageActor *player = (StageActor *)Game::getPlayer(i);
			if (player == NULL) {
				continue;
			}
			u8 id = player->linked_player;
			s32 x = player->position.x;
			s32 y = player->position.y;
			if (this->_404 != 0 && (y < this->position.y || y >= this->position.y + this->_404)) {
				continue;
			}
			if (this->_410[i] != 0) {
				if (x > this->_400 && (this->_408 == 0 || x < this->position.x + this->_408)) {
					this->_410[i] = 0;
					func_ov010_020facfc(this->_3f8, this->_40c, id, 1);
				}
			} else {
				if (x < this->_3fc && (this->_408 == 0 || x > this->position.x - this->_408)) {
					this->_410[i] = 1;
					func_ov010_020facfc(this->_3f4, this->_40c, id, 1);
				}
			}
		}
	}
	return true;
}

s32 Object49::onCreate()
{
	u32 options = this->settings;
	this->_3f4 = options & 0x1f00;
	this->_3f8 = (options & 0x1f) << 8;
	this->_40c = ((options & 0xf000000) >> 24) << 3;
	s32 range = (options & 0xe0) >> 5;
	this->_3fc = this->position.x - (range << 16);
	this->_400 = this->position.x + (range << 16);
	this->_404 = options & 0xf0000;
	this->_408 = ((options & 0xf00000) >> 20) << 16;
	for (s32 i = 0; i < 2; i++) {
		StageActor *player = (StageActor *)Game::getPlayer(i);
		if (player != NULL) {
			if (this->position.x > player->position.x) {
				this->_410[2] = 1;
			} else {
				this->_410[2] = 0;
			}
		}
	}
	return true;
}

void *Object49::create()
{
	return new Object49();
}

// 0x02125088
ActorProfile Object49_Profile = { Object49::create, 49, 63, NULL };
