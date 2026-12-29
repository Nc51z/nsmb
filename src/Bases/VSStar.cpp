#include "VSStar.hpp"
#include "Player/PlayerActor.hpp"

extern "C" {
	void func_02020454(s32);
	s32 func_ov052_02153a9c();
	void func_ov010_020f9e64(void *, StageEntity *);
	void func_ov010_020f9d64(void *);
	void func_ov010_020f9d84(void *);
	void func_ov010_020f9dd4(void *, u32);
	extern u8 data_ov000_020cac98;
	extern s16 data_ov010_0212945c[];
	extern u32 data_ov010_0212ad64;
	extern const s32 data_ov020_02132f00[];
	extern const s32 data_ov020_02132f08[];
	extern const s32 data_ov020_02132f10[];
	extern const AcConfig data_ov020_02132f18;
}
s32 func_0202046c(s32);
extern bool (VsStar::*data_ov020_02133550)();
extern bool (VsStar::*data_ov020_02133548)();
extern bool (VsStar::*data_ov020_02133540)();

void *VsStar::create()
{
	return new VsStar();
}

bool VsStar::func_ov020_02132660(bool (VsStar::**newState)())
{
	if (this->state != newState) {
		if (this->state != NULL) {
			this->step = -1;
			(this->**this->state)();
		}
		this->state = newState;
		this->step = 0;
		(this->**this->state)();
	}
	return true;
}

void VsStar::func_ov020_02132618()
{
	if (this->state == NULL) {
		this->func_ov020_02132660(&data_ov020_02133550);
	}
	(this->**this->state)();
}

void VsStar::func_ov020_02132510(PlayerBase *player, s8 playerID)
{
	if ((this->setting_0 == 2 || this->setting_0 == 3) && (player->st1 & 0x4000000) != 0) {
		return;
	}
	if (playerID == func_020205ec()->linked_player) {
		func_02012398(0x53, NULL);
	} else {
		func_02012398(0x54, NULL);
	}
	func_02020454(playerID);
	s32 stars = func_0202046c((s32)playerID);
	if (stars >= func_ov052_02153a9c()) {
		this->Base::destroy();
	} else {
		if (this->setting_0 != 2 && this->setting_0 != 3) {
			data_ov000_020cac98 = 1;
		}
		this->Base::destroy();
	}
	Vec3_32 effectPosition(this->position);
	effectPosition.y += 0x10000;
	func_02022b64(0xf8, &effectPosition);
	func_02022b64(0xfa, &effectPosition);
}

void VsStar::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	VsStar *owner = (VsStar *)collider->owner;
	if (owner->_4e4 == 0) {
		owner->_4e4 = 1;
		this->func_ov020_02132510(player, player->linked_player);
	}
}

void VsStar::_24()
{
	s8 playerID = this->linked_player;
	this->func_ov020_02132510((PlayerBase *)Game::getPlayer(playerID), playerID);
}

void VsStar::_26()
{
	return VsStar::_24();
}

void VsStar::_27()
{
	return VsStar::_24();
}

void VsStar::_30()
{
	return VsStar::_24();
}

void VsStar::_25()
{
	return VsStar::_24();
}

void VsStar::_31()
{
	return VsStar::_24();
}

void VsStar::_21()
{
}

// Pulse: shrink in two steps, then grow back
void VsStar::func_ov020_0213238c()
{
	if (this->_4d2 == 0) {
		this->scale.x -= 0x52;
		if (this->scale.x <= 0xe66) {
			this->scale.x = 0xe66;
			this->_4d2 = 1;
		}
	} else if (this->_4d2 == 1) {
		this->scale.x -= 0x82;
		if (this->scale.x <= 0xccc) {
			this->scale.x = 0xccc;
			this->_4d2 = 2;
		}
	} else if (this->_4d2 == 2) {
		this->scale.x += 0x82;
		if (this->scale.x >= 0xe66) {
			this->scale.x = 0xe66;
			this->_4d2 = 3;
		}
	} else {
		this->scale.x += 0x52;
		if (this->scale.x >= 0x1000) {
			this->scale.x = 0x1000;
			this->_4d2 = 0;
		}
	}
	this->scale.y = this->scale.x;
}

