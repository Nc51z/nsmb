#include "Object74.hpp"
#include "../Player/PlayerBase.hpp"

extern s32 data_ov078_0217b250[];
extern s32 data_ov078_0217b240[];
extern s32 data_ov078_0217b248[];
extern s32 data_ov078_0217b210[];
extern s32 data_ov078_0217b260[];
extern s32 data_ov078_0217b228[];
extern s32 data_ov078_0217b220[];
extern s32 data_ov078_0217b230[];
extern s32 data_ov078_0217b218[];
extern s32 data_ov078_0217b238[];
extern s32 data_ov078_0217b268[];
extern s16 data_ov078_0217b200[];
extern s16 data_ov078_0217b208[];
extern s16 data_ov078_0217b1fc[];
extern s16 data_ov078_0217b1f8[];
extern const AcConfig data_ov078_0217b278;
extern const AcConfig data_ov078_0217b294;
extern bool (Object74::*data_ov078_0217b5e8)();

extern "C" bool func_020433f8(void *, s32, s32);

extern bool (Object74::*data_ov078_0217b5e0)();

extern s32 data_ov078_0217b258[];

extern "C" void func_ov010_020ceae0(void *);

s32 Object74::onDestroy()
{
	this->func_ov078_0217a8d4();
	return 1;
}

void Object74::pendingDestroy()
{
}

s32 Object74::onRender()
{
	func_ov010_020ceae0(this);
	return 1;
}

void Object74::_31()
{
	this->func_ov078_0217a888();
}

void Object74::_30()
{
	this->func_ov078_0217a888();
}

void Object74::_25()
{
	this->func_ov078_0217a888();
}

void Object74::_22()
{
	this->func_ov078_0217a888();
}

void Object74::_27()
{
	this->func_ov078_0217a888();
}

void Object74::_26()
{
	func_020200d4(this->linked_player, 0xa);
	this->func_ov078_0217a888();
}

void Object74::_24()
{
	this->func_ov078_0217a888();
}

bool Object74::loadResources()
{
	FS::Cache::loadFile(0x524, false);
	FS::Cache::loadFile(0x523, false);
	return true;
}

void Object74::func_ov078_0217a564(u32 arg0)
{
	this->_59c -= arg0;
	if (this->_59c <= 0x1000) {
		this->_59c = 0x1000;
	}
	this->modelAnm.frameController.speed = this->_59c;
}

void Object74::func_ov078_0217a8d4()
{
	if (this->_5a8 == 0) {
		this->_4bc.unlink();
	}
}

bool Object74::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x524);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x523), 0, 0, 0)) {
		return true;
	}
	return false;
}

void Object74::_23()
{
	this->_3ee = this->direction;
	StageEntity::_23();
	this->accelV = -0x100;
	this->minVelocity.y = -0x1000;
	this->velocity.x = data_ov078_0217b258[this->direction ^ 1];
	this->func_ov078_0217a8d4();
}

void Object74::func_ov078_0217a888()
{
	this->_3ee = this->direction;
	StageEntity::_24();
	this->accelV = -0x100;
	this->minVelocity.y = -0x1000;
	this->velocity.x = data_ov078_0217b258[this->direction ^ 1];
	this->func_ov078_0217a8d4();
}

void Object74::func_ov078_0217a904()
{
	if (this->_58c == NULL) {
		this->func_ov078_0217a94c(&data_ov078_0217b5e0);
	}
	(this->**_58c)();
}

bool Object74::func_ov078_0217a94c(bool (Object74::**arg0)())
{
	if (this->_58c != arg0) {
		if (this->_58c != NULL) {
			this->_5be = -1;
			(this->**_58c)();
		}
		this->_58c = arg0;
		this->_5be = 0;
		(this->**_58c)();
	}
	return true;
}

bool Object74::onUpdate_0()
{
	this->func_ov078_0217a904();
	this->destroyInactive(0);
	if (this->_5a8 == 0) {
		this->_4bc.resetCollisionState();
	}
	return true;
}

bool Object74::onUpdate_defeated()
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

void Object74::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	bool invincible;
	if (player->_79c != 0 || player->_7c1 != 0) {
		invincible = true;
	} else {
		invincible = false;
	}
	if (invincible) {
		return;
	}
	if (player->getShellStatus() == 1) {
		return;
	}
	player->virt_25(this, 0, 0x4000, 0);
}

