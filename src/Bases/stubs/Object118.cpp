#include "Object118.hpp"
#include "../Player/PlayerActor.hpp"

extern Object118::StateFunction data_ov080_0217db18;
extern Object118::StateFunction data_ov080_0217db20;
extern Object118::StateFunction data_ov080_0217db28;
extern Object118::StateFunction data_ov080_0217db30;
extern Object118::StateFunction data_ov080_0217db38;
extern Object118::StateFunction data_ov080_0217db40;
extern Object118::StateFunction data_ov080_0217db48;
extern s16 data_ov000_020c4ed0[];
extern u8 data_ov010_02129438;
extern u32 data_ov011_0212f180[23];
extern s32 data_ov080_0217d300[];
extern s32 data_ov080_0217d308[];
extern s32 data_ov080_0217d310[];
extern s32 data_ov080_0217d31c[];
extern s32 data_ov080_0217d328[];
extern s32 data_ov080_0217d334[];
extern AcConfig data_ov080_0217d344;

Vec3_32 func_02045bdc(const Vec3_32 *, const Vec3_32s *);
void func_02022b64(u32, Vec3_32 *);
extern "C" {
	void drawSprite(u32, u32, u32, u8, u32, u32, Vec2_32 *, u32, u32, u32);
	void func_ov010_020ceae0(void *);
}

inline void Object118::spawnDust()
{
	func_02022b64(110, &Vec3_32(this->position.x + data_ov080_0217d300[this->direction], this->position.y, this->position.z));
}

bool Object118::loadResources()
{
	FS::Cache::loadFile(0x508, false);
	FS::Cache::loadFile(0x507, false);
	return true;
}

void *Object118::create()
{
	return new Object118();
}

Object118::StateFunction data_ov080_0217db28 = &Object118::func_ov080_0217cb80;
Object118::StateFunction data_ov080_0217db18 = &Object118::func_ov080_0217cad0;
Object118::StateFunction data_ov080_0217db20 = &Object118::func_ov080_0217c9e4;
Object118::StateFunction data_ov080_0217db48 = &Object118::func_ov080_0217c5f8;
Object118::StateFunction data_ov080_0217db40 = &Object118::func_ov080_0217c450;
Object118::StateFunction data_ov080_0217db38 = &Object118::func_ov080_0217c32c;
Object118::StateFunction data_ov080_0217db30 = &Object118::func_ov080_0217c2bc;

// 0x0217d968
ActorProfile Object118_Profile = { Object118::create, 118, 136, Object118::loadResources };

s32 Object118::onRender()
{
	if (this->updateFunction == &data_ov080_0217db28) {
		u8 frame = data_ov010_02129438;
		drawSprite(data_ov011_0212f180[frame + 15], this->position.x, this->position.y + 0x8000, this->getSpritePriority(0), 0, 3, NULL, 0, 0, 0);
	} else {
		func_ov010_020ceae0(this);
	}
	return true;
}

bool Object118::onUpdate_0()
{
	if (this->hitTimer != 0) {
		this->hitTimer--;
		if (this->hitTimer == 1) {
			this->_4b8 = 0;
		}
	}
	this->func_ov080_0217d134();
	this->destroyInactive(0);
	if (this->_3d2) {
		this->_3d2--;
	}
	return true;
}

s32 Object118::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0x1800);
	this->collisionMgr.func_ov000_020ab010(this, data_ov080_0217d328, data_ov080_0217d310, data_ov080_0217d31c, 0);
	this->activeCollider.init(this, data_ov080_0217d344, 0);
	this->activeCollider.link();
	this->_4a0.x = 0;
	this->_4a0.y = 0x10000;
	this->_4ac.x = 0;
	this->_4ac.y = 0;
	this->centerOffset.set(0, 0x10000, 0);
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->activeSize.x = 0x100;
	this->activeSize.y = 0x80;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x40;
	this->renderSize.x = 0;
	this->renderSize.y = 0;
	this->minVelocity.set(0x4000, -0x4000, 0);
	this->accelV = -0x300;
	this->stompCount = 0;
	this->hitTimer = 0;
	this->angryTimer = 0;
	this->fireballCount = 0;
	this->switchState(&data_ov080_0217db28);
	return 1;
}

bool Object118::onHeapCreated()
{
	void *value = FS::Cache::getFile(0x508);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x507), 0, 0, 0)) {
		return true;
	}
	return false;
}

bool Object118::func_ov080_0217c2bc()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->visible = 0;
		this->destroyTimer = 0;
	} else if (this->updateStep != -1) {
		this->destroyTimer++;
		if (this->destroyTimer >= 5) {
			this->destroy(1);
		} else {
			this->func_ov080_0217d0dc();
		}
	}
	return true;
}

