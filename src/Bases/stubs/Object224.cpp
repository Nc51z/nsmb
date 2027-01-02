#include "Object224.hpp"
#include "../Player/PlayerBase.hpp"

extern "C" {
	void func_0201b420(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, u8);
	void func_ov000_020acf50(u32, s16, u32);
	bool func_ov010_020f9fdc(void *, u32);
	void func_ov010_020fa33c(void *, u8, Vec3_32 *, Vec3_32 *, s32 *, u32, u32);
}
extern u32 data_02085abc;
extern u8 data_ov000_020cace8;
extern u32 data_ov119_0218e110[];
extern s32 data_ov119_0218e124[];
extern u8 data_ov119_0218e0e0[];
extern s8 data_ov119_0218e0e4[];
extern s16 data_ov119_0218e0e8[];
extern s16 data_ov119_0218e0f0[];
extern s16 data_ov119_0218e0f8[];
extern s32 data_ov119_0218e100[];
extern AcConfig data_ov119_0218e14c;
extern s32 data_ov000_020cae60[];
extern s32 data_ov119_0218e138[];

void Object224::pendingDestroy()
{
}

bool Object224::func_ov119_0218df34()
{
	for (s32 i = 0; i < 5; i++) {
		FS::Cache::loadFile(data_ov119_0218e110[i], false);
	}
	FS::Cache::loadFile(0x5e2, false);
	FS::Cache::loadFile(0x5e0, false);
	return true;
}

bool Object224::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x5e3);
	if (!this->modelAnm.create(bmd, FS::Cache::getFile(0x5e2), 0, 0, 0)) {
		return false;
	}
	this->modelAnm.init(0, 0, 0x800, 0);
	if (!this->animationCtrl.createCtrl(&this->modelAnm.drawable, FS::Cache::getFile(0x5e0), 0, this->modelAnm.texture)) {
		return false;
	}
	this->animationCtrl.init(0, 0x40000000, 0x800, 0);
	this->blinkTimer = 0;
	for (s32 i = 0; i < 4; i++) {
		u32 next = i + 1;
		if (!this->model[i].create(FS::Cache::getFile(data_ov119_0218e110[next]), 0, 0)) {
			return false;
		}
	}
	return true;
}

s32 Object224::func_ov119_0218dde8(s32 x)
{
	return -((Point224 *)this->_3f4._pad[1])->y << 12;
}

s32 Object224::onCreate()
{
	Vec3_32 unused;
	if (!this->prepareResourcesSafe(0xa0, Memory_gameHeap)) {
		return 0;
	}
	func_ov010_020fa33c(&this->_3f4, (u8)(this->settings & 0xf), &this->_424, &this->velocity, &this->velH, 0, 0);
	this->position.x = this->_424.x;
	this->position.y = this->_424.y;
	this->position.z = this->_424.z;
	this->scale.set(0x1000);
	this->rotation.y = data_ov000_020c4ec8[0];
	this->waveType = 3;
	this->waveCount = 0;
	this->waveAngleSpeed = 0;
	this->_2cd = 0;
	this->waveIndex = 0;
	func_ov000_020acf50(data_ov000_020cad40, (data_ov000_020cae1c[0] + data_ov000_020cada4[0]) >> 12, 0);
	u16 flags = ((u16 *)&this->_3f4)[0x16];
	if ((u16)(flags & 0x100) != 0) {
		this->nextWaveType = 1;
	} else if ((u16)(flags & 0x200) != 0) {
		this->nextWaveType = 2;
	} else {
		this->nextWaveType = 0;
	}
	s32 i;
	for (i = 0; i < 232; i++) {
		this->waveHeights[i] = 0;
		this->waveTypes[i] = 3;
	}
	for (i = 0; i < 29; i++) {
		this->isVisible[i] = 1;
		s32 type = i & 3;
		if (type != 0) {
			this->types[i] = type;
		} else if (i != 0) {
			if (i == 28) {
				this->types[i] = 4;
			} else {
				this->types[i] = 2;
			}
		} else {
			this->types[i] = 0;
		}
		this->swingTimers[i] = ((Wifi::random() & 0x7fff) * 15) >> 15;
		if (i != 0) {
			this->segments[i].x = this->segments[i - 1].x - data_ov119_0218e124[this->types[i - 1]];
			this->segments[i].y = this->func_ov119_0218dde8(this->segments[i].x);
			this->segments[i].z = this->position.z;
		} else {
			this->segments[i].x = this->position.x;
			this->segments[i].y = this->position.y;
			this->segments[i].z = this->position.z;
			this->segments[i].x += 0x2000;
		}
		this->lastSegments[i].x = this->segments[i].x;
		this->lastSegments[i].y = this->segments[i].y;
		this->lastSegments[i].z = this->segments[i].z;
		this->offsets[i] = this->segments[i].sub(&this->position);
	}
	this->collisionType = 1;
	return 1;
}

