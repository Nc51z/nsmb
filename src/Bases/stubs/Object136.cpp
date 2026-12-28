#include "Object136.hpp"
#include "Object135.hpp"
#include "../Player/PlayerActor.hpp"

extern const AcConfig data_ov050_0214830c;
extern u32 data_ov050_021482bc;
extern s32 data_ov050_021482f4[][2];
extern s32 data_ov050_0214829c[];
extern s16 data_ov050_02148298[];
extern s32 data_ov050_021482a4[];
extern s32 data_ov050_021482b0[];
extern s32 data_ov050_021482c8[];
extern u16 data_ov050_021482d4[][2];
extern u16 data_ov050_021482d6[][2];
extern u16 data_ov050_021482e4;
extern Vec3_32 data_ov000_020caed8[2];

extern "C" {
	s32 func_02043b6c(s32, s32);
	void func_02043604(s16 *, s32, s32, s32);
}

static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

bool Object136::loadResources()
{
	FS::Cache::loadFile(0x5bc, false);
	FS::Cache::loadFile(0x5bb, false);
	return true;
}

bool Object136::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x5bc);
	if (this->_3fc.create(value, FS::Cache::getFile(0x5bb), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object136::create()
{
	return new Object136();
}

// 0x021483b0
ActorProfile Object136_Profile = { Object136::create, 136, 154, Object136::loadResources };

bool Object136::switchState(StateFunction function, u32 arg)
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

void Object136::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

s32 Object136::onRender()
{
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->rotation;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
	this->applyFireballWiggle();
	this->_3fc.matrix = Game_modelMatrix;
	this->_3fc.render(&this->_35c);
	return 1;
}

s32 Object136::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->_4a0 = this->settings & 3;
	this->_4a4 = (this->settings >> 4) & 1;
	this->scale.set(0x1000);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->centerOffset.set(0, 0, 0);
	this->activeCollider.init(this, data_ov050_0214830c, 0);
	this->activeCollider.link();
	this->collisionMgr.func_ov000_020ab010(this, &data_ov050_021482bc, NULL, NULL, 0);
	this->_4c5 = 0;
	this->_4c2 = 0;
	this->_4c0 = 0;
	if (this->_4a4 == 1) {
		this->velocity.x = data_ov050_021482f4[this->_4c0][this->direction];
		this->minVelocity.x = this->velocity.x;
	} else {
		this->velocity.x = data_ov050_0214829c[this->direction];
		this->minVelocity.x = this->velocity.x;
	}
	this->_49c = 0;
	this->_4a8 = data_ov000_020cae1c[0];
	this->_4ac = this->_4a8 + 0x100000;
	this->_3fc.init(0, 0, 0x800, 0);
	this->switchState(&Object136::func_ov050_02147860, 0);
	return 1;
}

bool Object136::onUpdate_0()
{
	this->updateState(0);
	if (this->_4a4 == 0) {
		this->destroyInactive(0);
	}
	return true;
}

bool Object136::func_ov050_0214702c(u32)
{
	if (this->updateStep == 0) {
		if (this->_49c != 0) {
			Object135 *spawner = (Object135 *)ProcessManager::getObjectByID(this->_49c);
			if (spawner) {
				spawner->func_ov018_021302d8(this->_4a0);
			}
		}
		this->destroy(this->_3e4);
	}
	return 1;
}

void Object136::_26()
{
	this->switchState(&Object136::func_ov050_02147078, 2);
	StageEntity::_26();
	this->_340 = 0;
}

void Object136::_31()
{
	StageEntity::_31();
	this->_340 = 0;
	this->switchState(&Object136::func_ov050_02147078, 1);
}

void Object136::_23()
{
	StageEntity::_23();
	this->_340 = 0;
	this->switchState(&Object136::func_ov050_02147078, 1);
}

void Object136::_30()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	Vec3_32 center = func_02045bdc(&this->position, &this->centerOffset);
	this->activeCollider.unlink();
	if (player->_7b7 < 10) {
		player->_7b7++;
	}
	player->_7b8++;
	player->_7b8 %= 4;
	if (player->_7b7 > 8) {
		player->_7b7 = 8;
	}
	this->func_ov000_0209ab90(player->_7b7, 0, 0x18000, this->linked_player);
	{
		Vec3_32 position;
		position.set(this->_390.x, this->_390.y, 0x200000);
		func_02022b64(186, &position);
		func_02022b64(187, &position);
		func_02022b64(188, &position);
	}
	func_02012398(0x70, &center);
	this->_340 = 0;
	this->switchState(&Object136::func_ov050_02147078, 1);
}

