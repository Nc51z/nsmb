#include "Object73.hpp"
#include "../Player/PlayerBase.hpp"

extern const AcConfig data_ov034_02144fe0;
extern s32 data_ov034_02144fd4[];

extern s32 data_ov034_02144fa8[];

extern s32 data_ov034_02144fa0[];
extern Vec3_32 data_ov034_02144fc8;
extern s32 data_ov034_02144fc0[];

extern s16 data_0208b350[];
extern s16 data_ov000_020c4ed0[];
extern "C" void func_ov010_020f982c(u32, u8);
extern bool (Object73::*data_ov034_021454cc)();
extern bool (Object73::*data_ov034_0214551c)();
extern bool (Object73::*data_ov034_02145524)();

extern bool (Object73::*data_ov034_021454f4)();
extern bool (Object73::*data_ov034_02145504)();

extern s16 data_ov034_02144f9c[];
extern bool (Object73::*data_ov034_021454dc)();
extern bool (Object73::*data_ov034_021454fc)();
extern bool (Object73::*data_ov034_021454d4)();

extern s32 data_ov034_02144fb8[];
extern bool (Object73::*data_ov034_021454e4)();
extern bool (Object73::*data_ov034_021454ec)();
extern bool (Object73::*data_ov034_02145514)();
extern bool (Object73::*data_ov034_021454c4)();

extern s32 data_ov034_02144fb0[];

extern bool (Object73::*data_ov034_0214550c)();

void Object73::_36()
{
}

bool Object73::loadResources()
{
	FS::Cache::loadFile(0x4bc, false);
	FS::Cache::loadFile(0x4bb, false);
	return true;
}

bool Object73::func_ov034_02144794()
{
	if (this->_50c != 0) {
		if ((this->_3ca & 1) != 0 && this->func_ov034_02144800(0)) {
			return true;
		}
		if ((this->_3ca & 2) != 0 && this->func_ov034_02144800(1)) {
			return true;
		}
	}
	return false;
}

bool Object73::func_ov034_02144980()
{
	if ((this->_3ca & 1) != 0) {
		this->func_ov034_02144a6c(0);
	}
	if ((this->_3ca & 2) != 0) {
		this->func_ov034_02144a6c(1);
	}
	return false;
}

bool Object73::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4bc);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x4bb), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object73::func_ov034_02144e14()
{
	if (this->_4ec == NULL) {
		this->func_ov034_02144e5c(&data_ov034_0214550c);
	}
	(this->**_4ec)();
}

bool Object73::func_ov034_02144e5c(bool (Object73::**arg0)())
{
	if (this->_4ec != arg0) {
		if (this->_4ec != NULL) {
			this->_518 = -1;
			(this->**_4ec)();
		}
		this->_4ec = arg0;
		this->_518 = 0;
		(this->**_4ec)();
	}
	return true;
}

bool Object73::onUpdate_0()
{
	this->func_ov034_02144e14();
	this->destroyInactive(0);
	this->_3ca = 0;
	return true;
}

bool Object73::func_ov034_0214467c(Vec3_32 *offset)
{
	s32 x = this->position.x + offset->x;
	s32 y = this->position.y + offset->y;
	if (func_ov000_020a6d18(x + data_ov034_02144fb0[this->direction], y - 0x4000) == 0) {
		return true;
	}
	return false;
}

bool Object73::func_ov034_021437f4()
{
	if (this->_518 == 0) {
		this->_518++;
		this->_514 = 0;
	} else if (this->_518 != -1) {
		this->_514++;
		if (this->_514 < 4) {
			Vec3_32 pos(this->position.x + data_ov034_02144fb8[this->direction], this->position.y + 0x4000, 0);
			Actor::spawnActor(0x42, 3, &pos, NULL, NULL, NULL);
		} else {
			this->destroy(true);
		}
	}
	return true;
}

