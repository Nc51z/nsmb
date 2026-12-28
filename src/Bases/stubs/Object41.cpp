#include "Object41.hpp"
#include "../Player/PlayerActor.hpp"

extern u32 data_ov053_0216fb34[];
extern "C" void func_ov010_020ceae0(void *);

extern const AcConfig data_ov071_02179154;

extern bool (Object41::*data_ov071_021799b0)();
extern "C" void func_02012314(u32, Vec3_32 *);
extern u16 data_ov071_0217913c[];
extern u16 data_ov071_02179144[];

extern "C" s32 func_02021f7c(s32, s32, Vec3_32 *, s32, s32, u16 *, u16 *, s32);

static inline bool isInvincible(PlayerBase *player)
{
	return player->_79c != 0 || player->_7c1 != 0;
}
extern bool (Object41::*data_ov071_021799a0)();
extern "C" s32 func_02022890(s32, s32, Vec3_32 *, s32, s32, s32, s32);

extern bool (Object41::*data_ov071_021799a8)();

extern short data_ov071_0217912c;
extern short data_ov071_02179130;
extern short data_ov071_02179134;
extern short data_ov071_02179138;

extern s32 data_02088b94[];

bool Object41::loadResources()
{
	func_0200b83c(0x16);
	return true;
}

bool Object42::loadResources()
{
	FS::Cache::loadFile(0x4b4, false);
	FS::Cache::loadFile(0x4b3, false);
	FS::Cache::loadFile(0x4b5, false);
	return true;
}

void Object41::func_ov071_02176d6c()
{
	this->_59a = 0;
	if (this->_558 != 0) {
		this->_558--;
	}
	if (this->_558 == 0 && ((this->modelAnm.frameController.currentFrame + 0x1000) & (-0x1000)) == 0x4000) {
		func_02012398(0xa7, &this->position);
		this->_558 = 3;
	}
}

void Object41::func_ov071_02176dd0()
{
	this->_558 = 0;
	if (this->_59a != 0) {
		this->_59a--;
	}
	if (this->_59a == 0) {
		this->_59a = 8;
		func_02012398(0xa8, &this->position);
	}
}

void Object41::func_ov071_02177194()
{
	if (data_02088b94[2] > 0) {
		this->_5a4 = 1;
		this->_58c = 0;
		this->_590 = 0;
	}
}

bool Object41::func_ov071_021770a0()
{
	if (this->_5a2 != 0) {
		if (this->_560 == 1) {
			if (this->rotateToTarget(&data_ov071_02179130, &data_ov071_02179134)) {
				this->_5a2 = 0;
				return true;
			}
		} else if (this->rotateToTarget(&data_ov071_02179138, &data_ov071_0217912c)) {
			this->_5a2 = 0;
			return true;
		}
	}
	return false;
}

void Object41::func_ov071_02177394()
{
	if (this->_548 == NULL) {
		this->func_ov071_021773dc(&data_ov071_021799a8);
	}
	(this->**_548)();
}

bool Object41::func_ov071_021773dc(bool (Object41::**arg0)())
{
	if (this->_548 != arg0) {
		if (this->_548 != NULL) {
			this->_5ad = -1;
			(this->**_548)();
		}
		this->_548 = arg0;
		this->_5ad = 0;
		(this->**_548)();
	}
	return true;
}

bool Object41::func_ov071_02175cc4()
{
	FxRect rect;
	rect.x = this->viewOffset.x << 12;
	rect.y = this->viewOffset.y << 12;
	rect.halfWidth = this->activeSize.x << 11;
	rect.halfHeight = this->activeSize.y << 11;
	if (!StageEntity::func_ov000_0209ae88(&this->position, &rect, this->_2be)) {
		return false;
	}
	this->destroy(this->_3e4);
	return true;
}

bool Object41::func_ov071_0217707c(PlayerActor *player)
{
	return this->isPlayerInZone(player, this->_5ac) != false;
}

bool Object41::func_ov071_02177128()
{
	FxRect rect;
	rect.x = this->viewOffset.x << 12;
	rect.y = this->viewOffset.y << 12;
	rect.halfWidth = this->renderSize.x << 11;
	rect.halfHeight = this->renderSize.y << 11;
	return func_0200ae9c(&this->position, &rect, data_02085a7c) != 0;
}

