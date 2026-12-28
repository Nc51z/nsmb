#include "Object115.hpp"
#include "../Player/PlayerActor.hpp"

extern Object115::StateFunction data_ov040_02146848;
extern Object115::StateFunction data_ov040_02146850;
extern Object115::StateFunction data_ov040_02146858;
extern Object115::StateFunction data_ov040_02146860;
extern Object115::StateFunction data_ov040_02146868;
extern u32 data_02085c28;
extern u8 data_ov000_020cac80;
extern s32 data_ov000_020cacf8;
extern s32 data_ov000_020cad14;
extern u32 data_ov000_020ca8c0;
extern s32 data_ov040_021464a4[];

extern "C" {
	bool func_020129b0();
	s32 func_02022824(s32, s32, Vec3_32 *, Vec3_16s *, s32, s32, s32);
	s32 func_02043b6c(s32, s32);
	void func_ov010_020facfc(u32, u32, u32, u32);
}
void func_02022b64(u32, Vec3_32 *);

static inline void wrapTransform(Vec3_32 &position, Vec3_16 &rotation)
{
	Actor::wrapPosition(&position, &rotation, 1);
}

inline void Object115::turnKey()
{
	if (save.game.currentWorld == 1 || save.game.currentWorld == 4) {
		if (((PlayerBase *)Game::getPlayer(0))->powerup == 4) {
			if (this->timer == 0) {
				if ((u16)this->_53c.y != 0x8000) {
					this->_53c.y += 0x800;
				}
			} else {
				this->timer--;
				if (this->timer == 0) {
					func_02022b64(225, &this->_52c);
					func_02012398(0x16e, &this->_52c);
				}
			}
		}
	}
}

void *Object115::create()
{
	return new Object115();
}

// 0x02146870
ActorProfile Object115_Profile = { Object115::create, 115, 133, Object115::loadResources };

bool Object115::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		if (this->updateFunction) {
			this->updateStep = 0;
			(this->*updateFunction)(arg);
		}
	}
	return true;
}

void Object115::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object115::onRender()
{
	if (this->visible) {
		Vec3_32 position(this->position);
		Vec3_16 rotation(this->rotation);
		wrapTransform(position, rotation);
		MTX::setTranslation(Game_modelMatrix, position);
		MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
		this->modelAnm.matrix = Game_modelMatrix;
		this->modelAnm.render(&this->scale);
	}
	if (save.game.currentWorld == 1 || save.game.currentWorld == 4) {
		MTX::setTranslation(Game_modelMatrix, this->_52c);
		MTX::rotate(Game_modelMatrix, this->_53c.x, this->_53c.y, this->_53c.z);
		this->model.matrix = Game_modelMatrix;
		this->model.render(&this->scale);
	}
	return true;
}

s32 Object115::onCreate()
{
	if (!this->prepareResourcesSafe(0xa0, Memory_gameHeap)) {
		return 0;
	}
	this->activeSize.x = 32;
	this->activeSize.y = 32;
	this->viewOffset.x = -128;
	this->viewOffset.y = 0;
	this->renderSize.x = 192;
	this->renderSize.y = 64;
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = 0;
	this->scale.set(0x1000);
	this->position.z = 0xc0000;
	this->_52c = this->position;
	this->_52c.x += 0x20000;
	this->_52c.z = 0;
	this->_568 = 0;
	this->_3e6 = 1;
	this->collisionType = 1;
	this->collisionMgr.func_ov000_020ab010(this, data_ov040_021464a4, 0, 0, 0);
	if (save.game.currentWorld == 1 || save.game.currentWorld == 4) {
		if (!func_020129b0()) {
			if (this->settings & 1) {
				this->switchState(data_ov040_02146860, 0);
			} else {
				this->switchState(data_ov040_02146858, 0);
			}
			this->visible = 1;
		} else {
			this->switchState(data_ov040_02146848, 0);
			this->visible = 0;
		}
	} else {
		if (this->settings & 1) {
			this->switchState(data_ov040_02146868, 0);
		} else {
			this->switchState(data_ov040_02146850, 0);
		}
		this->visible = 1;
	}
	return 1;
}

bool Object115::onUpdate_0()
{
	this->updateState(0);
	return true;
}

