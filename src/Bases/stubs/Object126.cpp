#include "Object126.hpp"
#include "../Player/PlayerActor.hpp"

extern Object126::StateFunction data_ov077_0217c7e0;
extern Object126::StateFunction data_ov077_0217c7e8;
extern Object126::StateFunction data_ov077_0217c7f0;
extern Object126::StateFunction data_ov077_0217c7f8;
extern Object126::StateFunction data_ov077_0217c800;
extern Object126::StateFunction data_ov077_0217c808;
extern Object126::StateFunction data_ov077_0217c810;
extern Object126::StateFunction data_ov077_0217c818;
extern s16 data_ov077_0217c450[];
extern s16 data_ov077_0217c458[];
extern s32 data_ov077_0217c460[];
extern s32 data_ov077_0217c46c[];
extern s32 data_ov077_0217c47c[];
extern s32 data_ov077_0217c48c[];
extern s32 data_ov077_0217c49c[];
extern s32 data_ov077_0217c4ac[];
extern s32 data_ov077_0217c4bc[];
extern s32 data_ov077_0217c4cc[];
extern s32 data_ov077_0217c4dc[];
extern AcConfig data_ov077_0217c4ec;
extern AcConfig data_ov077_0217c508;
extern s16 data_ov077_0217c640[];
extern s32 data_ov077_0217c690[][2];
extern s32 data_ov077_0217c694[][2];

namespace Nitro {
	u16 Math_func_01ffcedc(s32, s32);
}

extern "C" {
	bool func_020433f8(s16 *, s32, s16);
	u8 func_02043674(void *, s32, s32, s32, s32);
	void func_ov000_020a4758(ActiveCollider *, s16, s32, s32);
	bool func_ov000_020a8d20(CollisionManager *);
	void func_ov000_020a9030(CollisionManager *, u8, u8);
}

static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

static inline bool isEqual(u32 a, u32 b)
{
	return a == b;
}

static inline s32 scaleBy(s64 factor, s32 value)
{
	return (s32)((factor * value + 0x800) >> 12);
}

static inline void addVectors(Vec3_32 *a, Vec3_32s *b, Vec3_32 *result)
{
	Nitro::Math_AddVec3_32s(a, b, result);
}

static inline void wrapTransform(Vec3_32 &position, Vec3_16 &rotation)
{
	void (*wrap)(Vec3_32 *, Vec3_16 *, u32) = (void (*)(Vec3_32 *, Vec3_16 *, u32))Actor::wrapPosition;
	wrap(&position, &rotation, 1);
}

inline void Object126::recordVelocity()
{
	this->_13a0[this->writeIndex] = this->velocity;
	this->writeIndex++;
	if (this->writeIndex >= 64) {
		this->writeIndex = 0;
	}
}

inline void Object126::followVelocity()
{
	addVectors(&this->_1350, (Vec3_32s *)&this->_13a0[this->readIndex].x, &this->_1350);
	this->readIndex++;
	if (this->readIndex >= 64) {
		this->readIndex = 0;
	}
}

inline void Object126::advanceBody()
{
	this->headIndex += this->bodyStep;
	this->headIndex &= 127;
	this->bodyIndex += this->bodyStep;
	this->bodyIndex &= 127;
	this->backIndex += this->bodyStep;
	this->backIndex &= 127;
	this->_688[this->headIndex].x = this->_678.x;
	this->_688[this->headIndex].y = this->_678.y;
	this->_c90[this->headIndex].x = this->_678.x;
	this->_c90[this->headIndex].y = this->_678.y;
	this->position.x = this->_688[this->bodyIndex].x;
	this->position.y = this->_688[this->bodyIndex].y;
}

inline void Object126::advanceTail()
{
	this->tailHeadIndex += this->bodyStep;
	this->tailHeadIndex &= 127;
	this->tailIndex += this->bodyStep;
	this->tailIndex &= 127;
	this->tailBackIndex += this->bodyStep;
	this->tailBackIndex &= 127;
	this->_1350.x = this->_c90[this->tailIndex].x;
	this->_1350.y = this->_c90[this->tailIndex].y;
}

