#include "Object93.hpp"
#include "../Player/PlayerBase.hpp"
#include "Object115.hpp"

extern "C" void func_ov010_020facfc(u32, u32, u32, u32);
extern "C" void func_ov000_020acf50(u32, s16, u32);
extern "C" bool func_020129b0();
extern u32 data_ov000_020ca8c0;
extern s32 data_ov000_020cacf4;
extern u8 data_ov000_020cac70;
extern u8 data_ov000_020cac80;

extern s32 data_ov040_021464e4[][3];
extern s32 data_ov040_021464e8[][3];
extern s32 data_ov040_021464ec[][3];
extern "C" void func_0200abc4(void *, Vec3_32 *, Vec3_32 *, s32, s32);
extern "C" bool func_0200ab24(void *, Vec3_32 *);

extern bool (Object93::*data_ov040_02146c48)();
extern "C" void func_02020080(Vec3_32 *);

extern "C" s32 func_02022890(s32, s32, Vec3_32 *, s32, s32, s32, s32);

extern bool (Object93::*data_ov040_02146c40)();

bool Object93::onUpdate_0()
{
	this->func_ov040_021461f4();
	return true;
}

void Object93::_12()
{
	this->rotation.y = 0;
}

void Object93::_21()
{
	this->velocity.y = 0x2000;
}

bool Object93::loadResources()
{
	FS::Cache::loadFile(0x575, false);
	return true;
}

void Object93::func_ov040_021461f4()
{
	if (this->_4a0 == NULL) {
		this->func_ov040_0214623c(&data_ov040_02146c40);
	}
	(this->**_4a0)();
}

bool Object93::func_ov040_0214623c(bool (Object93::**arg0)())
{
	if (this->_4a0 != arg0) {
		if (this->_4a0 != NULL) {
			this->_535 = -1;
			(this->**_4a0)();
		}
		this->_4a0 = arg0;
		this->_535 = 0;
		(this->**_4a0)();
	}
	return true;
}

bool Object93::func_ov040_021455f0()
{
	if (this->_535 == 0) {
		this->_535++;
	}
	return true;
}

bool Object93::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x575), 0, 0)) {
		return false;
	}
	return true;
}

void Object93::_13()
{
	this->activeCollider._2c = StageEntity::simpleCallback;
	this->func_ov040_0214623c(&data_ov040_02146c40);
}

void Object93::func_ov040_02146084()
{
	this->_528 = func_02022890(this->_528, 0xcc, &this->position, 0, 0, 0, 0);
}

void Object93::func_ov040_021460bc()
{
	this->_520 = func_02022890(this->_520, 0xcd, &this->position, 0, 0, 0, 0);
	this->_524 = func_02022890(this->_524, 0xce, &this->position, 0, 0, 0, 0);
}

s32 Object93::onRender()
{
	if (this->_536 != 0) {
		this->func_ov040_021450e0();
		Vec3_32 pos(this->position);
		Vec3_16 rot(this->rotation);
		pos.y += 0xc000;
		this->applyFireballWiggle();
		this->wrapPosition((u32)&pos, (u32)&rot, 1);
		MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
		MTX::rotateX(Game_modelMatrix, rot.x);
		MTX::rotateY(Game_modelMatrix, rot.y);
		MTX::rotateZ(Game_modelMatrix, rot.z);
		this->model.matrix = Game_modelMatrix;
		this->model.render(&this->_35c);
	}
	return 1;
}

void Object93::func_ov040_021450e0()
{
	s32 offsetX = 0x4000;
	s32 offsetY = -0x2000;
	if (this->_4a0 != &data_ov040_02146c48) {
		return;
	}
	if (data_ov000_020ca298 == -1) {
		return;
	}
	this->linked_player = data_ov000_020ca298;
	PlayerBase *player = (PlayerBase *)Game::getPlayer(data_ov000_020ca298);
	if ((BOOL)(player->powerup == 0) != FALSE) {
		offsetX += 0x1000;
		if (player->func_ov011_0212c610()) {
			offsetY += 0x2000;
		}
	} else if ((BOOL)(player->powerup == 1) != FALSE) {
		if (player->func_ov011_0212c610()) {
			offsetY += 0x1000;
		}
	}
	this->attachToPlayerHands(offsetX, offsetY, 0);
}

bool Object93::func_ov040_02146118()
{
	if ((u16)(this->activeCollider._1c0 & 1) != 0) {
		data_ov000_020ca298 = this->activeCollider._a7;
		this->activeCollider.unlink();
		this->func_ov040_0214623c(&data_ov040_02146c48);
		PlayerBase *player;
		if (func_020202a0() == 1) {
			player = (PlayerBase *)func_020205ec();
		} else {
			player = (PlayerBase *)Game::getPlayer(data_ov000_020ca298);
		}
		func_02012398(0x1b5, &this->position);
		player->_780 |= 0x800000;
		Vec3_32 pos(this->position);
		func_02020080(&pos);
	}
	return false;
}