bool Object41::func_ov071_02176fec()
{
	if (!this->isPlayerInZone((PlayerActor *)this, this->_5ac)) {
		FxRect rect;
		func_0201eef8(this->_5ac, &rect);
		s32 right = rect.x + rect.halfWidth;
		s32 bottom = rect.y - rect.halfHeight;
		if (rect.y <= this->position.y) {
			this->position.y = rect.y;
		}
		if (this->position.y <= bottom) {
			this->position.y = bottom;
		}
		if (rect.x >= this->position.x) {
			this->position.x = rect.x;
		}
		if (rect.x >= right) {
			this->position.x = rect.x;
		}
		return true;
	}
	return false;
}

bool Object41::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x4b4);
	void *bca = FS::Cache::getFile(0x4b3);
	if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	if (this->animationCtrl.createCtrl(&this->modelAnm.drawable, FS::Cache::getFile(0x4b5), 0, this->modelAnm.texture)) {
		return true;
	}
	return false;
}

bool Object41::onUpdate_0()
{
	if (this->_560 != 0) {
		this->func_ov071_02177394();
	} else {
		this->func_ov071_02177194();
		if (this->_5a6 != 0) {
			this->_5a6--;
		}
		if (this->_5a8 != 0) {
			this->_5a8--;
		}
		this->func_ov071_02177394();
	}
	if (this->isState(&data_ov071_021799a8)) {
		if (this->_560 == 1) {
			this->func_ov071_02175cc4();
		} else {
			this->destroyInactive(0);
		}
	}
	if (this->_3d2 != 0) {
		this->_3d2--;
	}
	return true;
}

bool Object41::func_ov071_02176184()
{
	if (this->_5ad == 0) {
		this->_5ad++;
	} else if (this->_5ad != -1) {
		this->func_ov071_021765fc();
		this->_550 += 0xd;
		if (this->_550 >= 0x3000) {
			this->_550 = 0x3000;
			this->func_ov071_021773dc(&data_ov071_021799a8);
		}
		this->scale.set(this->_550);
		this->_4e8.halfWidth = (s32)((this->scale.x * 0x12000LL + 0x800) >> 12);
		this->_4e8.halfHeight = (s32)((this->scale.y * 0x12000LL + 0x800) >> 12);
		this->_4e8.y = this->_4f8.y;
		this->activeCollider.rect = this->_4e8;
		this->modelAnm.update();
	}
	return true;
}

bool Object41::func_ov071_02176298()
{
	if (this->_5ad == 0) {
		this->_5ad++;
		this->_550 = 0x3000;
	} else if (this->_5ad != -1) {
		this->_550 -= 0x400;
		if (this->_550 <= 0x1200) {
			this->_550 = 0x1200;
			this->func_ov071_021773dc(&data_ov071_021799a0);
		}
		this->scale.set(this->_550);
		this->_4e8.halfWidth = (s32)((this->scale.x * 0x12000LL + 0x800) >> 12);
		this->_4e8.halfHeight = (s32)((this->scale.y * 0x12000LL + 0x800) >> 12);
		this->_4e8.y = this->_4f8.y;
		this->activeCollider.rect = this->_4e8;
		this->modelAnm.update();
	}
	return true;
}

void Object41::func_ov071_02176ee4()
{
	s32 size = (this->scale.x - 0xc00) >> 4;
	u16 width = size * 0x12 + 0x4400;
	u16 height = size * 0x19 + 0x6000;
	if (this->direction == 0) {
		this->_57c = func_02022890(this->_57c, 0xc, &this->_528, 0, 0, (s32)&width, 0);
		this->_580 = func_02022890(this->_580, 0xd, &this->_528, 0, 0, (s32)&height, 0);
	} else {
		this->_584 = func_02022890(this->_584, 0xe, &this->_528, 0, 0, (s32)&width, 0);
		this->_588 = func_02022890(this->_588, 0xf, &this->_528, 0, 0, (s32)&height, 0);
	}
}

