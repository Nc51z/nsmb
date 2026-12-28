#include "Object60.hpp"
#include "../Player/PlayerActor.hpp"
#include "Object28.hpp"

extern u16 data_ov025_021413d8[];
static inline bool isMega(PlayerActor *player)
{
	return player->_7a9 == 6;
}

extern s32 data_ov025_021413e0[];

extern u8 data_ov025_021413d4[];
extern bool (Object60::*data_ov025_02141e20)();

extern bool (Object60::*data_ov025_02141e28)();

s32 Object60::onUpdate()
{
	this->func_ov025_0213ce5c();
	this->func_ov025_0213bfec();
	return 1;
}

void Object60::func_ov025_0213ce5c()
{
	if (this->_3fc == NULL) {
		this->func_ov025_0213cea4(&data_ov025_02141e28);
	}
	(this->**_3fc)();
}

bool Object60::func_ov025_0213cea4(bool (Object60::**arg0)())
{
	if (this->_3fc != arg0) {
		if (this->_3fc != NULL) {
			this->_43c = -1;
			(this->**_3fc)();
		}
		this->_3fc = arg0;
		this->_43c = 0;
		(this->**_3fc)();
	}
	return true;
}

void Object60::func_ov025_0213bfec()
{
	if (func_020202a0() == 1) {
		u8 view = ((PlayerActor *)Game::getPlayer(data_020887f0))->_2be;
		if (view != this->_2be) {
			this->destroy(true);
		}
	} else {
		u8 view = ((PlayerActor *)Game::getPlayer(0))->_2be;
		u8 otherView = ((PlayerActor *)Game::getPlayer(1))->_2be;
		if (view != this->_2be && otherView != this->_2be) {
			this->destroy(true);
		}
	}
}

bool Object60::func_ov025_0213cdec(Actor *actor)
{
	FxRect rect;

	func_0201eef8(this->_43a, &rect);
	s32 right = rect.x + rect.halfWidth;
	s32 bottom = rect.y - rect.halfHeight;
	Vec3_32 *pos = &actor->position;
	if (rect.x <= pos->x && pos->x <= right && rect.y >= pos->y && pos->y >= bottom) {
		return true;
	}
	return false;
}

bool Object60::loadResources()
{
	Object28::loadResources();
	return true;
}

s32 Object60::func_ov025_0213cc3c()
{
	s32 i;
	for (i = 0; i < 2; i++) {
		if (this->_3f4[i] == 0) {
			break;
		}
		if (ProcessManager::getObjectByID(this->_3f4[i]) == NULL) {
			this->_3f4[i] = 0;
			break;
		}
	}
	return i;
}

bool Object60::func_ov025_0213cb90()
{
	if (this->_43c == 0) {
		this->_43c++;
		this->_432 = 8;
	} else if (this->_43c != -1) {
		Actor *player = func_020205ec();
		if (this->func_ov025_0213cdec(player)) {
			if (this->_432 != 0) {
				this->_432--;
			}
			if (this->_432 == 0) {
				this->_432 = 0x1f;
				s32 slot = this->func_ov025_0213cc3c();
				if (slot < 2) {
					this->func_ov025_0213cc8c(player, slot);
				}
			}
		}
	}
	return true;
}

s32 Object60::onCreate()
{
	u32 settings = this->settings;
	this->_439 = settings & 0xf;
	u8 kind = (settings >> 4) & 0xf;
	this->_43b = data_ov025_021413d4[kind];
	this->_43a = settings >> 8;
	this->_428 = 0;
	this->_42a = 0;
	this->_42e = 0;
	this->_430 = 0;
	this->_42c = 0;
	this->_434 = 0;
	this->_438 = 0xff;
	for (s32 i = 0; i < 2; i++) {
		this->_3f4[i] = 0;
	}
	this->visible = false;
	this->collisionType = 1;
	if (this->_43b == 6) {
		this->func_ov025_0213cea4(&data_ov025_02141e20);
	} else {
		this->func_ov025_0213cea4(&data_ov025_02141e28);
	}
	return 1;
}

