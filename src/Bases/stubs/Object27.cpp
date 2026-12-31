#include "Object27.hpp"
#include "../Player/PlayerActor.hpp"

extern const AcConfig data_ov042_021518c0;
extern const AcConfig data_ov042_021518dc;
extern s32 data_ov042_02151888[];
extern s32 data_ov042_02151880[];
extern s32 data_ov042_02151930[];
extern s32 data_ov042_021518f0[];
extern s16 data_ov042_02151874[];
extern s16 data_ov042_021518ac[];
static inline s32 getBounceSpeed(PlayerBase *player, s32 power)
{
	s32 speed = power + player->_6bc->_20;
	if (player->powerup == 4) {
		speed = (s32)((speed * 0xd00LL + 0x800) >> 12);
	} else if (player->func_ov011_0212bb90()) {
		speed = (s32)((speed * 0xd80LL + 0x800) >> 12);
	}
	return speed;
}

extern Vec3_32 data_ov000_020caed8[];
extern "C" s32 func_02022890(s32, s32, Vec3_32 *, s32, s32, s32, s32);
extern s32 data_ov042_02151898[];
extern s32 data_ov042_02151890[];
extern "C" s32 func_02022364(s32, s32, s32);
extern "C" void func_02022008(s32, s32);
extern "C" void func_02021ff0(s32, s32);

extern u8 data_ov042_021518a0[];
extern s16 data_ov042_02151878[];
extern s16 data_ov042_0215187c[];

extern "C" void func_02022244(Vec3_32 *);

extern s32 data_ov042_02151918[];
extern "C" void func_0201b918(void *, void *, s32, s32, s32, s32);

extern "C" void func_0201c080(void *);

extern bool (Object27::*data_ov042_02152828)();

extern "C" bool func_0201c01c(void *);

bool (Object27::*data_ov042_02152828)() = &Object27::func_ov042_02149af0;

// 0x02151fb0
ActorProfile Object27_Profile = { Object27::create, 27, 38, Object27::loadResources };

// 0x02151fbc
ActorProfile Object238_Profile = { Object238::create, 238, 39, Object238::loadResources };

void *Object27::create()
{
	return new Object27();
}

void *Object238::create()
{
	return new Object238();
}

bool Object27::loadResources()
{
	FS::Cache::loadFile(0xc70a056f, false);
	return true;
}

bool Object238::loadResources()
{
	FS::Cache::loadFile(0x58b, false);
	return true;
}

bool Object27::func_ov042_0214a824(bool (Object27::**arg0)())
{
	if (this->_5c4 != arg0) {
		if (this->_5c4 != NULL) {
			this->_5e3 = -1;
			(this->**_5c4)();
		}
		this->_5c4 = arg0;
		this->_5e3 = 0;
		(this->**_5c4)();
	}
	return true;
}

void Object27::func_ov042_0214a7dc()
{
	if (this->_5c4 == NULL) {
		this->func_ov042_0214a824(&data_ov042_02152828);
	}
	(this->**_5c4)();
}

void Object27::_46(PlayerBase *player, s32 power)
{
	s32 speed = power + player->_6bc->_20;
	if (player->powerup == 4) {
		speed = (s32)((speed * 0xd00LL + 0x800) >> 12);
	} else if (player->func_ov011_0212bb90()) {
		speed = (s32)((speed * 0xd80LL + 0x800) >> 12);
	}
	if ((player->_778 & 0x80000000) != 0) {
		Vec3_32 pos(player->position.x, player->position.y, 0x200000);
		func_02022b64(0xf5, &pos);
		func_02022b64(0xf6, &pos);
		func_02022b64(0xf7, &pos);
	}
	if (this->_5d0) {
		player->func_ov011_0212be70(speed, 0, 0, 1, player->_7b8);
	} else {
		player->virt_20(speed, 0, 0, 1, player->_7b8);
	}
	data_ov000_020ca290 = 4;
}