s32 Object74::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return false;
	}
	u32 options = this->settings;
	this->_5a4 = options & 0xf;
	this->_5a8 = (options >> 8) & 0xf;
	this->_5ac = (options >> 12) & 0xf;
	if (this->_5a8 == 0) {
		this->scale.set(0x1666);
		this->activeCollider.init(this, data_ov078_0217b278, 0);
		this->_594 = 0;
		this->_598 = 0x8000;
		this->_56c.x = 0;
		this->_56c.y = 0x6000;
		this->_56c.halfWidth = 0x1a000;
		this->_56c.halfHeight = 0x8000;
		this->activeCollider.rect = this->_56c;
		this->_4bc.init(this, data_ov078_0217b278, 0);
		this->_4bc.link();
		this->_57c.x = 0;
		this->_57c.y = 0xa000;
		this->_57c.halfWidth = 0x5000;
		this->_57c.halfHeight = 0x5000;
		this->_4bc.rect = this->_57c;
	} else {
		this->scale.set(0xb33);
		this->activeCollider.init(this, data_ov078_0217b294, 0);
		this->_594 = 0x1000;
		this->_598 = 0x4000;
	}
	this->activeCollider.link();
	this->_4a0.x = 0;
	this->_4a0.y = 0x8000;
	this->_4ac.x = 0;
	this->_4ac.y = 0;
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->position.z = 0xc0000;
	if (this->_5a4 == 2) {
		this->direction = (options >> 4) & 0xf;
		this->activeSize.x = 0x80;
		this->activeSize.y = 0x80;
		this->viewOffset.x = 0;
		this->viewOffset.y = 0;
		this->renderSize.x = 0x80;
		this->renderSize.y = 0x100;
	} else if (this->_5a4 == 3) {
		this->direction = 0;
		this->func_ov078_02179e34();
		this->activeSize.x = 0x80;
		this->activeSize.y = 0x80;
		this->viewOffset.x = 0;
		this->viewOffset.y = 0;
		this->renderSize.x = 0x80;
		this->renderSize.y = 0x100;
	} else {
		this->direction = this->func_ov000_0209acd4(&this->position);
	}
	this->rotation.y = data_ov078_0217b1fc[this->direction];
	this->modelAnm.init(0, 0, 0x1000, 0);
	this->velocity.x = data_ov078_0217b238[this->direction];
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->_590 = this->position.x;
	this->_5bd = this->direction;
	this->updateOffset();
	if (this->_5a4 == 0) {
		this->func_ov078_0217a94c(&data_ov078_0217b5e0);
	} else {
		if (this->_5a4 == 3) {
			this->_5ac = 0;
			this->func_ov078_0217a94c(&data_ov078_0217b5e8);
		} else {
			this->func_ov078_0217a94c(&data_ov078_0217b5e8);
		}
		this->modelAnm.frameController.speed = 0x2000;
	}
	return true;
}