inline void Object126::updateBodyAngle()
{
	if (this->direction) {
		this->rotation.z = Nitro::Math_func_01ffcedc(this->_688[this->backIndex].y - this->_678.y, this->_688[this->backIndex].x - this->_678.x);
	} else {
		this->rotation.z = Nitro::Math_func_01ffcedc(this->_678.y - this->_688[this->backIndex].y, this->_678.x - this->_688[this->backIndex].x);
	}
}

bool Object126::loadResources()
{
	FS::Cache::loadFile(0x60b, false);
	FS::Cache::loadFile(0x60c, false);
	FS::Cache::loadFile(0x559, false);
	return true;
}

s32 Object126::onDestroy()
{
	this->activeCollider.unlink();
	this->_1298.unlink();
	return 1;
}

void Object126::pendingDestroy()
{
	this->activeCollider.unlink();
	this->_1298.unlink();
}

void *Object126::create()
{
	return new Object126();
}

Object126::StateFunction data_ov077_0217c818 = &Object126::func_ov077_0217be28;
Object126::StateFunction data_ov077_0217c808 = &Object126::func_ov077_0217bcdc;
Object126::StateFunction data_ov077_0217c7e0 = &Object126::func_ov077_0217b7c8;
Object126::StateFunction data_ov077_0217c7e8 = &Object126::func_ov077_0217b5f4;
Object126::StateFunction data_ov077_0217c7f8 = &Object126::func_ov077_0217b464;
Object126::StateFunction data_ov077_0217c810 = &Object126::func_ov077_0217b078;
Object126::StateFunction data_ov077_0217c7f0 = &Object126::func_ov077_0217a3d8;
Object126::StateFunction data_ov077_0217c800 = &Object126::func_ov077_0217a26c;

// 0x0217c684
ActorProfile Object126_Profile = { Object126::create, 126, 145, Object126::loadResources };

s32 Object126::onRender()
{
	Vec3_32 position(this->position);
	Vec3_16 rotation(this->rotation);
	this->applyFireballWiggle();
	if (this->_3d2) {
		if (this->hitInFront == 0) {
			rotation.y = 0x2000;
		} else {
			rotation.y = -0x2000;
		}
	}
	wrapTransform(position, rotation);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	if (this->direction) {
		MTX::rotateX(Game_modelMatrix, rotation.x);
	} else {
		MTX::rotateX(Game_modelMatrix, -rotation.x);
	}
	MTX::rotateY(Game_modelMatrix, rotation.y);
	if (this->frontView == 0) {
		this->model.matrix = Game_modelMatrix;
		this->model.render(&this->_35c);
	} else {
		this->_4a0.matrix = Game_modelMatrix;
		this->_4a0.render(&this->_35c);
	}
	rotation.x = 0;
	rotation.y = 0;
	rotation.z = this->rotation.z;
	for (s32 i = 0; i < 3; i++) {
		position = this->_1370[i];
		wrapTransform(position, rotation);
		MTX::setTranslation(Game_modelMatrix, position);
		MTX::rotateY(Game_modelMatrix, rotation.y);
		if (this->direction) {
			MTX::rotateX(Game_modelMatrix, rotation.x);
		} else {
			MTX::rotateX(Game_modelMatrix, -rotation.x);
		}
		MTX::rotateZ(Game_modelMatrix, rotation.z);
		this->_530.matrix = Game_modelMatrix;
		this->_530.render(&this->scale);
	}
	return true;
}

