#include "Object239.hpp"

extern "C" u32 func_02022824(u32, u32, Vec3_32 *, u32, u32, u32, u32);
extern u8 data_ov000_020ca880;
extern u8 data_ov000_020ca898;
extern "C" u32 func_02021cfc();
extern "C" void func_02022134(s32, void *);
extern "C" void func_02021f58(u32);
extern "C" void func_0202000c(u32);
extern "C" void func_0202002c(u32);
extern "C" void func_0202004c(Vec3_32 *);
extern "C" bool func_ov010_020f982c(s32, s32);
extern "C" void func_ov010_020f98f4();
extern "C" void func_ov010_020fa838(s32);
extern "C" void func_ov010_0211f2ec(void *);
extern "C" void func_0201b918(void *, void *, s32, s32, s32, s32);
extern u32 data_ov000_020cad08;
extern u32 data_ov000_020ca8c0;
extern u8 data_ov000_020cac80;
extern s16 data_ov014_02132f28[];
extern s16 data_ov014_02132f2c[];
extern s32 data_ov014_02132f30[];
extern s32 data_ov014_02132f38[];
extern s32 data_ov014_02132f40[];
extern s32 data_ov014_02132f48[];
extern s32 data_ov014_02132f50[];
extern s32 data_ov014_02132f58[];
extern s32 data_ov014_02132f60[];
extern u32 data_ov014_02132f68[];
extern Object239::StateFunc data_ov014_02132fe0;
extern Object239::StateFunc data_ov014_02132fe8;
extern Object239::StateFunc data_ov014_02132ff0;
extern Object239::StateFunc data_ov014_02132ff8;
extern Object239::StateFunc data_ov014_02133000;
extern Object239::StateFunc data_ov014_02133008;
extern Object239::StateFunc data_ov014_02133010;
extern Object239::StateFunc data_ov014_02133018;
extern Object239::StateFunc data_ov014_02133020;
extern Object239::StateFunc data_ov014_02133028;
extern Object239::StateFunc data_ov014_02133030;
extern Object239::StateFunc data_ov014_02133038;
extern Object239::StateFunc data_ov014_02133040;
extern Object239::StateFunc data_ov014_02133048;
extern Object239::StateFunc data_ov014_02133050;
extern Object239::StateFunc data_ov014_02133058;
extern Object239::StateFunc data_ov014_02133060;
extern Object239::StateFunc data_ov014_02133068;
extern Object239::StateFunc data_ov014_02133070;
extern Object239::StateFunc data_ov014_02133078;
extern Object239::StateFunc data_ov014_02133080;
extern Object239::StateFunc data_ov014_02133088;
extern Object239::StateFunc data_ov014_02133090;
extern Object239::StateFunc data_ov014_02133098;
extern Object239::StateFunc data_ov014_021330a0;
extern Object239::StateFunc data_ov014_021330a8;
extern Object239::StateFunc data_ov014_021330b0;
extern Object239::StateFunc data_ov014_021330b8;
extern Object239::StateFunc data_ov014_021330c0;
extern Object239::StateFunc data_ov014_021330c8;
extern Object239::StateFunc data_ov014_021330d0;
extern Object239::StateFunc data_ov014_021330d8;
extern Object239::StateFunc data_ov014_021330e0;
extern u8 data_ov014_02132f74[];
extern u8 data_ov014_02132f84[];
extern AcConfig data_ov014_02132f9c;
extern AcConfig data_ov014_02132fb8;

extern "C" bool func_0201c01c(void *);
extern "C" bool func_0201c080(void *);

void Object239::_30()
{
}

void Object239::_25()
{
}

void Object239::_22()
{
}

void Object239::_27()
{
}

void Object239::func_ov014_02131c54()
{
	this->func_ov014_02132080();
	this->_786 += 0x5a;
	func_02012398(0x1ae, &this->position);
	u16 phase = this->_782;
	if (!this->func_ov014_021328b8(1)) {
		this->func_ov000_0209ab90(data_ov014_02132f68[phase], 0, 0x48000, this->linked_player);
	} else {
		func_02012398(0x70, &this->position);
	}
	Object239::_26();
}

void Object239::onStomped()
{
}

void Object239::func_ov014_021321a4()
{
	this->_79c = 0;
	this->activeCollider.unlink();
	this->_4e8.unlink();
	func_0201c01c(&this->_5b8);
	func_0201c01c(&this->_628);
	func_0201c01c(&this->_698);
}

void Object239::func_ov014_02132204()
{
	this->_79c = 1;
	this->activeCollider.link();
	this->_4e8.link();
	func_0201c080(&this->_5b8);
	func_0201c080(&this->_628);
	func_0201c080(&this->_698);
}

void Object239::_23()
{
	if (this->_7a2 == 0) {
		this->_7a2 = 5;
		this->_79e = 1;
		func_02012398(0x1ae, &this->position);
		this->_786 += 0xa;
		if (this->func_ov014_021328b8(1)) {
			func_02012398(0x70, &this->position);
		}
	}
}

s32 Object239::onDestroy()
{
	this->_4e8.unlink();
	func_0201c01c(&this->_5b8);
	func_0201c01c(&this->_628);
	func_0201c01c(&this->_698);
	return 1;
}