void Object27::onStageComplete(PlayerActor *player)
{
	Vec3_32 pos(this->position);
	Vec3_32 *offset = &this->centerOffset;
	if ((this->_2c6 & 0x10) == 0) {
		if (player->_7b7 < 10) {
			player->_7b7++;
		}
		player->_7b8++;
		player->_7b8 %= 4;
		if (player->_7b7 > 8) {
			player->_7b7 = 8;
		}
		this->func_ov000_0209a938(player->_7b7, 0, 0x18000, player->linked_player);
		pos.add3(*offset);
		pos.y += 0x4000;
		if (this->_5c8 != 0) {
			func_02022220(&pos);
		} else {
			func_02022244(&pos);
		}
		func_02012398(0x70, &pos);
		this->destroy(true);
	}
}

void Object27::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (!this->isState(&data_ov042_02152828)) {
		return;
	}
	bool hit = false;
	if (collider == &this->activeCollider) {
		switch (this->func_ov000_0209a80c(collider, 0x480, 1, 0)) {
		case 2:
			break;
		default:
			this->func_ov000_0209cfc4((StageEntity *)player);
			break;
		case 0:
			hit = true;
			break;
		}
	} else {
		hit = true;
	}
	if (!hit) {
		return;
	}
	if (player->getShellStatus() == 1) {
		return;
	}
	if (!player->virt_25(this, 0, 0x4000, 0)) {
		return;
	}
	if (this->_5c8 != 0) {
		return;
	}
	this->_5dc = 0x18;
	func_0201c01c(&this->segmentPlatform);
}

void Object27::onStomped()
{
	this->minVelocity.y = -0x4000;
	this->_42(0, 0, -0x300, 0);
	this->activeCollider.unlink();
	if (this->_5de != 0) {
		func_0201c01c(&this->segmentPlatform);
		this->_4f4.unlink();
	}
	if (this->_5c8 != 0) {
		this->scale.x = 0x1000;
		this->scale.y = 0x1000;
		this->scale.z = 0x1000;
	}
}

void Object27::_26()
{
	StageEntity::_26();
	if (this->_5de != 0) {
		func_0201c01c(&this->segmentPlatform);
		this->_4f4.unlink();
	}
	if (this->_5c8 != 0) {
		this->scale.x = 0x1000;
		this->scale.y = 0x1000;
		this->scale.z = 0x1000;
	}
}

void Object27::_22()
{
	Object27::onStomped();
}

void Object27::_30()
{
	if (this->_5c8 != 0) {
		StageEntity::_30();
		return;
	}
	PlayerActor *player = (PlayerActor *)Game::getPlayer(this->linked_player);
	Vec3_32 pos = func_02045bdc(&this->position, &this->centerOffset);
	this->_3e4 = 1;
	this->activeCollider.unlink();
	func_0201c01c(&this->segmentPlatform);
	this->_4f4.unlink();
	for (s32 i = 0; i < func_020202a0(); i++) {
		PlayerBase *current = (PlayerBase *)Game::getPlayer(i);
		if (current != NULL && current->linkedActor == this) {
			current->func_ov011_0212bde0(this);
		}
	}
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
	Vec3_32 effect;
	effect.set(this->position.x, this->position.y, 0x200000);
	func_02022b64(0x76, &effect);
	func_02022b64(0x77, &effect);
	func_02022b64(0x78, &effect);
	func_02012398(0x70, &pos);
	this->destroy(true);
}

