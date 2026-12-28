#include "Object75.hpp"
#include "../Player/PlayerBase.hpp"
#include "../Player/PlayerActor.hpp"

extern bool (Object75::*data_ov079_0217c190)();
extern bool (Object75::*data_ov079_0217c1a8)();
extern bool (Object75::*data_ov079_0217c180)();
extern bool (Object75::*data_ov079_0217c1b8)();
extern s32 data_ov079_0217c12c[];
extern s32 data_ov079_0217c0dc[];
extern s32 data_ov079_0217c0d4[];
extern const AcConfig data_ov079_0217c13c;
extern const AcConfig data_ov079_0217c158;

static inline void copyRect(FxRect &to, const FxRect &from)
{
	to.x = from.x;
	to.y = from.y;
	to.halfWidth = from.halfWidth;
	to.halfHeight = from.halfHeight;
}
static inline void updateBox(const Vec3_32 &origin, FxRect &box, const Vec3_32 &node, ActiveCollider &collider)
{
	box.x = node.x - origin.x;
	box.y = node.y - origin.y;
	copyRect(collider.rect, box);
}
static inline void setEdges(ActiveCollider &collider, s32 a, s32 b, s32 c, s32 d)
{
	collider._8c = a;
	collider._90 = b;
	collider._94 = c;
	collider._98 = d;
}

extern s32 data_ov079_0217c114[];
extern s32 data_ov079_0217c11c[];
extern s32 data_ov079_0217c0f4[];
extern s32 data_ov079_0217c0fc[];
extern s32 data_ov079_0217c104[];
extern s32 data_ov079_0217c10c[];

extern bool (Object75::*data_ov079_0217c188)();

extern s32 data_ov079_0217c134[];
extern bool (Object75::*data_ov079_0217c1b0)();
extern bool (Object75::*data_ov079_0217c198)();

static inline bool isInvincible(PlayerBase *player)
{
	return player->_79c != 0 || player->_7c1 != 0;
}
extern s32 data_ov079_0217c0e4[];

extern s16 data_ov079_0217c0d0[];
extern s32 data_ov079_0217c124[];
extern bool (Object75::*data_ov079_0217c1a0)();

extern "C" bool func_020433f8(void *, s32, s32);

extern s32 data_ov079_0217c0ec[];

void Object75::pendingDestroy()
{
}

void Object75::_21()
{
}

void Object75::_23()
{
}

bool Object75::loadResources()
{
	FS::Cache::loadFile(0x593, false);
	FS::Cache::loadFile(0x595, false);
	FS::Cache::loadFile(0x592, false);
	FS::Cache::loadFile(0x594, false);
	return true;
}

s32 Object75::onDestroy()
{
	if (this->_e1c == 2) {
		this->_4cc.unlink();
		this->_57c.unlink();
		this->_62c.unlink();
		this->_6dc.unlink();
		this->_78c.unlink();
		this->_83c.unlink();
		this->_8ec.unlink();
		this->_99c.unlink();
		this->_a4c.unlink();
		this->_afc.unlink();
		this->_bac.unlink();
	}
	return 1;
}

void Object75::func_ov079_02179c78()
{
	if (this->_e1c == 2) {
		if ((this->_e10 & 1) != 0) {
			this->modelAnm.drawable.flags |= 4;
		} else {
			this->modelAnm.drawable.flags &= ~4;
		}
	}
}

void Object75::_31()
{
	if (this->_e18 == 0) {
		this->func_ov079_0217b910();
	}
}

void Object75::_24()
{
	if (this->_e18 == 0) {
		this->func_ov079_0217b910();
	}
}

void Object75::_26()
{
	if (this->_e18 == 0) {
		this->func_ov079_0217b910();
		if (this->_e1c == 1) {
			this->_3ee = this->direction;
			StageEntity::_24();
			this->rotation.y = 0;
			this->accelV = -0x100;
			this->minVelocity.y = -0x1000;
			this->velocity.x = 0;
			this->activeCollider.unlink();
		}
		func_020200d4(this->linked_player, 0xa);
	} else if (this->_358 == 0) {
		this->func_ov079_0217b8ac();
		this->_2cc = 0x78;
	}
}

