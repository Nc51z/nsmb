#include "Object188.hpp"
#include "../Player/PlayerActor.hpp"

extern Object188Wave::StateFunction data_ov097_02188968;
extern s32 data_ov097_021886d8[];
extern u8 data_02085b20;
extern s16 _FixedSinCosTbl[];

extern "C" {
	void func_ov010_020f5f90(void *, void *, u32, u32, u32);
}

static inline s32 scaleBy(s64 factor, s32 value)
{
	return (s32)((factor * value + 0x800) >> 12);
}

static inline s32 sineOf(u16 angle)
{
	return _FixedSinCosTbl[(angle >> 4) * 2];
}

static inline bool isType(StageActor *actor, u32 type)
{
	return actor->actorType == type;
}

extern const u16 data_ov097_021886d0[];
extern const u16 data_ov097_021886d6[];

bool Object188::loadResources()
{
	Object188Tiles::loadResources();
	return true;
}

s32 Object188::onDestroy()
{
	this->collider.unlink();
	return 1;
}

bool Object188::onHeapCreated()
{
	return this->tiles.load();
}

void *Object188::create()
{
	return new Object188();
}

// 0x02188970
ActorProfile Object188_Profile = { Object188::create, 188, 234, Object188::loadResources };

s32 Object188::onRender()
{
	this->func_ov097_02186ecc();
	bool active = false;
	Object188Wave *wave = this->waves;
	Object188Wave *end = wave + 1;
	do {
		if (!wave->isState(data_ov097_02188968)) {
			active = true;
			break;
		}
		wave++;
	} while (wave < end);
	Nitro::func_01ff9010();
	Vec3_32 position(this->position);
	Actor::wrapPosition(&position, 0, 1);
	Nitro::func_02062418(&data_02085b20);
	bool hidden = !active;
	this->tiles.render(&position, this->heights, this->heightCount, this->left, hidden);
	if (data_02085a98 == 1) {
		if (position.x >> 19) {
			position.x -= 0x100000;
		} else {
			position.x += 0x100000;
		}
		Nitro::func_02062418(&data_02085b20);
		this->tiles.render(&position, this->heights, this->heightCount, this->left, hidden);
	}
	return 1;
}

void Object188::func_ov097_02186ecc()
{
	u32 count = this->heightCount;
	s16 *heights = this->heights;
	MIi_CpuClear16(0, heights, count * 2);
	Object188Wave *wave = this->waves;
	Object188Wave *end = wave + 1;
	for (; wave < end; wave++) {
		s32 x = wave->x;
		s32 waveHeight = wave->height;
		if (data_02085a98 != 0) {
			s32 mask = data_02085aa4;
			s32 offset = (x & mask) - (this->left & mask);
			offset &= mask;
			offset -= 0x10000;
			s32 angle = -0x3000;
			for (s32 i = 0; i < 8; i++) {
				offset &= mask;
				u32 index = offset / 0x4000;
				if (index < count) {
					s32 value = scaleBy(sineOf(angle) + 0x1000, waveHeight) >> 6;
					if (heights[index] < value) {
						heights[index] = value;
					}
				}
				angle += 0x2000;
				offset += 0x4000;
			}
		} else {
			s32 index = (x - this->left - 0x10000) / 0x4000;
			s32 last = index + 8;
			s32 angle = -0x3000;
			for (; index < last; index++) {
				if ((u32)index < count) {
					s32 value = scaleBy(sineOf(angle) + 0x1000, waveHeight) >> 6;
					if (heights[index] < value) {
						heights[index] = value;
					}
				}
				angle += 0x2000;
			}
		}
	}
}

bool Object188::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->func_ov097_021872d0();
	Object188Wave *wave = this->waves;
	Object188Wave *end = wave + 1;
	for (; wave < end; wave++) {
		if (!wave->isState(data_ov097_02188968)) {
			this->collisionMgr.func_ov000_020aa990(0);
		}
		wave->update();
	}
	this->collider.updatePosition();
	return true;
}

s32 Object188::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	this->tiles.init();
	u32 length = (this->settings & 0xf) + 1;
	s32 left = -length << 15;
	this->left = left;
	left += 0x2000;
	this->collider.initEx(this, left, 0x4000, -left, -0x8000, NULL, NULL, NULL, 0, 0, NULL);
	this->collider.link();
	this->heightCount = length * 4 + 1;
	this->bottomSensor[0] = data_ov097_021886d8[0];
	this->bottomSensor[1] = data_ov097_021886d8[1];
	this->bottomSensor[2] = data_ov097_021886d8[2];
	this->renderSize.x = length << 4;
	this->renderSize.y = 32;
	Object188Wave *wave = this->waves;
	Object188Wave *end = wave + 1;
	for (; wave < end; wave++) {
		wave->reset(0);
	}
	return 1;
}