bool Object27::func_ov042_02149f0c()
{
	PlayerBase *player;
	StageEntity *other;
	u32 hit = 0;
	for (PlatformManager *rider = this->segmentPlatform.manager; rider != NULL; rider = rider->next) {
		StageEntity *entity = (StageEntity *)rider->owner;
		if (entity->actorType == 1) {
			hit = 1;
			player = (PlayerBase *)entity;
		} else if (entity->actorType == 2) {
			hit = 2;
			other = entity;
		} else if (entity->actorType == 0) {
			hit = 3;
		}
	}
	if (hit == 1 || hit == 2) {
		if (hit == 1) {
			if ((player->_778 & 0x800000) != 0) {
				if (player->powerup == 4) {
					this->func_ov000_0209a5bc(player, 0x480, 0);
					Object27::onStomped();
				} else {
					this->linked_player = player->linked_player;
					Object27::_30();
				}
				return true;
			}
			if (player->powerup == 4) {
				s32 speed = getBounceSpeed(player, 0x480);
				if ((player->_778 & 0x80000000) != 0) {
					Vec3_32 pos(player->position.x, player->position.y, 0x200000);
					func_02022b64(0xf5, &pos);
					func_02022b64(0xf6, &pos);
					func_02022b64(0xf7, &pos);
				}
				player->virt_20(speed, 0, 0, 1, player->_7b8);
				func_02012398(this->_34c, &this->position);
				data_ov000_020ca290 = 4;
				return true;
			}
			this->func_ov000_0209a5bc(player, 0x480, 0);
		}
		if (other->object_id == 0x1f) {
			return false;
		}
		Object27::onStomped();
		return true;
	}
	if (hit == 3) {
		this->_3bc = 0x18;
		this->_3a8 = 0x1000;
	}
	return false;
}

void Object27::func_ov042_02149e8c()
{
	s32 index = this->direction << 2;
	s32 index1 = index + 1;
	s32 index2 = index + 2;
	s32 index3 = index + 3;
	func_0201b918(&this->segmentPlatform, this, data_ov042_02151918[index], data_ov042_02151918[index1], data_ov042_02151918[index2], data_ov042_02151918[index3]);
	this->segmentPlatform.flags = 0x200;
	func_0201c080(&this->segmentPlatform);
	this->_5de = 1;
}

void Object27::func_ov042_02149e6c()
{
	this->scale.z += 0x20;
	if (this->scale.z >= this->scale.y) {
		this->scale.z = this->scale.y;
	}
}

void Object27::func_ov042_02149d68()
{
	if (this->_5c8 == 0) {
		return;
	}
	u8 kind = data_ov042_021518a0[this->_5e2];
	if (this->_5d8 == 0) {
		this->rotation.z += data_ov042_02151878[kind];
		s16 limit = data_ov042_0215187c[kind];
		if (this->rotation.z < limit) {
			return;
		}
		this->rotation.z = limit;
		this->_5d8 = 1;
		this->position.z = 0xc0000;
		this->_5e2 = (this->_5e2 + 1) & 0xf;
	} else {
		this->rotation.z -= data_ov042_02151878[kind];
		s16 limit = -(u16)data_ov042_0215187c[kind];
		if (this->rotation.z > limit) {
			return;
		}
		this->rotation.z = limit;
		this->_5d8 = 0;
		this->position.z = 0xc0000;
		this->_5e2 = (this->_5e2 + 1) & 0xf;
	}
}