void Object60::func_ov025_0213cc8c(Actor *player, s32 slot)
{
	Vec3_32 pos(0, 0, 0x80000);
	s32 view = player->linked_player;
	bool falling = false;
	if (player->velH <= -0x800) {
		falling = true;
	}
	pos.x = data_ov000_020cae1c[view] + data_ov000_020cada4[view] + 0x8000;
	u32 speed;
	if (falling) {
		speed = 0;
	} else {
		speed = ((Wifi::random() & 0x7fff) * 2) >> 15;
	}
	u8 lane = ((Wifi::random() & 0x7fff) * 8) >> 15;
	if (this->_438 == lane) {
		lane = (u8)(lane + 2) & 7;
	}
	this->_438 = lane;
	pos.y = -0x20000 - (Game::cameraY[view] + (lane << 16));
	StageEntity *actor = (StageEntity *)Actor::spawnActor(0x1c, this->_43b | 0x80000000 | (speed << 12), &pos, NULL, NULL, NULL);
	if (actor != NULL) {
		this->_3f4[slot] = actor->guid;
		pos.x = data_ov000_020cae1c[view] + 0x80000;
		pos.y = -0x10000 - Game::cameraY[view];
		actor->assignView(&pos);
	}
}

void Object60::func_ov025_0213c544()
{
	Actor *player;
	Actor *other;
	if (func_020202a0() == 1) {
		player = (Actor *)func_020205ec();
		if (this->func_ov025_0213cdec(player)) {
			s32 distance = this->_400.x - player->position.x;
			if (distance < 0) {
				distance = -distance;
			}
			this->_420 += distance;
		}
		this->_400.x = player->position.x;
	} else {
		player = (Actor *)Game::getPlayer(0);
		other = (Actor *)Game::getPlayer(1);
		if (this->func_ov025_0213cdec(player)) {
			s32 distance = this->_400.x - player->position.x;
			if (distance < 0) {
				distance = -distance;
			}
			this->_420 += distance;
		}
		this->_400.x = player->position.x;
		if (this->func_ov025_0213cdec(other)) {
			s32 distance = this->_410.x - other->position.x;
			if (distance < 0) {
				distance = -distance;
			}
			this->_420 += distance;
		}
		this->_410.x = other->position.x;
	}
}

void Object60::func_ov025_0213c628(StageEntity *player, StageEntity *other, s32 row)
{
	Vec3_32 pos(0, 0, 0x80000);
	FxRect rect;
	u32 right = 0;
	s8 index = player->linked_player;
	s8 otherIndex = other->linked_player;
	u8 side = player->direction;
	if (side != 0) {
		pos.x = data_ov000_020cae1c[index] - 0x10000;
	} else {
		pos.x = data_ov000_020cae1c[index] + data_ov000_020cada4[index] + 0x8000;
		right = 1;
	}
	if (this->_439 != 0) {
		pos.y = player->position.y + player->centerOffset.y;
	} else {
		pos.y = ((((this->random() >> 18) & 0x7f) + 0x20) << 12) - Game::cameraY[index];
	}
	pos.y += data_ov025_021413e0[row];
	rect.x = this->viewOffset.x << 12;
	rect.y = this->viewOffset.y << 12;
	rect.halfWidth = this->activeSize.x << 11;
	rect.halfHeight = this->activeSize.y << 11;
	if (!func_0200ae9c(&pos, &rect, otherIndex)) {
		if (side != 0) {
			pos.x = data_ov000_020cae1c[otherIndex] - 0x10000;
		} else {
			pos.x = data_ov000_020cae1c[otherIndex] + data_ov000_020cada4[otherIndex] + 0x8000;
		}
	}
	StageEntity *actor = (StageEntity *)Actor::spawnActor(0x1c, this->_43b | (right << 31), &pos, NULL, NULL, NULL);
	if (actor != NULL) {
		pos.x = data_ov000_020cae1c[index] + 0x80000;
		pos.y = -0x10000 - Game::cameraY[index];
		actor->assignView(&pos);
	}
}