bool Object93::func_ov040_02145d04(u32 count)
{
	func_ov000_020af30c(data_ov000_020cad40, (u16)(this->_4b8.x >> 12), (u16)(-this->_4b8.y >> 12), 0, 0);
	StageEntity::func_ov000_0209ee64(this->_4b8.x, this->_4b8.y, 2, 1, 0, 3, 7);
	Vec3_32 pos(this->_4b8);
	pos.z = this->position.z;
	func_02022220(&pos);
	this->_4b8.y -= 0x10000;
	this->_532++;
	if (this->_532 >= count) {
		return true;
	}
	return false;
}

bool Object93::func_ov040_02145dec()
{
	if (this->_535 == 0) {
		this->_535++;
		this->accelV = -0x300;
		u32 index = this->_518;
		if (index >= 8) {
			index = 0;
		}
		this->velH = 0;
		Actor *target = (Actor *)ProcessManager::getNextObjectByObjectID(0x10a, NULL);
		this->_4c8.x = data_ov040_021464e4[index][0];
		this->_4c8.y = data_ov040_021464e8[index][0];
		this->_4c8.z = data_ov040_021464ec[index][0];
		if (target != NULL) {
			Vec3_32s *source = (Vec3_32s *)&target->position.x;
			this->_4c8.x = source->x;
			this->_4c8.y = source->y;
			this->_4c8.z = source->z;
			this->_4c8.y -= 0x10000;
			this->_4c8.x -= 0x8000;
		}
		func_0200abc4(&this->_4d8, &this->_4c8, &this->position, 0x50000, 0x28);
		this->_4c8.x += 0x10000;
		this->_520 = 0;
		this->_524 = 0;
		this->_528 = 0;
		this->func_ov040_021460bc();
		this->func_ov040_02146084();
		func_02012398(0x1b5, &this->position);
	} else if (this->_535 != -1) {
		if (this->_535 == 1) {
			if (func_0200ab24(&this->_4d8, &this->position)) {
				this->velocity.x = 0;
				this->velH = 0;
				this->activeCollider.link();
				this->_535++;
				this->velocity.y = 0x2000;
				this->_4a8 = this->position;
				func_02012398(0x1b6, &this->position);
			}
			this->rotation.y += 0x800;
			this->func_ov040_02146084();
			this->func_ov040_021460bc();
		} else if (this->_535 == 2) {
			this->func_ov040_02146118();
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			if (this->collisionMgr.func_ov000_020a917c() != 0 && this->velocity.y < 0) {
				this->velocity.y = -this->velocity.y;
				if (this->velocity.y <= 0x300) {
					this->velocity.y = 0;
					this->velocity.x = 0;
				}
				this->velocity.y >>= 1;
				if (this->velocity.y > 0) {
					func_02012398(0x1b6, &this->position);
				}
			}
			this->rotation.y += 0x800;
			this->func_ov040_021460bc();
			if (this->velocity.y != 0) {
				this->func_ov040_02146084();
			}
		} else {
			this->func_ov040_02146118();
			this->rotation.y += 0x800;
			this->func_ov040_021460bc();
		}
	}
	return true;
}