bool Object27::func_ov042_02149af0()
{
	if (this->_5e3 == 0) {
		this->_5e3++;
		this->_5e0 = 0;
		this->_5e2 = 0;
	} else if (this->_5e3 != -1) {
		this->applyVelocity();
		if (this->_5d0 != 0) {
			this->position.x += data_ov000_020caed8[0].x;
		}
		if (this->_5d4 != 0) {
			this->_5d4--;
		}
		if (this->_5da != 0) {
			this->_5da--;
		}
		if (this->_5c8 == 0) {
			if (this->_5da < 0x28) {
				this->func_ov042_02149e6c();
			}
			if (this->_5da == 0) {
				this->position.z = 0xc0000;
			}
			if (this->direction != 0) {
				this->rotation.z -= 0x200;
			} else {
				this->rotation.z += 0x200;
			}
		} else if (this->_5da == 0) {
			this->func_ov042_02149d68();
		}
		if (this->_5d4 == 0) {
			if (this->_5d6 != 0) {
				this->_5d6--;
			}
			Vec3_32 pos(this->position);
			if (this->_5d6 != 0) {
				pos.z = 0x40000;
			} else {
				pos.z = 0x80000;
			}
			if (this->_5c8 == 0) {
				pos.x += data_ov042_02151898[this->direction];
				this->_5cc = func_02022890(this->_5cc, 0xdd, &pos, 0, 0, 0, 0);
			} else {
				pos.x += data_ov042_02151890[this->direction];
				this->_5cc = func_02022364(pos.x, pos.y, pos.z);
				u8 world = data_ov000_020ca280;
				if (func_020202a0() != 2) {
					if (world < 8) {
						func_02022008(this->_5cc, 0x13b);
						func_02021ff0(this->_5cc, 0x16);
					} else {
						func_02022008(this->_5cc, 0xee);
						func_02021ff0(this->_5cc, 0x11);
					}
				} else {
					func_02022008(this->_5cc, 0xee);
					func_02021ff0(this->_5cc, 0x11);
				}
			}
		}
		if (this->_5c8 == 0) {
			this->func_ov042_02149f0c();
		}
	}
	return true;
}

bool Object27::onHeapCreated()
{
	if (this->_5c8 != 0) {
		if (!this->model.create(FS::Cache::getFile(0xc70a056f), 0, 0)) {
			return false;
		}
	} else if (!this->model.create(FS::Cache::getFile(0x58b), 0, 0)) {
		return false;
	}
	return true;
}

s32 Object27::onCreate()
{
	if (this->object_id == 0x1b) {
		this->_5c8 = 1;
		data_ov000_020ca280++;
	} else {
		this->_5c8 = 0;
	}
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return false;
	}
	u32 options = this->settings;
	this->_5d0 = (options >> 28) & 0xf;
	this->_5d8 = 0;
	this->_5de = 0;
	this->_5cc = 0;
	this->_5dc = 0;
	u32 kind = options & 0xf;
	u32 side = (options >> 4) & 0xf;
	this->collisionType &= ~6;
	if (this->_5c8 == 0) {
		this->scale.set(0x5000);
		this->activeCollider.init(this, data_ov042_021518c0, 0);
		this->centerOffset.set(0, 0, 0);
		this->activeSize.x = 0x40;
		this->activeSize.y = 0x30;
		this->renderSize.x = 0x40;
		this->renderSize.y = 0x30;
	} else {
		this->scale.set(0x1000);
		this->activeCollider.init(this, data_ov042_021518dc, 0);
		this->centerOffset.set(0, 0, 0);
		this->activeSize.x = 0x20;
		this->activeSize.y = 0x10;
		this->renderSize.x = 0x20;
		this->renderSize.y = 0x10;
	}
	this->activeCollider.link();
	if (kind <= 1) {
		if (kind == 1) {
			this->direction = side;
		} else {
			this->direction = this->func_ov000_0209acd4(&this->position);
		}
		this->velocity.set(data_ov042_02151888[this->direction], 0, 0);
		this->minVelocity.set(data_ov042_02151880[this->direction], -0x8000, 0);
		this->rotation.y = data_ov042_02151874[this->direction];
		if (this->_5c8 == 0) {
			this->_5da = 0x40;
			this->_5d4 = 0x40;
			this->_5d6 = 0x40;
		} else {
			this->_5da = 8;
			this->_5d4 = 8;
			this->_5d6 = 0x10;
		}
		this->func_ov042_0214a824(&data_ov042_02152828);
	} else if (kind < 0xa) {
		if (kind == 2 || kind == 3) {
			this->direction = kind - 2;
		}
		s32 x = data_ov042_02151930[kind];
		this->velocity.x = x;
		s32 y = data_ov042_021518f0[kind];
		this->velocity.y = y;
		this->velocity.z = 0;
		this->minVelocity.set(x, y, 0);
		this->rotation.y = -0x4000;
		this->rotation.x = data_ov042_021518ac[kind];
		this->_5da = 0;
		this->scale.z = this->scale.y;
		this->func_ov042_0214a824(&data_ov042_02152828);
	}
	if (this->_5c8 == 0) {
		this->func_ov042_02149e8c();
		this->_4f4.init(this, data_ov042_021518c0, 0);
		this->_4f4._aa = 2;
		this->_5a4.y = 0;
		this->_5a4.halfWidth = 0x15000;
		this->_5a4.halfHeight = 0x1c000;
		this->_5de = 1;
		s32 startX;
		s32 startY;
		s32 endX;
		s32 endY;
		if (this->direction != 0) {
			this->_5a4.x = 0xa000;
			this->_4f4.rect.x = -0x16000;
			this->_4f4.rect.y = 0;
			this->_4f4.rect.halfWidth = 0xb000;
			this->_4f4.rect.halfHeight = 0;
			startX = 0x3000;
			startY = -0xa000;
			endX = 0x14000;
			endY = -0x18000;
		} else {
			this->_5a4.x = -0xa000;
			this->_4f4.rect.x = 0x16000;
			this->_4f4.rect.y = 0;
			this->_4f4.rect.halfWidth = 0xb000;
			this->_4f4.rect.halfHeight = 0;
			startX = 0x14000;
			startY = -0x18000;
			endX = 0x3000;
			endY = -0xa000;
		}
		this->activeCollider.rect.x = this->_5a4.x;
		this->activeCollider.rect.y = this->_5a4.y;
		this->activeCollider.rect.halfWidth = this->_5a4.halfWidth;
		this->activeCollider.rect.halfHeight = this->_5a4.halfHeight;
		this->_4f4._8c = startX;
		this->_4f4._90 = startY;
		this->_4f4._94 = endX;
		this->_4f4._98 = endY;
		this->_4f4.link();
	} else {
		if (this->direction != 0) {
			this->activeCollider.rect.x = -0x2000;
		} else {
			this->activeCollider.rect.x = 0x2000;
		}
		this->activeCollider.rect.halfWidth = 0xc000;
	}
	return true;
}