s32 Object126::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	Ns_3dModelSetMaterialFlag(this->model.model, true, 0x80);
	Ns_3dModelSetMaterialFlag(this->model.model, true, 0x400);
	Ns_3dModelSetMaterialFlag(this->_4a0.model, true, 0x80);
	Ns_3dModelSetMaterialFlag(this->_4a0.model, true, 0x400);
	Ns_3dModelSetMaterialFlag(this->_530.model, true, 0x80);
	Ns_3dModelSetMaterialFlag(this->_530.model, true, 0x400);
	this->type = this->settings & 0xf;
	if (this->type < 2) {
		this->frontView = 0;
		this->limit = this->position.y + data_ov077_0217c4dc[this->type];
	} else {
		this->frontView = 1;
		this->limit = this->position.x + data_ov077_0217c4bc[this->type];
	}
	this->activeSize.x = 0x200;
	this->activeSize.y = 0xc0;
	this->renderSize.x = 0x200;
	this->renderSize.y = 0xc0;
	this->scale.set(0x1000);
	this->_484.x = 0;
	this->_484.y = 0;
	this->_490.x = 0;
	this->_490.y = 0;
	this->_49d = 0xff;
	this->_49c = 0;
	this->activeCollider.init(this, data_ov077_0217c4ec, 0);
	this->_1298.init(this, data_ov077_0217c508, 0);
	this->position.x += data_ov077_0217c46c[this->type];
	this->position.y += data_ov077_0217c47c[this->type];
	this->position.z = -0x10000;
	this->_1350 = this->position;
	this->rotation.x = data_ov077_0217c458[this->type];
	this->rotation.y = data_ov077_0217c450[this->type];
	this->turnPhase = 0;
	this->counter = 0;
	this->crawling = 0;
	this->_17c4 = 0;
	this->_3d2 = 0;
	this->tailMoving = 0;
	this->straightCount = 0;
	this->switchState(&data_ov077_0217c818);
	return 1;
}

bool Object126::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x60b), 0, 0)) {
		return false;
	}
	if (!this->_4a0.create(FS::Cache::getFile(0x60c), 0, 0)) {
		return false;
	}
	if (this->_530.create(FS::Cache::getFile(0x559), 0, 0)) {
		return true;
	}
	return false;
}

bool Object126::onUpdate_0()
{
	if (this->_3d2) {
		this->_3d2--;
	}
	this->func_ov077_0217c1e8();
	this->func_ov077_0217c0e8();
	FxRect bounds;
	bounds.x = this->viewOffset.x << 12;
	bounds.y = this->viewOffset.y << 12;
	bounds.halfWidth = this->activeSize.x << 11;
	bounds.halfHeight = this->activeSize.y << 11;
	if (func_0200ae9c(&this->position, &bounds, 0)) {
		this->destroy(this->_3e4);
	}
	return true;
}

bool Object126::func_ov077_0217a26c()
{
	if (this->updateStep == 0) {
		this->activeCollider.unlink();
		this->_1298.unlink();
		this->_1350 = this->position;
		this->velocity.x >>= 1;
		this->writeIndex = 0;
		this->readIndex = 0;
		this->timer = 5;
		this->crawling = 1;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->recordVelocity();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->timer == 0) {
			this->followVelocity();
		} else {
			this->timer--;
		}
	}
	return true;
}