void Object41::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	Object41 *owner = (Object41 *)collider->owner;
	if (isInvincible(player)) {
		return;
	}
	if (player->getShellStatus() == 1) {
		return;
	}
	if (!player->virt_25(this, 0, 0x4000, 0)) {
		return;
	}
	if (owner->_564 != 0) {
		return;
	}
	if (func_020202a0() == 1) {
		this->_3d2 = 2;
	}
}

void Object41::func_ov071_02176e24()
{
	s32 size = (this->scale.x - 0xc00) >> 4;
	u16 width = size * 0x2a + 0x3000;
	u16 height = size * 0xb + 0x990;
	if (this->direction == 0) {
		this->_574 = func_02021f7c(this->_574, 0x11, &this->_518, 0, 0, &width, &height, 0);
	} else {
		this->_578 = func_02021f7c(this->_578, 0x12, &this->_518, 0, 0, &width, &height, 0);
	}
}

bool Object41::func_ov071_021763ac()
{
	if (this->_5ad == 0) {
		this->_5ad++;
		if (this->_564 == 0) {
			this->_598 = 0;
			this->_5a2 = 0;
		} else {
			this->modelAnm.init(0, 0, 0x800, 0);
			this->animationCtrl.init(0, 0, 0x800, 0);
		}
	} else if (this->_5ad != -1) {
		if (this->_560 == 1) {
			if (this->func_ov071_02177128()) {
				this->_568 = 3;
			} else {
				this->_568 = 2;
			}
		}
		if (this->_570 == 0) {
			if (this->_560 == 0) {
				if (this->_5a4 == 0) {
					this->func_ov071_021765fc();
				}
			} else {
				this->func_ov071_021765fc();
			}
		} else {
			this->func_ov071_02176528();
		}
		if (this->_560 == 2 && (this->_334 & data_0208af3c) != 0) {
			this->func_ov071_021773dc(&data_ov071_021799b0);
		}
		if (this->_564 != 0) {
			this->animationCtrl.update();
			this->modelAnm.update();
		} else {
			this->func_ov071_021771c4();
		}
	}
	return true;
}

void Object41::func_ov071_02176758(u32 mode)
{
	if (this->_564 != 0) {
		this->func_ov071_021770a0();
		if (this->_560 == 1) {
			u32 change = 0;
			if (mode == 0) {
				change = 1;
				this->_550 -= 0x40;
				if (this->_550 <= 0xc00) {
					this->_550 = 0xc00;
					change = 0;
				}
			} else if (mode == 1) {
				change = 2;
				this->_550 += 0x10;
				if (this->_550 >= 0x3000) {
					this->_550 = 0x3000;
					change = 0;
				}
			}
			s32 size = this->_550;
			this->scale.x = size;
			this->scale.y = size;
			this->scale.z = size;
			this->_4e8.halfWidth = _FixedMul(this->scale.x, 0x12000);
			this->_4e8.halfHeight = _FixedMul(this->scale.y, 0x12000);
			this->_4e8.y = this->_4f8.y;
			if (change == 1) {
				func_02012314(0xa6, &this->position);
				if (this->modelAnm.animID != 1) {
					this->modelAnm.init(1, 0, 0x800, 0);
					this->animationCtrl.init(0, 0, 0x800, 0);
				}
				this->func_ov071_02176dd0();
				this->func_ov071_02176e24();
			} else if (change == 2) {
				this->func_ov071_02176d6c();
				if (this->modelAnm.animID != 2) {
					this->modelAnm.init(2, 0, 0x800, 0);
					this->animationCtrl.init(1, 0, 0x800, 0);
				}
				this->func_ov071_02176ee4();
			} else {
				if (this->modelAnm.animID != 0) {
					this->modelAnm.init(0, 0, 0x800, 0);
					this->animationCtrl.init(0, 0, 0x800, 0);
				}
				if (this->_5ab != 2 && this->_550 == 0xc00) {
					this->func_ov071_02176dd0();
				}
			}
		}
	} else {
		this->_594 += 0x400;
		this->_554 = _FixedMul(_FixedSin((u16)this->_594), 0x3000);
		this->_4e8.y = _FixedMul(this->_554, this->scale.y);
	}
	this->activeCollider.rect = this->_4e8;
}

