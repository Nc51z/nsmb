#include "Object151.hpp"
#include "../Player/PlayerActor.hpp"

extern u8 data_ov000_020cac8c;
extern u16 data_ov000_020cacec;
extern u16 data_ov000_020cace4;

extern "C" {
	bool func_ov010_020cdb80(s32, s32, s32);
	bool func_ov010_020cdc4c(s32, s32);
}

s32 Object151::onDestroy()
{
	return 1;
}

void Object151::pendingDestroy()
{
}

bool Object151::loadResources()
{
	FS::Cache::loadFile(0x5a5, false);
	FS::Cache::loadFile(0x5a6, false);
	return true;
}

bool Object151::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x5a5), 0, 0)) {
		return false;
	}
	if (!this->animation.create(&this->model.drawable, FS::Cache::getFile(0x5a6), 0, this->model.texture)) {
		return false;
	}
	this->animation.init(0, 0);
	return true;
}

void *Object151::create()
{
	return new Object151();
}

// 0x0216cd90
ActorProfile Object151_Profile = { Object151::create, 151, 175, Object151::loadResources };

bool Object151::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->prevFunction = this->updateFunction;
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

s32 Object151::onRender()
{
	Vec3_32 position;
	Vec3_16 rotation;
	position = this->position;
	position.y += this->centerOffset.y;
	rotation.x = this->rotation.x;
	rotation.y = this->rotation.y;
	rotation.z = this->rotation.z;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotateY(Game_modelMatrix, rotation.y);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
	return 1;
}

bool Object151::updateState(u32 arg)
{
	if (this->_340) {
		return true;
	}
	this->rotation.z += 0x400;
	return (this->*updateFunction)(arg);
}

bool Object151::onUpdate_0()
{
	this->updateState(0);
	this->destroyInactive(0);
	return true;
}

s32 Object151::onCreate()
{
	Vec3_32 unused;
	if (!this->prepareResourcesSafe(0x60, Memory_gameHeap)) {
		return 0;
	}
	if (func_ov010_020cdc4c(this->position.x, this->position.y)) {
		return 0;
	}
	if (this->settings & 0x10) {
		this->position.x += 0x8000;
	}
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->scale.set(0x2000);
	this->centerOffset.y = 0x18000;
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->position.z = 0x100000;
	for (s32 i = 0; i < func_020202a0(); i++) {
		this->func_ov054_021532bc(i);
		this->_4cc[i].x = this->_4b4[i].x;
		this->_4cc[i].y = this->_4b4[i].y;
	}
	this->animation.animation->frame = 0x1000;
	this->switchState(&Object151::func_ov054_02153604, 0);
	return 1;
}

void Object151::func_ov054_021532bc(u32 playerId)
{
	StageActor *player = (StageActor *)Game::getPlayer(playerId);
	if (!player) {
		this->_4b4[playerId].x = 0x7fffffff;
		this->_4b4[playerId].y = 0x7fffffff;
		return;
	}
	Vec3_32 *position = &player->position;
	Vec3_32 *offset = &player->centerOffset;
	this->_4b4[playerId].x = position->x + offset->x;
	this->_4b4[playerId].x &= data_02085aa4;
	this->_4b4[playerId].x -= this->position.x + this->centerOffset.x;
	this->_4b4[playerId].y = (position->y + offset->y) - (this->position.y + this->centerOffset.y);
}

static inline bool isMega(PlayerBase *player)
{
	return player->powerup == 3;
}

static inline bool isDead(PlayerBase *player)
{
	return player->_7a9 == 5;
}

static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

bool Object151::func_ov054_02153370(u32 playerId)
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(playerId);
	s32 rangeX = 0x10000;
	s32 rangeY = 0x18000;
	if (isMega(player)) {
		rangeX += 0x10000;
		rangeY += 0x10000;
	}
	if (absolute(this->_4b4[playerId].x) > rangeX) {
		return false;
	}
	if (absolute(this->_4b4[playerId].y) > rangeY) {
		return false;
	}
	return true;
}

bool Object151::func_ov054_021534cc(u32)
{
	if (this->updateStep == 0) {
		this->_3e4 = 1;
		this->spinSpeed = data_ov000_020c4ec4[this->direction ^ 1] * 0xd00;
		this->spinTimer = 9;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->_3e4) {
			s32 size = this->scale.x;
			size -= 0x120;
			if (size < 0) {
				this->destroy(this->_3e4);
				return true;
			}
			this->scale.x = size;
			this->scale.y = size;
			this->scale.z = size;
		}
		this->rotation.y += this->spinSpeed;
		if (this->spinTimer) {
			this->spinTimer--;
		} else {
			this->func_ov054_021535cc(&this->spinSpeed, (s16)(data_ov000_020c4ec4[this->direction ^ 1] * 0x300), 0x20);
		}
	}
	return true;
}

void Object151::func_ov054_021535cc(s16 *value, s32 target, s32 step)
{
	s32 current = *value;
	if (current < target) {
		current += step;
		if (current > target) {
			current = target;
		}
	} else if (current > target) {
		current -= step;
		if (current < target) {
			current = target;
		}
	}
	*value = current;
}

bool Object151::func_ov054_02153604(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		for (s32 i = 0; i < func_020202a0(); i++) {
			PlayerBase *player = (PlayerBase *)Game::getPlayer(i);
			if (player && !isDead(player)) {
				this->_4cc[i].x = this->_4b4[i].x;
				this->_4cc[i].y = this->_4b4[i].y;
				this->func_ov054_021532bc(i);
				if (this->func_ov054_02153370(i)) {
					func_ov010_020cdb80(this->position.x, this->position.y, 1);
					func_02012398(0x17f, &this->position);
					((StageEntity *)this)->func_ov000_0209ab90(4, 0, this->centerOffset.y + this->_4cc[i].y + 0x18000, i);
					u8 event = *(u8 *)&this->_33c;
					u8 delay = (this->settings & 0xf00000) >> 20;
					if (event) {
						u8 type = (this->settings & 0xf000) >> 12;
						bool playSound = delay ? false : true;
						this->setTimedEvent((u8)(event - 1), delay ? 0 : 54, type ^ 1, type, playSound);
					}
					u8 sequence = (this->settings & 0xf0000) >> 16;
					if (sequence) {
						data_ov000_020cac8c = sequence;
						if (delay) {
							data_ov000_020cacec = 0;
							data_ov000_020cace4 = 0xffff;
						} else {
							data_ov000_020cacec = 540;
							data_ov000_020cace4 = 0;
						}
					}
					this->switchState(&Object151::func_ov054_021534cc, 0);
					return true;
				}
			}
		}
	}
	return true;
}