bool Object27::onUpdate_0()
{
	if (this->_5c8 == 0) {
		if (this->_5dc != 0) {
			this->_5dc--;
		}
		if (this->_5dc == 1) {
			func_0201c080(&this->segmentPlatform);
		}
	}
	this->func_ov042_0214a7dc();
	if (this->_5de != 0) {
		this->segmentPlatform.update();
		this->_4f4.resetCollisionState();
	}
	this->destroyInactive(0);
	return true;
}

s32 Object27::onRender()
{
	Vec3_32 pos(this->position);
	Vec3_16 rot(this->rotation);
	this->applyFireballWiggle();
	this->wrapPosition((u32)&pos, (u32)&rot, 1);
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotate(Game_modelMatrix, rot.x, rot.y, rot.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->_35c);
	return 1;
}

void Object27::pendingDestroy()
{
}

s32 Object27::onDestroy()
{
	if (this->_5c8 != 0) {
		data_ov000_020ca280--;
	}
	if (this->_5de != 0) {
		func_0201c01c(&this->segmentPlatform);
		this->_4f4.unlink();
	}
	return 1;
}

Actor *Object27::func_ov042_02149424(Vec3_32 *position, u32 settings, u32 max)
{
	if (max != 0 && data_ov000_020ca280 >= max) {
		return NULL;
	}
	if ((settings & 0xf0000000) != 0) {
		if ((settings & 0x20000000) != 0) {
			func_02012398(0x68, position);
		}
	} else {
		func_02012398(0x68, position);
	}
	return Actor::spawnActor(0x1b, settings, position, NULL, NULL, NULL);
}

void Object27::func_ov042_021493e4(Vec3_32 *position, u32 settings)
{
	func_02012398(0x68, position);
	Actor::spawnActor(0xee, settings, position, NULL, NULL, NULL);
}