bool Object126::func_ov077_0217a3d8()
{
	if (this->updateStep == 0) {
		func_ov000_020a9030(&this->collisionMgr, 0, this->direction);
		this->rotation.z = this->collisionMgr._8c;
		this->collisionManager.func_ov000_020ab010(this, data_ov077_0217c48c, data_ov077_0217c48c, data_ov077_0217c48c, 0);
		func_ov000_020a9030(&this->collisionManager, 0, this->direction);
		this->collisionManager._18 = &this->_678;
		u8 index = this->direction << 1;
		s32 x = this->position.x - data_ov077_0217c690[index][0];
		s32 y = this->position.y - data_ov077_0217c694[index][0];
		s32 i;
		for (i = 56; i < 72; i++) {
			this->_688[i].x = this->position.x;
			this->_688[i].y = this->position.y;
			this->_c90[i].x = this->position.x;
			this->_c90[i].y = this->position.y;
		}
		if (this->direction == 0) {
			for (; i < 128; i++) {
				this->_688[i].x = x;
				this->_688[i].y = y;
				this->_c90[i].x = x;
				this->_c90[i].y = y;
				x += scaleBy(0xa80, data_ov077_0217c690[index][0]);
				y += scaleBy(0xa80, data_ov077_0217c694[index][0]);
			}
		} else {
			for (; i > 0; i--) {
				this->_688[i].x = x;
				this->_688[i].y = y;
				this->_c90[i].x = x;
				this->_c90[i].y = y;
				x += scaleBy(0xa80, data_ov077_0217c690[index][0]);
				y += scaleBy(0xa80, data_ov077_0217c694[index][0]);
			}
		}
		this->bodyIndex = 64;
		this->tailIndex = 64;
		if (this->direction) {
			this->bodyStep = -1;
			this->headIndex = 57;
			this->backIndex = 71;
			this->tailHeadIndex = 57;
			this->tailBackIndex = 71;
		} else {
			this->bodyStep = 1;
			this->headIndex = 71;
			this->backIndex = 57;
			this->tailHeadIndex = 71;
			this->tailBackIndex = 57;
		}
		this->_678.x = this->_688[this->headIndex].x;
		this->_678.y = this->_688[this->headIndex].y;
		this->position.x = this->_688[this->bodyIndex].x;
		this->position.y = this->_688[this->bodyIndex].y;
		this->lastAngle = this->collisionMgr._8c;
		this->tailDistance = 8;
		if (this->direction) {
			this->tailDistance = -8;
		}
		this->_1350 = this->position;
		this->velH = data_ov000_020c4ec4[this->direction] * 0xa80;
		this->turnSpeed = data_ov000_020c4ec4[this->direction] * 0x600;
		this->movePhase = 0;
		this->straightCount = 0;
		this->counter = 0;
		this->crawling = 1;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (!(this->lastAngle & 0x4000)) {
			s32 offset = this->_1370[0].x - this->position.x;
			s32 size = absolute(this->_1370[0].x - this->_1370[2].x);
			if (!(this->lastAngle & 0x8000)) {
				if (this->direction == 0) {
					offset -= 0x4000;
				} else {
					offset += 0x4000;
				}
				this->_1298.rect.x = offset;
				this->_1298.rect.y = 0x4000;
			} else {
				if (this->direction == 0) {
					offset += 0x4000;
				} else {
					offset -= 0x4000;
				}
				this->_1298.rect.x = offset;
				this->_1298.rect.y = -0x4000;
			}
			this->_1298.rect.halfWidth = size;
			this->_1298.rect.halfHeight = 0x4000;
		} else {
			s32 offset = this->_1370[0].y - this->position.y;
			s32 size = absolute(this->_1370[0].y - this->_1370[2].y);
			if (!(this->lastAngle & 0x8000)) {
				if (this->direction == 0) {
					offset -= 0x4000;
				} else {
					offset += 0x4000;
				}
				this->_1298.rect.x = -0x4000;
				this->_1298.rect.y = offset;
			} else {
				if (this->direction == 0) {
					offset += 0x4000;
				} else {
					offset -= 0x4000;
				}
				this->_1298.rect.x = 0x4000;
				this->_1298.rect.y = offset;
			}
			this->_1298.rect.halfWidth = 0x4000;
			this->_1298.rect.halfHeight = size;
		}
		switch (this->movePhase) {
		case 0: {
			Vec3_32 movement;
			u16 angle = this->collisionManager._8c;
			movement.x = scaleBy(this->velH, _FixedCos(angle));
			movement.y = scaleBy(this->velH, _FixedSin(angle));
			movement.z = 0;
			addVectors(&this->_678, &movement, &this->_678);
			if (!func_ov000_020a8d20(&this->collisionManager)) {
				this->velH = 0;
			}
			this->advanceBody();
			this->updateBodyAngle();
			func_ov000_020a4758(&this->activeCollider, this->rotation.z, 0, 0x8000);
			if (this->lastAngle == this->rotation.z) {
				this->straightCount++;
				if (this->straightCount >= 26) {
					this->timer = 5;
					this->movePhase = 1;
					this->_17c4 = 0;
					this->tailMoving = 1;
					this->counter = 0;
					this->_17c4 = 1;
					this->startAngle = this->rotation.z;
					if (this->direction == 0) {
						this->targetAngle = this->rotation.z + 0xb00;
					} else {
						this->targetAngle = this->rotation.z - 0xb00;
					}
				}
			} else {
				this->timer = 5;
				this->movePhase = 5;
				this->_17c4 = 0;
				this->tailMoving = 1;
				this->counter = 0;
				this->_17c4 = 1;
			}
			break;
		}
		case 1:
			if (this->tailMoving) {
				this->counter++;
				this->advanceTail();
				if (this->tailIndex == ((this->bodyIndex - this->tailDistance) & 127)) {
					this->tailMoving = 0;
				}
			}
			if (this->counter >= 15 && func_020433f8(&this->rotation.z, this->targetAngle, 0x180)) {
				this->movePhase = 2;
				this->timer = 5;
			}
			break;
		case 2:
			if (this->tailMoving) {
				this->counter++;
				this->advanceTail();
				if (this->tailIndex == ((this->bodyIndex - this->tailDistance) & 127)) {
					this->tailMoving = 0;
				}
			} else {
				this->timer--;
				if (this->timer == 0) {
					this->movePhase = 3;
					this->timer = 1;
				}
			}
			break;
		case 3:
			if (func_020433f8(&this->rotation.z, this->startAngle, 0x180)) {
				this->movePhase = 0;
				this->timer = 0;
				this->straightCount = 0;
			}
			break;
		case 5:
			if (this->tailMoving) {
				this->counter++;
				this->advanceTail();
				if (this->tailIndex == ((this->bodyIndex - this->tailDistance) & 127)) {
					this->tailMoving = 0;
					this->movePhase = 6;
				}
			}
			break;
		case 6: {
			Vec3_32 movement;
			u16 angle = this->collisionManager._8c;
			movement.x = scaleBy(this->turnSpeed, _FixedCos(angle));
			movement.y = scaleBy(this->turnSpeed, _FixedSin(angle));
			movement.z = 0;
			addVectors(&this->_678, &movement, &this->_678);
			if (!func_ov000_020a8d20(&this->collisionManager)) {
				this->velH = 0;
			}
			this->advanceBody();
			this->advanceTail();
			this->updateBodyAngle();
			this->startAngle = this->rotation.z;
			func_ov000_020a4758(&this->activeCollider, this->rotation.z, 0, 0x8000);
			if (!(this->rotation.z & 0xfff)) {
				this->lastAngle = angle;
				this->movePhase = 0;
				this->timer = 0;
				this->straightCount = 0;
			}
			break;
		}
		}
	}
	return true;
}