bool Object224::onUpdate_0()
{
	s32 x = this->segments[0].x + 0x50000;
	if (x < data_ov000_020cae60[1]) {
		if (x > data_ov000_020cae1c[0] + data_ov000_020cada4[0]) {
			func_ov000_020acf50(data_ov000_020cad40, x >> 12, 0);
		}
	} else {
		func_ov000_020acf50(data_ov000_020cad40, 0, 0);
	}
	if ((u16)(((u16 *)&this->_3f4)[0x15] & 8) == 0 && this->_2cd == 0) {
		this->waveCount++;
		if (this->waveCount > 2) {
			this->waveCount = 0;
			if (this->nextWaveType == 0) {
				this->waveType = 1;
			} else {
				this->waveType = 0;
			}
		} else {
			this->waveType = 0;
		}
		this->_2cd = data_ov119_0218e0e0[this->waveType];
		this->waveAngleSpeed = data_ov119_0218e0e8[this->waveType];
	}
	if (func_ov010_020f9fdc(&this->_3f4, 0)) {
		if ((u16)(((u16 *)&this->_3f4)[0x16] & 0x400) != 0) {
			this->nextWaveType = 3;
		} else {
			this->nextWaveType = 0;
		}
	}
	this->position.x = this->_424.x;
	this->position.y = this->_424.y;
	this->position.z = this->_424.z;
	this->waveAngle += this->waveAngleSpeed;
	if (this->waveAngle < 0) {
		this->waveAngle = 0;
		this->waveAngleSpeed = 0;
	}
	if (this->waveAngle != 0) {
		this->waveHeights[this->waveIndex] = _FixedMul(data_ov119_0218e100[this->waveType], _FixedSinCosTbl[(this->waveAngle >> 4) * 2]) >> 12;
		this->waveTypes[this->waveIndex] = this->waveType;
	} else {
		this->waveHeights[this->waveIndex] = 0;
		this->waveTypes[this->waveIndex] = 3;
	}
	s32 i;
	s16 *height;
	UnkRoundRider *rider;
	for (i = 0; i < 29; i++) {
		this->swingTimers[i]++;
		s32 index = (s16)(this->waveIndex - i * 8);
		if (index < 0) {
			index = (s16)(index + 232);
		}
		if (i != 0) {
			s32 last = i - 1;
			this->segments[i].x = this->segments[last].x - data_ov119_0218e124[this->types[last]];
			this->segments[i].y = this->func_ov119_0218dde8(this->segments[i].x) + (this->waveHeights[index] << 12);
			height = &this->waveHeights[index];
		} else {
			this->segments[i].x = this->position.x;
			this->segments[i].y = this->_424.y + (this->waveHeights[index] << 12);
			height = &this->waveHeights[index];
		}
		if (this->swingTimers[i] & 0x10) {
			this->segments[i].y += 0x800;
		} else {
			this->segments[i].y -= 0x800;
		}
		this->wasVisible[(u32)i] = this->isVisible[(u32)i];
		this->isVisible[(u32)i] = this->func_ov119_0218cc74(i);
		if (this->wasVisible[(u32)i] == 0 && this->isVisible[(u32)i] != 0) {
			this->_1c44[i].unlink();
			((Platform *)&this->_bdc[i])->unlink();
			if (i == 0) {
				((Platform *)&this->_bdc[29])->unlink();
			}
		} else if (this->wasVisible[(u32)i] != 0 && this->isVisible[(u32)i] == 0) {
			s32 y = this->offsets[i].y;
			s32 x = this->offsets[i].x;
			func_0201b420(&this->_bdc[i], this, data_ov119_0218e138[this->types[i]], x, y, x, y, -0x4000, 0, 0x10000, 1);
			this->_bdc[i].unk54[1] = 0xb;
			this->_bdc[i].flags = 0x11;
			((Platform *)&this->_bdc[i])->link();
			if (i == 0) {
				s32 headY = this->offsets[(u32)i].y - 0x2000;
				s32 headX = this->offsets[(u32)i].x + 0x2e000;
				func_0201b420(&this->_bdc[29], this, 0x12000, headX, headY, headX, headY, -0x4000, 0, 0x10000, 1);
				this->_bdc[29].unk54[1] = 0xb;
				this->_bdc[29].flags = 0x11;
				((Platform *)&this->_bdc[29])->link();
			}
			this->_1c44[i].init(this, data_ov119_0218e14c, 0);
			this->_1c44[i].link();
		}
		this->offsets[i] = this->segments[i].sub(&this->position);
		if (this->isVisible[(u32)i] == 0) {
			s32 y = this->offsets[i].y;
			s32 x = this->offsets[i].x;
			this->_bdc[i].setPosition(x, y);
			rider = (UnkRoundRider *)this->_bdc[i].manager;
			if (rider != NULL) {
				s32 previous = index - 8;
				do {
					Actor *actor = rider->actor;
					if (actor != NULL) {
						s32 wave = previous;
						u8 type = this->waveTypes[index];
						this->_bdc[i].flags &= ~0x40;
						if (previous < 0) {
							wave += 232;
						}
						bool isPlayer = actor->actorType == 1;
						if (isPlayer) {
							if (type == 2) {
								if (*height > this->waveHeights[wave] && *height << 12 > data_ov119_0218e100[type] >> 1) {
									((PlayerBase *)actor)->func_ov011_0212beb8(data_ov119_0218e0f8[type], data_ov119_0218e0e4[type], 0, 1, 0);
								}
								this->_bdc[i].flags |= 0x40;
							}
						} else {
							if (type == 2) {
								if (*height > this->waveHeights[wave] && *height << 12 > data_ov119_0218e100[type] >> 1) {
									actor->velocity.y = data_ov119_0218e0f0[type];
								}
								this->_bdc[i].flags |= 0x40;
							}
						}
					}
					rider = rider->next;
				} while (rider != NULL);
			}
			((Platform *)&this->_bdc[i])->update();
			((Platform *)&this->_bdc[i])->resolveCollision();
			if (i == 0) {
				this->_bdc[29].setPosition(this->offsets[i].x + 0x2e000, this->offsets[i].y - 0x2000);
				rider = (UnkRoundRider *)this->_bdc[29].manager;
				if (rider != NULL) {
					s32 previous = index - 8;
					do {
						Actor *actor = rider->actor;
						if (actor != NULL) {
							s32 wave = previous;
							u8 type = this->waveTypes[index];
							this->_bdc[29].flags &= ~0x40;
							if (previous < 0) {
								wave += 232;
							}
							bool isPlayer = actor->actorType == 1;
							if (isPlayer) {
								if (type == 2) {
									if (*height > this->waveHeights[wave] && *height << 12 > data_ov119_0218e100[type] >> 1) {
										((PlayerBase *)actor)->func_ov011_0212beb8(data_ov119_0218e0f8[type], data_ov119_0218e0e4[type], 0, 1, 0);
									}
									this->_bdc[29].flags |= 0x40;
								}
							} else {
								if (type == 2) {
									if (*height > this->waveHeights[wave] && *height << 12 > data_ov119_0218e100[type] >> 1) {
										actor->velocity.y = data_ov119_0218e0f0[type];
									}
									this->_bdc[29].flags |= 0x40;
								}
							}
						}
						rider = rider->next;
					} while (rider != NULL);
				}
				((Platform *)&this->_bdc[29])->update();
				((Platform *)&this->_bdc[29])->resolveCollision();
			}
			y = this->offsets[i].y;
			s32 radius = data_ov119_0218e138[this->types[(u32)i]];
			x = this->offsets[i].x;
			this->_1c44[i].rect.x = x;
			this->_1c44[i].rect.y = y - radius + 0x8000;
			radius = data_ov119_0218e138[this->types[(u32)i]];
			this->_1c44[i].rect.halfWidth = radius;
			this->_1c44[i].rect.halfHeight = radius;
			this->_1c44[i].resetCollisionState();
		}
		this->lastSegments[i].x = this->segments[i].x;
		this->lastSegments[i].y = this->segments[i].y;
		this->lastSegments[i].z = this->segments[i].z;
	}
	this->modelAnm.update();
	if (this->blinkTimer != 0) {
		this->blinkTimer--;
	} else {
		this->animationCtrl.update();
		if (this->animationCtrl.finished()) {
			this->animationCtrl.setFrame(0);
			this->blinkTimer = 0x60;
		}
	}
	this->waveIndex++;
	if (this->waveIndex >= 232) {
		this->waveIndex -= 232;
	}
	return true;
}