// Count the spawn points and sort them by their order
bool VsStar::func_ov020_021322a4()
{
	int j;
	s32 remaining;
	UnkEntry_020ca4cc *entry;
	int i;
	s32 last;
	int k;
	s32 count = 0;
	for (k = 0; k < 32; k++) {
		if (data_ov000_020ca4cc[k]._8 != 0) {
			count++;
		}
	}
	if (count == 0) {
		return false;
	}
	this->_4de = count;
	last = count - 1;
	if (last > 0) {
		for (i = 0; i < last; i++) {
			remaining = last - i;
			j = 0;
			if (j < remaining) {
				entry = data_ov000_020ca4cc;
				do {
					UnkEntry_020ca4cc *next = &data_ov000_020ca4cc[j + 1];
					if (entry->_8 > next->_8) {
						UnkEntry_020ca4cc temp;
						temp = *entry;
						*entry = *next;
						*next = temp;
					}
					j++;
					entry++;
				} while (j < remaining);
			}
		}
	}
	return true;
}

static inline u16 randomBelow(u32 count)
{
	return ((Wifi::random() & 0x7fff) * count) >> 15;
}

// Spawn a star at a random spawn point that was not used yet
void VsStar::func_ov020_021320dc(u32 playSound)
{
	s32 slot = 0;
	if (this->spawnedStars[0] != 0) {
		slot++;
	}
	if (slot == 1) {
		return;
	}
	u16 point = 0;
	if (this->_4de > 1) {
		point = randomBelow(this->_4de);
		if ((this->_4c4 & (1 << point)) != 0) {
			point = randomBelow(this->_4de);
			s32 tries;
			for (tries = 0; tries < this->_4de; tries++) {
				if ((this->_4c4 & (1 << point)) == 0) {
					break;
				}
				point++;
				if (point >= this->_4de) {
					point = 0;
				}
			}
			if (tries == this->_4de) {
				return;
			}
			if (point >= this->_4de) {
				return;
			}
		}
		this->_4c4 |= 1 << point;
	}
	this->_4c4 &= (1 << this->_4da[slot]) ^ 0xffffffff;
	Vec3_32 spawnPosition(data_ov000_020ca4cc[point]._0 + 0x10000, data_ov000_020ca4cc[point]._4 - 0x20000, 0x180000);
	Actor *star = Actor::spawnActor(0x22, 1, &spawnPosition, NULL, NULL, NULL);
	if (star != NULL) {
		this->spawnedStars[slot] = star->guid;
		this->_4da[slot] = point;
		if (playSound != 0) {
			func_02012398(0x55, NULL);
		}
	}
}

// Spawner: wait for the star to be collected, then spawn another one
bool VsStar::func_ov020_0213203c()
{
	if (this->step == 0) {
		this->step++;
		this->_4d6 = 600;
	} else if (this->step != -1) {
		if (this->_4d6 != 0) {
			this->_4d6--;
		}
		if (this->_4d6 == 0) {
			this->func_ov020_021320dc(1);
		}
		if (this->spawnedStars[0] != 0) {
			if (ProcessManager::getObjectByID(this->spawnedStars[0]) == NULL) {
				this->_4d6 = 600;
				this->spawnedStars[0] = 0;
			}
		}
		data_ov010_0212ad64 = 0;
	}
	return true;
}

// Star that appears in place
bool VsStar::func_ov020_02131f7c()
{
	if (this->step == 0) {
		this->step++;
		this->_4e8 = 0;
	} else if (this->step != -1) {
		if (this->_4e8 == 0) {
			this->scale.x += 0x200;
			if (this->scale.x >= 0x1800) {
				this->scale.x = 0x1800;
				this->_4e8 = 1;
				this->activeCollider.link();
			}
			this->scale.y = this->scale.x;
		} else if (this->_4e8 == 1) {
			this->scale.x -= 0x200;
			if (this->scale.x <= 0x1000) {
				this->scale.x = 0x1000;
				this->_4e8 = 2;
			}
			this->scale.y = this->scale.x;
		} else {
			this->func_ov020_0213238c();
		}
	}
	return true;
}