bool Object126::func_ov077_0217b078()
{
	if (this->updateStep == 0) {
		this->timer = 1;
		this->turnPhase = 0;
		this->counter = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->type < 2) {
			if (this->turnPhase == 0) {
				if (this->timer == 0) {
					if (func_020433f8(&this->rotation.y, data_ov000_020c4ec8[this->direction ^ 1], 0x200)) {
						this->timer = 8;
						this->turnPhase = 2;
					}
				} else {
					this->timer--;
				}
			} else if (this->turnPhase == 2) {
				if (this->timer == 0) {
					if (func_020433f8(&this->rotation.y, data_ov000_020c4ec8[this->direction], 0x200)) {
						this->counter++;
						if (this->counter >= 1) {
							this->direction = this->func_ov000_0209acd4(&this->position);
							if (isEqual(this->direction, this->type)) {
								this->timer = 8;
								this->turnPhase = 5;
							} else {
								this->timer = 8;
								this->turnPhase = 4;
							}
						} else {
							this->timer = 8;
							this->turnPhase = 0;
						}
					}
				} else {
					this->timer--;
				}
			} else if (this->turnPhase == 4) {
				if (this->timer == 0) {
					if (func_020433f8(&this->rotation.y, data_ov000_020c4ec8[this->direction], 0x200)) {
						this->timer = 8;
						this->turnPhase = 5;
					}
				} else {
					this->timer--;
				}
			} else if (this->turnPhase == 5) {
				this->timer--;
				if (this->timer == 0) {
					this->switchState(&data_ov077_0217c7f0);
				}
			}
		} else {
			if (this->turnPhase == 0) {
				if (this->timer == 0) {
					if (func_020433f8(&this->rotation.y, this->type == 2 ? 0x5000 : -0x5000, 0x200)) {
						this->timer = 8;
						this->turnPhase = 2;
					}
				} else {
					this->timer--;
				}
			} else if (this->turnPhase == 2) {
				if (this->timer == 0) {
					if (func_020433f8(&this->rotation.y, this->type == 2 ? 0xc00 : -0xc00, 0x200)) {
						this->counter++;
						if (this->counter >= 1) {
							this->direction = this->func_ov000_0209acd4(&this->position);
							if (isEqual(this->direction, this->type)) {
								this->timer = 8;
								this->turnPhase = 5;
							} else {
								this->timer = 8;
								this->turnPhase = 4;
							}
						} else {
							this->timer = 8;
							this->turnPhase = 0;
						}
					}
				} else {
					this->timer--;
				}
			} else if (this->turnPhase == 4) {
				if (this->timer == 0) {
					if (func_020433f8(&this->rotation.y, data_ov000_020c4ec8[this->direction], 0x200)) {
						this->timer = 8;
						this->turnPhase = 5;
					}
				} else {
					this->timer--;
				}
			} else if (this->turnPhase == 5) {
				this->timer--;
				if (this->timer == 0) {
					this->switchState(&data_ov077_0217c7f0);
				}
			}
		}
	}
	return true;
}

