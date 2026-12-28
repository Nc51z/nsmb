#include "Object70.hpp"
#include "../Player/PlayerBase.hpp"

extern bool (Object70::*data_ov056_0217597c)();
extern bool (Object70::*data_ov056_02175964)();

extern const AcConfig data_ov056_021752f4;
extern const AcConfig data_ov056_02175310;

extern "C" void func_ov010_020f982c(u32, u8);
extern bool (Object70::*data_ov056_0217596c)();
extern bool (Object70::*data_ov056_02175974)();

extern "C" s32 func_ov010_020e69a4(u32, Vec3_32 *, s32, u8, Vec3_32 *);

extern s16 data_ov000_020c4ed0[];
extern s16 data_ov000_020c4ed0[];

extern bool (Object70::*data_ov056_0217595c)();

bool Object70::loadResources()
{
	FS::Cache::loadFile(0x522, false);
	FS::Cache::loadFile(0x521, false);
	FS::Cache::loadFile(0x589, false);
	return true;
}

void Object70::onStomped()
{
	this->activeCollider.unlink();
	this->_4bc.unlink();
}

s32 Object70::onDestroy()
{
	if (this->_68e != 0) {
		this->func_ov056_02174d98(this->_68e);
	}
	this->_4bc.unlink();
	return 1;
}

void Object70::_31()
{
	this->_4bc.unlink();
	StageEntity::_31();
}

void Object70::_30()
{
	this->_4bc.unlink();
	StageEntity::_30();
}

void Object70::stopVelocity()
{
	this->_4bc.unlink();
	StageEntity::stopVelocity();
}

void Object70::_26()
{
	this->_4bc.unlink();
	StageEntity::_26();
}

void Object70::_23()
{
	this->_4bc.unlink();
	StageEntity::_23();
}

void Object70::_22()
{
	this->_4bc.unlink();
	StageEntity::_22();
}

void Object70::func_ov056_02175104()
{
	if (this->_60c == NULL) {
		this->func_ov056_0217514c(&data_ov056_0217595c);
	}
	(this->**_60c)();
}

bool Object70::func_ov056_0217514c(bool (Object70::**arg0)())
{
	if (this->_60c != arg0) {
		if (this->_60c != NULL) {
			this->_698 = -1;
			(this->**_60c)();
		}
		this->_60c = arg0;
		this->_698 = 0;
		(this->**_60c)();
	}
	return true;
}

bool Object70::onUpdate_0()
{
	this->_56c = this->_640.x - this->position.x;
	this->_570 = this->_640.y - this->position.y;
	this->activeCollider.rect.x = this->_56c;
	this->activeCollider.rect.y = this->_570;
	this->activeCollider.rect.halfWidth = this->_574;
	this->activeCollider.rect.halfHeight = this->_578;
	if (this->_68a == 0) {
		u8 value = this->direction;
		this->direction = this->func_ov000_0209acd4(&this->position);
		if (value != this->direction) {
			this->_68c = 1;
		}
	}
	this->func_ov056_02175104();
	if (this->_696 == -1 && this->_697 == -1) {
		this->destroyInactive(0);
	}
	return true;
}

bool Object70::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x522);
	void *bca = FS::Cache::getFile(0x521);
	if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	if (!this->model.create(FS::Cache::getFile(0x589), 0, 0)) {
		return false;
	}
	return true;
}

void Object70::func_ov056_02174e50()
{
	if (this->_68c == 0) {
		return;
	}
	if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0)) {
		this->_68c = 0;
	}
}

void Object70::func_ov056_02174aa4()
{
	if ((this->_2cc == 0x7c || this->_2cc == 0x34) && this->_68c == 0 && this->_68a == 0) {
		if (this->modelAnm.animID != 0) {
			this->modelAnm.init(0, 0, 0x1000, 0);
		}
		this->_68a = 1;
		this->_690 = 1;
	}
	this->func_ov056_02174b24();
}

void Object70::func_ov056_02174d98(u32)
{
	if (this->_696 >= 0) {
		((PlayerBase *)Game::getPlayer(this->_696))->func_ov011_0212bbcc();
		this->_696 = -1;
	}
	if (this->_697 >= 0) {
		((PlayerBase *)Game::getPlayer(this->_697))->func_ov011_0212bbcc();
		this->_697 = -1;
	}
}