bool Object75::onHeapCreated()
{
	if (this->object_id == 0x4c) {
		void* value = FS::Cache::getFile(0x595);
		if (!this->modelAnm.create(value, FS::Cache::getFile(0x594), 0, 0, 0)) {
			return false;
		}
	} else {
		void* value = FS::Cache::getFile(0x593);
		if (!this->modelAnm.create(value, FS::Cache::getFile(0x592), 0, 0, 0)) {
			return false;
		}
	}
	return true;
}

void Object75::func_ov079_0217b910()
{
	if (this->_e1c == 0) {
		this->_3ee = this->direction;
		StageEntity::_24();
		this->accelV = -0x100;
		this->minVelocity.y = -0x1000;
		this->velocity.x = data_ov079_0217c0ec[this->direction ^ 1];
		this->activeCollider.unlink();
	}
}

bool Object75::onUpdate_defeated()
{
	func_020433f8(&this->rotation.z, -0x8000, 0x400);
	if (this->velocity.y < 0) {
		func_020433f8(&this->rotation.x, -0x1000, 0x2a);
	}
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->modelAnm.update();
	this->destroyInactive(0);
	return true;
}

bool Object75::_01()
{
	if (this->_e1c == 2) {
		this->_e10 = 0;
		FxRect rect;
		rect.x = this->viewOffset.x << 12;
		rect.y = this->viewOffset.y << 12;
		rect.halfWidth = this->activeSize.x << 11;
		rect.halfHeight = this->activeSize.y << 11;
		if (func_0200ae9c(&this->position, &rect, data_02085a7c)) {
			this->_e10 = 1;
		}
		return false;
	}
	return StageEntity::_01();
}

void Object75::func_ov079_0217af00()
{
	s32 step = (this->modelAnm.getFullFrame() + 0x1000) & -0x1000;
	if (step == 0x6000 || step == 0x19000 || step == 0x2e000 || step == 0x42000) {
		if (this->_e0c == step) {
			return;
		}
		if (this->_e18 != 0) {
			if (this->direction == 0) {
				func_02012398(0x92, &this->_d28);
			} else {
				func_02012398(0x92, &this->position);
			}
		}
		this->_e0c = step;
	}
}

bool Object75::func_ov079_0217b024()
{
	FxRect rect;
	func_0201eef8(this->_e25, &rect);
	s32 zoneRight = rect.x + rect.halfWidth;
	s32 left = this->position.x - (this->activeSize.x << 11);
	s32 right = this->position.x + (this->activeSize.x << 11);
	u8 outside = 0;
	if (this->direction != 0) {
		if (right <= rect.x) {
			outside++;
		}
	} else if (left >= zoneRight) {
		outside++;
	}
	if (outside != 0) {
		this->position.x = this->_dfc;
		return true;
	}
	return false;
}

void Object75::func_ov079_0217b0a0(u32 id)
{
	if (this->func_ov079_0217b110(id)) {
		this->direction ^= 1;
		this->rotation.y = data_ov079_0217c0d0[this->direction];
		this->velocity.x = data_ov079_0217c124[this->direction];
		if (this->direction != 0) {
			this->position.z = 0;
		} else {
			this->position.z = 0x80000;
		}
		this->func_ov079_0217b660();
	}
}

bool Object75::func_ov079_0217b110(u32 id)
{
	u8 outside = 0;
	if (this->direction != 0) {
		if (data_ov000_020cae1c[id] >= this->position.x + (this->activeSize.x << 11)) {
			outside++;
		}
	} else if (data_ov000_020cae1c[id] + data_ov000_020cada4[id] <= this->position.x - (this->activeSize.x << 11)) {
		outside++;
	}
	if (outside != 0) {
		return true;
	}
	return false;
}

bool Object75::func_ov079_0217b968()
{
	if (this->_d00 == NULL) {
		this->func_ov079_0217b9b4(data_ov079_0217c1a0);
	}
	return (this->*_d00)();
}