s32 Object224::onRender()
{
	Vec3_32 position;
	Vec3_16 rotation;
	Vec3_32 scale;
	for (s32 i = 0; i < 29; i++) {
		if (this->isOffscreen[i] == 0) {
			position.x = this->segments[i].x;
			position.y = this->segments[i].y;
			position.z = this->segments[i].z;
			position.z -= i * 0x20000;
			rotation.x = this->rotation.x;
			rotation.y = this->rotation.y;
			rotation.z = this->rotation.z;
			Actor::wrapPosition(&position, &rotation, 1);
			MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
			MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
			scale.x = this->scale.x;
			scale.y = this->scale.y;
			scale.z = this->scale.z;
			if (this->types[i] == 0) {
				scale.set(this->scale.x + 0x400, this->scale.y + 0x400, this->scale.z + 0x400);
			} else if (this->types[i] & 1) {
				scale.set(this->scale.x + 0x300, this->scale.y + 0x300, this->scale.z + 0x300);
			}
			if (this->types[i] == 0) {
				this->modelAnm.matrix = Game_modelMatrix;
				this->modelAnm.render(&scale);
			} else {
				this->model[this->types[i] - 1].matrix = Game_modelMatrix;
				this->model[this->types[i] - 1].render(&scale);
			}
		}
	}
	return 1;
}