void *Object239::create()
{
	return new Object239();
}

// 0x021330e8
ActorProfile Object239_Profile = { Object239::create, 239, 30, Object239::loadResources };

void Object239::func_ov014_0212faf8()
{
	this->modelAnm.getNodePosition(2, this->_728);
	this->modelAnm.getNodePosition(3, this->_738);
	this->modelAnm.getNodePosition(5, this->_708);
	this->modelAnm.getNodePosition(6, this->_718);
}

bool Object239::onUpdate_0()
{
	this->func_ov014_02132264();
	if (this->_778 != 0) {
		this->_778--;
	}
	if (this->_77e != 0) {
		this->_77e--;
	}
	if (this->_79a != 0) {
		this->_79a--;
	}
	if (this->_7a0 != 0) {
		this->_7a0--;
	}
	if (this->_7a2 != 0) {
		this->_7a2--;
		if (this->_7a2 == 1) {
			this->_4b8 = 0;
		}
		this->func_ov014_0213209c();
	}
	this->func_ov014_02132d00(0);
	this->func_ov014_021320f0();
	if (this->_7b3 != 0) {
		{
			Vec3_32 position = this->_708;
			func_0202004c(&position);
		}
		func_0202002c(1);
	}
	if (this->_79c != 0) {
		this->_5b8.update();
		this->_698.update();
		this->_628.update();
	}
	if (this->_7ae != 0) {
		func_ov010_020fa838(this->position.x);
		this->_760 &= ~4;
	}
	this->_4e8.resetCollisionState();
	this->_75c = ((PlayerBase *)Game::getPlayer(data_02085a7c))->velocity.y;
	return true;
}

s32 Object239::onCreate()
{
	if (!this->prepareResourcesSafe(0xa0, Memory_gameHeap)) {
		return 0;
	}
	this->homeX = this->position.x;
	this->position.x += 0x48000;
	this->activeCollider.init(this, data_ov014_02132f9c, 0);
	this->activeCollider._aa = 3;
	this->activeCollider._8c = -0xc000;
	this->activeCollider._90 = 0xc000;
	this->activeCollider._94 = -0x30000;
	this->activeCollider._98 = 0x30000;
	this->activeCollider._9c = 0;
	this->_7aa = 0xff;
	this->func_ov014_021320f0();
	this->_4e8.init(this, data_ov014_02132fb8, 0);
	this->_4e8._9c = 1;
	this->_3ec = 2;
	this->scale.set(0x1200);
	this->collisionMgr.func_ov000_020ab010(this, data_ov014_02132f84, NULL, data_ov014_02132f74, 0);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->_754 = 0;
	this->_782 = 0;
	s32 offsetY = this->_754;
	this->_4a0.x = 0;
	this->_4a0.y = 0x40000;
	this->_4ac.x = 0;
	this->_4ac.y = offsetY;
	u8 extra = this->random() > 0x10 ? 1 : 0;
	this->_77c = extra + 0x100;
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->_786 = 0;
	this->_77a = 0;
	this->_780 = 0;
	this->_760 = 0;
	this->_796 = 0;
	this->_778 = 0;
	this->_7b0 = 0;
	this->_776 = 0x80;
	this->_774 = 0;
	this->_798 = 0;
	this->_79c = 0;
	this->_7a4 = 0;
	this->_7ae = 0;
	this->_76c = 0;
	this->_770 = 0;
	this->_3e9 = 1;
	this->_7b3 = 0;
	this->_4ac.y = 0x6000;
	this->activeSize.x = 0x100;
	this->activeSize.y = 0x100;
	this->renderSize.x = 0x100;
	this->renderSize.y = 0x100;
	this->collisionType = 1;
	this->func_ov014_02132d68(data_ov014_021330d8, 0);
	return 1;
}

bool Object239::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x583);
	if (!this->modelAnm.create(bmd, FS::Cache::getFile(0x582), 0, 0, 0)) {
		return false;
	}
	if (!this->animationCtrl.createCtrl(&this->modelAnm.drawable, FS::Cache::getFile(0x584), 0, this->modelAnm.texture)) {
		return false;
	}
	return true;
}

bool Object239::func_ov014_0212ffbc(u32)
{
	if (this->step == 0) {
		this->step++;
		Vec3_32 position = this->position;
		position.y += 0x40000;
		Actor::spawnActor(0x5d, 0, &position, NULL, NULL, NULL);
		data_ov000_020cac80 = 0;
		this->_760 |= 8;
		position.y = this->position.y;
		position.y += 0x10000;
		func_02022134(0, &position);
		func_02022134(1, &position);
		func_02022134(2, &position);
		func_02022134(3, &position);
		func_02022134(4, &position);
		func_02022134(5, &position);
		this->destroy(true);
	}
	return true;
}