bool Object126::func_ov077_0217b464()
{
	if (this->updateStep == 0) {
		this->accelV = -0x200;
		this->minVelocity.y = -0x2000;
		this->velocity.y = 0x1000;
		this->movePhase = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->movePhase < 2) {
			if (this->movePhase == 0) {
				this->updateVerticalVelocity();
				this->func_ov000_0209c85c();
				if (this->collisionMgr.func_ov000_020a917c()) {
					this->velocity.y >>= 1;
					if (this->velocity.y < 0x400) {
						this->velocity.y = 0;
						this->movePhase = 1;
					}
				}
			}
			this->followVelocity();
			if (this->movePhase != 0 && this->_1350.y >= this->position.y) {
				this->movePhase = 2;
				this->timer = 4;
			}
		} else if (this->timer == 0) {
			if (this->type < 2) {
				this->switchState(&data_ov077_0217c7f0);
			} else {
				this->switchState(&data_ov077_0217c810);
			}
		} else {
			this->timer--;
		}
	}
	return true;
}

bool Object126::func_ov077_0217b5f4()
{
	if (this->updateStep == 0) {
		this->_1350 = this->position;
		this->writeIndex = 0;
		this->readIndex = 0;
		this->timer = 5;
		this->minVelV = -0x3000;
		this->accelV = -0x200;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->recordVelocity();
		this->StepVelocityYClamped();
		this->func_ov000_0209c85c();
		if (this->timer == 0) {
			this->followVelocity();
		} else {
			this->timer--;
		}
		s32 upright = 1;
		if (this->type == 1) {
			upright = 0;
			func_020433f8(&this->rotation.y, data_ov000_020c4ec8[this->direction], 0x400);
			if (func_020433f8(&this->rotation.x, 0, 0x800)) {
				upright = 1;
			}
		}
		if (this->collisionMgr.func_ov000_020a917c() && upright == 1) {
			this->switchState(&data_ov077_0217c7f8);
		}
	}
	return true;
}