bool Object115::func_ov040_02144060(u32)
{
	if (this->updateStep == 0) {
		this->phase = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		switch (this->phase) {
		case 0:
			if (this->_568) {
				this->timer = 125;
				this->phase = 1;
			}
			break;
		case 1:
			this->turnKey();
			break;
		}
	}
	return true;
}

bool Object115::func_ov040_02144170(u32)
{
	if (this->updateStep == 0) {
		this->modelAnm.init(2, 0, 0x1000, 0);
		this->phase = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		switch (this->phase) {
		case 0:
			if (this->_568) {
				this->modelAnm.init(3, 0x40000000, 0x1000, 0);
				func_02012398(0x19a, &this->position);
				this->_568 = 0;
				this->phase = 40;
			}
			break;
		case 40:
			if (this->_568) {
				func_02012398(0x199, &this->position);
				this->modelAnm.init(1, 0x40000000, 0x1000, 0);
				this->rotation.y = -0x4000;
				this->_568 = 0;
				this->phase = 1;
			}
			break;
		case 1:
			if (this->_568) {
				this->modelAnm.init(0, 0, 0x1000, 0);
				this->_568 = 0;
				this->phase = 42;
			}
			break;
		case 42:
			this->rotation.y -= 0x80;
			if (this->rotation.y == -0x4980) {
				this->phase = 44;
			}
			break;
		case 44:
			if (this->_568) {
				this->modelAnm.init(6, 0, 0x1000, 0);
				this->rotation.y = 0x2000;
				this->_568 = 0;
				this->phase = 2;
			} else {
				const Vec3_32 *source = &((StageActor *)Game::getPlayer(0))->position;
				Vec3_32 target(*source);
				s32 angle = func_02043b6c(target.x - this->position.x, -(target.y - this->position.y));
				if (angle >= 0) {
					angle = 0;
				}
				if (angle <= -0x4000) {
					angle = -0x4000;
				}
				this->rotation.y = angle - 0x2000;
			}
			break;
		case 2:
			if (this->_568) {
				this->modelAnm.init(6, 0x40000000, 0x1000, 0);
				func_02011e7c(111, 0);
				data_ov000_020ca8c0 |= 0x1000000;
				this->phase = 3;
			} else if (this->rotation.y != 0) {
				this->rotation.y -= 0x40;
			}
			break;
		case 3:
			if (this->modelAnm.frameController.finished()) {
				this->modelAnm.init(7, 0, 0x1000, 0);
				const Vec3_32 *source = &((StageActor *)Game::getPlayer(0))->position;
				Vec3_32 target(*source);
				target.y += 0x28000;
				data_ov000_020cad14 = target.x;
				data_ov000_020cacf8 = -target.y;
				data_ov000_020cac80 = 2;
				func_ov010_020facfc(0x800, 0xa0, 0, 0);
				this->velocity.y = -0xc00;
				this->_568 = 0;
				this->leftEffect = 0;
				this->rightEffect = 0;
				this->_550 = 0;
				this->phase = 4;
			}
			break;
		case 4:
			this->leftEffect = func_02022824(this->leftEffect, 32, &this->position, 0, 0, 0, 0);
			this->rightEffect = func_02022824(this->rightEffect, 33, &this->position, 0, 0, 0, 0);
			this->func_ov000_0209c85c();
			if (this->collisionMgr.func_ov000_020a917c()) {
				this->modelAnm.init(8, 0x40000000, 0x1000, 0);
				this->velocity.y = 0;
				this->phase = 5;
			}
			break;
		case 5:
			if (this->modelAnm.frameController.finished()) {
				this->modelAnm.init(9, 0, 0x1000, 0);
				this->timer = 10;
				this->phase = 6;
			}
			break;
		case 6:
			this->timer--;
			if (this->timer == 0) {
				data_ov000_020ca8c0 &= ~0x1000000;
				this->timer = 50;
				this->phase = 10;
			}
			break;
		case 10:
			if (this->timer == 0) {
				this->rotation.y += 0x200;
				this->position.x += 0x200;
				if (this->rotation.y == 0x4000) {
					this->timer = 24;
					this->phase = 11;
				}
			} else {
				this->timer--;
			}
			break;
		case 11:
			this->timer--;
			if (this->timer == 0) {
				func_02012398(0x1ad, &this->position);
				this->timer = 70;
				this->phase = 20;
			}
			break;
		case 20:
			this->timer--;
			if (this->timer == 0) {
				GlobalFader.fadeMaskShape[0] = 0;
				GlobalFader.fadingMode = 0;
				data_02085c28 = 100;
				GlobalFader.func_02007b90();
				this->timer = 75;
				this->counter = 5;
				this->phase = 21;
				func_02012398(0x19b, &this->position);
			} else if (this->timer == 30) {
				data_ov000_020ca8c0 |= 0x8000000;
			}
			break;
		case 21:
			this->timer--;
			if (this->timer == 0) {
				GlobalFader._5c5 = 1;
				if (((PlayerBase *)Game::getPlayer(0))->powerup == 0) {
					this->modelAnm.init(11, 0x40000000, 0x1000, 0);
				} else {
					this->modelAnm.init(10, 0x40000000, 0x1000, 0);
				}
				this->counter = 0;
				this->phase = 22;
			}
			break;
		case 22:
			this->counter++;
			if (this->counter == 91) {
				func_02012398(0x1ab, &this->position);
				this->timer = 0;
				this->phase = 25;
			} else if (this->counter == 71) {
				data_ov000_020ca8c0 |= 0x2000000;
				func_02012398(0x1a5, &this->position);
			}
			break;
		case 25:
			this->timer++;
			if (this->timer == 41) {
				GlobalFader._5c5 = 0;
				this->timer = 88;
				func_02012398(412, &this->position);
				this->phase = 26;
			}
			break;
		case 26:
			this->timer--;
			if (this->timer == 0) {
				data_ov000_020ca8c0 |= 0x10;
				this->phase = 27;
			}
			break;
		case 27:
			break;
		}
		if (this->phase != 2) {
			this->modelAnm.frameController.update();
		}
	}
	return true;
}

