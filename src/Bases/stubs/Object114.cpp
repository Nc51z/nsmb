#include "Object114.hpp"
#include "../Player/PlayerActor.hpp"

extern Object114::StateFunction data_ov040_02146c00;
extern Object114::StateFunction data_ov040_02146c08;
extern Object114::StateFunction data_ov040_02146c10;
extern Object114::StateFunction data_ov040_02146c18;
extern Object114::StateFunction data_ov040_02146c20;
extern Object114::StateFunction data_ov040_02146c28;
extern Object114::StateFunction data_ov040_02146c30;
extern Object114::StateFunction data_ov040_02146c38;
extern u8 data_ov000_020ca288;
extern u8 data_ov000_020ca880;
extern u8 data_ov000_020ca898;
extern u32 data_ov000_020ca8c0;
extern s16 data_ov000_020c4ed0[2];
extern u32 data_ov040_0214646c[2];
extern s32 data_ov040_02146474;
extern s32 data_ov040_02146480[];

extern "C" {
	bool func_020129b0();
	void func_02011f04(s32);
	void func_ov000_020acf50(u32, s16, u32);
	void func_ov010_0211f34c(void *, u32);
	void func_ov040_02144dac();
}

static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

s32 Object114::onDestroy()
{
	return 1;
}

void Object114::pendingDestroy()
{
}

void Object114::func_ov040_021421b0()
{
}

bool Object114::onUpdate_0()
{
	this->func_ov040_021439a4();
	return true;
}

void Object114::_23()
{
}

void *Object114::create()
{
	return new Object114();
}

Object114::StateFunction data_ov040_02146c00 = &Object114::func_ov040_02143634;
Object114::StateFunction data_ov040_02146c08 = &Object114::func_ov040_02143550;
Object114::StateFunction data_ov040_02146c38 = &Object114::func_ov040_02143488;
Object114::StateFunction data_ov040_02146c30 = &Object114::func_ov040_021433c8;
Object114::StateFunction data_ov040_02146c28 = &Object114::func_ov040_02143190;
Object114::StateFunction data_ov040_02146c20 = &Object114::func_ov040_02142f74;
Object114::StateFunction data_ov040_02146c18 = &Object114::func_ov040_02142620;
Object114::StateFunction data_ov040_02146c10 = &Object114::func_ov040_021421cc;

// 0x02146720
ActorProfile Object114_Profile = { Object114::create, 114, 132, Object114::loadResources };

s32 Object114::onCreate()
{
	this->skipped = 0;
	u32 settings = this->settings;
	this->mode = settings & 0xf;
	this->variant = (settings >> 4) & 1;
	this->zoneID = (settings >> 20) & 0xff;
	if (!this->prepareResourcesSafe(data_ov040_0214646c[this->variant], Memory_gameHeap)) {
		return 0;
	}
	if (this->variant == 0) {
		if (func_020129b0()) {
			this->skipped = 1;
			this->visible = 0;
		}
	}
	this->startY = this->position.y;
	this->scale.set(0x1000);
	this->direction = this->func_ov000_0209acd4(&this->position);
	if (this->variant != 0) {
		this->rotation.y = 0;
	} else if (this->variant == 0) {
		this->rotation.y = data_ov000_020c4ec8[this->direction];
	}
	this->animationFrame = 0;
	this->animation.setFrame(this->animationFrame);
	this->collisionMgr.func_ov000_020ab010(this, &data_ov040_02146474, NULL, NULL, 0);
	this->activeSize.x = 32;
	this->activeSize.y = 32;
	this->viewOffset.x = 0;
	this->viewOffset.y = 32;
	this->renderSize.x = 64;
	this->renderSize.y = 64;
	this->_4a0.x = 0;
	this->_4a0.y = 0;
	this->_4ac.x = 0;
	this->_4ac.y = 0;
	this->centerOffset.set(0, 0, 0);
	this->accelV = -0x300;
	this->minVelocity.set(0x2000, -0x4000, 0);
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->_3e6 = 1;
	this->collisionType = 1;
	this->started = 0;
	this->_534 = 0;
	if (this->variant == 0) {
		this->switchState(&data_ov040_02146c00);
	} else {
		this->switchState(&data_ov040_02146c10);
		Vec3_32 position(this->position);
		position.x += 0x20000;
		Actor *actor = Actor::spawnActor(115, 1, &position, NULL, NULL, NULL);
		if (actor) {
			this->peachID = actor->guid;
			this->peach = (StageActor *)ProcessManager::getObjectByID(this->peachID);
		}
	}
	if (this->mode != 5) {
		FxRect zone;
		func_0201eef8((u8)this->zoneID, &zone);
		func_ov000_020acf50(data_ov000_020cad40, (zone.x + zone.halfWidth) >> 12, 0);
	}
	return 1;
}