bool Object126::func_ov077_0217b7c8()
{
	if (this->updateStep == 0) {
		this->collisionMgr.func_ov000_020ab010(this, data_ov077_0217c48c, data_ov077_0217c48c, data_ov077_0217c460, 0);
		this->timer = 64;
		this->_1350 = this->position;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->direction = this->func_ov000_0209acd4(&this->position) ^ 1;
		this->activeCollider.link();
		this->_1298.link();
		this->updateStep++;
	} else if (this->updateStep == -1) {
		this->position.z = 0x80000;
	} else {
		if (this->type < 2) {
			s16 angle = data_ov000_020c4ec8[this->direction];
			if (this->type == 1) {
				angle = 0x8000 - angle;
			}
			if (this->turnPhase == 0) {
				if (this->timer == 0) {
					if (!func_02043674(&this->rotation.y, angle, 3, 0x7000, 0x200)) {
						this->timer = 8;
						this->turnPhase = 2;
						this->direction ^= 1;
					}
				} else {
					this->timer--;
				}
			} else if (this->turnPhase == 2) {
				if (this->timer == 0) {
					if (!func_02043674(&this->rotation.y, angle, 3, 0x7000, 0x200)) {
						this->counter++;
						if (this->counter >= 2) {
							if (this->direction == this->func_ov000_0209acd4(&this->position)) {
								this->timer = 8;
								this->turnPhase = 5;
							} else {
								this->direction = this->func_ov000_0209acd4(&this->position);
								this->timer = 8;
								this->turnPhase = 4;
							}
						} else {
							this->timer = 8;
							this->turnPhase = 0;
							this->direction ^= 1;
						}
					}
				} else {
					this->timer--;
				}
			} else if (this->turnPhase == 4) {
				if (this->timer == 0) {
					if (!func_02043674(&this->rotation.y, angle, 3, 0x7000, 0x200)) {
						this->timer = 8;
						this->turnPhase = 5;
					}
				} else {
					this->timer--;
				}
			} else if (this->turnPhase == 5) {
				if (this->timer == 0) {
					if (!this->collisionMgr.func_ov000_020a917c()) {
						this->switchState(&data_ov077_0217c7e8);
					} else {
						this->switchState(&data_ov077_0217c7f0);
					}
				} else {
					this->timer--;
				}
			}
		} else {
			if (this->turnPhase == 0) {
				if (this->timer == 0) {
					if (!func_02043674(&this->rotation.z, data_ov077_0217c640[this->direction], 4, 0x4000, 0x200)) {
						this->timer = 8;
						this->turnPhase = 2;
						this->direction ^= 1;
					}
				} else {
					this->timer--;
				}
			} else if (this->turnPhase == 2) {
				if (this->timer == 0) {
					if (!func_02043674(&this->rotation.z, data_ov077_0217c640[this->direction], 4, 0x4000, 0x200)) {
						this->counter++;
						if (this->counter >= 2) {
							this->direction = this->type & 1;
							this->timer = 8;
							this->turnPhase = 4;
						} else {
							this->timer = 8;
							this->turnPhase = 0;
							this->direction ^= 1;
						}
					}
				} else {
					this->timer--;
				}
			} else if (this->turnPhase == 4) {
				if (this->timer == 0) {
					if (!func_02043674(&this->rotation.z, 0, 4, 0x4000, 0x200)) {
						this->timer = 8;
						this->turnPhase = 5;
					}
				} else {
					this->timer--;
				}
			} else if (this->turnPhase == 5) {
				if (this->timer == 0) {
					this->position.x += data_ov077_0217c4cc[this->type];
					this->_1350 = this->position;
					this->frontView = 0;
					if (!this->collisionMgr.func_ov000_020a917c()) {
						this->switchState(&data_ov077_0217c7e8);
					} else {
						this->switchState(&data_ov077_0217c7f0);
					}
				} else {
					this->timer--;
				}
			}
		}
	}
	return true;
}