void Object136::onStomped()
{
	this->direction = this->_3ee;
	this->activeCollider.unlink();
	s16 angle = this->rotation.y;
	this->minVelocity.y = -0x4000;
	this->func_ov000_0209ab90(1, 0, 0x18000, 0);
	this->_42(data_ov000_020c4ed4[this->direction], 0x3000, -0x300, 0);
	this->rotation.y = angle;
}

void Object136::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	u32 result = 0;
	if (player->getShellStatus() == 1) {
		return;
	}
	if (this->isState(&Object136::func_ov050_0214729c)) {
		result = this->func_ov000_0209a80c(collider, 0x480, 1, 1);
	}
	if (result == 1) {
		this->onStomped();
		this->_340 = 0;
		this->switchState(&Object136::func_ov050_02147078, 0);
	} else if (result == 2) {
		player->virt_20(0x3480, 0, 0, 1, 0);
		if (this->velocity.y > 0) {
			this->velocity.y = 0;
		}
	} else {
		player->virt_25(this, 0, 0x4000, 0);
	}
}

bool Object136::func_ov050_02147078(u32 kind)
{
	if (this->updateStep == 0) {
		this->_4c6 = kind;
		if (kind != 2) {
			s16 angle = this->rotation.y;
			StageEntity::_22();
			this->rotation.y = angle;
			this->_340 = 0;
			this->velocity.y >>= 1;
			if (this->rotation.y >= 0) {
				this->rotation.y = 0x4000;
			} else {
				this->rotation.y = -0x4000;
			}
			this->velocity.x = 0;
			this->activeCollider.unlink();
		}
		if (this->_49c != 0) {
			Object135 *spawner = (Object135 *)ProcessManager::getObjectByID(this->_49c);
			if (spawner) {
				spawner->func_ov018_021300dc(this->_4a0);
			}
		}
		this->_4c2 = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->_4c6 == 2) {
			this->updateHorizontalVelocity();
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->_4c6 != 0) {
			this->rotation.x += 0x1000;
		} else {
			if ((u16)this->rotation.z != 0x8000) {
				this->rotation.z += 0x1000;
			}
			if (this->rotation.x != 0) {
				if (this->rotation.x < 0) {
					this->rotation.x += 0x1000;
					if (this->rotation.x >= 0) {
						this->rotation.x = 0;
					}
				} else {
					this->rotation.x -= 0x1000;
					if (this->rotation.x <= 0) {
						this->rotation.x = 0;
					}
				}
			}
		}
		s32 limit = data_ov000_020cae0c[data_02085a7c];
		if (this->position.y + 0x8000 < limit && this->_4c2 == 0) {
			Vec3_32 splash(this->position.x, limit, this->position.z);
			func_020221fc(&splash);
			func_02012398(0x173, &this->position);
			func_ov054_021646e0(this->position.x, 1);
			this->_4c2 = 1;
		}
		if (this->position.y < data_ov000_020cae0c[data_02085a7c] - 0x60000) {
			this->switchState(&Object136::func_ov050_0214702c, 0);
		}
	}
	return true;
}

