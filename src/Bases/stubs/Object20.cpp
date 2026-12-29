#include "Object20.hpp"
#include "../Player/PlayerActor.hpp"

extern s16 data_0208b350[];
extern u16 data_ov054_0216c43c[];
static inline bool isStarted(s32 player)
{
	return data_0208b350[player] != 0;
}

extern bool (Object20::*data_ov054_02172634)();
extern bool (Object20::*data_ov054_0217263c)();
extern bool (Object20::*data_ov054_0217262c)();
extern bool (Object20::*data_ov054_0217265c)();
extern bool (Object20::*data_ov054_02172654)();
extern bool (Object20::*data_ov054_0217264c)();

extern bool (Object20::*data_ov054_02172644)();

s32 Object20::onCreate()
{
	u16 id = this->object_id;
	this->_408 = this->settings;
	this->_3f8 = 0;
	this->_400 = 0;
	this->_414 = data_ov000_020ca2a4.bytes[0] - 1;
	this->collisionType = 1;
	if (id == 0x89) {
		if (data_ov000_020ca2a4.bytes[1] != 0) {
			this->_3f8 |= (u64)1 << (data_ov000_020ca2a4.bytes[1] - 1);
		}
		if (((this->_408 >> 24) & 0xff) != 0) {
			this->_3f8 |= (u64)1 << (((this->_408 >> 24) & 0xff) - 1);
		}
		if (((this->_408 >> 16) & 0xff) != 0) {
			this->_3f8 |= (u64)1 << (((this->_408 >> 16) & 0xff) - 1);
		}
		if (((this->_408 >> 8) & 0xff) != 0) {
			this->_3f8 |= (u64)1 << (((this->_408 >> 8) & 0xff) - 1);
		}
		this->func_ov054_021692f4(&data_ov054_02172634);
	} else if (id == 0x8a) {
		if (data_ov000_020ca2a4.bytes[1] != 0) {
			this->_3f8 |= (u64)1 << (data_ov000_020ca2a4.bytes[1] - 1);
		}
		if (((this->_408 >> 24) & 0xff) != 0) {
			this->_3f8 |= (u64)1 << (((this->_408 >> 24) & 0xff) - 1);
		}
		if (((this->_408 >> 16) & 0xff) != 0) {
			this->_3f8 |= (u64)1 << (((this->_408 >> 16) & 0xff) - 1);
		}
		if (((this->_408 >> 8) & 0xff) != 0) {
			this->_3f8 |= (u64)1 << (((this->_408 >> 8) & 0xff) - 1);
		}
		this->func_ov054_021692f4(&data_ov054_0217263c);
	} else if (id == 0x8b) {
		this->_415 = this->_416 = this->_417 = this->_418 = 0xff;
		if (data_ov000_020ca2a4.bytes[1] != 0) {
			this->_415 = data_ov000_020ca2a4.bytes[1] - 1;
		}
		if (((this->_408 >> 24) & 0xff) != 0) {
			this->_416 = ((this->_408 >> 24) & 0xff) - 1;
		}
		if (((this->_408 >> 16) & 0xff) != 0) {
			this->_417 = ((this->_408 >> 16) & 0xff) - 1;
		}
		if (((this->_408 >> 8) & 0xff) != 0) {
			this->_418 = ((this->_408 >> 8) & 0xff) - 1;
		}
		this->_3f8 |= (u64)1 << this->_414;
		this->func_ov054_021692f4(&data_ov054_0217262c);
	} else if (id == 0x8c) {
		this->_40c = (this->_408 >> 24) & 0xff;
		this->_417 = (this->_408 >> 16) & 0xf;
		this->_416 = (this->_408 >> 20) & 0xf;
		this->_415 = data_ov000_020ca2a4.bytes[1] - 1;
		this->_3f8 |= (u64)1 << this->_415;
		this->func_ov054_021692f4(&data_ov054_0217265c);
	} else if (id == 0x8d) {
		this->_419 = data_ov000_020ca2a4.bytes[1];
		this->_415 = this->_408 >> 24;
		this->_416 = this->_408 >> 16;
		this->_417 = (this->_408 >> 12) & 0xf;
		this->_418 = (this->_408 >> 8) & 0xf;
		this->_3f8 |= (u64)1 << this->_414;
		this->func_ov054_021692f4(&data_ov054_02172654);
	} else if (id == 0x8e) {
		this->_419 = data_ov000_020ca2a4.bytes[1] - 1;
		this->_415 = this->_408 >> 24;
		this->_413 = this->_419;
		this->_416 = (this->_408 >> 4) & 0xf;
		this->_40e = this->_415 * 10;
		this->func_ov054_021692f4(&data_ov054_0217264c);
	} else {
		u8 delay = 0;
		u8 enabled = 0;
		if ((this->_408 & 1) == 0) {
			if ((this->_408 & 0x10) != 0) {
				delay = this->settings >> 24;
				enabled = 1;
			}
			if (data_ov000_020ca2a4.bytes[0] != 0) {
				this->setTimedEvent((u8)(data_ov000_020ca2a4.bytes[0] - 1), delay, enabled, 0, 0);
			}
			if (data_ov000_020ca2a4.bytes[1] != 0) {
				this->setTimedEvent((u8)(data_ov000_020ca2a4.bytes[1] - 1), delay, enabled, 0, 0);
			}
		}
		this->Base::destroy();
	}
	return true;
}