void Object41::func_ov071_021771c4()
{
	if (this->_598 == 0) {
		this->_5a0++;
		if (this->_5a0 >= 8) {
			this->_5a0 = 0;
			this->_59c++;
			if (this->_59c >= 4) {
				this->_59c = 0;
			}
		}
		this->_59e = data_ov071_0217913c[this->_59c];
	} else if (this->_598 == 1) {
		if (this->_5a6 != 0) {
			return;
		}
		this->_5a0++;
		if (this->_5a0 >= 2) {
			this->_5a0 = 0;
			this->_59c++;
			if (this->_59c >= 3) {
				this->_59c = 0;
				this->_5a2 = 0;
				this->direction ^= 1;
				this->_59e = data_ov071_0217913c[this->_59c];
				this->_598 = 0;
				return;
			}
		}
		u8 offset = this->direction * 4;
		this->_59e = data_ov071_02179144[this->_59c + offset];
	} else {
		this->_59e = 3;
	}
}

void Object41::func_ov071_02176528()
{
	u8 state = 0;
	u32 mode = 0;
	Actor *player = (Actor *)this->getDistanceToPlayer(0, 0);
	Vec3_32 *position = &player->position;
	Vec3_32 pos(*position);
	s32 distance = (pos.x - this->position.x) >> 12;
	if (!this->func_ov071_0217707c((PlayerActor *)player)) {
		state = 2;
	} else if (distance == 0) {
		state = 1;
	} else if (this->func_ov071_02176a20()) {
		state = 1;
	} else {
		this->func_ov071_02176fec();
	}
	if (state != 0) {
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->_2cc = 4;
		mode = state;
	}
	this->_5ab = state;
	this->func_ov071_02176758(mode);
}

void Object41::func_ov071_021765fc()
{
	u8 state = 0;
	u32 mode = 0;
	Actor *player = (Actor *)this->getDistanceToPlayer(0, 0);
	Vec3_32 *position = &player->position;
	Vec3_32 pos(*position);
	s32 distance = (pos.x - this->position.x) >> 12;
	if (distance != 0) {
		if (!this->func_ov071_02176a20()) {
			if (this->_564 == 0) {
				if (this->_5a2 != 0) {
					if (this->_5a6 == 0) {
						this->_598 = 1;
					}
				} else if (this->_5a8 != 0) {
					this->_598 = 2;
				} else {
					this->_598 = 0;
				}
				if (this->_5a8 == 1) {
					func_02012290(0xa2, &this->position);
				}
			} else if (this->_5ab != 0) {
				func_02012290(0xa2, &this->position);
			}
		} else {
			this->_5a8 = 0x10;
			state = 1;
		}
	} else {
		this->_5a8 = 0x10;
		state = 1;
	}
	if (state != 0) {
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->_2cc = 4;
		this->_598 = 2;
		mode = 1;
	}
	this->_5ab = state;
	this->func_ov071_02176758(mode);
}