bool Object239::func_ov014_021300b8(u32)
{
	if (this->step == 0) {
		this->_2cd = 2;
		this->step++;
		data_ov000_020ca298 = 0;
		this->_7ae = 0;
		data_ov000_020ca8c0 |= 1;
		func_02011e3c(0x3c);
		this->_3e6 = 1;
		this->_7de = 0;
		this->func_ov014_02131a18();
		if (this->_7a4 == 0) {
			((PlayerBase *)Game::getPlayer(data_ov000_020ca298))->_7b7 = 0;
		}
	} else if (this->step != -1) {
		Vec3_32 position = this->position;
		position.y += 0x10000;
		this->_76c = func_02022824(this->_76c, 6, &position, 0, 0, 0, func_02021cfc());
		this->_770 = func_02022824(this->_770, 7, &position, 0, 0, 0, func_02021cfc());
		this->func_ov014_02131a18();
		if (this->_2cd == 1) {
			func_02012398(0x62, &this->position);
			func_02012398(0x1b3, &this->position);
		}
		if (this->_2cd == 0) {
			this->scale.x -= 0x200;
			if (this->scale.x <= 0) {
				this->scale.x = 0;
			}
			this->scale.y = this->scale.x;
			this->scale.z = this->scale.x;
			if (this->scale.x == 0) {
				func_02012398(0x63, &this->position);
				this->func_ov014_02132d68(data_ov014_02132ff8, 0);
			}
		}
	}
	return true;
}

bool Object239::func_ov014_0213028c(u32)
{
	if (this->step == 0) {
		this->_2cd = 0x80;
		this->step++;
		if (this->_7a4 == 0) {
			((PlayerBase *)Game::getPlayer(this->_7b2))->virt_46();
		}
		this->modelAnm.init(5, 0x40000000, 0x800, 0);
		this->animationCtrl.init(3, 0x40000000, 0x800, 0);
		this->_780 = 0;
		if (this->func_ov014_02131650()) {
			func_02011e3c(0x1e);
		}
	} else if (this->step != -1) {
		s32 frame = (this->modelAnm.frameController.currentFrame + 0x1000) & -0x1000;
		if (this->_780 != 0) {
			this->_780--;
		}
		if (this->_780 == 0 && frame == 0x2c000) {
			this->_780 = 3;
			func_02012398(0x61, &this->position);
			func_ov010_020f982c(4, this->_2be);
		}
		if (this->modelAnm.frameController.finished()) {
			func_02012398(0x8a, &this->position);
			this->func_ov014_02132d68(data_ov014_021330e0, 0);
		}
		this->modelAnm.frameController.update();
		this->animationCtrl.update();
	}
	return true;
}

bool Object239::func_ov014_0213040c(u32)
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(1, 0x40000000, 0x800, 0);
		this->animationCtrl.init(1, 0x40000000, 0x800, 0);
		Vec3_32 position = this->position;
		position.set(this->position.x, this->position.y + 0x4c000, this->position.z);
		func_02022134(0xb, &position);
		func_02022134(0xc, &position);
		func_02022134(0xd, &position);
		func_02022134(0xe, &position);
		func_02022134(0xf, &position);
		this->_7ae = 0;
		data_ov000_020cad08 |= 1;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->rotation.y = 0;
		this->_2cc = 0x40;
		this->_796 = 1;
	} else if (this->step != -1) {
		if (this->_7a4 == 0) {
			PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_7b2);
			Vec3_32 *current = &player->position;
			Vec3_32 playerPosition = *current;
			playerPosition.y = this->_718.y;
			player->position.set(playerPosition.x, playerPosition.y, playerPosition.z);
			if (this->_798 != 0) {
				player->velocity.x = 0;
				player->velH = 0;
			}
		}
		if (this->modelAnm.frameController.finished()) {
			this->func_ov014_02132d68(data_ov014_02133030, 0);
			func_ov010_020f982c(4, this->_2be);
			this->_798 = 0;
		}
		this->modelAnm.frameController.update();
		this->animationCtrl.update();
	}
	return true;
}

bool Object239::func_ov014_021305f8(u32)
{
	if (this->step == 0) {
		this->step++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->modelAnm.init(6, 0x40000000, 0x800, 0);
		this->animationCtrl.init(5, 0x40000000, 0x800, 0);
		data_ov000_020cad08 |= 1;
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateCollisionSensors();
		if (this->modelAnm.frameController.finished()) {
			func_02012398(0x8a, &this->position);
			this->func_ov014_02132d68(data_ov014_02132fe0, 0);
		}
		this->modelAnm.frameController.update();
		this->animationCtrl.update();
	}
	return true;
}

bool Object239::func_ov014_02130700(u32)
{
	if (this->step == 0) {
		this->step++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_794 = this->func_ov000_0209acd4(&this->position);
		this->_790 = 0x2000;
		this->_768 = 0;
		this->_792 = 0x80;
		this->_796 = 1;
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateCollisionSensors();
		this->_768 += (u16)this->_790;
		this->_790 -= this->_792;
		if (this->_790 <= 0x100) {
			this->_790 = 0x100;
		}
		if (this->_794 != 0) {
			this->rotation.y += this->_790;
		} else {
			this->rotation.y -= this->_790;
		}
		if (this->_768 >= 0x10000 && this->rotation.y < 0x4000 && this->rotation.y > -0x4000) {
			this->_792 = 0x100;
			if (this->rotation.y < 0x400 && this->rotation.y > -0x400) {
				this->rotation.y = 0;
				this->func_ov014_02132d68(data_ov014_02132fe8, 0);
			}
		}
	}
	return true;
}