s32 Object224::onDestroy()
{
	for (s32 i = 0; i < 30; i++) {
		((Platform *)&this->_bdc[i])->unlink();
	}
	data_ov000_020cace8 = 1;
	return 1;
}

// Tells if a segment is on the screen of a player
bool Object224::func_ov119_0218cc74(s32 i)
{
	if (data_02085abc & 2) {
		return false;
	}
	FxRect rect;
	Vec3_32 position;
	if (i != 0) {
		position = func_02045bdc(&this->segments[i], &this->offsets[i]);
		rect.halfWidth = data_ov119_0218e138[this->types[i]] + 0x6000;
		rect.halfHeight = data_ov119_0218e138[this->types[i]] + 0x6000;
		rect.x = this->offsets[i].x;
		rect.y = this->offsets[i].y;
		if (func_0200aed8(&this->position, &rect, this->_2be) || StageEntity::func_ov000_0209ae88(&this->position, &rect, this->_2be)) {
			return true;
		}
	} else {
		position = func_02045bdc(&this->segments[0], &this->offsets[0]);
		rect.halfWidth = data_ov119_0218e138[0] + 0x10000;
		rect.halfHeight = data_ov119_0218e138[0] + 0x18000;
		rect.x = this->offsets[0].x + 0x10000;
		rect.y = this->offsets[0].y + 0x18000;
		if (func_0200aed8(&this->position, &rect, this->_2be) || StageEntity::func_ov000_0209ae88(&this->position, &rect, this->_2be)) {
			return true;
		}
	}
	return false;
}

bool Object224::_01()
{
	FxRect rect;
	Vec3_32 position;
	this->isOffscreen[0] = 0;
	position = func_02045bdc(&this->segments[0], &this->offsets[0]);
	rect.halfWidth = data_ov119_0218e138[0] + 0x10000;
	rect.halfHeight = data_ov119_0218e138[0] + 0x18000;
	rect.x = this->offsets[0].x + 0x10000;
	rect.y = this->offsets[0].y + 0x18000;
	if (func_0200ae9c(&this->position, &rect, data_02085a7c)) {
		this->isOffscreen[0] = 1;
	}
	for (s32 i = 1; i < 29; i++) {
		this->isOffscreen[i] = 0;
		position = func_02045bdc(&this->segments[i], &this->offsets[i]);
		rect.halfWidth = data_ov119_0218e138[this->types[i]] + 0x6000;
		rect.halfHeight = data_ov119_0218e138[this->types[i]] + 0x6000;
		rect.x = this->offsets[i].x;
		rect.y = this->offsets[i].y;
		if (func_0200ae9c(&this->position, &rect, data_02085a7c)) {
			this->isOffscreen[i] = 1;
		}
	}
	return false;
}

// Slides a player standing on a segment
bool Object224::func_ov119_0218ca48(UnkRoundPlatform *platform, UnkRoundRider *rider)
{
	Actor *actor = rider->actor;
	s32 speed = platform->speed;
	if (actor->actorType == 1) {
		speed *= 2;
		s32 limit = rider->distance;
		if ((speed < 0 ? -speed : speed) > limit) {
			if (speed > 0) {
				speed -= rider->distance;
			} else {
				speed += rider->distance;
			}
			actor->position.x -= speed;
			if ((u32)(speed & 0x80000000) >> 31 == ((StageActor *)actor)->direction) {
				actor->velH = 0;
			}
		}
	}
	return true;
}

void *Object224::create()
{
	return new Object224();
}

// 0x0218e180
ActorProfile Object224_Profile = { Object224::create, 224, 178, Object224::func_ov119_0218df34 };