bool Object93::func_ov040_0214560c()
{
	if (this->_535 == 0) {
		this->_535++;
		this->_504 = 0x50;
		this->rotation.y = 0;
		this->_530 = 0;
		this->_51c = 0;
		func_ov010_020facfc(0xc00, 0x1e, 0, 0);
	} else if (this->_535 != -1) {
		if (((PlayerBase *)Game::getPlayer(data_ov000_020ca298))->_7b0 != 0) {
			this->_536 = 0;
		}
		switch (this->_530) {
		case 0:
			if ((data_ov000_020ca8c0 & 0x80000) != 0) {
				data_ov000_020ca8c0 |= 0x20000;
				if (!func_020129b0() || this->_518 == 0 || this->_518 == 2) {
					this->_4b8 = this->_4c8;
					this->_4b8.x += 0x10000;
					this->_4b8.y += 0x40000;
					Vec3_32 target(this->_4b8); // not used afterwards
					if ((this->settings & 1) != 0) {
						this->_50c = (data_ov000_020cae1c[0] + (data_ov000_020cada4[0] + 0xa0000)) & 0xffff000;
					} else {
						this->_50c = (data_ov000_020cae1c[0] + data_ov000_020cada4[0]) & 0xffff000;
					}
					if (this->_518 != 5) {
						switch (this->_518) {
						case 1:
						case 2:
							this->_4b8.y += 0x10000;
						case 0:
						case 3:
						case 4:
						default:
							this->_532 = 0;
							this->_504 = 0x44;
							this->_530 = 2;
							break;
						}
					} else {
						this->_504 = 0x44;
						this->_530 = 0x29;
					}
				} else {
					this->_530 = 0x1e;
				}
			}
			break;
		case 2:
			this->_504--;
			if (this->_504 == 0) {
				if (this->_532 == 0) {
					data_ov000_020ca8c0 |= 0x4000000;
					data_ov000_020ca8d0 |= 0x8000;
				}
				this->_504 = 8;
				bool done = false;
				switch (this->_518) {
				case 0:
					done = this->func_ov040_02145d04(4);
					break;
				case 1:
					done = this->func_ov040_02145d04(5);
					break;
				case 2:
					done = this->func_ov040_02145d04(5);
					break;
				case 3:
					done = this->func_ov040_02145d04(4);
					break;
				case 4:
					done = this->func_ov040_02145d04(4);
					break;
				case 5:
				case 6:
				case 7:
				case 8:
					break;
				}
				if (done) {
					this->_504 = 0x1f;
					this->_530 = 0x28;
				}
			}
			break;
		case 0x28:
			this->_504--;
			if (this->_504 == 0) {
				func_ov010_020facfc(0x1000, 0x14, 0, 0);
				data_ov000_020cacf4 = this->_50c;
				data_ov000_020cac70 = 1;
				if (this->_518 != 5) {
					this->_504 = 0x1e;
				} else {
					this->_504 = 0xa;
				}
				this->_530 = 3;
			}
			break;
		case 0x29:
			this->_504--;
			if (this->_504 == 0) {
				data_ov000_020ca8c0 |= 0x4000000;
				this->_504 = 8;
				this->_530 = 0x28;
			}
			break;
		case 3:
			this->_504--;
			if (this->_504 == 0) {
				data_ov000_020ca8c0 |= 0x40000;
				this->_530 = 4;
			}
			break;
		case 4:
			if (data_ov000_020cae1c[0] >= this->_50c - 0x50000) {
				data_ov000_020ca8c0 &= ~0x40000;
				if (!func_020129b0()) {
					this->_530 = 5;
				} else {
					this->_504 = 0x1e;
					this->_530 = 0xa;
				}
			}
			break;
		case 5:
			if (data_ov000_020cae1c[0] >= this->_50c - 0x38000) {
				data_ov000_020ca8c0 |= 0x200000;
				this->_530 = 6;
			}
			break;
		case 6:
			if (this->_50c == data_ov000_020cae1c[0]) {
				func_ov000_020acf50(data_ov000_020cad40, this->_50c >> 12, 1);
				func_ov000_020acf50(data_ov000_020cad40, (this->_50c >> 12) + 0x100, 0);
				data_ov000_020cac80 = 1;
				func_ov010_020facfc(0xc00, 0x14, 0, 0);
				this->_530 = 7;
				this->_504 = 0x12c;
			}
			break;
		case 7:
			if ((data_ov000_020ca8c0 & 0x100000) != 0) {
				data_ov000_020ca8c0 |= 0x10;
				this->_530 = 0x14;
			}
			break;
		case 0xa:
			this->_504--;
			if (this->_504 == 0) {
				Vec3_32 pos = Vec3_32(((PlayerBase *)Game::getPlayer(0))->position);
				func_02012398(0x197, &pos);
				((Object115 *)ProcessManager::getNextObjectByObjectID(0x73, NULL))->_568 = 1;
				this->_504 = 0x3c;
				this->_530 = 0xb;
			}
			break;
		case 0xb:
			this->_504--;
			if (this->_504 == 0) {
				data_ov000_020ca8c0 |= 0x40000;
				this->_504 = 0x78;
				this->_530 = 0xc;
			}
			break;
		case 0xc:
			this->_504--;
			if (this->_504 == 0) {
				data_ov000_020ca8c0 |= 0x10;
				this->_530 = 0x14;
			}
			break;
		case 0x14:
			break;
		case 0x1e:
			if ((data_ov000_020ca8c0 & 0x20000) == 0) {
				this->_504 = 0x5a;
				this->_530 = 0x1f;
			}
			break;
		case 0x1f:
			this->_504--;
			if (this->_504 == 0) {
				GlobalFader.fadingMode = 3;
				data_ov000_020ca8c0 |= 0x10;
				this->_530 = 0x14;
			}
			break;
		}
	}
	return true;
}

void *Object93::create()
{
	return new Object93();
}

bool (Object93::*data_ov040_02146c40)() = &Object93::func_ov040_02145dec;
bool (Object93::*data_ov040_02146c50)() = &Object93::func_ov040_021455f0;
bool (Object93::*data_ov040_02146c48)() = &Object93::func_ov040_0214560c;

// 0x021469b0
ActorProfile Object93_Profile = { Object93::create, 93, 121, Object93::loadResources };