bool Object239::func_ov014_02130858(u32)
{
	if (this->step == 0) {
		PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_7b2);
		this->_7b1 = this->_7b2;
		player->virt_46();
		Vec3_32 *current = &player->position;
		Vec3_32 playerPosition = *current;
		Vec3_32 *velocity = &player->velocity;
		s32 speed = playerPosition.x < this->position.x ? -0x6000 : 0x6000;
		velocity->x = speed;
		player->velH = speed;
		player->velocity.set(velocity->x, velocity->y, velocity->z);
		player->func_ov011_0212beb8(0x3800, 8, 1, 1, 0);
		playerPosition.y = this->_758;
		player->position.set(playerPosition.x, playerPosition.y, playerPosition.z);
		player->st1 |= 0x80000000;
		this->step++;
		this->modelAnm.init(2, 0x40000000, 0x800, 0);
		this->animationCtrl.init(4, 0x40000000, 0x800, 0);
		this->nextState = data_ov014_02133010;
	} else if (this->step == -1) {
		((PlayerBase *)Game::getPlayer(this->_7b1))->_778 &= ~0x80000;
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateCollisionSensors();
		if (this->modelAnm.frameController.finished()) {
			this->func_ov014_02132d68(data_ov014_021330a0, 0);
			this->_78c = 0;
		}
		this->modelAnm.frameController.update();
		this->animationCtrl.update();
	}
	return true;
}

bool Object239::func_ov014_02130a44(u32)
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(1, 0x40000000, 0x800, 0);
		this->animationCtrl.init(1, 0x40000000, 0x800, 0);
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_2cc = 0x20;
		Vec3_32 position = this->position;
		position.set(this->position.x, this->position.y + 0x4c000, this->position.z);
		func_02022134(0xb, &position);
		func_02022134(0xc, &position);
		func_02022134(0xd, &position);
		func_02022134(0xe, &position);
		func_02022134(0xf, &position);
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateCollisionSensors();
		PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_7b2);
		Vec3_32 *current = &player->position;
		Vec3_32 playerPosition = *current;
		playerPosition.y = this->_718.y;
		player->position.set(playerPosition.x, playerPosition.y, playerPosition.z);
		if (this->modelAnm.frameController.finished() && this->_2cc == 0) {
			this->func_ov014_02132d68(data_ov014_02133028, 0);
		}
		this->modelAnm.frameController.update();
		this->animationCtrl.update();
	}
	return true;
}

bool Object239::func_ov014_02130c10(u32)
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(7, 0x40000000, 0x800, 0);
		this->animationCtrl.init(2, 0x40000000, 0x800, 0);
		this->accelH = 0x200;
	} else if (this->step != -1) {
		this->updateHorizontalVelocity();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateCollisionSensors();
		if (this->modelAnm.frameController.finished() && this->isState(data_ov014_02132ff0)) {
			this->func_ov014_02132d68(this->nextState, 0);
		}
		this->modelAnm.frameController.update();
		this->animationCtrl.update();
	}
	return true;
}