bool Object114::func_ov040_021421cc()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->modelAnm.init(0, 0, 0x1000, 0);
		this->velocity.set(0, 0, 0);
		this->position.z = 0x40000;
		this->_53c = 0;
		this->phase = 0;
		if (func_020129b0()) {
			this->timer = 80;
			this->phase = 40;
		}
	} else if (this->updateStep != -1) {
		switch (this->phase) {
		case 0:
			if (data_ov000_020ca8c0 & 0x40000) {
				this->phase = 1;
			}
			break;
		case 1:
			if (data_ov000_020ca8c0 & 0x200000) {
				this->velocity.set(0, 0, 0);
				this->modelAnm.init(7, 0x40000000, 0x1000, 0);
				func_02012398(400, &this->position);
				this->phase = 20;
			}
			break;
		case 20:
			if (this->modelAnm.frameController.finished()) {
				this->phase = 21;
			}
			break;
		case 21:
			if (data_ov000_020cadb4[0] == 0xc00) {
				this->timer = 10;
				this->phase = 22;
			}
			break;
		case 22:
			this->timer--;
			if (this->timer == 0) {
				this->modelAnm.init(8, 0, 0x1000, 0);
				func_02012398(402, &this->position);
				this->timer = 0;
				this->phase = 2;
			}
			break;
		case 2: {
			s32 frame = this->modelAnm.frameController.currentFrame >> 12;
			if ((u16)frame == 0) {
				this->timer++;
				if (this->timer >= 2) {
					this->modelAnm.init(10, 0, 0x1000, 0);
					data_ov000_020ca8c0 &= ~0x200000;
					this->phase = 4;
				} else {
					func_02012398(402, &this->position);
				}
			}
			break;
		}
		case 4:
			this->rotation.y += data_ov000_020c4ed0[0];
			if (this->rotation.y == data_ov000_020c4ec8[0]) {
				this->velocity.x = 0x2000;
				this->timer = 18;
				this->phase = 5;
			}
			break;
		case 5: {
			this->timer--;
			if (this->timer == 0) {
				data_ov000_020ca8c0 |= 0x800000;
				this->timer = 60;
				if (save.game.currentWorld == 1 || save.game.currentWorld == 4) {
					if (((PlayerBase *)Game::getPlayer(0))->powerup == 4) {
						this->timer = 90;
					}
				}
				this->phase = 6;
			}
			this->updateHorizontalVelocity();
			this->func_ov000_0209c85c();
			u16 frame = this->modelAnm.frameController.getFrame();
			if (frame == 3 || frame == 13) {
				func_02012398(404, &this->position);
			}
			break;
		}
		case 6: {
			u16 frame = this->modelAnm.frameController.getFrame();
			if (frame == 3 || frame == 13) {
				func_02012398(404, &this->position);
			}
			this->timer--;
			if (this->timer == 0) {
				data_ov000_020ca8c0 |= 0x100000;
				this->phase = 7;
			}
			this->updateHorizontalVelocity();
			this->func_ov000_0209c85c();
			break;
		}
		case 7:
			this->updateHorizontalVelocity();
			this->func_ov000_0209c85c();
			break;
		case 40:
			this->timer--;
			if (this->timer == 0) {
				data_ov000_020ca8c0 |= 0x100000;
				this->phase = 41;
			}
			break;
		case 41:
			break;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object114::func_ov040_02142620()
{
	if (this->updateStep == 0) {
		this->timer = 1;
		this->phase = 1;
		if (this->mode == 5) {
			this->phase = 2;
			this->timer = 60;
		}
		this->tilePosition.x += 0x10000;
		this->tileCount = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->phase == 0) {
			this->phase = 1;
			this->timer = 1;
		} else if (this->phase == 1) {
			this->timer--;
			if (this->timer == 0) {
				u32 mode = this->mode;
				if (mode == 0) {
					this->func_ov040_02142e28(4, 1);
					Vec3_32 position(this->tilePosition);
					position.x -= 0x100000;
					position.y -= 0x10000;
					this->func_ov040_02142cb0(4, position, 1);
				} else if (mode == 1) {
					this->func_ov040_02142e28(5, 1);
				} else if (mode == 2) {
					bool ready = true;
					if (this->skipped != 0 && (this->viewX & 0xfff000) != data_ov000_020cae1c[0]) {
						ready = false;
					}
					if (ready) {
						this->func_ov040_02142e28(5, 0);
						Vec3_32 position(this->tilePosition);
						position.x -= 0x120000;
						position.y -= 0x10000;
						this->func_ov040_02142cb0(4, position, 1);
						if (this->phase == 2 && this->skipped != 0) {
							this->timer = 10;
						}
					} else {
						this->timer = 1;
					}
				} else if (mode == 3) {
					while (true) {
						this->func_ov040_02142e28(4, 0);
						Vec3_32 position(this->tilePosition);
						position.x -= 0x180000;
						position.y -= 0x10000;
						this->func_ov040_02142cb0(4, position, 0);
						if (this->phase == 2) {
							break;
						}
					}
				} else if (mode == 4) {
					this->func_ov040_02142e28(4, 1);
					Vec3_32 position(this->tilePosition);
					position.x -= 0x120000;
					position.y -= 0x10000;
					this->func_ov040_02142cb0(4, position, 0);
				} else if (mode == 5) {
					this->phase = 2;
					this->timer = 60;
				} else if (mode == 6) {
					this->func_ov040_02142bd0(4);
				} else if (mode == 7) {
					this->func_ov040_02142bd0(4);
				} else {
					this->phase = 2;
					this->timer = 60;
				}
			}
		} else if (this->phase == 2) {
			u32 mode = this->mode;
			if (mode == 5) {
				if (mode != 5) {
					this->func_ov040_02142f14();
				}
				this->setTimedEvent((u8)(((u8 *)&this->_33c)[0] - 1), 0, true, false, false);
				if (this->skipped == 0) {
					func_02011f04(7);
				}
				Base::destroy();
			} else {
				if (this->timer != 0) {
					this->timer--;
				}
				if (this->timer == 0) {
					this->phase = 3;
				}
			}
		} else if (this->phase == 3) {
			this->func_ov040_02142f14();
			if (this->mode != 1) {
				this->setTimedEvent((u8)(((u8 *)&this->_33c)[0] - 1), 0, true, false, false);
			}
			if (this->mode == 4) {
				func_02011f04(7);
			}
			if (this->mode != 5 && this->mode != 8) {
				const Vec3_32 *source = &this->peach->position;
				Vec3_32 position(*source);
				position.x -= 0x20000;
				this->position = position;
				this->rotation.y = 0;
				this->switchState(&data_ov040_02146c10);
			} else {
				Base::destroy();
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

void Object114::func_ov040_02142b2c()
{
	Vec3_32 position(this->tilePosition);
	position.y += 0xe0000;
	position.x -= 0x190000;
	for (s32 i = 0; i < 9; i++) {
		func_ov000_020af30c(data_ov000_020cad40, (u16)((position.x) >> 12), (u16)(-(position.y) >> 12), 0x88, 0);
		position.y -= 0x10000;
	}
}

void Object114::func_ov040_02142bd0(u32 count)
{
	func_ov000_020af30c(data_ov000_020cad40, (u16)((this->tilePosition.x) >> 12), (u16)(-(this->tilePosition.y) >> 12), 0x88, 0);
	Vec3_32 position(this->tilePosition);
	position.x += 0x8000;
	position.y -= 0x8000;
	func_02022220(&position);
	func_02012398(375, &position);
	this->tilePosition.y += 0x10000;
	this->tileCount++;
	this->timer = 8;
	if (this->tileCount >= count) {
		this->phase = 2;
		this->timer = 60;
	}
}

void Object114::func_ov040_02142cb0(u32 count, Vec3_32 source, u32 effect)
{
	func_ov000_020af30c(data_ov000_020cad40, (u16)((source.x + 0x10000) >> 12), (u16)(-(source.y) >> 12), 0x88, 0);
	Vec3_32 position(source);
	if (effect) {
		position.x += 0x18000;
		position.y -= 0x8000;
		func_02022220(&position);
		func_02012398(375, &position);
	}
	if ((this->mode == 0 || this->mode == 4) && this->tileCount >= count) {
		func_ov000_020af30c(data_ov000_020cad40, (u16)((source.x + 0x10000) >> 12), (u16)(-(this->tilePosition.y) >> 12), 0x88, 0);
		if (effect) {
			position.y += 0x18000;
			func_02022220(&position);
		}
		if (this->mode == 4) {
			func_ov000_020af30c(data_ov000_020cad40, (u16)((source.x + 0x10000) >> 12), (u16)(-(this->tilePosition.y + 0x10000) >> 12), 0x88, 0);
		}
	}
}

void Object114::func_ov040_02142e28(u32 count, u32 effect)
{
	func_ov000_020af30c(data_ov000_020cad40, (u16)((this->tilePosition.x) >> 12), (u16)(-(this->tilePosition.y) >> 12), 0x88, 0);
	if (effect) {
		Vec3_32 position(this->tilePosition);
		position.x += 0x8000;
		position.y -= 0x8000;
		func_02022220(&position);
		func_02012398(375, &position);
	}
	this->tilePosition.y += 0x10000;
	this->tileCount++;
	this->timer = 8;
	if (this->tileCount >= count) {
		this->phase = 2;
		this->timer = 60;
	}
}

void Object114::func_ov040_02142f14()
{
	FxRect zone;
	func_0201eef8((u8)this->zoneID, &zone);
	s32 right = zone.x + zone.halfWidth;
	func_ov000_020acf50(data_ov000_020cad40, zone.x >> 12, 1);
	func_ov000_020acf50(data_ov000_020cad40, right >> 12, 0);
}

bool Object114::func_ov040_02142f74()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->phase = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->subStep = 0;
		if (this->mode == 2) {
			this->modelAnm.init(4, 0x40000000, 0x800, 0);
			this->velocity.x = 0x3000;
			this->velocity.y = 0x6000;
			this->subStep = 2;
		} else {
			this->modelAnm.init(3, 0x40000000, 0x800, 0);
		}
	} else if (this->updateStep != -1) {
		switch (this->subStep) {
		case 0:
			if (this->modelAnm.frameController.finished()) {
				func_02012398(405, &this->position);
				this->modelAnm.init(4, 0x40000000, 0x800, 0);
				this->subStep = 1;
				this->velocity.x = 0x3000;
				this->velocity.y = 0x4c00;
			}
			break;
		case 1:
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			if (this->velocity.y < 0) {
				this->modelAnm.init(5, 0x40000000, 0x800, 0);
				this->subStep = 2;
			}
			break;
		case 2:
			this->updateHorizontalVelocity();
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			break;
		}
		FxRect bounds;
		bounds.x = 0;
		bounds.y = this->viewOffset.y << 12;
		bounds.halfWidth = 0x10000;
		bounds.halfHeight = this->renderSize.y << 11;
		if (func_0200ae9c(&this->position, &bounds, data_02085a7c)) {
			this->switchState(&data_ov040_02146c18);
			if (this->mode == 1) {
				this->setTimedEvent((u8)(((u8 *)&this->_33c)[0] - 1), 0, true, false, false);
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object114::func_ov040_02143190()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->phase = 0;
		this->modelAnm.init(3, 0x40000000, 0x800, 0);
		this->subStep = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
	} else if (this->updateStep != -1) {
		switch (this->subStep) {
		case 0:
			if (this->modelAnm.frameController.finished()) {
				this->velocity.x = 0x1c00;
				this->velocity.y = 0x6000;
				this->phase++;
				func_02012398(405, &this->position);
				this->modelAnm.init(4, 0x40000000, 0x800, 0);
				this->subStep = 1;
			}
			break;
		case 1:
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			if (this->velocity.y < 0) {
				this->modelAnm.init(5, 0x40000000, 0x800, 0);
				this->subStep = 2;
			}
			break;
		case 2:
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			if (this->collisionMgr.func_ov000_020a917c()) {
				this->velocity.x = 0;
				this->velocity.y = 0;
				func_02012398(55, &this->position);
			}
			switch (this->phase) {
			case 0:
				break;
			case 1:
				if (this->velocity.y < 0 && this->startY + 0x40000 > this->position.y) {
					this->setTimedEvent((u8)(((u8 *)&this->_33c)[0] - 1), 0, true, false, false);
					this->velocity.x = 0;
					this->velocity.y = 0;
					this->modelAnm.init(6, 0x40000000, 0x800, 0);
					this->subStep = 3;
					this->velocity.x = 0;
					this->velocity.y = 0;
				}
				break;
			}
			break;
		case 3:
			if (this->modelAnm.frameController.getFrame() == 6) {
				this->switchState(&data_ov040_02146c20);
			}
			break;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object114::func_ov040_021433c8()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->direction ^= 1;
		this->modelAnm.init(2, 0, 0x800, 0);
	} else if (this->updateStep != -1) {
		if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0)) {
			if (this->mode == 2) {
				this->switchState(&data_ov040_02146c28);
			} else {
				this->switchState(&data_ov040_02146c20);
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object114::func_ov040_02143488()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->modelAnm.init(1, 0x40000000, 0x800, 0);
		this->soundTimer = 20;
	} else if (this->updateStep != -1) {
		this->modelAnm.frameController.update();
		if (this->modelAnm.frameController.finished()) {
			this->switchState(&data_ov040_02146c30);
		}
		this->soundTimer--;
		if (this->soundTimer == 0) {
			func_02012398(403, &this->position);
		}
	}
	return true;
}

bool Object114::func_ov040_02143550()
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->skipped == 0) {
			this->modelAnm.frameController.update();
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			if (this->collisionMgr.func_ov000_020a917c()) {
				if (this->mode == 1) {
					this->func_ov040_02142b2c();
				}
				this->switchState(&data_ov040_02146c38);
			}
		} else {
			if (this->mode == 1) {
				this->func_ov040_02142b2c();
				this->setTimedEvent((u8)(((u8 *)&this->_33c)[0] - 1), 0, true, false, false);
			}
			this->switchState(&data_ov040_02146c18);
		}
	}
	return true;
}

bool Object114::func_ov040_02143634()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->modelAnm.init(2, 0, 0x800, 0);
		this->velocity.set(0, 0, 0);
	} else if (this->updateStep != -1) {
		if (this->started == 0) {
			this->started = 1;
			if (this->mode != 5 && this->mode != 8) {
				Vec3_32 position;
				if (this->mode == 6 || this->mode == 7) {
					StageActor *door = (StageActor *)ProcessManager::getNextObjectByObjectID(265, NULL);
					const Vec3_32 *source = &door->position;
					this->tilePosition = *source;
					this->tilePosition.y += 0x10000;
					position = this->tilePosition;
					position.x += 0xd0000;
					position.y -= 0x30000;
				} else {
					StageActor *door = (StageActor *)ProcessManager::getNextObjectByObjectID(266, NULL);
					const Vec3_32 *source = &door->position;
					this->tilePosition = *source;
					position = this->tilePosition;
					switch (this->mode) {
					case 0:
						position.x += 0xc0000;
						position.y -= 0x10000;
						break;
					case 1:
						position.x += 0xd0000;
						position.y -= 0x10000;
						break;
					case 2:
						position.x += 0xc0000;
						position.y -= 0x10000;
						break;
					case 3:
						position.x += 0xd0000;
						position.y -= 0x20000;
						break;
					case 4:
						position.x += 0xc0000;
						position.y -= 0x30000;
						break;
					}
				}
				Actor *actor = Actor::spawnActor(115, 1, &position, NULL, NULL, NULL);
				if (actor) {
					this->peachID = actor->guid;
					this->peach = (StageActor *)ProcessManager::getObjectByID(this->peachID);
				}
			}
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		s32 x;
		s32 y;
		PlayerBase *player = (PlayerBase *)this->getDistanceToPlayer((s32)&x, (s32)&y);
		if (absolute(x) < data_ov040_02146480[this->mode]) {
			player->st1 |= 0x80;
			player->velH = 0;
			if (player->collisionMgr._rawr & 8000) {
				func_ov010_0211f34c(player, 1);
				data_ov000_020ca880 |= 1;
				func_02011e3c(30);
				data_ov000_020ca898 |= 0x10;
				if (this->mode == 5) {
					StageActor *actor = (StageActor *)ProcessManager::getNextObjectByObjectID(43, NULL);
					const Vec3_32 *source = &actor->position;
					Vec3_32 target;
					target.x = source->x;
					target.y = source->y;
					target.z = source->z;
					target.x -= 0x160000;
					actor->position.set(target.x, target.y, target.z);
				} else {
					FxRect zone;
					func_0201eef8((u8)this->zoneID, &zone);
					func_ov000_020acf50(data_ov000_020cad40, zone.x >> 12, 1);
					this->viewX = zone.x;
				}
				this->switchState(&data_ov040_02146c08);
				data_ov000_020ca288 = 1;
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

void Object114::func_ov040_021439a4()
{
	if (!this->updateFunction) {
		this->switchState(&data_ov040_02146c00);
	}
	(this->**updateFunction)();
}

bool Object114::switchState(StateFunction *function)
{
	if (this->updateFunction) {
		this->updateStep = -1;
		(this->**updateFunction)();
	}
	this->updateFunction = function;
	this->updateStep = 0;
	(this->**updateFunction)();
	return true;
}

bool Object114::onHeapCreated()
{
	void *model = FS::Cache::getFile(0x57e);
	if (!this->modelAnm.create(model, FS::Cache::getFile(0x57d), 0, 0, 0)) {
		return false;
	}
	if (this->animation.create(&this->modelAnm.drawable, FS::Cache::getFile(0x57f), 0, NULL)) {
		return true;
	}
	return false;
}

bool Object114::loadResources()
{
	FS::Cache::loadFile(0x57e, false);
	FS::Cache::loadFile(0x57f, false);
	FS::Cache::loadFile(0x57d, false);
	func_ov040_02144dac();
	return true;
}