void Object70::func_ov056_02174de4(u32 id)
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(id);
	if ((*(u32 *)((u8 *)player + 0x24c) & 0x1f40) != 0 && player->_2be == this->_2be) {
		(&this->_696)[id] = id;
		player->velH = 0;
		player->func_ov011_0212bf64();
	} else {
		(&this->_696)[id] = -1;
	}
}

void Object70::func_ov056_02174e90()
{
	Vec3_32 pos(this->_630);
	Vec3_32 scale(0x1000);
	func_ov010_020e69a4(2, &pos, 0, this->direction, &scale);
	func_02012398(0x135, &this->position);
}

void Object70::func_ov056_02173f30()
{
	this->modelAnm.getNodePosition(5, this->_640);
	if (this->direction != 0) {
		this->modelAnm.getNodePosition(4, this->_620);
	} else {
		this->modelAnm.getNodePosition(2, this->_620);
	}
	if (this->_682 == 0) {
		return;
	}
	this->_630 = this->_620;
	Vec3_16 angles(this->_660);
	MTX::setTranslation(Game_modelMatrix, this->_630.x, this->_630.y, this->_630.z);
	MTX::rotateY(Game_modelMatrix, angles.y);
	MTX::rotateX(Game_modelMatrix, angles.x);
	MTX::rotateZ(Game_modelMatrix, angles.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->_650);
}

bool Object70::func_ov056_021743f4()
{
	if (this->_698 == 0) {
		this->_698++;
		this->modelAnm.init(3, 0x40000000, 0x800, 0);
	} else if (this->_698 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->_2cc == 0) {
			this->_2cc = 0x91;
		}
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
		}
		if (this->modelAnm.finished()) {
			this->func_ov056_0217514c(&data_ov056_0217595c);
			if (this->modelAnm.animID != 0) {
				this->modelAnm.init(0, 0, 0x1000, 0);
			}
			this->_692 = 0;
		}
		this->func_ov056_02174e50();
		this->modelAnm.update();
	}
	return true;
}

bool Object70::func_ov056_021744ec()
{
	if (this->_698 == 0) {
		this->_698++;
		this->velocity.x = 0;
		this->velocity.y = 0x5800;
		func_02022b64(0xa0, &this->position);
	} else if (this->_698 == -1) {
		this->_610 = 1;
	} else {
		if (this->_692 != 2) {
			this->func_ov056_02174aa4();
		}
		if (this->_2cc == 0) {
			this->_2cc = 0x91;
		}
		this->func_ov000_0209c85c();
		s32 step = this->velocity.y;
		if (this->velocity.y > -0x7000) {
			if (this->velocity.y > 0) {
				step = -this->velocity.y;
			}
			step >>= 2;
			if (this->velocity.y > 0) {
				step >>= 2;
			}
			this->velocity.y += step - 0x100;
		}
		if (this->_692 == 2) {
			if (this->velocity.y < 0) {
				this->_610 = 0x16002001;
			} else {
				this->_610 = 1;
			}
		}
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
			func_02022b64(0xa0, &this->position);
			if (this->_692 == 2) {
				this->_68e = 0x2d;
				this->func_ov056_0217514c(&data_ov056_0217596c);
				func_ov010_020f982c(3, this->_2be);
				func_02012398(0x8a, &this->position);
				this->func_ov056_02174de4(func_020205ec()->linked_player);
			} else {
				this->_692 = 0;
				this->func_ov056_0217514c(&data_ov056_0217595c);
			}
		}
		this->func_ov056_02174e50();
		this->modelAnm.update();
	}
	return true;
}

bool Object70::func_ov056_02174684()
{
	if (this->_698 == 0) {
		this->_698++;
		this->modelAnm.init(2, 0x40000000, 0x800, 0);
		this->velocity.x = 0;
	} else if (this->_698 != -1) {
		if (this->_2cc == 0) {
			this->_2cc = 0x91;
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
		}
		if (this->modelAnm.finished()) {
			this->func_ov056_0217514c(&data_ov056_02175974);
		}
		this->func_ov056_02174e50();
		this->modelAnm.update();
	}
	return true;
}