bool Object118::func_ov080_0217c32c()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->visible = 0;
		this->destroyTimer = 0;
	} else if (this->updateStep != -1) {
		this->destroy(1);
		func_02022b64(108, &Vec3_32(this->position.x, this->position.y + 0xc000, this->position.z));
		func_02022b64(109, &Vec3_32(this->position.x, this->position.y + 0xc000, this->position.z));
		Vec3_32 position(this->position.x, this->position.y + 0x10000, 0);
		this->func_ov000_0209e49c(&position, 3, func_020205ec()->linked_player, 0x30000000, 1, 0);
	}
	return true;
}

bool Object118::func_ov080_0217c450()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->velocity.set(0, 0, 0);
		this->_2cc = 32;
		this->stretchTimer = 4;
		this->stretchIndex = 0;
		this->shrinking = 0;
		this->stretchCount = 0;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		this->collisionMgr.func_ov000_020aa990(0);
		this->collisionMgr.func_01ffe778(0, 0);
		if (this->stretchTimer != 0) {
			this->stretchTimer--;
		}
		if (this->stretchTimer == 0) {
			this->stretchTimer = 4;
			if (this->shrinking == 0) {
				this->scale.y += data_ov080_0217d334[this->stretchIndex];
			} else {
				this->scale.y -= data_ov080_0217d334[this->stretchIndex];
			}
			this->stretchCount++;
			if (this->stretchCount >= 4) {
				this->stretchCount = 0;
				this->shrinking ^= 1;
				if (this->shrinking == 0) {
					this->stretchIndex++;
					if (this->stretchIndex >= 3) {
						this->stretchIndex = 3;
					}
				}
			}
		}
		if (this->_2cc == 0) {
			this->angryTimer = 0;
			this->scale.y = 0x1800;
			this->switchState(&data_ov080_0217db48);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object118::func_ov080_0217c5f8()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->modelAnm.init(0, 0x40000000, 0x1000, 0);
		this->direction = this->func_ov000_0209acd4(&this->position) ^ 1;
		this->rotation.y = data_ov000_020c4ec8[this->direction];
		this->velocity.set(data_ov080_0217d308[this->direction], 0x4000, 0);
		func_02012398(159, &this->position);
		this->hopPhase = 0;
		this->smallHop = 0;
		this->spawnDust();
	} else if (this->updateStep != -1) {
		s32 jumped = 0;
		if (this->angryTimer != 0) {
			this->angryTimer--;
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
			if (this->hopPhase == 0) {
				this->hopPhase = 1;
				this->velocity.x = 0;
			}
			if (this->hopPhase == 1 && this->modelAnm.frameController.finished() == 1) {
				this->modelAnm.frameController.currentFrame = 0;
				this->hopPhase = 2;
				if (this->angryTimer != 0) {
					this->direction = this->func_ov000_0209acd4(&this->position);
					this->modelAnm.frameController.speed = 0x1000;
					this->smallHop = 0;
				} else if (this->smallHop == 0) {
					if (!this->checkPlayersInOffset(0x80000)) {
						this->direction = this->func_ov000_0209acd4(&this->position);
						this->modelAnm.frameController.speed = 0x1000;
						this->smallHop = 1;
					}
				} else if (this->checkPlayersInOffset(0x50000)) {
					this->direction = this->func_ov000_0209acd4(&this->position);
					this->modelAnm.frameController.speed = 0x1000;
					this->smallHop = 0;
				}
			}
			if (this->hopPhase == 2 && ((this->modelAnm.frameController.currentFrame + 0x1000) & -0x1000) == 0x8000) {
				if (this->smallHop != 0) {
					this->velocity.set(0, 0x3000, 0);
					jumped = 1;
				} else {
					this->direction = this->func_ov000_0209acd4(&this->position) ^ 1;
					this->velocity.set(data_ov080_0217d308[this->direction], 0x4000, 0);
					jumped = 1;
				}
				this->hopPhase = 0;
			}
		}
		if (this->collisionMgr.func_ov000_020aa990(0)) {
			this->velocity.y = -this->velocity.y;
		}
		if (this->collisionMgr.func_01ffe778(0, 0)) {
			this->velocity.x = 0;
			this->direction = this->func_ov000_0209acd4(&this->position);
		}
		if (jumped) {
			func_02012398(159, &this->position);
			this->spawnDust();
		}
		this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0);
		if (((this->modelAnm.frameController.currentFrame + 0x1000) & -0x1000) != 0x8000 || this->hopPhase != 0) {
			if (!this->isState(&data_ov080_0217db18)) {
				this->modelAnm.frameController.update();
			}
		}
	}
	return true;
}

