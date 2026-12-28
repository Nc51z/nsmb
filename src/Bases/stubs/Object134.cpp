#include "Object134.hpp"
#include "../Player/PlayerActor.hpp"

extern "C" {
	void func_02011d94(s32);
	void func_02011dc4(s32);
}

extern "C" {
	bool func_02011dd4();
	void func_ov010_0211f2ec(void *);
	void func_ov010_0211f34c(void *, s32);
	s32 func_02022890(s32, s32, void *, s32, s32, s32, s32);
}

void func_ov000_020a189c(u32);

extern u32 data_ov123_0218f110[];
extern bool (Object134::*data_ov123_0218f7a0)();
extern bool (Object134::*data_ov123_0218f7a8)();
extern bool (Object134::*data_ov123_0218f7b0)();
extern bool (Object134::*data_ov123_0218f7b8)();
extern bool (Object134::*data_ov123_0218f7c0)();
extern bool (Object134::*data_ov123_0218f7c8)();
extern bool (Object134::*data_ov123_0218f7d0)();
extern bool (Object134::*data_ov123_0218f7d8)();
extern bool (Object134::*data_ov123_0218f7e0)();

bool Object134::loadResources()
{
	FS::Cache::loadFile(0x571, false);
	FS::Cache::loadFile(0x570, false);
	func_0200b83c(0x17);
	func_0200b83c(0x1a);
	func_0200b83c(0x1b);
	return true;
}

void *Object134::create()
{
	return new Object134();
}

bool (Object134::*data_ov123_0218f7a0)() = &Object134::func_ov123_0218d180;
bool (Object134::*data_ov123_0218f7e0)() = &Object134::func_ov123_0218d028;
bool (Object134::*data_ov123_0218f7d8)() = &Object134::func_ov123_0218cfa4;
bool (Object134::*data_ov123_0218f7d0)() = &Object134::func_ov123_0218cec8;
bool (Object134::*data_ov123_0218f7c8)() = &Object134::func_ov123_0218cd00;
bool (Object134::*data_ov123_0218f7c0)() = &Object134::func_ov123_0218cca4;
bool (Object134::*data_ov123_0218f7b8)() = &Object134::func_ov123_0218cc5c;
bool (Object134::*data_ov123_0218f7b0)() = &Object134::func_ov123_0218cbbc;
bool (Object134::*data_ov123_0218f7a8)() = &Object134::func_ov123_0218cb5c;

// 0x0218f3e8
ActorProfile Object134_Profile = { Object134::create, 134, 152, Object134::loadResources };

void Object134::func_ov123_0218c820()
{
	this->modelAnm.getNodePosition(8, this->_4c0);
}

s32 Object134::onUpdate()
{
	if (this->_512 && func_02011dd4()) {
		func_02011d94(29);
		this->_512 = 0;
	}
	this->updateState();
	return 1;
}

bool Object134::onHeapCreated()
{
	void *model = FS::Cache::getFile(0x571);
	if (this->modelAnm.create(model, FS::Cache::getFile(0x570), 0, 0, 0)) {
		return true;
	}
	return false;
}

bool Object134::func_ov123_0218cb5c()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_2cc = 180;
	} else if (this->updateStep != -1) {
		if (this->_2cc == 0) {
			this->Base::destroy();
			func_02011e3c(30);
			func_ov000_020a189c(2);
		}
	}
	return true;
}

bool Object134::func_ov123_0218cbbc()
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		s32 count0 = this->getActorCount(68);
		s32 count1 = this->getActorCount(88);
		s32 count2 = this->getActorCount(89);
		s32 count3 = this->getActorCount(70);
		s32 count4 = this->getActorCount(91);
		if (count0 + count1 + count2 + count3 + count4 == 0) {
			this->switchState(&data_ov123_0218f7a8);
		}
	}
	return true;
}