s32 Object41::onCreate()
{
	if (this->object_id == 0x29) {
		this->_560 = 0;
		this->_564 = 0;
	} else {
		this->_560 = 1;
		if (data_ov000_020ca2a4.bytes[0] != 0 || data_ov000_020ca2a4.bytes[1] != 0) {
			this->_560 = 2;
		}
		this->_564 = 1;
		if (!this->prepareResourcesSafe(0xa0, Memory_gameHeap)) {
			return false;
		}
	}
	u32 options = this->settings;
	this->_568 = options & 0xf;
	if (this->_568 > 1) {
		this->_568 = 1;
	}
	this->activeCollider.init(this, data_ov071_02179154, 0);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->_5ac = 0;
	this->_570 = 0;
	if (this->_560 == 1 || this->_560 == 2) {
		this->_56c = (options >> 4) & 0xf;
		if (this->_56c != 0) {
			this->_560 = 3;
			this->_568 = 4;
			this->_550 = 0x2000;
			this->scale.x = 0x2000;
			this->scale.y = 0x2000;
			this->scale.z = 0x2000;
		} else {
			if (this->_560 == 1) {
				this->_5ac = options >> 8;
				this->_570 = (options >> 16) & 0xf;
			}
			this->_568 = 2;
			this->_550 = 0x3000;
			this->scale.x = 0x3000;
			this->scale.y = 0x3000;
			this->scale.z = 0x3000;
		}
		this->centerOffset.set(0, 0, 0);
		this->_4e8.x = 0;
		this->_4e8.y = 0;
		this->_4e8.halfWidth = _FixedMul(this->scale.x, 0x12000);
		this->_4e8.halfHeight = _FixedMul(this->scale.y, 0x12000);
		this->activeCollider._aa = 1;
		this->rotation.y = data_ov000_020c4ec8[this->direction];
		if (this->_560 == 1) {
			this->_3e9 = 1;
		}
	} else {
		this->scale.set(0x1000, 0x1000, 0x1000);
		this->centerOffset.set(0, 0x8000, 0);
		this->_4e8.x = 0;
		this->_4e8.y = 0;
		this->_4e8.halfWidth = _FixedMul(this->scale.x, 0x9000);
		this->_4e8.halfHeight = _FixedMul(this->scale.y, 0x9000);
		this->activeCollider._aa = 1;
		this->_5aa = data_ov000_020ca2a0;
		data_ov000_020ca2a0 = (this->_5aa + 1) & 7;
	}
	this->activeCollider.link();
	this->activeCollider.rect = this->_4e8;
	this->_4a0.x = 0;
	this->_4a0.y = 0;
	this->_4ac.x = 0;
	this->_4ac.y = 0;
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->_598 = 0;
	this->_59c = 0;
	this->_59e = 0;
	this->_5a0 = 0;
	this->_554 = 0;
	this->_54c = this->position.y;
	this->_594 = 0;
	this->velocity.y = 0;
	this->_2cc = 0;
	this->_59a = 0;
	this->_558 = 0;
	this->_574 = 0;
	this->_578 = 0;
	this->_57c = 0;
	this->_580 = 0;
	this->_584 = 0;
	this->_588 = 0;
	this->_5a6 = 0;
	this->_5a8 = 0;
	this->_596 = 0;
	this->_5a4 = 0;
	this->_58c = 0;
	this->_508 = this->position;
	this->_538 = this->position;
	this->_508.y += 0x8000;
	this->func_ov071_021773dc(&data_ov071_021799a8);
	return true;
}

s32 Object41::onRender()
{
	if (this->_564 != 0) {
		func_ov010_020ceae0(this);
		Vec3_32 pos;
		this->modelAnm.getNodePosition(0, pos);
		this->_4f8 = pos.sub((Vec3_32s *)&this->position.x);
		this->_4f8.y -= 0x6000;
		this->modelAnm.getNodePosition(4, this->_518);
		this->modelAnm.getNodePosition(3, this->_528);
	} else {
		Vec3_32 pos(this->position);
		Vec3_16 rot(this->rotation);
		pos.y += this->_554;
		Actor::wrapPosition(&pos, &rot, 1);
		u8 flip = 0;
		if (this->_598 != 1 && this->direction != 0) {
			flip = 1;
		}
		flip |= this->getSpritePriority(0);
		Vec2_32 scale(0x1000, 0x1000);
		s16 offset[2];
		offset[0] = 0;
		offset[1] = 0;
		drawSprite(data_ov053_0216fb34[this->_59e], pos.x, pos.y, flip, 0, 3, &scale, (u16)this->rotation.x, (u32)offset, 0);
	}
	return true;
}

void *Object41::create()
{
	return new Object41();
}

void *Object42::create()
{
	return new Object42();
}

bool (Object41::*data_ov071_021799a8)() = &Object41::func_ov071_021763ac;
bool (Object41::*data_ov071_021799b0)() = &Object41::func_ov071_02176298;
bool (Object41::*data_ov071_021799a0)() = &Object41::func_ov071_02176184;

// 0x02179378
ActorProfile Object41_Profile = { Object41::create, 41, 55, Object41::loadResources };

// 0x02179384
ActorProfile Object42_Profile = { Object42::create, 42, 56, Object42::loadResources };