bool Object75::func_ov079_0217b9b4(bool (Object75::*arg0)())
{
	if (this->_d00 != arg0) {
		if (this->_d00 != NULL) {
			this->_e27 = -1;
			(this->*_d00)();
		}
		this->_d00 = arg0;
		this->_e27 = 0;
		(this->*_d00)();
	}
	return true;
}

bool Object75::func_ov079_0217ae58()
{
	if (this->_e27 == 0) {
		this->_e27++;
		this->modelAnm.init(1, 0, 0x1000, 0);
		this->velocity.x = data_ov079_0217c124[this->direction];
	} else if (this->_e27 != -1) {
		this->applyVelocity();
		if (this->_e24 != 0) {
			this->func_ov079_0217b0a0(func_020205ec()->linked_player);
		}
		this->func_ov079_0217af00();
		this->modelAnm.update();
	}
	return true;
}

void Object75::func_ov079_0217b660()
{
	this->_c6c.x = data_ov079_0217c0e4[this->direction] + _FixedMul(this->_e00, this->rotation.y << 12);
	s16 angle = this->rotation.y;
	if (angle < 0) {
		angle = -angle;
	}
	this->_c6c.halfWidth = this->_df8 + _FixedMul(this->_e04, angle << 12);
	this->activeCollider.rect = this->_c6c;
}

void Object75::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (isInvincible(player)) {
		return;
	}
	if (this->_e18 == 0) {
		if (player->getShellStatus() == 1) {
			return;
		}
		if (player->virt_25(this, 0, 0x4000, 0)) {
			this->_2cc = 0x78;
		}
	} else if (player->virt_25(this, 0, 0x4000, 0)) {
		this->_2cc = 0x78;
	}
}

void Object75::func_ov079_02179b24()
{
	if (this->_e1c == 2) {
		this->modelAnm.getNodePosition(2, this->_d98);
		this->modelAnm.getNodePosition(3, this->_da8);
		this->modelAnm.getNodePosition(4, this->_db8);
		this->modelAnm.getNodePosition(5, this->_dc8);
		this->modelAnm.getNodePosition(6, this->_dd8);
		this->modelAnm.getNodePosition(7, this->_de8);
		this->modelAnm.getNodePosition(8, this->_d28);
		this->modelAnm.getNodePosition(10, this->_d38);
		this->modelAnm.getNodePosition(9, this->_d48);
		this->modelAnm.getNodePosition(11, this->_d68);
		this->modelAnm.getNodePosition(13, this->_d78);
		this->modelAnm.getNodePosition(12, this->_d88);
	} else {
		this->modelAnm.getNodePosition(5, this->_d58);
	}
}

bool Object75::onUpdate_0()
{
	this->func_ov079_0217b968();
	if (this->_e1c == 2) {
		if (this->_e24 == 0) {
			this->destroyInactive(0);
		} else {
			s32 x;
			s32 y;
			this->getDistanceToPlayer((s32)&x, (s32)&y);
			if ((y < 0 ? -y : y) >= 0x100) {
				this->destroyInactive(0);
			}
		}
		this->_4cc.resetCollisionState();
		this->_57c.resetCollisionState();
		this->_62c.resetCollisionState();
		this->_6dc.resetCollisionState();
		this->_78c.resetCollisionState();
		this->_83c.resetCollisionState();
		this->_8ec.resetCollisionState();
		this->_99c.resetCollisionState();
		this->_a4c.resetCollisionState();
		this->_afc.resetCollisionState();
		this->_bac.resetCollisionState();
	} else {
		this->destroyInactive(0);
	}
	return true;
}