bool Object74::func_ov078_02179f74()
{
	if (this->_5be == 0) {
		this->_5be++;
		if (this->_5ac == 0) {
			this->velocity.x = data_ov078_0217b250[this->direction];
		} else if (this->_5ac == 1) {
			this->velocity.x = data_ov078_0217b240[this->direction];
		} else {
			this->velocity.x = data_ov078_0217b248[this->direction];
		}
		this->_5b0 = 0;
		this->minVelocity.x = 0;
		this->accelH = data_ov078_0217b210[this->_5ac];
		this->_5b6 = 0;
		this->_5b2 = 0;
	} else if (this->_5be != -1) {
		this->updateHorizontalVelocity();
		this->applyVelocity();
		if (this->_5b6 == 0) {
			if (this->minVelocity.x == this->velocity.x) {
				this->_5b6 = 1;
				this->_5b8 = 0x10;
				this->velocity.x = 0;
				this->accelH = 0;
				this->_5ba = 0;
				this->_5b4 = 0;
				if (this->_5ac == 2) {
					this->_5ba = 1;
					this->_5a0 = 0;
					this->_5b4 = 0x3c;
				} else if (this->_5ac == 0 || this->_5ac == 2) {
					this->_5b8 = 0x18;
				}
			}
		} else if (this->_5b6 == 1) {
			if (this->_5b8 != 0) {
				this->_5b8--;
			}
			if (this->_5b8 == 6) {
				this->_59c = 0x3000;
				this->modelAnm.frameController.speed = this->_59c;
			}
			if (this->_5b8 == 0) {
				this->rotation.z = 0;
				this->_5b6 = 2;
				this->accelH = data_ov078_0217b260[this->_5ac];
				if (this->_5ac == 0) {
					this->velocity.x = data_ov078_0217b228[this->direction];
				} else if (this->_5ac == 1) {
					this->velocity.x = data_ov078_0217b220[this->direction];
				} else {
					this->velocity.x = data_ov078_0217b230[this->direction];
				}
				this->minVelocity.x = this->velocity.x;
			}
		} else {
			this->func_ov078_0217a564(0x100);
			if (this->_5b4 != 0) {
				this->_5b4--;
			}
			if (this->_5ba != 0) {
				if (this->_5b4 == 0) {
					this->_5a0 += 0x100;
					if (this->_5a0 >= 0x4000) {
						this->_5a0 = 0x4000;
						this->_5b8 = 0;
						this->_5ba = 0;
					}
					this->rotation.z = this->_5a0;
				}
				this->func_ov078_0217a6a0();
			} else if (this->_5ac == 0) {
				if (this->_5b0 == 0) {
					this->rotation.z += data_ov078_0217b200[this->_5ac];
					if (this->rotation.z >= data_ov078_0217b208[this->_5ac]) {
						this->rotation.z = data_ov078_0217b208[this->_5ac];
						this->_5b0 = 1;
					}
				} else {
					this->rotation.z -= data_ov078_0217b200[this->_5ac];
					s16 limit = -data_ov078_0217b208[this->_5ac];
					if (this->rotation.z <= limit) {
						this->rotation.z = limit;
						this->_5b0 = 0;
					}
				}
			} else if (this->_5ac == 2) {
				if (this->_5b0 == 0) {
					this->rotation.z += data_ov078_0217b200[this->_5ac];
					if (this->rotation.z >= 0x5800) {
						this->rotation.z = 0x5800;
						this->_5b0 = 1;
					}
				} else {
					this->rotation.z -= data_ov078_0217b200[this->_5ac];
					if (this->rotation.z <= 0x2800) {
						this->rotation.z = 0x2800;
						this->_5b0 = 0;
					}
				}
				this->func_ov078_0217a6a0();
			}
			if (this->direction != 0) {
				u8 full = 0;
				if (this->_5a0 == 0x4000) {
					full++;
				}
				this->minVelocity.x += this->accelH;
				if (this->_5ac == 0) {
					if (full != 0) {
						if (this->minVelocity.x >= data_ov078_0217b240[this->direction]) {
							this->minVelocity.x = data_ov078_0217b240[this->direction];
						}
					} else {
						if (this->minVelocity.x >= data_ov078_0217b250[this->direction]) {
							this->minVelocity.x = data_ov078_0217b250[this->direction];
						}
					}
				} else if (this->_5ac == 1) {
					if (full != 0) {
						if (this->minVelocity.x >= data_ov078_0217b218[this->direction]) {
							this->minVelocity.x = data_ov078_0217b218[this->direction];
						}
					} else {
						if (this->minVelocity.x >= data_ov078_0217b240[this->direction]) {
							this->minVelocity.x = data_ov078_0217b240[this->direction];
						}
					}
				} else {
					if (full != 0) {
						if (this->minVelocity.x >= data_ov078_0217b250[this->direction]) {
							this->minVelocity.x = data_ov078_0217b250[this->direction];
						}
					} else {
						if (this->minVelocity.x >= data_ov078_0217b248[this->direction]) {
							this->minVelocity.x = data_ov078_0217b248[this->direction];
						}
					}
				}
			}
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object74::func_ov078_0217a430()
{
	if (this->_5be == 0) {
		this->_5be++;
		this->_5bc = 0;
	} else if (this->_5be != -1) {
		if (this->func_ov078_0217a58c()) {
			this->direction ^= 1;
			this->_5bc = 1;
		}
		this->applyVelocity();
		if (this->_5bc != 0) {
			if (this->rotateToTarget(data_ov078_0217b1fc, data_ov078_0217b1f8)) {
				this->_5bc = 0;
			}
			this->updateOffset();
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object74::func_ov078_0217a58c()
{
	s32 limit = data_ov078_0217b268[this->_5bd];
	if (this->_5bd != 0) {
		if (this->_590 - data_ov078_0217b268[3] < this->position.x) {
			this->velocity.x -= data_ov078_0217b268[2];
			if (this->velocity.x < limit) {
				this->velocity.x = limit;
			}
		} else {
			this->velocity.x += data_ov078_0217b268[2];
			if (this->velocity.x >= 0) {
				this->velocity.x = 0;
				this->_5bd ^= 1;
				return true;
			}
		}
	} else {
		if (this->_590 + data_ov078_0217b268[3] > this->position.x) {
			this->velocity.x += data_ov078_0217b268[2];
			if (this->velocity.x > limit) {
				this->velocity.x = limit;
			}
		} else {
			this->velocity.x -= data_ov078_0217b268[2];
			if (this->velocity.x <= 0) {
				this->velocity.x = 0;
				this->_5bd ^= 1;
				return true;
			}
		}
	}
	return false;
}

void Object74::func_ov078_0217a6a0()
{
	u16 angle = this->rotation.z;
	if (angle > 0x8000) {
		angle = 0x10000 - angle;
	}
	this->_56c.y = 0x8000 - _FixedMul(angle, 0x2000);
	this->activeCollider.rect = this->_56c;
	this->_57c.y = 0xa000 - _FixedMul(angle, 0x3000);
	this->_4bc.rect = this->_57c;
}

void Object74::func_ov078_02179e34()
{
	StageEntity *player = func_020205ec();
	Vec3_32 pos(player->position);
	Vec3_32 offset(player->centerOffset);
	s32 index = player->linked_player;
	this->position.x = data_ov000_020cae1c[index] - 0x20000;
	s32 camera = Game::cameraY[index];
	s32 center = pos.y + offset.y;
	center += camera;
	if (-center >= 0x60000) {
		this->position.y = -0x30000 - camera;
	} else {
		this->position.y = -0xb0000 - camera;
	}
}

void *Object74::create()
{
	return new Object74();
}

bool (Object74::*data_ov078_0217b5e0)() = &Object74::func_ov078_0217a430;
bool (Object74::*data_ov078_0217b5e8)() = &Object74::func_ov078_02179f74;

// 0x0217b390
ActorProfile Object74_Profile = { Object74::create, 74, 86, Object74::loadResources };