bool Object70::func_ov056_02174758()
{
	if (this->_698 == 0) {
		this->_698++;
		this->velocity.x = 0;
	} else if (this->_698 != -1) {
		this->func_ov056_02174aa4();
		if (this->_2cc == 0) {
			this->_2cc = 0x91;
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
		}
		if (this->_690 >= 3) {
			this->func_ov056_0217514c(&data_ov056_02175974);
		}
		this->func_ov056_02174e50();
		this->modelAnm.update();
	}
	return true;
}

void Object70::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (this->_340 == 2) {
		return;
	}
	s32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 0);
	if (result != 0) {
		if (result != 2) {
			this->_42(0, 0, -0x300, 1);
			this->func_ov000_0209cfc4((StageEntity *)player);
		}
		return;
	}
	if (player->getShellStatus() == 1) {
		return;
	}
	if (player->virt_25(this, 0, 0x4000, 0)) {
		this->direction = this->isInFrontOfTarget(player);
		this->rotation.y = data_ov000_020c4ec8[this->direction];
	}
}

s32 Object70::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return false;
	}
	this->scale.set(0x1000, 0x1000, 0x1000);
	this->_650.set(0x1000, 0x1000, 0x1000);
	this->_610 = 1;
	this->_614 = -0x8000;
	this->_618 = 0x8000;
	this->_61c = 0;
	this->collisionMgr.func_ov000_020ab010(this, &this->_610, 0, 0, 0);
	this->activeCollider.init(this, data_ov056_021752f4, 0);
	this->_4bc.init(this, data_ov056_02175310, 0);
	this->activeCollider.link();
	this->_4bc.link();
	this->_56c = 0;
	this->_570 = 0;
	this->_574 = 0x6000;
	this->_578 = 0x4000;
	this->activeCollider.rect.x = this->_56c;
	this->activeCollider.rect.y = this->_570;
	this->activeCollider.rect.halfWidth = this->_574;
	this->activeCollider.rect.halfHeight = this->_578;
	this->centerOffset.set(0, 0x1e000, 0);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->_4a0.x = 0;
	this->_4a0.y = 0x14000;
	this->_4ac.x = 0;
	this->_4ac.y = -0x1000;
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->minVelocity.x = 0x2000;
	this->minVelocity.y = -0x4000;
	this->minVelocity.z = 0;
	this->accelV = -0x300;
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->_684 = 0;
	this->_2cc = ((Wifi::random() >> 16) & 0x3f) + 0x50;
	this->_660.x = 0;
	this->_660.y = 0;
	this->_660.z = 0;
	this->_66c.y = 0;
	this->_66c.z = 0;
	this->_688 = 0;
	this->_68a = 0;
	this->_68c = 0;
	this->_696 = -1;
	this->_697 = -1;
	this->_68e = 0;
	this->_682 = 0;
	this->_690 = 0;
	this->_692 = 0;
	this->_694 = 0;
	this->_3de = 1;
	this->modelAnm.init(0, 0, 0x1000, 0);
	this->func_ov056_0217514c(&data_ov056_0217595c);
	return true;
}