bool Object75::func_ov079_0217a8b4()
{
	if (this->_e27 == 0) {
		this->_e27++;
		if (this->func_ov000_0209acd4(&this->position) != 0) {
			this->modelAnm.init(4, 0x40000000, 0x800, 0);
		} else {
			this->modelAnm.init(3, 0x40000000, 0x800, 0);
		}
		func_02012398(0x95, &this->position);
	} else if (this->_e27 != -1) {
		s32 step = this->_d58.x - this->_dfc;
		this->position.x = this->_dfc + (step >> 2);
		this->_c6c.x = this->_d58.x - this->position.x + (step >> 2);
		if (this->modelAnm.finished() == 1) {
			this->func_ov079_0217b9b4(data_ov079_0217c1b0);
			this->_e22 = 0x80;
		}
		this->activeCollider.rect = this->_c6c;
		this->modelAnm.update();
	}
	return true;
}

bool Object75::func_ov079_0217ad40()
{
	if (this->_e27 == 0) {
		this->_e27++;
		this->modelAnm.init(0, 0, 0x800, 0);
		this->velocity.set(0, 0, 0);
	} else if (this->_e27 != -1) {
		u8 found = 0;
		if (func_020202a0() == 1) {
			if (this->func_ov079_0217af9c((PlayerActor *)func_020205ec(), this->_e25)) {
				found++;
			}
		} else {
			if (this->func_ov079_0217af9c((PlayerActor *)Game::getPlayer(0), this->_e25)) {
				found++;
			}
			if (this->func_ov079_0217af9c((PlayerActor *)Game::getPlayer(1), this->_e25)) {
				found++;
			}
		}
		if (found != 0) {
			this->func_ov079_0217b9b4(data_ov079_0217c198);
		}
		this->func_ov079_0217b188();
		this->modelAnm.update();
	}
	return true;
}

void Object75::func_ov079_0217b8ac()
{
	u8 side = this->func_ov000_0209acd4(&this->position);
	Vec2_32 knockback(data_ov079_0217c134[side], 0x2000);
	((PlayerBase *)Game::getPlayer(data_02085a7c))->virt_27(&knockback);
}