s32 Object20::onDestroy() {
	return true;
}

bool Object20::onUpdate_0()
{
	this->func_ov054_021692ac();
	this->func_ov054_02167be4();
	return true;
}

void Object20::pendingDestroy() {

}

void Object20::func_ov054_021692ac()
{
	if (this->_3f4 == NULL) {
		this->func_ov054_021692f4(&data_ov054_02172644);
	}
	(this->**_3f4)();
}

bool Object20::func_ov054_021692f4(bool (Object20::**arg0)())
{
	if (this->_3f4 != arg0) {
		if (this->_3f4 != NULL) {
			this->_41a = -1;
			(this->**_3f4)();
		}
		this->_3f4 = arg0;
		this->_41a = 0;
		(this->**_3f4)();
	}
	return true;
}

bool Object20::func_ov054_02169290()
{
	if (this->_41a == 0) {
		this->_41a++;
	}
	return true;
}

void Object20::func_ov054_02167be4()
{
	if (func_020202a0() == 1) {
		u8 view = ((PlayerActor *)Game::getPlayer(data_020887f0))->_2be;
		if (view != this->_2be) {
			this->destroy(false);
		}
	} else {
		u8 view = ((PlayerActor *)Game::getPlayer(0))->_2be;
		u8 otherView = ((PlayerActor *)Game::getPlayer(1))->_2be;
		if (view != this->_2be && otherView != this->_2be) {
			this->destroy(false);
		}
	}
}

bool Object20::func_ov054_0216821c()
{
	if (this->_41a == 0) {
		this->_41a++;
		this->_412 = 0;
	} else if (this->_41a != -1) {
		if (this->_40c != 0) {
			this->_40c--;
		}
		if (this->_412 == 0) {
			if ((data_0208af3c & (1ULL << this->_419)) != 0) {
				this->_412 = 1;
				this->_40c = this->_40e;
				this->_413 = this->_419 + 1;
			}
		} else if (this->_412 == 1) {
			if (this->_40c == 0) {
				this->_40c = this->_40e;
				this->setTimedEvent(this->_413, 0, 1, 0, 0);
				this->_413++;
				if (this->_413 > this->_414) {
					if (this->_416 != 0) {
						this->_412 = 2;
					} else {
						Base::destroy();
					}
				}
			}
		} else if (this->_412 == 2) {
			if ((data_0208af3c & (1ULL << this->_419)) == 0) {
				this->_412 = 3;
				this->_40c = this->_40e;
				this->_413 = this->_419 + 1;
			}
		} else {
			if (this->_40c == 0) {
				this->_40c = this->_40e;
				this->setTimedEvent(this->_413, 0, 0, 0, 0);
				this->_413++;
				if (this->_413 > this->_414) {
					this->_412 = 0;
				}
			}
		}
	}
	return true;
}

bool Object20::func_ov054_02169014()
{
	if (this->_41a == 0) {
		this->_41a++;
	} else if (this->_41a != -1) {
		u32 mode = (this->_408 >> 4) & 0xf;
		u64 active = this->_3f8 & data_0208af3c;
		if (active != 0) {
			if (this->_400 != active) {
				this->_400 = active;
				if ((this->_408 & 1) != 0) {
					this->setTimedEvent(this->_414, 0, 0, 0, 0);
				} else {
					this->setTimedEvent(this->_414, 0, 1, 0, 0);
				}
				if (mode == 0) {
					Base::destroy();
				}
			}
		} else {
			if (mode == 2 && this->_400 != active) {
				if ((this->_408 & 1) != 0) {
					this->setTimedEvent(this->_414, 0, 1, 0, 0);
				} else {
					this->setTimedEvent(this->_414, 0, 0, 0, 0);
				}
			}
			this->_400 = active;
		}
	}
	return true;
}