// Star dropped by a player
bool VsStar::func_ov020_02131c54()
{
	if (this->step == 0) {
		this->step++;
		if (this->setting_0 == 3) {
			this->velocity.x = data_ov020_02132f08[this->direction];
			this->velocity.y = 0x6000;
		} else {
			if (this->_4e6 != 0) {
				this->velocity.x = data_ov020_02132f00[this->direction];
			} else {
				this->velocity.x = data_ov020_02132f10[this->direction];
			}
			this->velocity.y = 0x7000;
		}
		this->_4d8 = 0x28;
		this->_4d6 = 600;
		this->_4d4 = 0;
		this->_4ea = 0;
		this->_49c[0] = 0xc0000000;
		this->_49c[1] = 0;
		this->_49c[2] = 0;
		this->_4a8[0] = 0xc0000000;
		this->_4a8[1] = 0;
		this->_4a8[2] = 0x20000;
		this->_4b4[0] = 0xc0000000;
		this->_4b4[1] = 0x10000;
		this->_4b4[2] = 0x10000;
		this->collisionMgr.func_ov000_020ab010(this, this->_49c, this->_4a8, this->_4b4, 0);
	} else if (this->step != -1) {
		this->_4ec = 0;
		if (this->_4ea != 0) {
			this->_4ea--;
		}
		if (this->_4d8 != 0) {
			this->_4d8--;
		}
		if (this->_4d8 == 0) {
			this->activeCollider.link();
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->_4e6 != 0 && this->velocity.y < 0) {
			this->_4e6 = 0;
		}
		if (this->_4e6 == 0) {
			if (this->_4d4 == 0) {
				if (this->velocity.y < 0) {
					s32 blocked = 0;
					if (this->collisionMgr.func_ov000_020a917c() != 0) {
						blocked = 1;
					}
					if (this->collisionMgr.func_ov000_020aa990(0)) {
						blocked = 1;
					}
					if (this->collisionMgr.func_01ffe778(NULL, 0)) {
						blocked = 1;
					}
					if (blocked == 0) {
						this->_4d4 = 1;
						this->_49c[0] = 0;
						this->_4a8[0] = 0;
						this->_4b4[0] = 0;
					}
				}
				this->_4ea = 0;
			} else {
				u32 sensors = this->updateCollisionSensors();
				if ((sensors & 1) != 0) {
					this->velocity.y = 0x4000;
					this->_4ec = 1;
				}
				if (this->_4ea == 0) {
					if ((sensors & 2) != 0) {
						this->velocity.y = -0x2000;
						this->_4ec = 1;
					}
					if ((sensors & 4) != 0) {
						this->direction ^= 1;
						this->velocity.x = -this->velocity.x;
						this->_4ec = 1;
					}
				}
			}
		}
		this->func_ov000_0209c820(-0x300);
		if (this->_4d6 != 0) {
			this->_4d6--;
		}
		if (this->_4d6 < 0x78) {
			if (this->_4d6 == 0) {
				this->Base::destroy();
			} else if (this->_4e0 != 0) {
				this->_4e0--;
			} else {
				this->_4e0 = 4;
				this->_4e2 ^= 1;
			}
		}
		func_ov010_020f9dd4(&this->field_0x47c, 1);
	}
	return true;
}

void VsStar::func_ov020_02131bbc()
{
	u8 direction;

	if (this->setting_1 != 0) {
		this->setting_1 -= 1;
		direction = this->direction ^ 1;
		if ((this->setting_1 & 1) == 0) {
			direction = this->direction;
		}
		PlayerActor *player = (PlayerActor*)Game::getPlayer(this->_4cc);
		Vec3_32* pos1 = &player->position;
		Vec3_32 position;
		position.x = pos1->x;
		position.y = pos1->y;
		position.z = pos1->z;
		Actor::spawnActor(0x22, direction << 0x1f | 3, &position, 0, 0, 0);
		return;
	}
	return;
}