bool Object136::func_ov050_0214729c(u32)
{
	this->getDistanceToPlayer(0, 0);
	if (this->updateStep == 0) {
		u8 pattern = Wifi::random() & 3;
		this->_4b0 = this->velocity.x;
		this->rotation.y = data_ov050_02148298[this->direction];
		if (this->_4a4 == 1) {
			s32 speed = data_ov050_021482d4[pattern][0];
			this->velocity.y = speed;
			this->minVelV = -speed;
			Vec2_32 distance;
			this->getDistanceToPlayer((s32)&distance.x, (s32)&distance.y);
			bool isNear = false;
			if (this->direction == 0) {
				if (distance.x >= -32 && distance.x <= 48) {
					isNear = true;
				}
			} else {
				if (distance.x <= 32 && distance.x >= -48) {
					isNear = true;
				}
			}
			if (isNear && (Wifi::random() & 1) == 1) {
				this->velocity.x = data_ov000_020c4ec4[this->direction] * 0x1800;
				this->velocity.y += 0x1000;
				this->minVelV = -this->velocity.y;
			} else {
				this->velocity.x = data_ov000_020c4ec4[this->direction] * data_ov050_021482d6[pattern][0];
			}
		} else {
			s32 speed = data_ov050_021482e4;
			this->velocity.y = speed;
			this->minVelV = -speed;
		}
		this->accelV = -0x300;
		this->updateStep++;
	} else if (this->updateStep == -1) {
		if (this->_4a4 == 0) {
			this->velocity.x = this->_4b0;
		}
		this->minVelV = 0;
		this->accelV = 0;
	} else {
		this->applyVelocity();
		this->StepVelocityYClamped();
		s32 angle = func_02043b6c(-this->velocity.y, this->velocity.x * data_ov000_020c4ec4[this->direction]);
		if (this->_4a4 == 1) {
			this->rotation.x = angle;
			func_02043604(&this->rotation.x, angle, 64, 0x1000);
		} else {
			func_02043604(&this->rotation.x, angle, 12, 0x5000);
		}
		if (this->velocity.y < 0) {
			if (this->_4c2 != 0 && this->position.y - 0x20000 < data_ov000_020cae0c[data_02085a7c] && this->_4a4 == 1 && this->_49c != 0) {
				Object135 *spawner = (Object135 *)ProcessManager::getObjectByID(this->_49c);
				if (spawner) {
					spawner->func_ov018_021300dc(this->_4a0);
					this->_4c2 = 0;
				}
			}
			s32 limit = data_ov000_020cae0c[data_02085a7c];
			if (this->position.y + 0xc000 < limit) {
				Vec3_32 splash(this->position.x, limit, this->position.z);
				func_020221fc(&splash);
				func_02012398(0x173, &this->position);
				func_ov054_021646e0(this->position.x, 1);
				this->velocity.x = data_ov050_021482f4[this->_4c0][this->direction];
				this->velocity.y = -0x1800;
				this->switchState(&Object136::func_ov050_02147860, 0);
				return true;
			}
		}
		this->_3fc.frameController.update();
	}
	return true;
}

bool Object136::func_ov050_02147618(u32)
{
	this->getDistanceToPlayer(0, 0);
	if (this->updateStep == 0) {
		if (this->_4a4 == 1) {
			if (this->_49c != 0) {
				Object135 *spawner = (Object135 *)ProcessManager::getObjectByID(this->_49c);
				if (spawner) {
					this->_4c0 = spawner->damage / 30;
				}
			}
			this->accelV = data_ov050_021482c8[this->_4c0];
		} else {
			this->accelV = -0x600;
			s32 scroll = absolute(data_ov000_020caed8[0].x);
			s32 speed = 0x800;
			if (this->_4c2 == 1) {
				if (scroll < 0x1800) {
					speed = 0x1000;
				} else if (scroll < 0x2800) {
					speed = 0x800;
				}
			} else {
				speed = 0x800;
				if (scroll < 0x2800) {
					speed = 0x1000;
				}
			}
			this->velocity.x = speed * data_ov000_020c4ec4[this->direction];
			this->minVelocity.x = this->velocity.x;
		}
		this->minVelV = -0x2000;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->StepVelocityYClamped();
		this->func_ov000_0209c85c();
		s32 limit = data_ov000_020cae0c[data_02085a7c];
		if (this->position.y + 0xc000 > limit) {
			Vec3_32 splash(this->position.x, limit, this->position.z);
			func_020221fc(&splash);
			func_02012398(0x173, &this->position);
			func_ov054_021646e0(this->position.x, 1);
			this->switchState(&Object136::func_ov050_0214729c, 0);
			return true;
		}
		if (this->velocity.y == this->minVelV) {
			this->minVelV = 0x4e00;
		}
		{
			s32 angle = func_02043b6c(-this->velocity.y, this->velocity.x * data_ov000_020c4ec4[this->direction]);
			this->rotation.x = angle;
			func_02043604(&this->rotation.x, angle, 16, 0x1000);
		}
		this->_3fc.frameController.update();
	}
	return true;
}