bool Object118::func_ov080_0217c9e4()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->velocity.set(0, 0, 0);
		this->_2cc = 4;
		this->direction = this->func_ov000_0209acd4(&this->position) ^ 1;
		this->rotation.y = data_ov000_020c4ec8[this->direction];
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		this->collisionMgr.func_ov000_020aa990(0);
		this->collisionMgr.func_01ffe778(0, 0);
		if (this->_2cc == 0) {
			this->angryTimer = 0;
			this->switchState(&data_ov080_0217db48);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object118::func_ov080_0217cad0()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->velocity.set(0, 0, 0);
		this->modelAnm.init(2, 0, 0x800, 0);
	} else if (this->updateStep != -1) {
		if (this->checkPlayersInOffset(0x50000, 0x40000)) {
			this->switchState(&data_ov080_0217db20);
		}
		this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0);
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object118::func_ov080_0217cb80()
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->checkPlayersInOffset(0x50000, 0x40000)) {
			this->switchState(&data_ov080_0217db20);
			func_02022b64(107, &Vec3_32(this->position.x, this->position.y + 0xc000, this->position.z));
		}
	}
	return true;
}

void Object118::_23()
{
	if (this->isState(&data_ov080_0217db28)) {
		this->switchState(&data_ov080_0217db20);
		func_02012398(0x125, &this->position);
		this->angryTimer = 90;
	} else if (this->hitTimer == 0) {
		this->fireballCount++;
		if (this->fireballCount >= 5) {
			func_02012398(112, &this->position);
			this->switchState(&data_ov080_0217db38);
			func_02012398(158, &this->position);
			return;
		}
		this->_4b8 = 1;
		this->hitTimer = 40;
		this->func_ov080_0217d0dc();
		if (!this->isState(&data_ov080_0217db48) && !this->isState(&data_ov080_0217db40) && !this->isState(&data_ov080_0217db38)) {
			this->angryTimer = 90;
			this->switchState(&data_ov080_0217db48);
		}
		if (this->isState(&data_ov080_0217db48)) {
			if (this->hopPhase == 2) {
				this->smallHop = 0;
			}
			this->angryTimer = 90;
		}
		func_02012398(122, &this->position);
	} else {
		func_02012398(0x125, &this->position);
	}
}

void Object118::_30()
{
	func_02022b64(108, &Vec3_32(this->position.x, this->position.y + 0xc000, this->position.z));
	func_02022b64(109, &Vec3_32(this->position.x, this->position.y + 0xc000, this->position.z));
	this->_3e4 = 1;
	this->activeCollider.unlink();
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	Vec3_32 center = func_02045bdc(&this->position, &this->centerOffset);
	if (player->_7b7 < 10) {
		player->_7b7++;
	}
	player->_7b8++;
	player->_7b8 %= 4;
	if (player->_7b7 > 8) {
		player->_7b7 = 8;
	}
	if (this->_3de == 0) {
		this->func_ov000_0209ab90(player->_7b7, 0, 0x18000, this->linked_player);
	} else if (this->_3de == 1) {
		this->func_ov000_0209aa04(player->_7b7, 0, 0x18000, this->linked_player);
	}
	func_02012398(112, &center);
	this->func_ov080_0217d0dc();
	this->switchState(&data_ov080_0217db30);
}

void Object118::onStomped()
{
	if (this->isState(&data_ov080_0217db40)) {
		return;
	}
	func_02012398(157, &this->position);
	this->velocity.set(0, 0, 0);
	this->stompCount++;
	if (this->stompCount >= 3) {
		this->switchState(&data_ov080_0217db38);
		func_02012398(158, &this->position);
	} else {
		this->switchState(&data_ov080_0217db40);
		this->_4b8 = 1;
		this->hitTimer = 17;
		this->func_ov080_0217d0dc();
	}
}

void Object118::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	s32 stomped = 0;
	if (this->isState(&data_ov080_0217db40)) {
		stomped = 1;
	}
	u32 result = this->func_ov000_0209a80c(collider, 0x480, 1, stomped != 0);
	if (result != 0) {
		if (result == 2) {
			return;
		}
		this->func_ov000_0209cfc4((StageEntity *)player);
	} else {
		if (this->stopPlayerInShell(collider, (PlayerActor *)player)) {
			return;
		}
		if (player->virt_25(this, 0, 0x4000, 0)) {
			bool side = this->isInFrontOfTarget((StageEntity *)player);
			this->_3d2 = 2;
			this->_49e = data_ov000_020c4ec8[side];
		}
	}
}

void Object118::func_ov080_0217d0dc()
{
	Actor::spawnActor(66, 3, &Vec3_32(this->position.x, this->position.y + 0x8000, 0), NULL, NULL, NULL);
}

void Object118::func_ov080_0217d134()
{
	if (!this->updateFunction) {
		this->switchState(&data_ov080_0217db28);
	}
	(this->**updateFunction)();
}

bool Object118::switchState(StateFunction *function)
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