bool Object73::func_ov034_02143c40()
{
	if (this->_518 == 0) {
		this->_518++;
		this->velocity.x = 0;
		this->velocity.y = 0x3000;
		this->modelAnm.init(1, 0x40000000, 0x800, 0);
	} else if (this->_518 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->velocity.y < 0) {
			this->velocity.y = 0;
			this->accelV = 0;
		}
		if (this->modelAnm.finished() && this->velocity.y == 0) {
			this->func_ov034_02144e5c(&data_ov034_021454e4);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object73::func_ov034_02143d08()
{
	if (this->_518 == 0) {
		this->_518++;
		this->modelAnm.init(0, 0x40000000, 0x800, 0);
		this->activeCollider._1c6 |= 1;
	} else if (this->_518 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
		}
		if (this->checkPlayersInOffset(0x48000)) {
			this->func_ov034_02144e5c(&data_ov034_021454ec);
		}
	}
	return true;
}

bool Object73::func_ov034_021441b0()
{
	if (this->_518 == 0) {
		this->_518++;
		this->velocity.x = 0;
		this->velocity.y = 0x3000;
		this->modelAnm.init(1, 0x40000000, 0x800, 0);
	} else if (this->_518 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->velocity.y < 0) {
			this->velocity.y = 0;
			this->accelV = 0;
		}
		if (this->modelAnm.finished() && this->velocity.y == 0) {
			this->func_ov034_02144e5c(&data_ov034_02145514);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object73::func_ov034_021449c4()
{
	if ((this->_3ca & 1) != 0) {
		this->func_ov034_02144a6c(0);
	}
	if ((this->_3ca & 2) != 0) {
		this->func_ov034_02144a6c(1);
	}
	if ((u16)(this->activeCollider._1c0 & 0x10) != 0) {
		s32 distance = this->activeCollider._4c;
		if ((this->direction == 1 && distance > 0) || (this->direction == 0 && distance < 0)) {
			if (this->_4ec != &data_ov034_021454c4) {
				this->func_ov034_02144e5c(&data_ov034_021454c4);
				return true;
			}
		}
	}
	return false;
}

void Object73::func_ov034_02144d6c()
{
	Vec3_32 pos(this->position);
	pos.x += this->activeCollider.rect.x;
	pos.z = 0x200000;
	if (this->_4fc == 0) {
		func_02022b64(9, &pos);
		func_02022b64(0xa, &pos);
		func_02022b64(0xb, &pos);
	} else {
		func_02022b64(0x1e, &pos);
		func_02022b64(0x1f, &pos);
		func_02022b64(0x20, &pos);
	}
}

bool Object73::func_ov034_021439a8()
{
	if (this->_518 == 0) {
		this->_518++;
		this->_506 = 0x100;
		this->_510 = 0;
		this->_512 = 0;
		this->activeCollider.rect = this->_4cc;
	} else if (this->_518 != -1) {
		this->func_ov034_02144794();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
		}
		if (this->_506 != 0) {
			this->_506--;
			if (this->_506 < 0x22) {
				this->_512++;
				if (this->_512 >= 2) {
					this->_512 = 0;
					this->_510 ^= 1;
				}
				this->rotation.y += data_ov034_02144f9c[this->_510];
			}
		} else {
			this->func_ov034_02144e5c(&data_ov034_021454dc);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object73::func_ov034_02143f0c()
{
	if (this->_518 == 0) {
		this->_518++;
		this->_506 = 0x100;
		this->_510 = 0;
		this->_512 = 0;
		this->_504 = 0;
	} else if (this->_518 != -1) {
		this->func_ov034_02144794();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
		}
		this->collisionMgr.func_01ffe778(0, 0);
		if (this->_506 != 0) {
			this->_506--;
			if (this->_506 < 0x22) {
				this->_512++;
				if (this->_512 >= 2) {
					this->_512 = 0;
					this->_510 ^= 1;
				}
				this->_504 += data_ov034_02144f9c[this->_510];
			}
		} else {
			this->_504 = 0;
			this->func_ov034_02144e5c(&data_ov034_021454fc);
		}
		this->modelAnm.update();
	}
	return true;
}

void Object73::func_ov034_02144c08(s32 side)
{
	Vec3_32 pos(this->position);
	pos.x += this->activeCollider.rect.x;
	pos.y += this->activeCollider.rect.y;
	if (this->_4fc == 0) {
		func_02022b64(5, &pos);
		func_02022b64(6, &pos);
		func_02022b64(7, &pos);
		func_02022b64(8, &pos);
	} else {
		func_02022b64(1, &pos);
		func_02022b64(2, &pos);
		func_02022b64(3, &pos);
		func_02022b64(4, &pos);
	}
	Vec3_32 spawnPos(this->position.x + data_ov034_02144fb8[this->direction], this->position.y + 0x4000, 0);
	Actor::spawnActor(0x42, 3, &spawnPos, NULL, NULL, NULL);
	this->func_ov000_0209ab90(1, 0, 0x18000, side);
	func_02012398(0x8b, &this->position);
	this->func_ov034_02144e5c(&data_ov034_021454d4);
	this->visible = false;
	this->activeCollider.unlink();
}

bool Object73::func_ov034_021438b4()
{
	if (this->_518 == 0) {
		this->_518++;
		this->rotation.y = 0;
		this->modelAnm.init(2, 0x40000000, 0x800, 0);
		this->activeCollider._1c6 |= 1;
	} else if (this->_518 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
		}
		this->rotation.x -= 0x100;
		if (this->rotation.x <= 0) {
			this->rotation.x = 0;
		}
		if (this->modelAnm.finished() && this->rotation.x == 0) {
			this->func_ov034_02144e5c(&data_ov034_021454f4);
		}
		this->_4ac.y = this->rotation.x << 1;
		this->modelAnm.update();
	}
	return true;
}

bool Object73::func_ov034_02143db0()
{
	if (this->_518 == 0) {
		this->_518++;
		this->modelAnm.init(2, 0x40000000, 0x800, 0);
		this->_506 = 0;
	} else if (this->_518 != -1) {
		if (this->_506 != 0) {
			this->func_ov034_021449c4();
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
		}
		this->collisionMgr.func_01ffe778(0, 0);
		this->rotation.x -= 0x100;
		if (this->rotation.x <= 0) {
			this->rotation.x = 0;
		}
		if (this->_506 == 0 && this->rotation.x < 0x2000) {
			this->_506++;
			this->activeCollider.rect = this->_4bc;
		}
		if (this->modelAnm.finished() && this->rotation.x == 0) {
			this->func_ov034_02144e5c(&data_ov034_0214550c);
		}
		if (this->_4fc == 0) {
			this->_4ac.y = this->rotation.x;
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object73::func_ov034_02144030()
{
	if (this->_518 == 0) {
		this->_518++;
		this->accelV = -0x300;
		this->velocity.x = 0;
		this->_506 = 0;
		this->_50c = 0;
	} else if (this->_518 != -1) {
		if (this->_506 != 0) {
			this->func_ov034_02144794();
		} else {
			this->func_ov034_021449c4();
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
		}
		this->collisionMgr.func_01ffe778(0, 0);
		this->rotation.x += 0x400;
		if (this->_506 == 0 && this->rotation.x >= 0x3000) {
			this->_50c = 1;
			this->_506 = 1;
			if (this->rotation.y > 0) {
				this->activeCollider.rect = this->_4cc;
			} else {
				this->activeCollider.rect = this->_4dc;
			}
		}
		if (this->rotation.x >= 0x4000) {
			this->rotation.x = 0x4000;
			this->func_ov034_02144e5c(&data_ov034_02145504);
			this->func_ov034_02144d6c();
			func_02012398(0x8a, &this->position);
		}
		if (this->_4fc == 0) {
			this->_4ac.y = -this->rotation.x;
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object73::func_ov034_02143ad0()
{
	if (this->_518 == 0) {
		this->_518++;
		this->_50c = 0;
		this->accelV = -0x300;
		this->activeCollider.rect = this->_4bc;
	} else if (this->_518 != -1) {
		if (this->_50c == 0) {
			this->func_ov034_02144980();
		} else {
			this->func_ov034_02144794();
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
		}
		this->rotation.x += 0x400;
		if (this->rotation.x >= 0x3000) {
			this->_50c = 1;
			this->activeCollider._1c6 &= ~1;
			this->activeCollider.rect = this->_4cc;
		}
		if (this->rotation.x >= 0x4000) {
			this->rotation.x = 0x4000;
			this->func_ov034_02144e5c(&data_ov034_021454cc);
			this->func_ov034_02144d6c();
			func_ov010_020f982c(3, this->_2be);
			func_02012398(0x8a, &this->position);
		}
		this->_4ac.y = _FixedMul(this->rotation.x, this->scale.y);
		this->modelAnm.update();
	}
	return true;
}

bool Object73::func_ov034_021443b8()
{
	if (this->_518 == 0) {
		this->_518++;
		this->velocity.x = 0;
		this->direction ^= 1;
		this->modelAnm.frameController.speed = 0x800;
	} else if (this->_518 != -1) {
		this->func_ov034_021449c4();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
		}
		this->collisionMgr.func_01ffe778(0, 0);
		if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0)) {
			if (this->_516 != 0) {
				this->func_ov034_02144e5c(&data_ov034_02145524);
			} else {
				this->func_ov034_02144e5c(&data_ov034_0214550c);
			}
		}
		this->func_ov034_021446c4();
		this->modelAnm.update();
	}
	return true;
}

bool Object73::func_ov034_02144800(u32 side)
{
	u32 result = this->func_ov000_0209a23c(0, 4, side);
	PlayerBase *player = (PlayerBase *)this->_2d4[side].actor;
	if ((BOOL)(data_0208b350[player->linked_player] != 0) != FALSE) {
		this->func_ov034_02144c08(side);
	} else if ((BOOL)(player->powerup == 3) != FALSE) {
		this->func_ov034_02144c08(side);
		func_020200d4((s8)side, 10);
	} else {
		if ((result & 8) != 0) {
			if ((player->_778 & 0x800000) == 0) {
				player->_778 |= 0x40;
				return false;
			}
			this->func_ov034_02144c08(side);
			return true;
		}
		if (this->_4ec != &data_ov034_021454cc && this->_4ec != &data_ov034_02145504 && (result & 4) != 0) {
			player->virt_25(this, 0, 0x4000, 0);
		}
		if (this->_4ec == &data_ov034_021454e4 || this->_4ec == &data_ov034_02145514) {
			player->virt_25(this, 0, 0x4000, 0);
		}
	}
	return false;
}

bool Object73::func_ov034_02144a6c(u32 side)
{
	PlayerBase *player = (PlayerBase *)this->_2d4[side].actor;
	if ((BOOL)(data_0208b350[player->linked_player] != 0) != FALSE) {
		this->func_ov034_02144c08(side);
	} else if ((BOOL)(player->powerup == 3) != FALSE) {
		this->func_ov034_02144c08(side);
		func_020200d4((s8)side, 10);
	} else if (this->_4ec != &data_ov034_021454fc && player->virt_25(this, 0, 0x4000, 0)) {
		if ((BOOL)(this->_4ec == &data_ov034_0214550c) != FALSE || (BOOL)(this->_4ec == &data_ov034_021454c4) != FALSE || (BOOL)(this->_4ec == &data_ov034_02145524) != FALSE || (BOOL)(this->_4ec == &data_ov034_0214551c) != FALSE) {
			this->direction = this->func_ov000_0209acd4(&this->position);
			if ((BOOL)(this->_4ec == &data_ov034_021454c4) != FALSE) {
				this->func_ov034_02144e5c(&data_ov034_0214550c);
			}
			this->rotation.y = data_ov000_020c4ec8[this->direction];
		}
	}
	return false;
}

void Object73::func_ov034_021446c4()
{
	if (this->_4ec == &data_ov034_02145524) {
		if (this->_2cc != 0) {
			return;
		}
		s32 frame = (u16)(this->modelAnm.frameController.currentFrame >> 12) + 1;
		if (frame != 4 && frame != 5 && frame != 0x22 && frame != 0x23) {
			return;
		}
		this->_2cc = 3;
		func_02012398(0x89, &this->position);
		return;
	}
	if (this->_2cc != 0) {
		return;
	}
	s32 frame = (u16)(this->modelAnm.frameController.currentFrame >> 12) + 1;
	if (frame == 4 || frame == 0x22) {
		this->_2cc = 2;
		func_02012398(0x89, &this->position);
	}
}

bool Object73::func_ov034_02144278()
{
	if (this->_518 == 0) {
		this->_518++;
		this->modelAnm.frameController.speed = 0x2000;
		this->velocity.x = data_ov034_02144fa0[this->direction];
		this->_516 = 0;
	} else if (this->_518 != -1) {
		this->func_ov034_021449c4();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
		} else {
			this->position.x = this->lastPosition.x;
		}
		if (this->func_ov034_0214467c(&data_ov034_02144fc8)) {
			this->position.x = this->lastPosition.x;
			this->func_ov034_02144e5c(&data_ov034_021454c4);
		}
		if (this->collisionMgr.func_01ffe778(0, 0) != 0) {
			this->func_ov034_02144e5c(&data_ov034_021454c4);
		}
		s32 index = 0;
		if (!this->_500 && this->_4fc) {
			index = 1;
		}
		if (this->checkPlayersInOffset(data_ov034_02144fc0[index])) {
			this->func_ov034_02144e5c(&data_ov034_0214551c);
		}
		this->func_ov034_021446c4();
		this->modelAnm.update();
	}
	return true;
}

s32 Object73::onRender()
{
	Vec3_32 pos(this->position);
	Vec3_16 rot(this->rotation);
	pos.x += this->_4ac.x;
	pos.y += this->_4ac.y;
	this->applyFireballWiggle();
	this->wrapPosition(&pos, &rot, 1);
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	if (this->_500 != 0) {
		MTX::rotateX(Game_modelMatrix, rot.x);
		MTX::rotateY(Game_modelMatrix, rot.y);
		MTX::rotateZ(Game_modelMatrix, rot.z);
	} else {
		s32 height = this->_4a0.y;
		MTX::rotateY(Game_modelMatrix, rot.y);
		MTX::translate(Game_modelMatrix, 0, height, 0);
		MTX::rotateX(Game_modelMatrix, rot.x);
		MTX::translate(Game_modelMatrix, 0, -height, 0);
		MTX::rotateY(Game_modelMatrix, this->_504);
		MTX::rotateZ(Game_modelMatrix, rot.z);
	}
	this->modelAnm.matrix = Game_modelMatrix;
	this->modelAnm.render((Vec3_32s *)&this->_35c.x);
	return true;
}

bool Object73::func_ov034_021444b0()
{
	if (this->_518 == 0) {
		this->_518++;
		this->modelAnm.init(3, 0, 0x800, 0);
		this->velocity.set(data_ov034_02144fa8[this->direction], 0, 0);
		this->_516 = 0;
	} else if (this->_518 != -1) {
		this->func_ov034_021449c4();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
		} else {
			this->position.x = this->lastPosition.x;
		}
		if (this->func_ov034_0214467c(&data_ov034_02144fc8)) {
			this->position.x = this->lastPosition.x;
			this->func_ov034_02144e5c(&data_ov034_021454c4);
		}
		if (this->collisionMgr.func_01ffe778(0, 0) != 0) {
			this->func_ov034_02144e5c(&data_ov034_021454c4);
		}
		this->_508++;
		if (this->_508 >= 0xc0) {
			this->func_ov034_02144e5c(&data_ov034_021454c4);
			this->_508 = 0;
		}
		if (this->checkPlayersInOffset(0x80000)) {
			u8 side = this->func_ov000_0209acd4(&this->position);
			if (this->direction == side) {
				if (this->_4ec == &data_ov034_0214550c) {
					this->func_ov034_02144e5c(&data_ov034_02145524);
				}
			} else if (this->_4ec == &data_ov034_0214550c) {
				this->func_ov034_02144e5c(&data_ov034_021454c4);
				this->_516 = 1;
			}
		}
		this->func_ov034_021446c4();
		this->modelAnm.update();
	}
	return true;
}

s32 Object73::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return false;
	}
	this->_4f8 = this->settings;
	this->_4fc = this->_4f8 & 0xf;
	this->_500 = (this->_4f8 >> 4) & 0xf;
	this->_4f4 = this->position.y;
	this->_4f0 = this->position.y + 0x8000;
	this->collisionType &= ~6;
	if (this->_4fc == 0) {
		this->scale.set(0x1a00);
	} else {
		this->scale.set(0x2000);
	}
	if (this->_500 == 0) {
		if (this->_4fc == 0) {
			this->_4cc.y = _FixedMul(this->scale.y, 0x4000);
		} else {
			this->_4cc.y = _FixedMul(this->scale.y, 0x5000);
		}
		this->_4cc.x = _FixedMul(this->scale.x, 0xe000);
		this->_4cc.halfWidth = _FixedMul(this->scale.x, 0x18000);
		this->_4cc.halfHeight = _FixedMul(this->scale.y, 0x5000);
		this->_4dc.x = _FixedMul(this->scale.x, -0xe000);
		this->_4dc.y = this->_4cc.y;
		this->_4dc.halfWidth = this->_4cc.halfWidth;
		this->_4dc.halfHeight = this->_4cc.halfHeight;
		this->_4bc.x = 0;
		this->_4bc.y = _FixedMul(this->scale.y, 0x17000);
		this->_4bc.halfWidth = _FixedMul(this->scale.x, 0x10000);
		this->_4bc.halfHeight = _FixedMul(this->scale.y, 0x17000);
		this->_4a0.set(0, 0xa000);
		this->_4ac.set(0, 0);
	} else {
		this->_4cc.x = 0;
		this->_4cc.y = _FixedMul(this->scale.y, 0x5000);
		this->_4cc.halfWidth = _FixedMul(this->scale.x, 0xe000);
		this->_4cc.halfHeight = _FixedMul(this->scale.y, 0x4000);
		this->_4bc.x = _FixedMul(this->scale.x, 0x1000);
		this->_4bc.y = _FixedMul(this->scale.y, 0x17000);
		this->_4bc.halfWidth = _FixedMul(this->scale.x, 0xe000);
		this->_4bc.halfHeight = _FixedMul(this->scale.y, 0x17000);
		this->_4a0.set(0, 0);
		this->_4ac.set(0, 0);
	}
	this->activeCollider.init(this, data_ov034_02144fe0, 0);
	this->activeCollider.rect.x = this->_4bc.x;
	this->activeCollider.rect.y = this->_4bc.y;
	this->activeCollider.rect.halfWidth = this->_4bc.halfWidth;
	this->activeCollider.rect.halfHeight = this->_4bc.halfHeight;
	this->activeCollider.link();
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->activeSize.x = 0xc0;
	this->activeSize.y = 0x20;
	this->renderSize.x = 0xc0;
	this->renderSize.y = 0x20;
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->velocity.set(data_ov034_02144fa8[this->direction], 0, 0);
	this->minVelocity.set(0x4000, -0x4000, 0);
	this->accelV = -0x300;
	this->_508 = 0;
	this->_516 = 0;
	if (this->_500 == 0) {
		this->collisionMgr.func_ov000_020ab010(this, &data_ov034_02144fc8, NULL, data_ov034_02144fd4, 0);
		this->rotation.y = data_ov000_020c4ec8[this->direction];
		this->func_ov034_02144e5c(&data_ov034_0214550c);
	} else {
		this->collisionMgr.func_ov000_020ab010(this, &data_ov034_02144fc8, NULL, NULL, 0);
		this->rotation.y = 0;
		this->velocity.x = 0;
		this->func_ov034_02144e5c(&data_ov034_021454f4);
	}
	return true;
}

void *Object73::create()
{
	return new Object73();
}

bool (Object73::*data_ov034_0214550c)() = &Object73::func_ov034_021444b0;
bool (Object73::*data_ov034_021454c4)() = &Object73::func_ov034_021443b8;
bool (Object73::*data_ov034_02145524)() = &Object73::func_ov034_02144278;
bool (Object73::*data_ov034_0214551c)() = &Object73::func_ov034_021441b0;
bool (Object73::*data_ov034_02145514)() = &Object73::func_ov034_02144030;
bool (Object73::*data_ov034_02145504)() = &Object73::func_ov034_02143f0c;
bool (Object73::*data_ov034_021454fc)() = &Object73::func_ov034_02143db0;
bool (Object73::*data_ov034_021454f4)() = &Object73::func_ov034_02143d08;
bool (Object73::*data_ov034_021454ec)() = &Object73::func_ov034_02143c40;
bool (Object73::*data_ov034_021454e4)() = &Object73::func_ov034_02143ad0;
bool (Object73::*data_ov034_021454cc)() = &Object73::func_ov034_021439a8;
bool (Object73::*data_ov034_021454dc)() = &Object73::func_ov034_021438b4;
bool (Object73::*data_ov034_021454d4)() = &Object73::func_ov034_021437f4;

// 0x02145388
ActorProfile Object73_Profile = { Object73::create, 73, 85, Object73::loadResources };