bool Object20::func_ov054_0216914c()
{
	if (this->_41a == 0) {
		this->_41a++;
	} else if (this->_41a != -1) {
		u32 mode = (this->_408 >> 4) & 0xf;
		u64 active = this->_3f8 & data_0208af3c;
		if (active == this->_3f8) {
			if (this->_400 != active) {
				this->_400 = active;
				if ((this->_408 & 1) != 0) {
					this->setTimedEvent(this->_414, 0, 0, 0, 0);
				} else {
					this->setTimedEvent(this->_414, 0, 1, 0, 0);
				}
				if (mode == 0) {
					Base::destroy();
				}
			}
		} else {
			if (mode == 2 && this->_400 != active) {
				if ((this->_408 & 1) != 0) {
					this->setTimedEvent(this->_414, 0, 1, 0, 0);
				} else {
					this->setTimedEvent(this->_414, 0, 0, 0, 0);
				}
			}
			this->_400 = active;
		}
	}
	return true;
}

bool Object20::func_ov054_02168c80()
{
	if (this->_41a == 0) {
		this->_41a++;
	} else if (this->_41a != -1) {
		u64 active = this->_3f8 & data_0208af3c;
		u32 mode = (this->_408 >> 4) & 0xf;
		u8 inverted = this->_416 ^ 1;
		u8 enabled = 0;
		if (this->_417 == 0) {
			if ((data_0208af3c & (1ULL << this->_415)) != 0) {
				enabled++;
			}
		} else {
			if ((data_0208af3c & (1ULL << this->_415)) == 0) {
				enabled++;
			}
		}
		if (enabled != 0) {
			if (this->_400 != active) {
				this->_400 = active;
				if ((this->_408 & 1) != 0) {
					this->setTimedEvent(this->_414, (u8)this->_40c, 0, inverted, 0);
				} else {
					this->setTimedEvent(this->_414, (u8)this->_40c, 1, inverted, 0);
				}
				if (mode == 0) {
					Base::destroy();
				}
			}
		} else {
			if (mode == 2 && this->_400 != active) {
				if ((this->_408 & 1) != 0) {
					this->setTimedEvent(this->_414, (u8)this->_40c, 1, inverted, 0);
				} else {
					this->setTimedEvent(this->_414, (u8)this->_40c, 0, inverted, 0);
				}
			}
			this->_400 = active;
		}
	}
	return true;
}

bool Object20::func_ov054_02168e80()
{
	if (this->_41a == 0) {
		this->_41a++;
	} else if (this->_41a != -1) {
		u64 active = this->_3f8 & data_0208af3c;
		u32 mode = (this->_408 >> 4) & 0xf;
		if ((data_0208af3c & (1ULL << this->_414)) != 0) {
			if (this->_400 != active) {
				this->_400 = active;
				u32 index = (StageEntity::random() >> 16) & 3;
				u8 i;
				u8 events[4];
				u8 choice = this->_415;
				events[0] = choice;
				u8 second = this->_416;
				events[1] = second;
				u8 third = this->_417;
				events[2] = third;
				u8 fourth = this->_418;
				events[3] = fourth;
				u8 event;
				for (i = 0; i < 4; i++) {
					if (events[i] != 0xff) {
						event = events[i];
					}
				}
				if (index == 1) {
					choice = second;
				} else if (index == 2) {
					choice = third;
				} else if (index == 3) {
					choice = fourth;
				}
				if (choice != 0xff) {
					event = choice;
				}
				if ((this->_408 & 1) != 0) {
					this->setTimedEvent(event, 0, 0, 0, 0);
				} else {
					this->setTimedEvent(event, 0, 1, 0, 0);
				}
				if (mode == 0) {
					Base::destroy();
				}
			}
		} else {
			this->_400 = active;
		}
	}
	return true;
}

bool Object20::func_ov054_02168bac()
{
	UnkEntry_0208b168 *entry = data_0208b168.entries;
	u8 *flag = data_ov000_020ca3cc;
	FxRect view;
	func_0201eef8(this->_416, &view);
	s32 right = view.x + view.halfWidth;
	s32 bottom = view.y - view.halfHeight;
	s32 left = view.x;
	s32 top = view.y;
	for (; entry->id != 0xffff; entry++, flag++) {
		s32 x = entry->_2 << 16;
		s32 y = -(entry->_4 << 16);
		if ((data_ov000_020c529c[entry->id]._10 & 0x2000) == 0 && left <= x && x <= right && top >= y && y >= bottom && (*flag & 8) == 0) {
			return false;
		}
	}
	return true;
}