bool Object136::func_ov050_02147860(u32)
{
	if (this->updateStep == 0) {
		this->accelH = data_ov050_021482a4[this->_4c0];
		if (this->_4a4 != 1) {
			this->velocity.x = data_ov050_0214829c[this->direction];
			if (this->_4c2 != 0) {
				this->velocity.x <<= 1;
			}
			this->minVelocity.x = this->velocity.x;
		}
		this->rotation.y = data_ov000_020c4ec8[this->direction];
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateHorizontalVelocity();
		this->func_ov000_0209c85c();
		s32 limit = data_ov000_020cae0c[data_02085a7c];
		if (this->position.y + 0xc000 < limit) {
			this->velocity.y += 0x200;
			if (this->velocity.y > 0x400) {
				this->velocity.y = 0x400;
			}
		} else {
			this->position.y = limit - 0xc000;
			this->velocity.y = 0;
		}
		if (this->_4a4 == 1) {
			s32 speed = this->velocity.x;
			if (this->minVelocity.x == speed) {
				if ((speed > 0 && data_ov000_020cae1c[0] + data_ov000_020cada4[0] - 0x30000 < this->position.x) || (speed < 0 && data_ov000_020cae1c[0] + 0x30000 > this->position.x)) {
					this->minVelocity.x = -this->minVelocity.x;
				}
			}
			this->direction = (u32)(this->velocity.x & 0x80000000) >> 31;
			if (this->minVelocity.x > 0 && this->velocity.x > -0x200) {
				this->rotation.y += data_ov050_021482b0[this->_4c0];
				if (this->rotation.y > data_ov000_020c4ec8[0]) {
					this->rotation.y = data_ov000_020c4ec8[0];
				}
			} else if (this->minVelocity.x < 0 && this->velocity.x < 0x200) {
				this->rotation.y -= data_ov050_021482b0[this->_4c0];
				if (this->rotation.y < data_ov000_020c4ec8[1]) {
					this->rotation.y = data_ov000_020c4ec8[1];
				}
			}
			if (absolute(this->velocity.x) > 0x600) {
				{
					s32 angle = func_02043b6c(-this->velocity.y, this->velocity.x * data_ov000_020c4ec4[this->direction]);
					this->rotation.x = angle;
					func_02043604(&this->rotation.x, angle, 64, 0x800);
				}
			}
			this->_3fc.frameController.update();
			if (this->rotation.y == data_ov000_020c4ec8[this->direction]) {
				bool ready = true;
				if (this->_4c2 == 0) {
					Vec2_32 distance;
					this->getDistanceToPlayer((s32)&distance.x, (s32)&distance.y);
					if (this->direction == 0) {
						if (distance.x >= 32 && distance.x <= 128) {
							ready = true;
						}
					} else {
						if (distance.x <= -32 && distance.x >= -128) {
							ready = true;
						}
					}
				} else {
					ready = false;
				}
				if (ready) {
					if (this->_49c != 0) {
						Object135 *spawner = (Object135 *)ProcessManager::getObjectByID(this->_49c);
						if (spawner) {
							ready = spawner->func_ov018_021301ac(this->_4a0);
						}
						if (!ready) {
							this->_4c2 = 1;
							this->switchState(&Object136::func_ov050_02147618, 0);
						}
					} else {
						this->_4c2 = 1;
						this->switchState(&Object136::func_ov050_02147618, 0);
					}
				}
			}
		} else {
			if (absolute(this->velocity.x) > 0x600) {
				{
					s32 angle = func_02043b6c(-this->velocity.y, this->velocity.x * data_ov000_020c4ec4[this->direction]);
					this->rotation.x = angle;
					func_02043604(&this->rotation.x, angle, 64, 0x800);
				}
			}
			bool inside = false;
			s32 margin = 0x30000;
			if (this->_4c2 == 0) {
				u8 side = this->direction;
				if (absolute(data_ov000_020caed8[0].x) < 0x2800) {
					margin = -0x10000;
				}
				s32 left = data_ov000_020cae1c[0];
				if (side != 0) {
					if (this->position.x - (left + 0x100000) <= margin) {
						inside = true;
					}
				} else {
					if (left - this->position.x <= margin) {
						inside = true;
					}
				}
				if (this->_4c2 == 0 && inside == true) {
					this->_4c2 = 1;
					this->switchState(&Object136::func_ov050_02147618, 0);
				}
			} else {
				this->_4c2++;
				if (this->_4c2 == 20) {
					this->switchState(&Object136::func_ov050_02147618, 0);
				}
			}
			this->_3fc.frameController.update();
		}
	}
	return true;
}