bool Object70::func_ov056_02174804()
{
	if (this->_698 == 0) {
		this->_698++;
		this->_694 = 0;
	} else if (this->_698 != -1) {
		if (this->_68e != 0) {
			this->_68e--;
			if (this->_68e == 1) {
				this->func_ov056_02174d98(this->_68e);
			}
		}
		this->func_ov056_02174aa4();
		if (this->_2cc == 0 || this->_694 != 0) {
			if (this->_2cc == 0) {
				this->_2cc = 0x91;
			}
			if (this->_68e == 0) {
				BOOL ready = FALSE;
				if (this->_68a == 0) {
					ready = TRUE;
				} else if (this->_690 == 1) {
					ready = TRUE;
				}
				if (ready) {
					this->_694 = 0;
					u8 choice = ((Wifi::random() & 0x7fff) << 2) >> 15;
					if ((choice & 3) != 0) {
						if (choice == 1) {
							this->func_ov056_0217514c(&data_ov056_0217597c);
							this->_692 = 2;
						} else {
							this->func_ov056_0217514c(&data_ov056_02175964);
							this->_68a = 1;
							this->_690 = 1;
							this->_692 = 1;
						}
						this->func_ov056_02174e50();
						this->modelAnm.update();
						return true;
					}
				} else {
					this->_694 = 1;
				}
			}
		}
		if (this->_686 != 0) {
			this->_686--;
		}
		if (this->_684 == 0) {
			if (this->_686 == 0) {
				this->_684++;
				this->_686 = 0x20;
			}
			this->velocity.x = -0x400;
		} else if (this->_684 == 1 || this->_684 == 3) {
			if (this->_686 == 0) {
				this->_684++;
				this->_686 = 0x40;
				if (this->_68a == 0 && this->modelAnm.animID != 0) {
					this->modelAnm.init(0, 0, 0x1000, 0);
				}
			}
			this->velocity.x = 0;
		} else {
			if (this->_686 == 0) {
				this->_684++;
				this->_686 = 0x20;
			}
			this->velocity.x = 0x400;
		}
		this->_684 &= 3;
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c() != 0) {
			this->velocity.y = 0;
		}
		this->func_ov056_02174e50();
		this->modelAnm.update();
	}
	return true;
}

void Object70::func_ov056_02174b24()
{
	if (this->_68a == 0) {
		return;
	}
	if (this->_690 == 1) {
		this->modelAnm.frameController.setAnimationType(0x40000000);
		this->_690 = 2;
	} else if (this->_690 == 2) {
		if (!this->modelAnm.finished()) {
			return;
		}
		this->_690 = 3;
		if (this->direction != 0) {
			this->modelAnm.init(4, 0x40000000, 0x800, 0);
		} else {
			this->modelAnm.init(5, 0x40000000, 0x800, 0);
		}
		this->_678 = 0;
		s32 size = this->_678;
		this->_650.x = size;
		this->_650.y = size;
		this->_650.z = size;
		this->_682 = 3;
		this->_660.z = 0;
	} else if (this->_690 == 3) {
		this->_682 = 3;
		this->_678 += 0x200;
		if (this->_678 >= 0x1000) {
			this->_678 = 0x1000;
		}
		s32 size = this->_678;
		this->_650.x = size;
		this->_650.y = size;
		this->_650.z = size;
		if (this->direction != 0) {
			this->_660.z -= 0x400;
			if (this->_660.z <= -0x2000) {
				this->_660.z = -0x2000;
			}
		} else {
			this->_660.z += 0x400;
			if (this->_660.z >= 0x2000) {
				this->_660.z = 0x2000;
			}
		}
		if (((this->modelAnm.frameController.currentFrame + 0x1000) & -0x1000) != 0xa000) {
			return;
		}
		this->_682 = 3;
		this->_690 = 4;
	} else if (this->_690 == 4) {
		if (this->_682 == 0) {
			return;
		}
		this->_682--;
		if (this->_682 != 0) {
			return;
		}
		this->func_ov056_02174e90();
		this->modelAnm.frameController.speed = 0x1000;
		this->_690 = 5;
	} else if (this->_690 == 5) {
		if (!this->modelAnm.finished()) {
			return;
		}
		this->_690 = 0;
		this->_68a = 0;
		if (this->modelAnm.animID != 0) {
			this->modelAnm.init(0, 0, 0x1000, 0);
		}
	}
}

void *Object70::create()
{
	return new Object70();
}

bool (Object70::*data_ov056_0217595c)() = &Object70::func_ov056_02174804;
bool (Object70::*data_ov056_02175964)() = &Object70::func_ov056_02174758;
bool (Object70::*data_ov056_0217597c)() = &Object70::func_ov056_02174684;
bool (Object70::*data_ov056_02175974)() = &Object70::func_ov056_021744ec;
bool (Object70::*data_ov056_0217596c)() = &Object70::func_ov056_021743f4;

// 0x02175818
ActorProfile Object70_Profile = { Object70::create, 70, 82, Object70::loadResources };