bool Object115::func_ov040_02144954(u32)
{
	if (this->updateStep == 0) {
		this->modelAnm.init(2, 0, 0x1000, 0);
		this->phase = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		switch (this->phase) {
		case 0:
			if (data_ov000_020ca8c0 & 0x200000) {
				this->modelAnm.init(3, 0x40000000, 0x1000, 0);
				func_02012398(0x19a, &this->position);
				this->phase = 1;
			}
			break;
		case 1:
			if (data_ov000_020ca8c0 & 0x800000) {
				this->modelAnm.init(4, 0x40000000, 0x1000, 0);
				this->rotation.y = 0x4000;
				this->velocity.x = 0x2000;
				this->velocity.y = 0;
				this->phase = 2;
				func_02012398(0x199, &this->position);
				data_ov000_020ca8c0 |= 0x40000;
			}
			break;
		case 2:
			if (this->modelAnm.frameController.finished()) {
				this->timer = 30;
				this->phase = 3;
			} else if ((u16)(this->modelAnm.frameController.currentFrame >> 12) >= 8) {
				this->rotation.y -= 0x200;
				if (this->rotation.y < 0x3000) {
					this->rotation.y = 0x3000;
				}
			}
			this->updateHorizontalVelocity();
			this->func_ov000_0209c85c();
			break;
		case 3:
			this->turnKey();
			this->updateHorizontalVelocity();
			this->func_ov000_0209c85c();
			break;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object115::onHeapCreated()
{
	void *value = FS::Cache::getFile(0x5b7);
	if (!this->modelAnm.create(value, FS::Cache::getFile(0x5b6), 0, 0, 0)) {
		return false;
	}
	if (save.game.currentWorld == 1) {
		if (!this->model.create(FS::Cache::getFile(0x5f2), 0, 0)) {
			return false;
		}
	} else if (save.game.currentWorld == 4) {
		if (!this->model.create(FS::Cache::getFile(0x5f3), 0, 0)) {
			return false;
		}
	}
	return true;
}

bool Object115::loadResources()
{
	FS::Cache::loadFile(0x5b7, false);
	FS::Cache::loadFile(0x5b6, false);
	if (save.game.currentWorld == 1) {
		FS::Cache::loadFile(0x5f2, false);
	} else if (save.game.currentWorld == 4) {
		FS::Cache::loadFile(0x5f3, false);
	}
	return true;
}