void Object188::func_ov097_021872d0()
{
	for (CollisionManager *manager = *(CollisionManager **)((u8 *)&this->collider + 0x10); manager; manager = manager->_2c) {
		if (manager->owner && isType(manager->owner, 1)) {
			s32 player = manager->_25e;
			if ((u32)player < 2) {
				s32 x = manager->_18->x;
				if (this->waves->raise(x + 0x3000 - this->position.x, player)) {
					this->bottomSensor[1] = x + 0x3000 - this->position.x;
					this->collisionMgr.func_ov000_020ab010(this, 0, this->bottomSensor, 0, 0);
					this->collisionMgr._25e = player;
					this->linked_player = player;
				}
			}
		}
	}
	for (UnkColliderRider *rider = *(UnkColliderRider **)((u8 *)&this->collider + 0xc); rider; rider = rider->next) {
		StageActor *actor = rider->actor;
		if (actor) {
			Object188Wave *wave = this->waves;
			Object188Wave *end = this->waves + 1;
			do {
				if (wave->isState(data_ov097_02188968)) {
					continue;
				}
				s32 x = wave->x + this->position.x;
				if (isType(actor, 1)) {
					s32 distance = actor->position.x - x;
					if (distance >= -0x10000 && distance < 0x10000) {
						Vec2_32 push;
						if (distance < 0) {
							push.x = -0xc00;
						} else {
							push.x = 0xc00;
						}
						push.y = 0x3000;
						((PlayerBase *)actor)->virt_29(&push, 0);
						break;
					}
				} else if (isType(actor, 2)) {
					s32 distance = actor->position.x - x;
					if (distance >= -0x10000 && distance < 0x10000) {
						StageEntity *entity = (StageEntity *)actor;
						if (entity->_340 != 5 && entity->object_id != 66 && entity->_3d4 == 0) {
							u16 flags = entity->_2c6;
							if (flags & 1) {
								entity->_2c6 = flags & ~1;
							}
							entity->_3d4 = 8;
							entity->linkPlayer(wave->playerID);
							entity->collisionType |= 0x80;
							entity->_3e2 = (u32)(distance & 0x80000000) >> 31;
							break;
						}
					}
				}
			} while (++wave < end);
		}
	}
}

void Object188Tiles::loadResources()
{
	const u16 *file = data_ov097_021886d0;
	const u16 *end = data_ov097_021886d6;
	do {
		FS::Cache::loadFile(*file, false);
		file++;
	} while (file < end);
}

bool Object188Tiles::load()
{
	const u16 *file = data_ov097_021886d0;
	const u16 *end = data_ov097_021886d6;
	Texture *texture = this->texture;
	do {
		if (!(texture++)->load(FS::Cache::getFile(*file))) {
			return false;
		}
		file++;
	} while (file < end);
	return true;
}

void Object188Tiles::init()
{
	Texture *texture = this->texture;
	Texture *end = texture + 3;
	u32 (*parameter)[2] = this->parameters;
	do {
		func_ov010_020f5f90(texture, parameter, 0x10000, 0, 0);
		parameter++;
		texture++;
	} while (texture < end);
}

void Object188Wave::updateIdle()
{
}

void Object188Wave::updateActive()
{
	s32 speed = this->_0c - 0x200;
	s32 height = this->height + speed;
	this->_0c = speed;
	this->height = height;
	if (height <= 0) {
		this->stop();
	}
}

void Object188Wave::stop()
{
	this->height = 0;
	this->function = &Object188Wave::updateIdle;
}

void Object188Wave::start()
{
	this->_0c = 0x1000;
	this->function = &Object188Wave::updateActive;
}

void Object188Wave::reset(s32 x)
{
	this->x = x;
	this->playerID = -1;
	this->stop();
}

void Object188Wave::update()
{
	(this->*function)();
}

bool Object188Wave::raise(s32 x, s32 player)
{
	bool idle = this->isState(&Object188Wave::updateIdle);
	if (idle) {
		this->x = x;
		this->playerID = player;
		this->start();
	}
	return idle;
}