bool Object20::func_ov054_02168418()
{
	if (this->_41a == 0) {
		this->_41a++;
	} else if (this->_41a != -1) {
		u8 state = 0;
		if (this->_415 == 0xff) {
			state |= 1;
		} else {
			FxRect rect;
			func_0201eef8(this->_415, &rect);
			u8 index;
			Actor *player;
			s32 right = rect.x + rect.halfWidth;
			s32 bottom = rect.y - rect.halfHeight;
			if (this->_419 != 0) {
				index = this->_419 - 1;
				if (func_020202a0() == 2) {
					player = (Actor *)Game::getPlayer(0);
					Actor *other = (Actor *)Game::getPlayer(1);
					if (index == player->linked_player || index == other->linked_player) {
						if (index == other->linked_player) {
							player = other;
						}
						Vec3_32 *position = &player->position;
						if (rect.x <= position->x && position->x <= right && rect.y >= position->y && position->y >= bottom) {
							state |= 1;
						}
					}
				} else {
					player = func_020205ec();
					if (index == player->linked_player) {
						Vec3_32 *position = &player->position;
						if (rect.x <= position->x && position->x <= right && rect.y >= position->y && position->y >= bottom) {
							state |= 1;
						}
					}
				}
			} else if (func_020202a0() == 2) {
				player = (Actor *)Game::getPlayer(0);
				Actor *other = (Actor *)Game::getPlayer(1);
				Vec3_32 *position = &player->position;
				Vec3_32 *otherPosition = &other->position;
				if (rect.x <= position->x && position->x <= right && rect.y >= position->y && position->y >= bottom) {
					state |= 1;
				}
				if (rect.x <= otherPosition->x && otherPosition->x <= right && rect.y >= otherPosition->y && otherPosition->y >= bottom) {
					state |= 1;
				}
			} else {
				player = func_020205ec();
				Vec3_32 *position = &player->position;
				if (rect.x <= position->x && position->x <= right && rect.y >= position->y && position->y >= bottom) {
					state |= 1;
				}
			}
		}
		if (this->_416 == 0xff) {
			state |= 2;
		} else if (this->func_ov054_02168bac()) {
			state |= 2;
		}
		if (this->_417 == 0) {
			state |= 4;
		} else if (this->_419 != 0) {
			u8 index = this->_419 - 1;
			if (func_020202a0() == 2) {
				PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
				PlayerBase *other = (PlayerBase *)Game::getPlayer(1);
				if (index == player->linked_player || index == other->linked_player) {
					if (index == other->linked_player) {
						player = other;
					}
					u16 required = data_ov054_0216c43c[this->_417 - 1];
					if (required == player->powerup) {
						state |= 4;
					}
				}
			} else {
				PlayerBase *player = (PlayerBase *)func_020205ec();
				if (this->_417 >= 7) {
					if (isStarted(player->linked_player)) {
						state |= 4;
					}
				} else if (index == player->linked_player) {
					u16 required = data_ov054_0216c43c[this->_417 - 1];
					if (required == player->powerup) {
						state |= 4;
					}
				}
			}
		} else if (func_020202a0() == 2) {
			PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
			PlayerBase *other = (PlayerBase *)Game::getPlayer(1);
			u16 required = data_ov054_0216c43c[this->_417 - 1];
			if (required == player->powerup) {
				state |= 4;
			}
			if (required == other->powerup) {
				state |= 4;
			}
		} else {
			PlayerBase *player = (PlayerBase *)func_020205ec();
			if (this->_417 >= 7) {
				if (isStarted(player->linked_player)) {
					state |= 4;
				}
			} else {
				u16 required = data_ov054_0216c43c[this->_417 - 1];
				if (required == player->powerup) {
					state |= 4;
				}
			}
		}
		if (this->_418 == 0) {
			state |= 8;
		} else if (this->_419 != 0) {
			u8 index = this->_419 - 1;
			if (func_020202a0() == 2) {
				PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
				PlayerBase *other = (PlayerBase *)Game::getPlayer(1);
				if (index == player->linked_player || index == other->linked_player) {
					if (index == other->linked_player) {
						player = other;
					}
					if (this->_418 == 1) {
						if ((player->collisionMgr._rawr & 0x1f40) != 0) {
							state |= 8;
						}
					}
					if (this->_418 == 2) {
						if ((player->collisionMgr._rawr & 0x1f40) == 0) {
							state |= 8;
						}
					} else if (this->_418 == 3) {
						if ((player->_778 & 0x10000) != 0) {
							state |= 8;
						}
					}
				}
			} else {
				PlayerBase *player = (PlayerBase *)func_020205ec();
				if (index == player->linked_player) {
					if (this->_418 == 1) {
						if ((player->collisionMgr._rawr & 0x1f40) != 0) {
							state |= 8;
						}
					}
					if (this->_418 == 2) {
						if ((player->collisionMgr._rawr & 0x1f40) == 0) {
							state |= 8;
						}
					} else if (this->_418 == 3) {
						if ((player->_778 & 0x10000) != 0) {
							state |= 8;
						}
					}
				}
			}
		} else if (func_020202a0() == 2) {
			PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
			PlayerBase *other = (PlayerBase *)Game::getPlayer(1);
			if (this->_418 == 1) {
				if ((player->collisionMgr._rawr & 0x1f40) != 0) {
					state |= 8;
				}
				if ((other->collisionMgr._rawr & 0x1f40) != 0) {
					state |= 8;
				}
			} else if (this->_418 == 2) {
				if ((player->collisionMgr._rawr & 0x1f40) == 0) {
					state |= 8;
				}
				if ((other->collisionMgr._rawr & 0x1f40) == 0) {
					state |= 8;
				}
			} else if (this->_418 == 3) {
				if ((player->_778 & 0x10000) != 0) {
					state |= 8;
				}
				if ((other->_778 & 0x10000) != 0) {
					state |= 8;
				}
			}
		} else {
			PlayerBase *player = (PlayerBase *)func_020205ec();
			if (this->_418 == 1) {
				if ((player->collisionMgr._rawr & 0x1f40) != 0) {
					state |= 8;
				}
			}
			if (this->_418 == 2) {
				if ((player->collisionMgr._rawr & 0x1f40) == 0) {
					state |= 8;
				}
			} else if (this->_418 == 3) {
				if ((player->_778 & 0x10000) != 0) {
					state |= 8;
				}
			}
		}
		u64 events = this->_3f8 & data_0208af3c;
		u8 count = 0;
		u32 mode = (this->_408 >> 4) & 0xf;
		if (state == 0xf) {
			if ((this->_408 & 1) != 0) {
				if (events != 0) {
					this->setTimedEvent(this->_414, 0, 0, 0, 0);
					count++;
				}
			} else if (events == 0) {
				this->setTimedEvent(this->_414, 0, 1, 0, 0);
				count++;
			}
			if (mode == 0 && count != 0) {
				this->Base::destroy();
			}
		} else if (mode == 2) {
			if ((this->_408 & 1) != 0) {
				if (events == 0) {
					this->setTimedEvent(this->_414, 0, 1, 0, 0);
				}
			} else if (events != 0) {
				this->setTimedEvent(this->_414, 0, 0, 0, 0);
			}
		}
	}
	return true;
}