bool Object60::func_ov025_0213c13c()
{
	if (this->_43c == 0) {
		this->_43c++;
		this->_432 = 8;
		this->_420 = 0;
		this->_436 = 0;
	} else if (this->_43c != -1) {
		PlayerActor *player;
		PlayerActor *other;
		bool waiting = false;
		if (func_020202a0() == 1) {
			player = (PlayerActor *)func_020205ec();
		} else {
			player = (PlayerActor *)Game::getPlayer(0);
			other = (PlayerActor *)Game::getPlayer(1);
		}
		if (this->_428 != 0) {
			if (this->_428 == 1 && this->_436 != 0) {
				this->_436--;
				waiting = true;
			}
			if (!waiting) {
				this->func_ov025_0213c7ec(player);
			}
		}
		if (player->position.x - this->_400.x >= 0) {
			this->func_ov025_0213c544();
		} else {
			this->_432++;
			this->_400.x = player->position.x;
			if (func_020202a0() != 1) {
				this->_410.x = other->position.x;
			}
		}
		s32 limit;
		if (this->_43b != 6) {
			limit = 0x80000;
		} else {
			limit = 0xc0000;
		}
		if (this->_432 != 0) {
			this->_432--;
		}
		if (this->_432 == 0 || this->_420 > limit) {
			u8 timeout = 0;
			if (this->_432 == 0) {
				timeout++;
			}
			if (this->_43b != 6) {
				this->_432 = ((this->random() >> 16) & 0x3f) + 0x140;
			} else {
				this->_432 = ((this->random() >> 16) & 0x1f) + 0x240;
			}
			this->_420 = 0;
			if (func_020202a0() == 1) {
				bool active = true;
				player = (PlayerActor *)func_020205ec();
				if (isMega(player) && timeout == 0) {
					active = false;
				}
				if (active && this->func_ov025_0213cdec(player)) {
					if (this->_43b != 6) {
						if ((this->_434 & 7) == 5) {
							this->_428 = 2;
						} else {
							this->_428 = 1;
						}
					} else {
						if ((this->_434 & 7) == 5) {
							this->_428 = 2;
						} else {
							this->_428 = 3;
						}
					}
					this->_42e = 0;
					this->_430 = 0;
					this->_436 = data_ov025_021413d8[((Wifi::random() & 0x7fff) << 2) >> 15];
					this->func_ov025_0213c7ec(player);
				}
			} else {
				player = (PlayerActor *)Game::getPlayer(0);
				other = (PlayerActor *)Game::getPlayer(1);
				u8 players = 0;
				if (this->func_ov025_0213cdec(player)) {
					players |= 1;
				}
				if (this->func_ov025_0213cdec(other)) {
					players |= 2;
				}
				if (timeout == 0) {
					if (isMega(player)) {
						players &= ~1;
					}
					if (isMega(other)) {
						players &= ~2;
					}
				}
				if (players != 0) {
					if (players == 3) {
						u8 row = (this->random() >> 18) & 2;
						this->func_ov025_0213c628((StageEntity *)player, (StageEntity *)other, row);
						this->func_ov025_0213c628((StageEntity *)other, (StageEntity *)player, (u8)(row + 1));
					} else {
						if (players == 2) {
							player = other;
						}
						if (this->_43b != 6) {
							if ((this->_434 & 7) == 5) {
								this->_428 = 2;
							} else {
								this->_428 = 1;
							}
						} else {
							if ((this->_434 & 7) == 5) {
								this->_428 = 2;
							} else {
								this->_428 = 3;
							}
						}
						this->_42e = 0;
						this->_430 = 0;
						this->_436 = data_ov025_021413d8[((Wifi::random() & 0x7fff) << 2) >> 15];
						this->func_ov025_0213c7ec(player);
					}
				}
			}
		}
	}
	return true;
}