bool Object126::func_ov077_0217bcdc()
{
	if (this->updateStep == 0) {
		this->_1360.x = data_ov077_0217c49c[this->type];
		this->_1360.y = data_ov077_0217c4ac[this->type];
		func_02012398(127, &this->position);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		addVectors(&this->velocity, (Vec3_32s *)&this->_1360.x, &this->velocity);
		this->func_ov000_0209c85c();
		u8 reached = 0;
		if (this->type < 2) {
			if (this->type == 0) {
				if (this->limit <= this->position.y) {
					this->position.y = this->limit;
					reached++;
				}
			} else {
				if (this->limit >= this->position.y) {
					this->position.y = this->limit;
					reached++;
				}
			}
		} else if (this->type == 2) {
			if (this->limit <= this->position.x) {
				this->position.x = this->limit;
				reached++;
			}
		} else {
			if (this->limit >= this->position.x) {
				this->position.x = this->limit;
				reached++;
			}
		}
		if (reached) {
			this->switchState(&data_ov077_0217c7e0);
		}
	}
	return true;
}

bool Object126::func_ov077_0217be28()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->timer = 40;
	} else if (this->updateStep != -1) {
		if (this->timer != 0) {
			this->timer--;
		} else {
			this->switchState(&data_ov077_0217c808);
		}
	}
	return true;
}

void Object126::_26()
{
	StageEntity::_26();
	this->_340 = 0;
	this->switchState(&data_ov077_0217c800);
}

void Object126::_21()
{
	this->minVelocity.y = -0x4000;
	func_02012398(112, &this->position);
	StageEntity::_42(data_ov000_020c4ed4[this->_3e2], 0x3000, -0x300, 0);
	this->_340 = 0;
	this->switchState(&data_ov077_0217c800);
}

void Object126::_42(u32 x, u32 y, u32 z, u8 mode)
{
	StageEntity::_42(x, y, z, mode);
	this->_340 = 0;
	this->switchState(&data_ov077_0217c800);
}

void Object126::_31()
{
	StageEntity::_31();
	this->_340 = 0;
	this->switchState(&data_ov077_0217c800);
}

void Object126::_22()
{
	StageEntity::_22();
	this->_340 = 0;
	this->switchState(&data_ov077_0217c800);
}

void Object126::_24()
{
	StageEntity::_24();
	this->_340 = 0;
	this->switchState(&data_ov077_0217c800);
}

void Object126::_23()
{
	StageEntity::_23();
	this->_340 = 0;
	this->switchState(&data_ov077_0217c800);
}

void Object126::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (player->getShellStatus() == 1) {
		return;
	}
	u32 result = this->func_ov000_0209a80c(collider, 0x480, 0, 1);
	if (result == 1) {
		StageEntity::_22();
		this->_340 = 0;
		this->velocity.y >>= 1;
		this->switchState(&data_ov077_0217c800);
	} else if (result == 0) {
		if (player->virt_25(this, 0, 0x4000, 0)) {
			this->hitInFront = this->isInFrontOfTarget((StageEntity *)player);
			this->_3d2 = 2;
			player->velH = 0;
		}
	}
}

void Object126::func_ov077_0217c0e8()
{
	Vec3_32s step;
	step.x = (this->position.x - this->_1350.x) / 3;
	step.y = (this->position.y - this->_1350.y) / 3;
	s32 z;
	if (this->crawling == 0) {
		z = -0x10000;
	} else {
		z = this->position.z - 0x20000;
	}
	this->_1370[2] = this->_1350;
	this->_1370[1] = this->_1370[2];
	this->_1370[1].x += step.x;
	this->_1370[1].y += step.y;
	this->_1370[0] = this->_1370[1];
	this->_1370[0].x += step.x;
	this->_1370[0].y += step.y;
	for (s32 i = 0; i < 3; i++) {
		this->_1370[i].z = z - i * 0x1000;
	}
}

void Object126::func_ov077_0217c1e8()
{
	if (!this->updateFunction) {
		this->switchState(&data_ov077_0217c818);
	}
	(this->**updateFunction)();
}

bool Object126::switchState(StateFunction *function)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->**updateFunction)();
		}
		this->previousFunction = this->updateFunction;
		this->updateFunction = function;
		this->updateStep = 0;
		(this->**updateFunction)();
	}
	return true;
}