void *Object20::create()
{
	return new Object20();
}

void *Object137::create()
{
	return new Object137();
}

void *Object138::create()
{
	return new Object138();
}

void *Object139::create()
{
	return new Object139();
}

void *Object140::create()
{
	return new Object140();
}

void *Object141::create()
{
	return new Object141();
}

void *Object142::create()
{
	return new Object142();
}

bool (Object20::*data_ov054_02172644)() = &Object20::func_ov054_02169290;
bool (Object20::*data_ov054_02172634)() = &Object20::func_ov054_0216914c;
bool (Object20::*data_ov054_0217263c)() = &Object20::func_ov054_02169014;
bool (Object20::*data_ov054_0217262c)() = &Object20::func_ov054_02168e80;
bool (Object20::*data_ov054_0217265c)() = &Object20::func_ov054_02168c80;
bool (Object20::*data_ov054_02172654)() = &Object20::func_ov054_02168418;
bool (Object20::*data_ov054_0217264c)() = &Object20::func_ov054_0216821c;

// 0x02170820
ActorProfile Object20_Profile = { Object20::create, 20, 27, NULL };

// 0x0217082c
ActorProfile Object137_Profile = { Object137::create, 137, 113, NULL };

// 0x021707f0
ActorProfile Object138_Profile = { Object138::create, 138, 114, NULL };

// 0x021707fc
ActorProfile Object139_Profile = { Object139::create, 139, 115, NULL };

// 0x02170814
ActorProfile Object140_Profile = { Object140::create, 140, 116, NULL };

// 0x02170838
ActorProfile Object141_Profile = { Object141::create, 141, 117, NULL };

// 0x02170808
ActorProfile Object142_Profile = { Object142::create, 142, 118, NULL };