bool Object134::func_ov123_0218cc5c()
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object134::func_ov123_0218cca4()
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->_500) {
			this->switchState(&data_ov123_0218f7d0);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object134::func_ov123_0218cd00()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->modelAnm.init(0, 0, 0x1000, 0);
		this->_508 = 0;
		this->_50a = 32;
		this->_50e = 0;
		this->_521 = 0;
		func_ov010_0211f34c(Game::getPlayer(0), 0);
	} else if (this->updateStep != -1) {
		if (this->_50a) {
			this->_50a--;
		}
		if (this->_508 == 0) {
			if (this->_50a == 0) {
				this->modelAnm.init(1, 0x40000000, 0x1000, 0);
				this->_508 = 1;
			}
		} else if (this->_508 == 1) {
			this->func_ov123_0218d4c0();
			if (this->_50e == 0 && (this->modelAnm.frameController.currentFrame + 0x1000 & -0x1000) == 0x63000) {
				this->_50e = 1;
				this->func_ov123_0218d5a4();
				func_02012398(0x189, &this->position);
			}
			if (this->modelAnm.frameController.finished() && this->_50e == 1) {
				this->modelAnm.init(0, 0, 0x1000, 0);
				this->_508 = 2;
				this->_50c = 0;
			}
		} else if (this->_508 == 2) {
			if (this->_521) {
				func_ov010_0211f2ec(Game::getPlayer(0));
				this->switchState(&data_ov123_0218f7c0);
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object134::func_ov123_0218cec8()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_2cc = 180;
		this->_513 = 0;
		if (this->_522 == 2 || this->_522 == 3) {
			((PlayerBase *)Game::getPlayer(data_02085a7c))->_780 &= ~0x20000000;
		}
	} else if (this->updateStep != -1) {
		if (this->_513 == 0) {
			if (this->getActorCount(32)) {
				this->switchState(&data_ov123_0218f7e0);
			} else if (this->_2cc == 0) {
				func_02011e3c(30);
				func_ov000_020a189c(1);
				this->_513 = 1;
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object134::func_ov123_0218cfa4()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_50a = 120;
	} else if (this->updateStep != -1) {
		if (this->_50a) {
			this->_50a--;
		}
		if (this->_50a == 0) {
			this->_515 = 1;
			this->switchState(&data_ov123_0218f7d0);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object134::func_ov123_0218d028()
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		u32 mask = -1 ^ (1 << this->_51b);
		u32 all = mask & 0x3f;
		if (all == (this->_500 & mask)) {
			if (this->_516 == 0) {
				this->_516 = 1;
				this->_512 = 1;
				func_02011dc4(29);
			}
			if (all == (this->_514 & mask)) {
				this->switchState(&data_ov123_0218f7d8);
			} else if (this->getActorCount(32) == 0) {
				this->switchState(&data_ov123_0218f7d0);
			}
		}
		if (this->_517) {
			this->_517 = 0;
			u8 used = 0;
			used |= 1 << this->_51a;
			used |= 1 << this->_51c;
			used |= 1 << this->_51b;
			this->_51b = this->func_ov123_0218d544(used);
		}
		if (this->_518) {
			this->_518 = 0;
			u8 used = 0;
			used |= 1 << this->_51a;
			used |= 1 << this->_51c;
			used |= 1 << this->_51b;
			this->_51c = this->func_ov123_0218d544(used);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

void Object134::func_ov123_0218d4c0()
{
	s32 frame = this->modelAnm.frameController.currentFrame + 0x1000 & -0x1000;
	if (frame == 0x64000) {
		func_02022b64(216, &this->position);
		func_02022b64(0, &this->position);
	}
	if (frame >= 0x32000 && frame <= 0x64000) {
		this->_504 = func_02022890(this->_504, 217, &this->_4c0, 0, 0, 0, 0);
	}
}

static inline u8 getRandom(u32 max)
{
	return (Wifi::random() & 0x7fff) * max >> 15;
}

u8 Object134::func_ov123_0218d544(u8 used)
{
	u8 index = getRandom(6);
	for (s32 i = 0; i < 6; i++) {
		if (!(used & (1 << index))) {
			return index;
		}
		index++;
		if (index >= 6) {
			index = 0;
		}
	}
	return index;
}

void Object134::func_ov123_0218d5a4()
{
	Vec3_32 position = this->position;
	position.x -= 0x20000;
	position.y += 0x30000;
	Actor::spawnActor(264, (this->_522 - 1) << 16, &position, NULL, NULL, NULL);
}

void Object134::func_ov123_0218d614()
{
	u32 index = this->_50c;
	Vec3_32 position = this->position;
	position.x -= 0x10000;
	position.y += 0x18000;
	Actor::spawnActor(32, data_ov123_0218f110[index] | index << 8 | 0x20, &position, NULL, NULL, NULL);
}

void Object134::updateState()
{
	if (this->updateFunction == NULL) {
		this->switchState(&data_ov123_0218f7e0);
	}
	(this->**updateFunction)();
}

bool Object134::switchState(StateFunction *function)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->**updateFunction)();
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->**updateFunction)();
	}
	return true;
}

inline void Object134::setupCollision()
{
	this->activeSize.x = 0x20;
	this->activeSize.y = 0x20;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x10;
	this->renderSize.x = 0x10;
	this->renderSize.y = 0x20;
	this->_4b9 = 255;
	this->_4b8 = 0;
	this->_49c = -1;
	this->collisionType = 1;
}

s32 Object134::onCreate()
{
	this->_522 = this->settings & 0xf;
	this->_504 = 0;
	this->_512 = 0;
	if (this->_522 != 1) {
		if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
			return 0;
		}
		this->scale.set(0x1000);
		this->direction = 1;
		this->rotation.y = 0;
		this->_500 = 0;
	}
	if (this->_522 == 0) {
		u8 used = 0;
		this->_51a = getRandom(6);
		this->_51c = getRandom(6);
		this->_51b = getRandom(6);
		if (this->_51a == this->_51c) {
			this->_51c++;
			if (this->_51c >= 6) {
				this->_51c = 0;
			}
		}
		used |= 1 << this->_51a;
		used |= 1 << this->_51c;
		this->_51b = this->func_ov123_0218d544(used);
		this->_518 = 0;
		this->_517 = 0;
		this->_514 = 0;
		this->_515 = 0;
		this->switchState(&data_ov123_0218f7a0);
		this->setupCollision();
	} else if (this->_522 == 2 || this->_522 == 3) {
		this->switchState(&data_ov123_0218f7c8);
		this->setupCollision();
	} else if (this->_522 == 4) {
		this->_500 = 1;
		this->switchState(&data_ov123_0218f7b8);
		this->setupCollision();
	} else {
		this->visible = 0;
		this->switchState(&data_ov123_0218f7b0);
	}
	return 1;
}

bool Object134::func_ov123_0218d180()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->modelAnm.init(0, 0, 0x1000, 0);
		this->_508 = 0;
		this->_50c = 0;
		this->_51d = 0;
		this->_51e = 0;
		this->_50a = 32;
		this->_51f = 0;
		this->_50e = 0;
		func_ov010_0211f34c(Game::getPlayer(0), 0);
	} else if (this->updateStep != -1) {
		if (this->_50a) {
			this->_50a--;
		}
		if (this->_508 == 0) {
			if (this->_50a == 0) {
				this->modelAnm.init(1, 0x40000000, 0x1000, 0);
				this->_508 = 1;
			}
		} else if (this->_508 == 1) {
			this->func_ov123_0218d4c0();
			if (this->_50e == 0) {
				if ((this->modelAnm.frameController.currentFrame + 0x1000 & -0x1000) == 0x63000) {
					func_02012398(0x189, &this->position);
					this->_50e = 1;
					this->func_ov123_0218d614();
					this->_50c++;
					this->func_ov123_0218d614();
					this->_50c++;
				}
			} else if (this->_50e == 1) {
				this->func_ov123_0218d614();
				this->_50c++;
				this->func_ov123_0218d614();
				this->_50c++;
				if (this->_50c >= 6) {
					this->_50e = 2;
				}
			}
			if (this->modelAnm.frameController.finished() && this->_50e == 2) {
				this->modelAnm.init(0, 0, 0x1000, 0);
				this->_508 = 2;
				this->_50c = 0;
				this->_50a = 60;
			}
		} else if (this->_508 == 2) {
			if (this->_50a == 0) {
				this->_51d = this->_50c + 1;
				this->_50a = 16;
				this->_50c++;
				if (this->_50c == 5) {
					this->_50a = 32;
				}
				if (this->_50c >= 6) {
					this->_508 = 3;
					this->_50a = 32;
				}
			}
		} else if (this->_508 == 3) {
			if (this->_50a == 0) {
				this->_508 = 4;
				func_02012398(0x18d, &this->position);
				this->_51f = 1;
				this->_50a = 48;
			}
		} else if (this->_508 == 4) {
			if (this->_50a == 0) {
				this->_520 = 1;
				this->_508 = 5;
				this->_50a = 80;
				func_02012398(0x18c, &this->position);
			}
		} else if (this->_508 == 5) {
			if (this->_50a == 0) {
				func_ov010_0211f2ec(Game::getPlayer(0));
				this->switchState(&data_ov123_0218f7e0);
				this->_521 = 1;
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}