void Object60::func_ov025_0213c7ec(Actor *player)
{
	u32 right;
	u8 i;
	bool falling;
	u8 slot;
	u8 lane;
	falling = false;
	Vec3_32 pos(0, 0, 0x80000);
	s32 view = player->linked_player;
	u8 side = ((StageEntity *)player)->direction;
	s32 velocity = player->velH;
	slot = ((Wifi::random() & 0x7fff) << 2) >> 15;
	if ((this->_42e & (1 << slot)) != 0) {
		slot = slot - 1;
		if ((s8)slot < 0) {
			slot = 3;
		}
		for (i = 0; i < 4; i++) {
			if ((this->_42e & (1 << slot)) == 0) {
				break;
			}
			slot = slot - 1;
			if ((s8)slot < 0) {
				slot = 3;
			}
		}
	}
	lane = ((Wifi::random() & 0x7fff) * 9) >> 15;
	if ((this->_430 & (1 << lane)) != 0) {
		lane = lane - 1;
		if ((s8)lane < 0) {
			lane = 8;
		}
		for (i = 0; i < 8; i++) {
			if ((this->_430 & (1 << lane)) == 0) {
				break;
			}
			lane = lane - 1;
			if ((s8)lane < 0) {
				lane = 8;
			}
		}
	}
	if (this->_43b != 6) {
		if (side != 0) {
			right = 0;
			pos.x = data_ov000_020cae1c[view] - 0x10000 - (slot << 16);
		} else {
			right = 1;
			pos.x = data_ov000_020cae1c[view] + data_ov000_020cada4[view] + 0x8000 + (slot << 16);
		}
	} else {
		if (velocity <= -0x800) {
			falling = true;
		}
		right = 1;
		pos.x = data_ov000_020cae1c[view] + data_ov000_020cada4[view] + 0x8000 + (slot << 16);
	}
	u8 height = ((Wifi::random() & 0x7fff) * 9) >> 15;
	u32 speed;
	if (falling) {
		speed = 0;
	} else {
		if (this->_428 == 1) {
			speed = 0;
		} else if (this->_428 == 2) {
			speed = ((Wifi::random() & 0x7fff) * 2) >> 15;
		} else {
			speed = 1;
		}
		if ((this->_42a & (1 << height)) != 0) {
			height = height - 2;
			if ((s8)height < 0) {
				height = 8;
			}
			for (i = 0; i < 9; i++) {
				if ((this->_42a & (1 << height)) == 0) {
					break;
				}
				height = height - 1;
				if ((s8)height < 0) {
					height = 8;
				}
			}
		}
	}
	this->_42e |= 1 << slot;
	this->_430 |= 1 << lane;
	this->_42a |= 1 << height;
	pos.y = -0x20000 - (Game::cameraY[view] + (lane << 16));
	StageEntity *actor = (StageEntity *)Actor::spawnActor(0x1c, this->_43b | (right << 31) | (speed << 12), &pos, NULL, NULL, NULL);
	if (actor != NULL) {
		pos.x = data_ov000_020cae1c[view] + 0x80000;
		pos.y = -0x10000 - Game::cameraY[view];
		actor->assignView(&pos);
	}
	if (this->_428 != 0) {
		this->_428--;
	}
	if (this->_428 == 0) {
		this->_42c = (this->_42c + 1) & 1;
		this->_434++;
		if (this->_42c == 0) {
			this->_42a = 0;
		}
	}
}

void *Object60::create()
{
	return new Object60();
}

bool (Object60::*data_ov025_02141e20)() = &Object60::func_ov025_0213cb90;
bool (Object60::*data_ov025_02141e28)() = &Object60::func_ov025_0213c13c;

// 0x021416b0
ActorProfile Object60_Profile = { Object60::create, 60, 74, Object60::loadResources };