bool Object75::func_ov079_0217a9d8()
{
	if (this->_e27 == 0) {
		this->_e27++;
		this->modelAnm.init(5, 0, 0x800, 0);
		this->velocity.set(0, 0, 0);
		this->_e22 = 0;
	} else if (this->_e27 != -1) {
		if (this->_e22 != 0) {
			this->_e22--;
		}
		if (this->_e22 == 0) {
			s32 x;
			s32 y;
			Actor *player = (Actor *)this->getDistanceToPlayer((s32)&x, (s32)&y);
			this->_cfc = player;
			Vec3_32 *position = &player->position;
			Vec3_32 pos(*position);
			s32 dx = pos.x - this->position.x;
			dx = dx < 0 ? -dx : dx;
			s32 dy = pos.y - this->position.y;
			dy = dy < 0 ? -dy : dy;
			if (dx <= 0x70000 && dy <= 0x40000) {
				this->direction = 0;
				if (pos.x - this->position.x < 0) {
					this->direction = 1;
				}
				this->func_ov079_0217b9b4(data_ov079_0217c188);
			}
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object75::func_ov079_0217ab18()
{
	if (this->_e27 == 0) {
		this->_e27++;
		this->modelAnm.init(0, 0, 0x800, 0);
		if (this->_e14 == 0) {
			this->velocity.x = data_ov079_0217c114[this->direction];
		} else {
			this->velocity.x = data_ov079_0217c11c[this->direction];
		}
		this->velocity.y = 0;
		this->velocity.z = 0;
	} else if (this->_e27 != -1) {
		if (this->_2cc == 0) {
			StageEntity *player = func_020205ec();
			Vec3_32 *position = &player->position;
			Vec3_32 target(*position);
			if (this->direction == 0) {
				s32 distance = target.x - this->_d28.x;
				if (distance < 0) {
					distance = -distance;
				}
				if (distance >= 0x100000) {
					if (this->_e14 == 0) {
						this->velocity.x = data_ov079_0217c0f4[this->direction];
					} else {
						this->velocity.x = data_ov079_0217c0fc[this->direction];
					}
					this->velocity.y = 0;
				} else if (this->position.x + 0x20000 >= target.x) {
					if (this->_e14 == 0) {
						this->velocity.x = data_ov079_0217c104[this->direction];
					} else {
						this->velocity.x = data_ov079_0217c10c[this->direction];
					}
					if (this->_de8.y >= target.y) {
						this->velocity.y -= 0x100;
						if (this->velocity.y <= -0x800) {
							this->velocity.y = -0x800;
						}
					} else {
						this->velocity.y += 0x100;
						if (this->velocity.y >= 0x800) {
							this->velocity.y = 0x800;
						}
					}
				} else {
					if (this->_e14 == 0) {
						this->velocity.x = data_ov079_0217c114[this->direction];
					} else {
						this->velocity.x = data_ov079_0217c11c[this->direction];
					}
					this->velocity.y = 0;
				}
			}
			this->applyVelocity();
		}
		this->collisionMgr.func_01ffe778(0, 0);
		if (this->_e24 != 0) {
			this->func_ov079_0217b024();
		}
		this->func_ov079_0217af00();
		this->func_ov079_0217b188();
		this->modelAnm.update();
	}
	return true;
}

bool Object75::func_ov079_0217af9c(PlayerActor *player, u32 zone)
{
	if (StageEntity::isPlayerInZone(player, zone)) {
		return true;
	}
	FxRect rect;
	func_0201eef8(zone, &rect);
	s32 right = rect.x + rect.halfWidth;
	s32 bottom = rect.y - rect.halfHeight;
	Vec3_32 *position = &player->position;
	Vec3_32 pos(*position);
	if (rect.x <= pos.x && pos.x <= right && rect.y >= pos.y && pos.y >= bottom) {
		return true;
	}
	return false;
}

void Object75::func_ov079_0217b188()
{
	updateBox(this->position, this->_c7c[0], this->_d28, this->_4cc);
	updateBox(this->position, this->_c7c[1], this->_d38, this->_57c);
	updateBox(this->position, this->_c7c[2], this->_d48, this->_62c);
	updateBox(this->position, this->_c7c[3], this->_d68, this->_6dc);
	updateBox(this->position, this->_c7c[4], this->_d78, this->_78c);
	updateBox(this->position, this->_c7c[5], this->_d88, this->_83c);
	this->func_ov079_0217b558(&this->_de8, &this->_d98, 0x26000, 0x24000, 0x1e000, 0x1c000);
	copyRect(this->_8ec.rect, this->_cec);
	setEdges(this->_8ec, this->_d08, this->_d0c, this->_d10, this->_d14);
	this->func_ov079_0217b558(&this->_d98, &this->_da8, 0x1e000, 0x1c000, 0x1a000, 0x1c000);
	copyRect(this->_99c.rect, this->_cec);
	setEdges(this->_99c, this->_d08, this->_d0c, this->_d10, this->_d14);
	this->func_ov079_0217b558(&this->_da8, &this->_db8, 0x1a000, 0x1c000, 0x18000, 0x1c000);
	copyRect(this->_a4c.rect, this->_cec);
	setEdges(this->_a4c, this->_d08, this->_d0c, this->_d10, this->_d14);
	this->func_ov079_0217b558(&this->_db8, &this->_dc8, 0x18000, 0x1c000, 0x18000, 0x1c000);
	copyRect(this->_afc.rect, this->_cec);
	setEdges(this->_afc, this->_d08, this->_d0c, this->_d10, this->_d14);
	this->func_ov079_0217b558(&this->_dc8, &this->_dd8, 0x18000, 0x1c000, 0x12000, 0x10000);
	copyRect(this->_bac.rect, this->_cec);
	setEdges(this->_bac, this->_d08, this->_d0c, this->_d10, this->_d14);
}

s32 Object75::onCreate()
{
	u32 options = this->settings;
	this->_e14 = (options >> 20) & 0xf;
	this->direction = (options >> 4) & 1;
	u32 count = (options >> 16) & 0xf;
	this->_e24 = count;
	if (this->object_id == 0x4c) {
		this->_e1c = 2;
	} else {
		this->_e1c = options & 0xf;
	}
	if (this->_e1c == 0 || this->_e1c == 2) {
		if (this->_e24 == 0 && this->direction == 0) {
			return false;
		}
	}
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return false;
	}
	if (this->direction != 0) {
		this->position.z = 0x40000;
	}
	if (this->_e1c == 2) {
		this->position.z = 0xc0000;
		this->scale.set(0x400, 0x3f00, 0x29a0);
		this->activeSize.x = 0x2d0;
		this->activeSize.y = 0x80;
		this->viewOffset.x = 0;
		this->viewOffset.y = 0;
		this->renderSize.x = 0;
		this->renderSize.y = 0;
		this->position.x += data_ov079_0217c12c[this->direction];
		this->_e25 = options >> 8;
		this->_e24 = count;
		this->_4bc = 0x96002001;
		this->_4c0 = -0x24000;
		this->_4c4 = 0x3c000;
		this->_4c8 = data_ov079_0217c0dc[this->direction];
		this->collisionMgr.func_ov000_020ab010(this, NULL, NULL, &this->_4bc, 0);
	} else {
		if (this->_e1c == 0) {
			this->position.x += data_ov079_0217c0d4[this->direction];
		}
		this->scale.set(0xd80);
		this->scale.z = 0x900;
		this->activeSize.x = 0xa0;
		this->activeSize.y = 0x40;
		this->viewOffset.x = 0;
		this->viewOffset.y = 0;
		this->renderSize.x = 0;
		this->renderSize.y = 0;
	}
	this->activeCollider.init(this, data_ov079_0217c13c, 0);
	this->_c6c.x = _FixedMul(this->scale.x, 0x2000);
	this->_c6c.y = _FixedMul(this->scale.y, 0x2000);
	this->_c6c.halfWidth = _FixedMul(this->scale.x, 0x5c000);
	this->_c6c.halfHeight = _FixedMul(this->scale.y, 0x8000);
	this->_e00 = -_FixedMul(this->scale.z, 6);
	this->_e04 = _FixedMul(this->scale.z, 0x16);
	this->_e08 = 0;
	this->_df8 = 0;
	this->_4a0.set(0, 0x6000);
	this->_4ac.set(0, 0);
	this->centerOffset.set(0, 0, 0);
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->_e20 = 0;
	this->_dfc = this->position.x;
	this->velocity.set(0, 0, 0);
	this->_e18 = 0;
	if (this->_e1c == 0 || this->_e1c == 2) {
		this->rotation.y = data_ov079_0217c0d0[this->direction];
		if (this->_e1c == 2) {
			if (this->_e24 != 0) {
				this->func_ov079_0217b9b4(data_ov079_0217c190);
			} else {
				this->func_ov079_0217b9b4(data_ov079_0217c1a8);
			}
			this->_3e9 = 1;
			this->_c7c[0].x = 0;
			this->_c7c[0].y = 0;
			this->_c7c[0].halfWidth = 0x2e000;
			this->_c7c[0].halfHeight = 0x2e000;
			this->_4cc.init(this, data_ov079_0217c158, 0);
			copyRect(this->_4cc.rect, this->_c7c[0]);
			this->_4cc._aa = 1;
			this->_4cc._9c = 0;
			this->_4cc.link();
			this->_c7c[1].x = 0;
			this->_c7c[1].y = 0;
			this->_c7c[1].halfWidth = 0x18000;
			this->_c7c[1].halfHeight = 0x18000;
			this->_57c.init(this, data_ov079_0217c158, 0);
			copyRect(this->_57c.rect, this->_c7c[1]);
			this->_57c._aa = 1;
			this->_57c._9c = 0;
			this->_57c.link();
			this->_c7c[2].x = 0;
			this->_c7c[2].y = 0;
			this->_c7c[2].halfWidth = 0x2e000;
			this->_c7c[2].halfHeight = 0x2e000;
			this->_62c.init(this, data_ov079_0217c158, 0);
			copyRect(this->_62c.rect, this->_c7c[2]);
			this->_62c._aa = 1;
			this->_62c._9c = 0;
			this->_62c.link();
			this->_c7c[3].x = 0;
			this->_c7c[3].y = 0;
			this->_c7c[3].halfWidth = 0x18000;
			this->_c7c[3].halfHeight = 0x18000;
			this->_6dc.init(this, data_ov079_0217c158, 0);
			copyRect(this->_6dc.rect, this->_c7c[3]);
			this->_6dc._aa = 1;
			this->_6dc._9c = 0;
			this->_6dc.link();
			this->_c7c[4].x = 0;
			this->_c7c[4].y = 0;
			this->_c7c[4].halfWidth = 0x18000;
			this->_c7c[4].halfHeight = 0x18000;
			this->_78c.init(this, data_ov079_0217c158, 0);
			copyRect(this->_78c.rect, this->_c7c[4]);
			this->_78c._aa = 1;
			this->_78c._9c = 0;
			this->_78c.link();
			this->_c7c[5].x = 0;
			this->_c7c[5].y = 0;
			this->_c7c[5].halfWidth = 0x18000;
			this->_c7c[5].halfHeight = 0x18000;
			this->_83c.init(this, data_ov079_0217c158, 0);
			copyRect(this->_83c.rect, this->_c7c[5]);
			this->_83c._aa = 1;
			this->_83c._9c = 0;
			this->_83c.link();
			this->_d08 = 0;
			this->_d0c = 0;
			this->_d10 = 0;
			this->_d14 = 0;
			this->_8ec.init(this, data_ov079_0217c158, 0);
			this->_8ec._aa = 2;
			setEdges(this->_8ec, this->_d08, this->_d0c, this->_d10, this->_d14);
			this->_8ec._9c = 1;
			this->_8ec.link();
			this->_99c.init(this, data_ov079_0217c158, 0);
			this->_99c._aa = 2;
			setEdges(this->_99c, this->_d08, this->_d0c, this->_d10, this->_d14);
			this->_99c._9c = 1;
			this->_99c.link();
			this->_a4c.init(this, data_ov079_0217c158, 0);
			this->_a4c._aa = 2;
			setEdges(this->_a4c, this->_d08, this->_d0c, this->_d10, this->_d14);
			this->_a4c._9c = 1;
			this->_a4c.link();
			this->_afc.init(this, data_ov079_0217c158, 0);
			this->_afc._aa = 2;
			setEdges(this->_afc, this->_d08, this->_d0c, this->_d10, this->_d14);
			this->_afc._9c = 1;
			this->_afc.link();
			this->_bac.init(this, data_ov079_0217c158, 0);
			this->_bac._aa = 2;
			setEdges(this->_bac, this->_d08, this->_d0c, this->_d10, this->_d14);
			this->_bac._9c = 1;
			this->_bac.link();
			this->_e18 = 1;
		} else {
			this->func_ov079_0217b9b4(data_ov079_0217c180);
			this->activeCollider.link();
		}
	} else {
		this->_df8 = 0xc000;
		this->rotation.y = 0;
		this->_e00 = -_FixedMul(this->scale.z, 5);
		this->_c6c.y = _FixedMul(this->scale.y, -0x2000);
		this->_c6c.halfHeight = _FixedMul(this->scale.y, 0xc000);
		this->func_ov079_0217b9b4(data_ov079_0217c1b8);
		this->activeCollider.link();
	}
	this->_c6c.x = _FixedMul(this->_e00, this->rotation.y << 12);
	s16 angle = this->rotation.y;
	if (angle < 0) {
		angle = -angle;
	}
	this->_c6c.halfWidth = this->_df8 + _FixedMul(this->_e04, angle << 12);
	copyRect(this->activeCollider.rect, this->_c6c);
	return true;
}

void *Object75::create()
{
	return new Object75();
}

void *Object76::create()
{
	return new Object76();
}

// 0x0217c1c0
ActorProfile Object75_Profile = { Object75::create, 75, 87, Object75::loadResources };

// 0x0217c1cc
ActorProfile Object76_Profile = { Object76::create, 76, 88, NULL /* TODO: 0x0217ba74 */ };

Object75::Object75()
{
}