s32 VsStar::onCreate()
{
	u32 settings = this->settings;
	this->setting_0 = settings & 0xf;
	this->setting_1 = (settings >> 12) & 0xf;
	this->_4c4 = 0;
	this->_4e6 = 0;
	this->_4e0 = 0;
	this->_4e2 = 0;
	this->_4d4 = 0;
	this->_4e4 = 0;
	this->_4d8 = 0;
	this->collisionType &= ~6;
	if (this->setting_0 == 0) {
		if (!this->func_ov020_021322a4()) {
			return false;
		}
		this->visible = false;
		this->spawnedStars[0] = 0;
		this->_4da[0] = 0;
		data_ov010_0212ad64 = 0;
		this->func_ov020_021320dc(0);
		this->func_ov020_02132660(&data_ov020_02133550);
	} else if (this->setting_0 == 1) {
		this->func_ov020_02132660(&data_ov020_02133548);
	} else {
		this->direction = (u8)(this->settings >> 31) ^ 1;
		this->accelV = -0x300;
		this->minVelocity.x = 0x1000;
		this->minVelocity.y = -0x4000;
		this->minVelocity.z = 0;
		func_02012398(0x55, &this->position);
		this->func_ov020_02132660(&data_ov020_02133540);
	}
	if (this->setting_0 != 0) {
		if (this->setting_0 == 1) {
			this->scale.set(0x100);
		} else {
			this->scale.set(0x1000);
		}
		this->activeCollider.init(this, data_ov020_02132f18, 0);
		this->centerOffset.set(0, 0x10000, 0);
		this->rotation.y = data_ov010_0212945c[3];
		this->position.z = 0x180000;
		this->_4d2 = 0;
		this->_4d0 = 5;
		this->activeSize.x = 0x20;
		this->activeSize.y = 0x20;
		this->renderSize.x = 0x20;
		this->renderSize.y = 0x20;
		this->viewOffset.x = 0x20;
		this->viewOffset.y = 0x10;
		func_ov010_020f9e64(&this->field_0x47c, this);
		this->_3e9 = 1;
		if (this->setting_0 == 1) {
			func_ov010_020f9d84(&this->field_0x47c);
		} else {
			func_ov010_020f9dd4(&this->field_0x47c, 1);
		}
		if (this->setting_1 >= 3) {
			this->setting_1 = 3;
		}
		if (this->setting_1 != 0) {
			this->setting_1--;
		}
		this->_4cc = (settings >> 8) & 0xf;
		if ((settings & 0xf0) != 0) {
			this->_4e6 = 1;
			Vec3_32 viewPosition(this->position);
			viewPosition.y += 0x80000;
			viewPosition.x &= data_02085aa4;
			this->_2be = func_0201f000(&viewPosition);
			this->position.y += 0x20000;
			this->velocity.y = 0x8000;
		}
	}
	return true;
}

bool VsStar::onUpdate_0()
{
	this->func_ov020_02132618();
	this->func_ov020_02131bbc();
	if (this->setting_0 != 0) {
		this->rotation.y = data_ov010_0212945c[3];
	}
	if (this->setting_0 == 2 || this->setting_0 == 3) {
		if (this->velocity.x < 0) {
			this->rotation.x -= 0x100;
		} else {
			this->rotation.x += 0x100;
		}
		if (this->_4d8 == 0) {
			Vec3_32 tile(this->position);
			if (CollisionManager::getSolidTileType(tile.x, tile.y + 0x10000) != 0) {
				this->_4ea = 8;
			}
		}
		FxRect view;
		view.x = this->viewOffset.x << 12;
		view.y = this->viewOffset.y << 12;
		view.halfWidth = this->activeSize.x << 11;
		view.halfHeight = this->activeSize.y << 11;
		if (StageEntity::func_ov000_0209ae88(&this->position, &view, this->_2be) && this->velocity.y < 0) {
			this->Base::destroy();
		}
	}
	this->_4ec = 0;
	this->_4e4 = 0;
	return true;
}

extern "C" u32 data_ov052_0215c43c;
s32 VsStar::onRender()
{
	bool vsMode = data_02085a84 != 0;
	if (vsMode) {
		if (this->_4e2 != 0) {
			return true;
		}
		u32 a = 0;
		if (this->_3ea != 0) {
			a = 0x20;
		}
		Vec2_32 scale;
		scale.x = this->scale.x;
		scale.y = this->scale.y;
		Vec3_32 position = this->position;
		Vec3_16 rotation = this->rotation;
		Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
		drawSprite(data_ov052_0215c43c, position.x, position.y + 0x10000, (u8)a, 0, 3, &scale, (u16)rotation.x, 0, 0);
	}
	return true;
}

s32 VsStar::onDestroy()
{
	if (this->setting_0 == 1) {
		func_ov010_020f9d64(&this->field_0x47c);
	}
	return true;
}

VsStar::~VsStar()
{
}

bool (VsStar::*data_ov020_02133550)() = &VsStar::func_ov020_0213203c;
bool (VsStar::*data_ov020_02133548)() = &VsStar::func_ov020_02131f7c;
bool (VsStar::*data_ov020_02133540)() = &VsStar::func_ov020_02131c54;