bool Object239::func_ov014_02130d60(u32)
{
	if (this->step == 0) {
		this->step++;
		this->minVelocity.x = 0x1000;
		this->minVelocity.y = -0x8000;
		this->minVelocity.z = 0;
		this->accelV = -0x300;
		this->direction ^= 1;
		this->_784 = 0x20;
		this->_78e = 0;
		this->modelAnm.frameController.setAnimationType(0x40000000);
	} else if (this->step != -1) {
		this->func_ov014_021311e0();
		this->func_ov014_02131934();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateCollisionSensors();
		if (this->_78e == 0) {
			if (this->modelAnm.frameController.finished()) {
				this->_78e++;
				this->velocity.x = 0;
				this->velocity.y = 0;
				this->velocity.z = 0;
			}
			this->func_ov014_02131684();
		} else {
			if (this->_784 != 0) {
				this->_784--;
			}
			if (this->_784 == 1) {
				this->modelAnm.frameController.setAnimationType(0);
			}
			if (this->_784 == 0) {
				if (this->_78c != 0) {
					if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov014_02132f28)) {
						this->func_ov014_02132d68(data_ov014_02133000, 0);
					}
				} else {
					if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov014_02132f2c)) {
						this->func_ov014_02132d68(data_ov014_02133050, 0);
					}
				}
				this->func_ov014_02131684();
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object239::func_ov014_02130f30(u32)
{
	u8 direction = this->direction;
	if (this->step == 0) {
		this->step++;
		this->_77a = 0;
		this->animationCtrl.init(0, 0x40000000, 0x1000, 0);
		if (this->_782 == 0) {
			this->modelAnm.init(0, 0, 0xc00, 0);
			this->velocity.x = data_ov014_02132f30[direction];
			this->velocity.y = 0;
			this->velocity.z = 0;
			this->animationCtrl.frameController.speed = 0xc00;
		} else if (this->_782 == 1) {
			this->modelAnm.init(0, 0, 0x1000, 0);
			this->velocity.x = data_ov014_02132f40[direction];
			this->velocity.y = 0;
			this->velocity.z = 0;
		} else {
			this->modelAnm.init(0, 0, 0x1400, 0);
			this->velocity.x = data_ov014_02132f38[direction];
			this->velocity.y = 0;
			this->velocity.z = 0;
			this->animationCtrl.frameController.speed = 0x1400;
		}
		this->accelV = -0x300;
		this->_74c = this->scale.y;
	} else if (this->step != -1) {
		this->func_ov014_021311e0();
		this->func_ov014_02131934();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if ((this->updateCollisionSensors() & 4) != 0) {
			this->func_ov014_02132d68(data_ov014_02133018, 0);
			this->_78c = 0;
			this->_77c += 0x20;
		}
		this->func_ov014_02131684();
		if (this->_77c != 0) {
			this->_77c--;
		} else {
			u32 random = this->random() >> 16;
			if (this->_782 == 2) {
				this->_77c = (random & 0x7f) + 0x80;
			} else {
				this->_77c = (u16)((random >> 8) & 0xff) + 0xc0;
			}
			bool turn = true;
			if ((random & 2) != 0) {
				turn = false;
			}
			if (turn && !this->isState(data_ov014_02133068)) {
				this->func_ov014_02132d68(data_ov014_02133008, 0);
				this->_78c = 1;
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

void Object239::func_ov014_021311e0()
{
	if (this->_776 != 0) {
		this->_776--;
	} else {
		u32 random = this->random() >> 16;
		if ((random & 1) != 0) {
			this->_776 = (random & 0x7f) + 0x40;
			this->_774 = 1;
			this->animationCtrl.setFrame(0);
		}
	}
	if (this->_774 != 0) {
		this->animationCtrl.update();
		if (this->animationCtrl.frameController.finished()) {
			this->_774 = 0;
		}
	}
}

bool Object239::func_ov014_0213127c(u32)
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(4, 0x40000000, 0x800, 0);
		func_02012398(0x5e, &this->position);
		func_02011e7c(7, 0);
		func_ov010_020f982c(7, this->_2be);
		this->_7ae = 1;
		func_0202000c(1);
	} else if (this->step == -1) {
		this->_760 &= ~1;
		this->func_ov014_02132204();
	} else {
		this->scale.x += 0x400;
		this->_754 += 0x3d7;
		if (this->_754 >= 0x6000) {
			this->_754 = 0x6000;
		}
		if (this->scale.x >= 0x7330) {
			this->scale.x = 0x7330;
		}
		this->scale.y = this->scale.x;
		this->scale.z = this->scale.x;
		if (this->modelAnm.frameController.finished()) {
			func_ov010_0211f2ec(Game::getPlayer(0));
			data_ov000_020ca880 &= ~1;
			data_ov000_020ca898 &= ~0x10;
			this->func_ov014_02132c04();
			this->func_ov014_02132b80();
			this->func_ov014_02132afc();
			this->_754 = 0x6000;
			this->_4ac.y = this->_754;
			func_ov010_020f98f4();
			this->func_ov014_02132d68(data_ov014_021330b8, 0);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object239::func_ov014_02131410(u32)
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(0, 0, 0xc00, 0);
		this->velocity.x = -0x800;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_7a8 = 0;
		this->_7b3 = 1;
	} else if (this->step != -1) {
		this->func_ov000_0209c85c();
		if (this->_7a8 == 0) {
			this->func_ov014_0213186c();
			if (this->position.x <= this->homeX) {
				this->position.x = this->homeX;
				this->_7a8 = 1;
				this->_7a6 = 0x1e;
				this->velocity.x = 0;
				this->velocity.y = 0;
				this->velocity.z = 0;
				this->modelAnm.init(3, 0, 0x800, 0);
			}
		} else {
			if (this->_7a6 != 0) {
				this->_7a6--;
			}
			if (this->_7a6 == 0) {
				this->func_ov014_02132d68(data_ov014_021330c8, 0);
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object239::func_ov014_02131544(u32)
{
	if (this->step == 0) {
		this->step++;
		this->_784 = 0x10;
		this->modelAnm.init(3, 0, 0x800, 0);
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateCollisionSensors();
		if ((data_0208af3c & ((u64)1 << (*(u8 *)&this->_33c - 1))) != 0) {
			this->func_ov014_02132d68(data_ov014_021330d0, 0);
			this->_760 |= 0x80000001;
			data_ov000_020cac80 = 3;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object239::func_ov014_02131650()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(func_020205ec()->linked_player);
	if (player->_2be == this->_2be) {
		this->_7b0 = 1;
		return true;
	}
	return false;
}

void Object239::func_ov014_02131684()
{
	s32 frame = (this->modelAnm.frameController.currentFrame + 0x1000) & -0x1000;
	if (this->_780 != 0) {
		this->_780--;
	}
	s32 foot = 0;
	if (this->_780 == 0) {
		if (this->_782 == 2) {
			if (frame == 0x1000 || frame == 0x2000 || frame == 0x10000 || frame == 0x11000) {
				this->_780 = 4;
				func_ov010_020f982c(4, this->_2be);
				func_02012398(0x5f, &this->position);
			}
		} else {
			if (frame == 0x1000 || frame == 0x10000) {
				this->_780 = 3;
				func_ov010_020f982c(4, this->_2be);
				func_02012398(0x5f, &this->position);
			}
		}
	}
	if (this->_7ac != 0) {
		this->_7ac--;
	}
	if (this->_7ac == 0) {
		if (this->_782 == 2) {
			if (frame == 0xf000 || frame == 0x10000 || frame == 0x1e000 || frame == 0x1f000) {
				this->_7ac = 4;
				if (frame == 0xf000 || frame == 0x10000) {
					foot = 2;
				} else {
					foot = 1;
				}
			}
		} else {
			if (frame == 0xf000 || frame == 0x1e000) {
				this->_7ac = 3;
				if (frame == 0xf000) {
					foot = 2;
				} else {
					foot = 1;
				}
			}
		}
	}
	if (foot != 0) {
		if (this->rotation.y >= 0) {
			if (foot == 1) {
				func_02022134(0x12, &this->_728);
			} else {
				func_02022134(0x13, &this->_738);
			}
		} else {
			if (foot == 1) {
				func_02022134(0x14, &this->_728);
			} else {
				func_02022134(0x15, &this->_738);
			}
		}
	}
}

void Object239::func_ov014_0213186c()
{
	s32 frame = (this->modelAnm.frameController.currentFrame + 0x1000) & -0x1000;
	if (this->_780 != 0) {
		this->_780--;
	}
	if (this->_780 == 0) {
		if (this->_782 == 2) {
			if (frame == 0x1000 || frame == 0x2000 || frame == 0x10000 || frame == 0x11000) {
				this->_780 = 4;
				func_02012398(0x65, &this->position);
			}
		} else {
			if (frame == 0x1000 || frame == 0x10000) {
				this->_780 = 3;
				func_02012398(0x65, &this->position);
			}
		}
	}
}

void Object239::func_ov014_02131934()
{
	if (this->_77a != 0) {
		this->_77a--;
	} else {
		return;
	}
	if (this->_77a >= 0x18) {
		this->_750 = 0x400;
	} else if (this->_77a >= 8) {
		this->_750 = 0x200;
	} else if (this->_77a == 1) {
		this->_74c = this->scale.x;
		this->scale.y = this->_74c;
		return;
	} else {
		this->_750 = 0x100;
	}
	if (this->_788 == 0) {
		this->_78a++;
		this->_74c -= this->_750;
		if (this->_78a >= 4) {
			this->_788 ^= 1;
			this->_78a = 0;
		}
	} else {
		this->_74c += this->_750;
		if (this->_74c >= this->scale.x) {
			this->_74c = this->scale.x;
			this->_788 ^= 1;
		}
	}
	this->scale.y = this->_74c;
}

void Object239::func_ov014_02131a18()
{
	switch (this->_7de) {
	case 0:
		this->_7d8 = 1;
		this->_7db = 0;
		Nitro::func_020626c4(1, 0, 2, 0x1800);
		this->_7dd = 0x80;
		this->loadPalette();
		*(u32 *)0x4000358 = 0x1f7fff;
		this->_7de = 1;
		this->_7dc = 0;
		this->_4b8 = 1;
		break;
	case 1:
		this->_7db = 1;
		this->_7da = 6;
		this->_7de = 2;
		this->_7d9 = 0;
		func_02021f58(0x8000);
		break;
	case 2:
		if (this->_7d8 == 1) {
			this->_7dd += 0xc;
			this->_7da--;
			if (this->_7da == 0) {
				this->_7da = 4;
				this->_7d8 = 2;
			}
		} else if (this->_7d8 == 2) {
			this->_7dd -= 0xc;
			this->_7da--;
			if (this->_7da == 0) {
				this->_7da = 6;
				this->_7d8 = 1;
				this->_7dc++;
				if (this->_7dc == 2) {
					this->_7de = 3;
				}
			}
		}
		this->loadPalette();
		break;
	case 3:
		if (this->_7dd < 0xff) {
			if (this->_7dd >= 0xf8) {
				this->_7dd = 0xff;
			} else {
				this->_7dd += 8;
			}
		} else {
			this->_7da = 0x14;
			this->_7de = 4;
		}
		this->loadPalette();
		break;
	case 4:
		if (this->_7d9 >= 0x50) {
			this->_7de = 5;
		}
		break;
	}
}

void Object239::_26()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	if (this->_77e != 0) {
		return;
	}
	s32 side = this->func_ov000_0209acd4(&this->position);
	Vec3_32 position;
	position.set(this->position.x + data_ov014_02132f50[side], this->position.y + 0x50000, 0x200000);
	func_02022134(8, &position);
	func_02022134(9, &position);
	func_02022134(0xa, &position);
	Vec2_32 knockback(data_ov014_02132f60[side], 0x2000);
	if (this->_79a == 0) {
		player->virt_27(&knockback);
		this->_79a = 0x10;
	}
	if (!this->isState(data_ov014_02133040)) {
		this->_77e = 0x20;
		this->velocity.x = data_ov014_02132f58[side ^ 1];
		this->minVelocity.x = 0;
		this->nextState = this->state;
		this->func_ov014_02132d68(data_ov014_02133038, 0);
	}
}

void Object239::_24()
{
	this->func_ov014_021321a4();
	this->func_ov014_02132d68(data_ov014_02133048, 0);
	func_02012398(0x134, &this->position);
}

void Object239::func_ov014_02131f58(ActiveCollider *, PlayerBase *player)
{
	if (player->getShellStatus() == 1) {
		s32 side = this->func_ov000_0209acd4(&this->position);
		Vec2_32 knockback(data_ov014_02132f60[side], 0x2000);
		if (this->_79a == 0) {
			player->virt_27(&knockback);
			this->_79a = 0x10;
			Vec3_32 *current = &player->position;
			Vec3_32 position = *current;
			position.x += data_ov014_02132f48[side];
			position.y += 0x8000;
			position.z = 0x200000;
			func_02022b64(0x56, &position);
			func_02022b64(0x57, &position);
		}
	} else {
		player->virt_25(this, 0, 0x4000, 0);
	}
}

void Object239::func_ov014_02132080()
{
	this->_79e = 0;
	this->_7a0 = 0;
	this->_7a2 = 0x40;
}

void Object239::func_ov014_0213209c()
{
	if (this->_7a0 != 0 || this->_7a2 <= 1) {
		return;
	}
	this->_79e = (this->_79e + 1) & 1;
	if (this->_79e == 0) {
		this->_4b8 = 1;
	} else {
		this->_4b8 = 0;
	}
	this->_7a0 = 8;
}

void Object239::func_ov014_021320f0()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(data_02085a7c);
	u16 wasMega = this->_7aa;
	if (player->powerup == 3) {
		this->_7aa = 1;
	} else {
		this->_7aa = 0;
	}
	if (wasMega != this->_7aa) {
		if (this->_7aa != 0) {
			this->hitbox.x = 0;
			this->hitbox.y = 0x38000;
			this->hitbox.halfWidth = 0;
			this->hitbox.halfHeight = 0x10000;
		} else {
			this->hitbox.x = 0;
			this->hitbox.y = 0x50000;
			this->hitbox.halfWidth = 0;
			this->hitbox.halfHeight = 0x24000;
		}
	}
	this->activeCollider.rect.x = this->hitbox.x;
	this->activeCollider.rect.y = this->hitbox.y;
	this->activeCollider.rect.halfWidth = this->hitbox.halfWidth;
	this->activeCollider.rect.halfHeight = this->hitbox.halfHeight;
}

void Object239::func_ov014_02132264()
{
	if (this->_79c == 0) {
		return;
	}
	PlayerBase *player;
	Vec3_32 playerPosition;
	s32 hasPlayer = 0;
	s32 hasEntity = 0;
	for (PlatformManager *manager = this->_5b8.manager; manager != NULL; manager = manager->next) {
		StageEntity *entity = (StageEntity *)manager->owner;
		if (entity->actorType == 1) {
			hasPlayer = 1;
			player = (PlayerBase *)entity;
		} else if (entity->actorType == 0) {
			hasEntity = 1;
		}
	}
	for (PlatformManager *manager = this->_698.manager; manager != NULL; manager = manager->next) {
		StageEntity *entity = (StageEntity *)manager->owner;
		if (entity->actorType == 1) {
			hasPlayer = 1;
			player = (PlayerBase *)entity;
		} else if (entity->actorType == 0) {
			hasEntity = 1;
		}
	}
	for (PlatformManager *manager = this->_628.manager; manager != NULL; manager = manager->next) {
		StageEntity *entity = (StageEntity *)manager->owner;
		if (entity->actorType == 1) {
			hasPlayer = 1;
			player = (PlayerBase *)entity;
		} else if (entity->actorType == 0) {
			hasEntity = 1;
		}
	}
	if (hasPlayer) {
		this->linked_player = player->linked_player;
		if (player->powerup == 3) {
			if (this->_75c < 0) {
				this->_798 = 1;
				this->_7a4 = 0;
				this->func_ov014_02132080();
				this->func_ov014_02132d68(data_ov014_02133090, 0);
				this->_7b2 = player->linked_player;
				func_020200d4((s8)this->_7b2, 0xa);
				func_02012398(0x64, &this->position);
				func_02012398(0x14e, &this->position);
				this->func_ov000_0209ab90(6, 0, 0x48000, this->linked_player);
				this->func_ov014_021321a4();
			} else {
				Vec3_32 *current = &player->position;
				playerPosition = *current;
				s32 speed = 0x4000;
				if (playerPosition.x < this->position.x) {
					speed = -speed;
				}
				setVelocityX(player, speed);
				player->virt_20(0x6000, 0, 1, 1, 0);
			}
			return;
		}
		if (player->powerup == 4) {
			if (!this->isState(data_ov014_02133088) && !this->isState(data_ov014_02133080)) {
				if ((player->_778 & 0x800000) != 0) {
					Vec3_32 *current = &player->position;
					playerPosition = *current;
					{
						Vec3_32 effectPosition(playerPosition.x, playerPosition.y, playerPosition.z + 0x40000);
						func_02022b64(0xe2, &effectPosition);
					}
					this->_7a2 = 5;
					this->_79e = 1;
					this->_786 += 0x1e;
					func_02012398(0x6e, &this->position);
					this->func_ov014_021328b8(1);
				}
				this->func_ov014_021329ec(player, 1);
			}
		} else if ((player->_778 & 0x800000) != 0) {
			if (!this->isState(data_ov014_02133078) && !this->isState(data_ov014_02133070)) {
				Vec3_32 *current = &player->position;
				playerPosition = *current;
				this->func_ov014_02132080();
				this->_758 = playerPosition.y;
				this->_7b2 = player->linked_player;
				this->nextState = data_ov014_02133058;
				((PlayerActor *)player)->func_ov010_02102aec(1);
				func_02012398(0x60, &this->position);
				this->_786 += 0x5a;
				u16 phase = this->_782;
				if (!this->func_ov014_021328b8(0)) {
					this->func_ov000_0209ab90(data_ov014_02132f68[phase], 0, 0x48000, this->linked_player);
				}
			}
		} else {
			if (this->isState(data_ov014_02133060)) {
				if (player->velocity.y < 0) {
					player->virt_20(0x4000, 0, 1, 1, 0);
				}
				if ((player->st1 & 0x80000000) == 0) {
					player->virt_20(0x4000, 0, 1, 1, 0);
				}
				return;
			}
			this->func_ov014_021329ec(player, 0);
		}
	} else if (hasEntity) {
		this->_3bc = 0x18;
		this->_3a8 = 0x1000;
		Object239::_23();
	}
}

bool Object239::func_ov014_021328b8(u32 stomped)
{
	bool defeated = false;
	if (stomped == 0) {
		if (this->_786 >= 0x10e) {
			this->_798 = 0;
			this->func_ov014_021321a4();
			this->_7a4 = 0;
			this->func_ov014_02132d68(data_ov014_021330a8, 0);
			this->func_ov000_0209ab90(6, 0, 0x48000, this->linked_player);
			defeated = true;
		} else {
			this->func_ov014_02132d68(data_ov014_02133020, 0);
		}
	} else if (this->_786 >= 0x10e) {
		this->_798 = 0;
		this->func_ov014_021321a4();
		this->_7a4 = 1;
		this->func_ov014_02132d68(data_ov014_02133098, 0);
		this->func_ov000_0209ab90(6, 0, 0x48000, this->linked_player);
		defeated = true;
	}
	if (this->_786 < 0x5a) {
		this->_782 = 0;
	} else if (this->_786 < 0xb4) {
		this->_782 = 1;
	} else {
		this->_782 = 2;
	}
	return defeated;
}

void Object239::func_ov014_021329ec(PlayerBase *player, u32 isMini)
{
	if (this->_77a < 0x12 && !this->isState(data_ov014_021330b0)) {
		this->_77a = 0x20;
		this->_78a = 0;
	}
	player->velH = 0;
	Vec3_32 *velocity = &player->velocity;
	player->velocity.set(0, velocity->y, velocity->z);
	if (isMini) {
		player->virt_20(0x4000, 0, 1, 1, 0);
	} else {
		player->virt_20(0x6000, 0, 1, 1, 0);
	}
}

void Object239::func_ov014_02132afc()
{
	s32 left = this->_718.x + 0x10000;
	s32 right = this->_718.x + 0x30000;
	s32 top = this->_718.y - 0x14000;
	s32 bottom = this->_718.y + 0x28000;
	func_0201b918(&this->_698, this, right - this->position.x, top - this->position.y, left - this->position.x, bottom - this->position.y);
	this->_698.flags = 0x200;
	func_0201c080(&this->_698);
	this->_79c = 1;
}

void Object239::func_ov014_02132b80()
{
	s32 left = this->_718.x - 0x10000;
	s32 right = this->_718.x - 0x30000;
	s32 top = this->_718.y - 0x14000;
	s32 bottom = this->_718.y + 0x28000;
	func_0201b918(&this->_628, this, right - this->position.x, top - this->position.y, left - this->position.x, bottom - this->position.y);
	this->_628.flags = 0x200;
	func_0201c080(&this->_628);
	this->_79c = 1;
}

void Object239::func_ov014_02132c04()
{
	s32 left = this->_718.x + 0x10000;
	s32 right = this->_718.x - 0x10000;
	s32 top = this->_718.y + 0x28000;
	func_0201b918(&this->_5b8, this, right - this->position.x, top - this->position.y, left - this->position.x, top - this->position.y);
	this->_5b8.flags = 0x200;
	func_0201c080(&this->_5b8);
	this->_79c = 1;
}

void Object239::onUpdate_xx()
{
	if ((u16)(this->activeCollider._1c0 & 0x80) != 0 || (u16)(this->_4e8._1c0 & 0x80) != 0) {
		this->_3bc = 0x18;
		this->_3a8 = 0x1000;
	}
	if (this->_3bc != 0) {
		this->_3bc--;
		if ((this->_3bc & 4) != 0) {
			this->_3a8 += 0x80;
		} else {
			this->_3a8 -= 0x80;
		}
	}
}

void Object239::func_ov014_02132d00(u32 arg)
{
	if (this->state == NULL) {
		this->func_ov014_02132d68(data_ov014_021330c0, 0);
	}
	(this->*state)(arg);
}

bool Object239::func_ov014_02132d68(StateFunc state, u32 arg)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*this->state)(arg);
		}
		this->state = state;
		this->step = 0;
		(this->*this->state)(arg);
	}
	return true;
}

bool Object239::loadResources()
{
	FS::Cache::loadFile(0x583, false);
	FS::Cache::loadFile(0x582, false);
	FS::Cache::loadFile(0x584, false);
	Object93::loadResources();
	return true;
}
