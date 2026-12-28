#include "PlayerActor.hpp"

extern s32 data_ov010_021226a8[];
extern u8 data_ov011_0212e224[];
extern "C" bool func_02020220(s32);
extern "C" bool func_ov011_0212ccac(void *);

extern s32 data_ov000_020cadc4[];
extern s32 data_ov000_020cadf4[];

extern s16 data_ov010_0212267c[];
extern s32 data_ov010_021226b8[];
extern s32 data_ov010_021226f0[];
extern s32 data_ov010_021226f8[];
extern s32 data_ov010_021228e4[];
extern s32 data_ov011_0212e230[];
extern s32 data_ov011_0212e238[];
extern s32 data_ov011_0212e3b8[];
extern "C" bool func_020210dc(s32);
extern "C" bool func_02021f0c(s32, s32);
extern "C" bool func_02022890(s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov000_020a6c68(void *);
extern "C" bool func_ov000_020a7fd4(void *);
extern "C" bool func_ov000_020a9c8c(void *);
extern "C" bool func_ov011_0212cc8c(void *, s32);
extern "C" bool func_ov011_0212cc9c(void *);
extern "C" void func_ov011_0212cca4(void *, s32);
extern "C" void func_ov011_0212ccd4(void *, s32);
extern "C" void func_ov011_0212ccf0(void *);
extern "C" bool func_ov011_0212ce00(void *, s32, s32);
extern "C" bool func_ov054_02166b2c(void *);
extern "C" bool func_ov054_02166bf0(void *);

u32 data_0208b34c;
u32 data_0208b338;
PlayerActor::PlayerActor()
{
	this->_7c4 = 0;
	this->_7c8 = 0;
	data_0208b34c = 0;
	data_0208b338 = 0;
}
PlayerActor::~PlayerActor()
{
	this->func_ov011_0212c200();
}


s32 PlayerActor::onDestroy()
{
	return 1;
}

void PlayerActor::pendingDestroy()
{
}

void PlayerActor::func_ov010_020fd0f0()
{
	this->func_ov011_0212b838(data_ov010_021228e4[this->powerup], &this->position);
}

void PlayerActor::func_ov010_020fdf24(u32 arg0, u32 arg1)
{
	if (arg1 == 1) {
		this->_a10 = func_02022890(this->_a10, 0x10a, arg0, 0, 0, 0, 0);
	} else {
		this->_a0c = func_02022890(this->_a0c, 0x10b, arg0, 0, 0, 0, 0);
	}
}

void PlayerActor::func_ov010_020fe0e0()
{
	if (this->velH < 0) {
		this->func_ov010_020fe028();
	} else if (this->velH > 0) {
		this->func_ov010_020fe084();
	}
}

void PlayerActor::func_ov010_020fe96c()
{
}

void PlayerActor::func_ov010_020febf8()
{
}

void PlayerActor::func_ov010_020febfc()
{
	if ((this->_768 - this->position.y) > 0x30000) {
		this->func_ov010_020fec28();
	}
}

void PlayerActor::func_ov010_020fec84()
{
	if ((this->_768 - this->position.y) > 0x18000) {
		this->func_ov010_020fecb0();
	}
}

void PlayerActor::func_ov010_020ff838()
{
	this->func_ov010_0210407c();
	if ((this->_788 & 0x20) != 0) {
		this->_780 &= ~0x80000;
	}
}

void PlayerActor::func_ov010_021002a0(u32, u32 arg1)
{
	if ((this->st1 & 0x40000) == 0) {
		this->func_ov010_02100260(this->st1 & 0x40000, arg1);
	}
}

bool PlayerActor::func_ov010_021017a4()
{
	u8 value = this->direction;
	if ((data_ov011_0212e238[value] & this->func_ov011_0212c90c()) != 0) {
		if (value == 0) {
			if ((this->_778 & 0x40000) != 0) {
				return true;
			}
		} else if ((this->_778 & 0x20000) != 0) {
			return true;
		}
	}
	return false;
}

void PlayerActor::func_ov010_02101a94(u32, u32 arg1)
{
	if ((BOOL)(this->_7a9 == 5) == FALSE && (BOOL)(this->_7a9 == 4) == FALSE && !this->func_ov010_02101968((BOOL)(this->_7a9 == 5), arg1) && (this->st1 & 2) == 0 && !this->func_ov010_0210125c() && !this->func_ov010_02101658() && !this->func_ov010_02101484() && !this->func_ov010_02100fe0()) {
		this->func_ov010_021011b8();
	}
}

bool PlayerActor::func_ov010_02102108()
{
	if (!this->hasPowerup(POWERUP_MEGA)) {
		return false;
	}
	this->func_ov010_0210200c();
	return true;
}

bool PlayerActor::func_ov011_0212bfc4()
{
	if (this->func_ov010_02102534()) {
		this->st1 |= 0x100000;
		if (this->func_ov011_0212c5bc() != 0) {
			return true;
		}
	}
	return false;
}

u32 PlayerActor::virt_49()
{
	if ((this->_788 & 1) != 0) {
		this->velH = 0;
		this->minVelH = 0;
	} else {
		this->velH = 0;
		this->minVelH = 0;
		if (this->velocity.y > 0) {
			this->velocity.y = 0;
		}
	}
	this->st1 |= 0x80;
	this->st1 |= 0x100;
	if ((this->st1 & 0x200) == 0) {
		return 0;
	}
	this->func_ov010_0211f0f4();
	return 1;
}

bool PlayerActor::virt_46()
{
	this->func_ov010_0211f1d0();
	return true;
}

bool PlayerActor::virt_44()
{
	if (this->_bb1 <= 1) {
		this->_bb1 = 2;
		return true;
	}
	return false;
}

void PlayerActor::func_ov010_02104018()
{
	if (this->_b10 < 0) {
		if (this->velH < 0) {
			this->velH -= this->_b10;
			if (this->velH > 0) {
				this->velH = 0;
			}
		}
	} else if (this->_b10 > 0 && this->velH > 0) {
		this->velH -= this->_b10;
		if (this->velH < 0) {
			this->velH = 0;
		}
	}
}

void PlayerActor::func_ov010_021041b4()
{
	if (this->hasPowerup(POWERUP_MINI) && (this->_788 & 0x20) == 0) {
		this->_780 |= 0x400000;
	}
}

void PlayerActor::func_ov010_02104474(Vec3_32 *arg0)
{
	this->_778 |= 0x2000;
	this->_92c.x = arg0->x;
	this->_92c.y = arg0->y;
	this->_92c.z = arg0->z;
}

void PlayerActor::func_ov010_02104c9c()
{
	if ((BOOL)(this->linkedActor != 0) != FALSE) {
		this->func_ov010_02104ccc((BOOL)(this->linkedActor != 0));
	}
}

void PlayerActor::func_ov010_02104e20()
{
	this->_754 = 0;
	this->_780 &= ~0x100000;
}

void PlayerActor::func_ov010_02106998(s32 arg0)
{
	if (this->_bca != 0) {
		if (this->velH < 0) {
			if (this->velH < (-arg0)) {
				this->velH += 0x800;
				if (this->velH > (-arg0)) {
					this->velH = -arg0;
				}
			}
		} else if (this->velH > 0 && this->velH > arg0) {
			this->velH -= 0x800;
			if (this->velH < arg0) {
				this->velH = arg0;
			}
		}
	}
}

void PlayerActor::func_ov010_02106a84()
{
	this->minVelH = 0;
}

void PlayerActor::func_ov010_021071e0()
{
	this->accelH = data_ov011_0212e3b8[18];
}

void PlayerActor::func_ov010_02108dc8(u32 arg0)
{
	if ((BOOL)(this->_7a9 == 6) == FALSE) {
		this->velocity.y = arg0;
	}
}

void PlayerActor::func_ov010_02108de4(s32 arg0)
{
	if (this->minVelH < 0) {
		if (arg0 > this->minVelH) {
			this->velH = arg0;
		}
	} else if (this->minVelH > 0 && arg0 < this->minVelH) {
		this->velH = arg0;
	}
}

void PlayerActor::incPosX(u32 arg0)
{
	this->position.x += arg0;
	this->func_ov010_02108e10();
}

void PlayerActor::setPosX(u32 arg0)
{
	this->position.x = arg0;
	this->func_ov010_02108e10();
}

void PlayerActor::func_ov010_0210b44c()
{
	if (this->func_ov011_0212c8ec() != 0) {
		this->func_ov010_0210b518();
	} else if (this->velocity.y == 0) {
		this->func_ov010_0210b568();
	}
}

void PlayerActor::func_ov010_0210b49c()
{
	if (this->animationPassing(0)) {
		this->func_ov011_0212b838(0x160, &this->position);
	}
	if (this->func_ov011_0212c768() != 0) {
		this->minVelV = 0x1800;
	} else {
		this->minVelV = 0x1000;
	}
	if (this->func_ov011_0212c8dc() != 0) {
		this->func_ov010_0210b484();
	} else if (this->func_ov011_0212c8ec() == 0) {
		this->func_ov010_0210b568();
	}
}

void PlayerActor::func_ov010_0210b52c()
{
	if (this->func_ov011_0212c8dc() != 0) {
		this->func_ov010_0210b484();
	} else if (this->func_ov011_0212c8ec() != 0) {
		this->func_ov010_0210b518();
	}
}

void PlayerActor::func_ov010_0210b588()
{
	if (this->animationFinished()) {
		this->func_ov010_0210b568();
	}
}

void PlayerActor::func_ov010_0210bcc4()
{
	this->_b9e = 3;
	this->setAnimation(0x2b, 0, 0, 0x1800, 0);
	this->_b14 = 0x1000;
}

bool PlayerActor::func_ov010_0210bdd4()
{
	this->_b9e = 2;
	if (this->_b54 == 1) {
		this->setAnimation(0x4f, 1, 0, 0, 0);
	} else {
		this->setAnimation(0x2a, 1, 0, 0x800, 0);
		this->st1 &= ~0x400;
	}
	this->_b14 = 0;
	return false;
}

void PlayerActor::func_ov010_0210be4c()
{
	if (this->animationFinished()) {
		this->func_ov010_0210bdd4();
	}
}

void PlayerActor::func_ov010_0210be6c()
{
	this->_b9e = 1;
	this->setAnimation(0x29, 0, 0, 0x800, 0);
	this->st1 |= 0x400;
}

void PlayerActor::func_ov010_0210c044(u32 arg0)
{
	this->func_ov010_0210c184();
	if (this->animationFinished()) {
		if (arg0 != 0) {
			this->func_ov010_0210c134();
		} else {
			this->func_ov010_0210c280();
		}
	}
}

void PlayerActor::func_ov010_0210c0e4(u32 arg0)
{
	this->func_ov010_0210c184();
	if (this->animationFinished()) {
		if (arg0 != 0) {
			this->func_ov010_0210c094();
		} else {
			this->func_ov010_0210c224();
		}
	}
}

void PlayerActor::func_ov010_0210c184()
{
	if (this->func_ov011_0212c768() != 0) {
		this->velH = data_ov011_0212e230[this->direction] * 0x1200;
		this->minVelH = this->velH;
		this->setAnimationSpeed(0x1800);
	} else {
		this->velH = data_ov011_0212e230[this->direction] * 0xe00;
		this->minVelH = this->velH;
		this->setAnimationSpeed(0x1000);
	}
}

void PlayerActor::func_ov010_0210c1fc(u32 arg0)
{
	this->velH = 0;
	if (arg0 != 0) {
		this->func_ov010_0210c094();
	}
}

void PlayerActor::func_ov010_0210c258(u32 arg0)
{
	this->velH = 0;
	if (arg0 != 0) {
		this->func_ov010_0210c134();
	}
}

void PlayerActor::func_ov010_0210c2b4(u32 arg0)
{
	this->velH = 0;
	if (this->animationFinished()) {
		if (arg0 != 0) {
			this->func_ov010_0210c134();
		} else {
			this->func_ov010_0210c280();
		}
	} else if (arg0 != 0) {
		this->func_ov010_0210c134();
	}
}

void PlayerActor::func_ov010_0210c31c()
{
	this->_b9e = 1;
	this->setAnimation(0x31, 0, 0, 0x800, 0);
	this->func_ov011_0212b838(data_ov010_021226b8[this->_7aa], &this->position);
	this->func_ov011_0212b838(2, &this->position);
}

void PlayerActor::func_ov010_0210d9e4()
{
	if (this->hasPowerup(POWERUP_MINI)) {
		this->_780 &= ~0x8000;
	} else {
		this->_780 |= 0x8000;
	}
}

void PlayerActor::func_ov010_0210e580()
{
	if (this->_b9e != 5) {
		this->_b9e = 5;
		this->setAnimation(0x39, 0, 0, 0x1000, 0);
	}
}

void PlayerActor::func_ov010_0210e5c8()
{
	this->_b9e = 4;
	this->setAnimation(0x27, 0, 0, 0x1000, 0);
}

void PlayerActor::func_ov010_0210e5fc(u32 arg0)
{
	this->_b9e = 3;
	this->setAnimation(0x26, arg0, 0, 0x1000, 0);
}

void PlayerActor::func_ov010_0210e70c(u32 arg0)
{
	this->_b9e = 1;
	this->setAnimation(0x24, arg0, 0, 0x1000, 0);
}

void PlayerActor::func_ov010_0210f62c()
{
	this->_b9e++;
	this->velH = 0;
	this->minVelH = 0;
	this->setAnimation(0x15, 0, 0, 0x1000, 0);
	this->func_ov011_0212b838(0x11d, &this->position);
}

void PlayerActor::func_ov010_0210f8c0(u32 arg0)
{
	if (this->linked_player == data_02085a7c) {
		func_020210dc(arg0);
	}
}

bool PlayerActor::func_ov010_02111120()
{
	if ((this->_788 & 1) != 0 && this->func_ov011_0212c63c() != 0) {
		if ((this->_788 & 0x20) != 0) {
			this->velocity.y = 0x1400;
		} else {
			this->func_ov010_020fd0f0();
			this->func_ov010_021145a8();
		}
		this->_788 &= ~1;
		return true;
	}
	return false;
}

void PlayerActor::func_ov010_02111710()
{
	this->_b50 = 0;
	this->_ba0 = 0;
	this->func_ov010_020fd0f0();
	this->func_ov010_021145a8();
	this->_788 &= ~1;
	this->_78c &= ~1;
	this->velH += this->_b10;
	this->_754 = 0;
	this->_780 &= ~0x100000;
}

s32 PlayerActor::func_ov010_0211184c()
{
	if (!func_ov000_020a6c68(&this->collisionMgr)) {
		return 0;
	}
	return data_ov011_0212e230[func_ov000_020a7fd4(&this->collisionMgr)] * 0x2c00;
}

void PlayerActor::func_ov010_021128b4()
{
	this->_b9e = 2;
	switch (this->powerup) {
	case 3:
		this->setAnimation(0x45, 0, 0, 0x1000, 0);
		this->_b50 = 0;
		break;
	case 5:
		this->setAnimation(0x6e, 0, 0, 0x1000, 0);
		this->_778 |= 0x400000;
		this->_b50 = 0;
		break;
	default:
		this->setAnimation(0xf, 0, 0, 0x1000, 0);
		this->_b50 = 5;
		break;
	}
	this->velocity.y = 0;
}

void PlayerActor::func_ov010_02112980()
{
	this->_b9e++;
	if (this->hasPowerup(POWERUP_MEGA)) {
		this->setAnimation(0x44, 0, 0, 0x1000, 0);
	} else {
		this->setAnimation(0xe, 0, 0, 0x1000, 0);
		this->func_ov011_0212b838(0x169, &this->position);
	}
	this->velocity.y = 0x1000;
}

void PlayerActor::func_ov010_02114248()
{
	if (this->_bc3 != 1) {
		this->func_ov010_02114dd8(0);
	}
}

void PlayerActor::func_ov010_02114770()
{
	this->func_ov011_0212b210(0x3800);
}

void PlayerActor::func_ov010_02114780()
{
	this->_ba0++;
	if (this->_ba0 > 2) {
		this->_ba0 = 0;
	}
}

void PlayerActor::func_ov010_02114d9c()
{
	if ((this->_b52 ^ 1) == this->direction) {
		this->rotation.y = data_ov010_0212267c[this->_b52];
	} else {
		this->rotation.y = data_ov010_0212267c[this->direction];
	}
}

void PlayerActor::func_ov010_02115918()
{
	if (this->animationPassing(1)) {
		this->func_ov011_0212b838(0x11b, &this->position);
	}
}

void PlayerActor::func_ov010_02115c30()
{
	if ((BOOL)(this->_bb0 == 1) == FALSE) {
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		this->func_ov010_02115ed4(0);
	}
}

void PlayerActor::func_ov010_02115d88()
{
	this->_b9e = 2;
}

void PlayerActor::func_ov010_02115e84()
{
	this->_b9e = 1;
	this->_b50 = 0x96;
	this->_b90 = 8;
	if (this->_76c == 0x82) {
		this->func_ov011_0212b810(data_ov010_021226f0[this->_7aa]);
	}
}

bool PlayerActor::func_ov010_02115ed4(u32 arg0)
{
	if (this->velH != 0) {
		this->func_ov010_02115d88();
	} else {
		this->func_ov010_02115e84();
	}
	return this->func_ov010_02115fb0(arg0);
}

void PlayerActor::func_ov010_02116f70()
{
	this->setAnimation(0x86, 0, 0, 0x1000, 0);
	this->accelV = 0;
	this->velH = 0;
	this->_94c.x = 0;
	this->_94c.y = 0;
	this->_94c.z = 0;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
}

void PlayerActor::func_ov010_02116fc4()
{
	this->setAnimation(0x85, 0, 0, 0x1000, 0);
	this->accelV = 0;
	this->velH = 0;
	this->_94c.x = 0;
	this->_94c.y = 0;
	this->_94c.z = 0;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
}

void PlayerActor::func_ov010_02117018()
{
	this->setAnimation(0x84, 0, 0, 0x1000, 0);
	this->accelV = 0;
	this->velH = 0;
	this->_94c.x = 0;
	this->_94c.y = 0;
	this->_94c.z = 0;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
}

bool PlayerActor::func_ov010_021171fc()
{
	return true;
}

void PlayerActor::func_ov010_02117204()
{
	this->setAnimation(0x5f, 0, 0, 0x1000, 0);
	this->velH = 0;
	this->rotation.x = 0;
	this->rotation.y = 0;
	this->rotation.z = 0;
	this->position.y += 0x2000;
	this->position.z = 0x180000;
	this->model.flags |= 8;
	this->minVelV = 0;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->accelV = 0;
}

bool PlayerActor::func_ov010_0211761c(u32 arg0)
{
	if (this->position.x < this->_92c.x) {
		this->position.x += arg0;
		if (this->position.x >= this->_92c.x) {
			this->position.x = this->_92c.x;
			return true;
		}
		return false;
	}
	if (this->position.x > this->_92c.x) {
		this->position.x -= arg0;
		if (this->position.x <= this->_92c.x) {
			this->position.x = this->_92c.x;
			return true;
		}
		return false;
	}
	return true;
}

void PlayerActor::func_ov010_02117800(u32 arg0)
{
	this->direction = 0;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->velH = 0x1000;
	this->minVelH = 0x1000;
	this->accelH = 0xe0;
	this->accelV = -0x580;
	this->minVelV = -0x4000;
	this->func_ov010_02117854(arg0);
}

void PlayerActor::func_ov010_021179e8()
{
	this->animationFinished();
}

void PlayerActor::func_ov010_021179f4()
{
	this->setAnimation(0x89, 0, 0, 0x1000, 0);
}

void PlayerActor::func_ov010_02117a20()
{
	this->animationFinished();
}

void PlayerActor::func_ov010_02117a2c()
{
	this->setAnimation(0x8c, 0, 0, 0x1000, 0);
}

void PlayerActor::func_ov010_02117a58()
{
	if (this->getCurrentAnimationFrame() < 0x32) {
		this->model.flags &= ~2;
	} else {
		this->model.flags |= 2;
	}
	this->animationFinished();
}

void PlayerActor::func_ov010_02117a8c()
{
	this->setAnimation(0x8b, 0, 0, 0x1000, 0);
}

void PlayerActor::func_ov010_02117ab8()
{
	this->setAnimation(0x8a, 0, 0, 0x1000, 0);
}

void PlayerActor::func_ov010_02117ae4()
{
	this->setAnimation(0x93, 0, 0, 0x1000, 0);
	func_02012290(data_ov010_021226f8[this->_7aa], NULL);
}

void PlayerActor::func_ov010_02117b2c()
{
	this->setAnimation(0x87, 0, 0, 0x1000, 0);
	func_02012290(data_ov010_021226f8[this->_7aa], NULL);
}

void PlayerActor::func_ov010_02117b74()
{
	this->animationFinished();
}

void PlayerActor::func_ov010_02117b80()
{
	this->setAnimation(0x88, 0, 0, 0x1000, 0);
	func_02012290(data_ov010_021226f8[this->_7aa], NULL);
}

void PlayerActor::func_ov010_02117cf8()
{
	this->setAnimation(0x61, 0, 0, 0x1000, 0);
	this->model.flags &= ~2;
}

bool PlayerActor::func_ov010_02117d34()
{
	if (!this->func_ov010_02105e7c(0, 0xa)) {
		return true;
	}
	return false;
}

void PlayerActor::func_ov010_02117d5c()
{
	this->animationFinished();
}

void PlayerActor::func_ov010_02117d68()
{
	this->setAnimation(0x8d, 0, 0, 0x1000, 0);
}

void PlayerActor::func_ov010_02117e64()
{
	this->rotation.y = 0x4000;
	this->_b60 = 0x78;
	this->velocity.y = 0x4800;
	this->accelV = -0x400;
	this->minVelV = -0x4000;
	this->velH = 0x2000;
	this->minVelH = 0x2000;
	this->setAnimation(0x60, 0, 0, 0x800, 0);
	this->collisionMgr._64.x = 0;
	this->collisionMgr._64.y = 0;
	this->collisionMgr._70.x = 0;
	this->collisionMgr._70.y = 0;
}

bool PlayerActor::func_ov010_02117f9c()
{
	this->position.y += this->velocity.y;
	if ((func_ov000_020a9c8c(&this->collisionMgr) & 0x1f40) != 0) {
		this->velocity.y = 0;
		return true;
	}
	return false;
}

void PlayerActor::func_ov010_02117fd4()
{
	this->setAnimation(0x2c, 0, 0, 0x800, 0);
	this->velocity.y = -0x1800;
	this->collisionMgr._64.x = 0;
	this->collisionMgr._64.y = 0;
	this->collisionMgr._70.x = 0;
	this->collisionMgr._70.y = 0;
}

void PlayerActor::func_ov010_02118024()
{
	this->animationFinished();
}

void PlayerActor::func_ov010_02118030()
{
	this->setAnimation(0x29, 0, 0, 0x1000, 0);
	this->rotation.x = 0;
	this->position.x = this->_92c.x;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
}

void PlayerActor::func_ov010_0211807c()
{
	this->setAnimation(0, 1, 0, 0x800, 0);
	this->velocity.y = 0;
	this->velH = 0;
	this->minVelH = 0;
	this->minVelV = 0;
}

bool PlayerActor::func_ov010_021180c0(u32 arg0)
{
	this->func_ov010_0210618c();
	this->stepVelocityClamped();
	this->applyVelocity();
	if (arg0 != 0) {
		func_ov000_020a9c8c(&this->collisionMgr);
	}
	if (this->velocity.y < 0) {
		return true;
	}
	return false;
}

void PlayerActor::func_ov010_0211810c()
{
	this->velH = 0x800;
	this->minVelH = 0x800;
	this->func_ov010_02118128(0x5000);
}

bool PlayerActor::func_ov010_02118128(u32 arg0)
{
	this->setAnimation(5, 0, 0, 0x800, 0);
	this->velocity.y = arg0;
	this->minVelV = -0x4000;
	return this->func_ov010_0210618c();
}

bool PlayerActor::func_ov010_02119e30(void *)
{
	if (this->_bad != -1) {
		if (this->_bad == 0) {
			this->_bad++;
			this->func_ov010_02115fb0(0);
			this->func_ov011_0212b908();
		} else {
			this->updateAnimation();
		}
	}
	return true;
}

bool PlayerActor::func_ov010_02119e7c(void *)
{
	if (this->_bad != -1) {
		if (this->_bad == 0) {
			this->_bad++;
			this->func_ov010_02115fb0(0);
			this->func_ov011_0212b908();
		} else {
			this->func_ov010_02114dd8(0);
			this->updateAnimation();
		}
	}
	return true;
}

bool PlayerActor::func_ov010_0211b2f0(void *)
{
	if (this->_bad != -1 && this->_bad == 0) {
		this->_bad++;
		this->func_ov011_0212b908();
	}
	return true;
}

void PlayerActor::func_ov010_0211c2e8()
{
	this->st1 &= ~8;
	this->_780 |= 1;
	this->direction = 0;
	this->rotation.y = -0x8000;
}

void PlayerActor::func_ov010_0211c398()
{
	this->st1 &= ~8;
	this->_780 |= 1;
	this->direction = 0;
	this->rotation.y = this->func_ov011_0212c27c(this->direction);
}

void PlayerActor::func_ov010_0211c5d4()
{
	this->st1 |= 8;
	this->_7b5 = 0;
	this->_780 |= 1;
	this->_ae4 = 0x1000;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->velH = 0;
	this->position.z = -0x80000;
}

void PlayerActor::func_ov010_0211c8b8()
{
	this->_b68 = 2;
	this->_780 |= 0x4000000;
	this->func_ov010_0211c918();
}

void PlayerActor::func_ov010_0211c8dc()
{
	this->_b68 = 1;
	this->func_ov010_0211c918();
}

void PlayerActor::func_ov010_0211c8f4()
{
	this->_b68 = 0;
	this->_780 |= 0x2000000;
	this->func_ov010_0211c918();
}

void PlayerActor::func_ov010_0211cac0()
{
	switch (this->_b68) {
	case 1:
		this->_bad++;
		break;
	case 2:
		if (this->_7c8 != 0) {
			if (func_ov054_02166b2c(this->_7c8)) {
				this->_bad++;
				this->_780 &= ~0x4000000;
			}
		} else {
			this->_bad++;
		}
		break;
	default:
		if (this->_7c4 != 0) {
			if (func_ov054_02166b2c(this->_7c4)) {
				this->_bad++;
				this->_780 &= ~0x2000000;
			}
		} else {
			this->_bad++;
		}
		break;
	}
}

void PlayerActor::func_ov010_0211cd50()
{
	switch (this->_b68) {
	case 1:
		this->_bad++;
		break;
	case 2:
		if (this->_7c8 != 0) {
			if (func_ov054_02166bf0(this->_7c8)) {
				this->_bad++;
			}
		} else {
			this->_bad++;
		}
		break;
	default:
		if (this->_7c4 != 0) {
			if (func_ov054_02166bf0(this->_7c4)) {
				this->_bad++;
			}
		} else {
			this->_bad++;
		}
		break;
	}
}

void PlayerActor::func_ov010_0211d1ac()
{
	this->st1 &= ~8;
	this->_780 |= 1;
	this->direction = 0;
	this->rotation.y = this->func_ov011_0212c27c(this->direction);
	this->position.z = -0x80000;
}

void PlayerActor::func_ov010_0211d7a4()
{
	this->st1 &= ~8;
	this->_780 |= 1;
	this->direction = 1;
	this->rotation.y = this->func_ov011_0212c27c(this->direction);
	this->position.z = -0x80000;
}

void PlayerActor::func_ov010_0211dcdc()
{
	this->st1 &= ~8;
	this->_780 |= 1;
	this->position.y += 0x2000;
	this->position.z = -0x80000;
}

void PlayerActor::func_ov010_0211e234()
{
	this->st1 &= ~8;
	this->_780 |= 1;
	this->position.z = -0x80000;
	this->position.y -= 0x2000;
}

void PlayerActor::func_ov010_0211f020()
{
	this->func_ov010_0210407c();
	this->_78c = this->_788;
	this->_794 = this->_790;
	this->_9cc = this->_9c8;
}

bool PlayerActor::func_ov010_02120498()
{
	if (this->_ba7 != 0) {
		this->_ba7--;
	} else {
		this->func_ov010_021207fc();
		this->_7c1 = 8;
	}
	return true;
}

void PlayerActor::func_ov010_021205d4()
{
	this->_ba6++;
	this->_784 &= ~0x40;
	this->func_ov010_02108c94();
	this->func_ov010_02107e44(0);
	this->func_ov010_02103074(1);
}

void PlayerActor::func_ov010_021207d8(u32 arg0)
{
	if ((this->_780 & 0x40000000) == 0) {
		func_02021f0c(this->_780 & 0x40000000, arg0);
	}
}

void PlayerActor::func_ov010_021207fc()
{
	this->_ba6 = 0;
	this->func_ov011_0212c110();
	this->_780 &= ~0x40000000;
	this->_784 &= ~0x40;
	this->func_ov010_02107e44(2);
	this->func_ov010_02103074(1);
}

void PlayerActor::func_ov010_02120844(u32 arg0, u32 arg1)
{
	if (arg0 != arg1) {
		func_ov011_0212ce00(&this->model, arg0, arg1);
	}
}

bool PlayerActor::animationPassing(u16 arg0)
{
	return func_ov011_0212cc8c(&this->model, arg0);
}

s32 PlayerActor::getAnimationSpeed()
{
	return func_ov011_0212cc9c(&this->model);
}

bool PlayerActor::setAnimationSpeed(s32 arg0)
{
	this->_ad8 = arg0;
	func_ov011_0212cca4(&this->model, arg0);
}

u16 PlayerActor::getCurrentAnimationFrame()
{
	return this->model.getCurrentAnimationFrame();
}

void PlayerActor::setCurrentAnimationFrame(u16 arg0)
{
	func_ov011_0212ccd4(&this->model, arg0);
}

bool PlayerActor::animationFinished()
{
	return this->model.animationFinished();
}

void PlayerActor::updateAnimation()
{
	func_ov011_0212ccf0(&this->model);
}


bool PlayerActor::func_ov010_02101cbc()
{
	if (this->func_ov010_02101d74()) {
		return true;
	}
	if (this->_ba6 == 0) {
		if ((this->_788 & 0x800) != 0 && this->func_ov010_02104a74(NULL, 0, 0, 5)) {
			return true;
		}
		if (this->position.x >= data_ov000_020cadf4[this->linked_player]) {
			return this->func_ov010_02104a74(NULL, 0, 0, 5);
		}
	}
	return false;
}

bool PlayerActor::func_ov010_02101d74()
{
	if (this->_ba6 == 0 && (this->_788 & 0x800) != 0) {
		return this->func_ov010_02102108();
	}
	return false;
}

bool PlayerActor::func_ov010_02101db0()
{
	if (this->func_ov010_02101e68()) {
		return true;
	}
	if (this->_ba6 == 0) {
		if ((this->_788 & 0x400) != 0 && this->func_ov010_02104a74(NULL, 0, 0, 5)) {
			return true;
		}
		if (this->position.x <= data_ov000_020cadc4[this->linked_player]) {
			return this->func_ov010_02104a74(NULL, 0, 0, 5);
		}
	}
	return false;
}

bool PlayerActor::func_ov010_02101e68()
{
	if (this->_ba6 == 0 && (this->_788 & 0x400) != 0) {
		return this->func_ov010_02102108();
	}
	return false;
}

bool PlayerActor::func_ov010_02101ea4()
{
	if (this->func_ov010_02101f14()) {
		return true;
	}
	if (this->_ba6 == 0) {
		if ((this->_788 & 1) == 0) {
			return true;
		}
		return this->func_ov010_02104a74(NULL, 0, 0x4000, 0);
	}
	return false;
}

bool PlayerActor::func_ov010_02101f14()
{
	if (this->_ba6 == 0 && (this->_788 & 1) != 0) {
		return this->func_ov010_02102108();
	}
	return false;
}

bool PlayerActor::func_ov010_02101f50()
{
	if (this->func_ov010_02101fc4()) {
		return true;
	}
	if (this->_ba6 == 0 && (this->_788 & 2) != 0 && (this->_790 & 0x1000) == 0) {
		return this->func_ov010_02104a74(NULL, 0, 0x4000, 0);
	}
	return false;
}

bool PlayerActor::func_ov010_02101fc4()
{
	if (this->_ba6 == 0 && (this->_788 & 2) != 0 && (this->_790 & 0x1000) == 0) {
		return this->func_ov010_02102108();
	}
	return false;
}

bool PlayerActor::func_ov010_0210c224()
{
	this->_b9e = 3;
	return this->setAnimation(0x33, 0, 0, 0x800, 0);
}

bool PlayerActor::func_ov010_0210c280()
{
	this->_b9e = 2;
	return this->setAnimation(0x32, 0, 0, 0x800, 0);
}


bool PlayerActor::func_ov010_021011b8()
{
	if (!func_02020220(this->linked_player) && (this->_788 & 0x20) != 0 && (this->_788 & 1) == 0 && (this->_780 & 0x80) == 0) {
		if (this->func_ov011_0212c63c() != 0) {
			s32 arg = 0;
			this->setState(&PlayerActor::func_ov010_0210dd94, (void*)&arg);
		} else {
			this->setState(&PlayerActor::func_ov010_0210dd94, NULL);
		}
		return true;
	}
	return false;
}

bool PlayerActor::func_ov010_02101484()
{
	if ((this->_788 & 1) != 0) {
		this->_778 &= ~4;
	} else if (this->_7bf != 1 && this->_bbf == 0 && !this->hasPowerup(POWERUP_MEGA) && (this->_778 & 0x40010004) == 0 && (this->_780 & 0x20004) == 0 && (BOOL)(this->linkedActor != 0) == FALSE && (this->_788 & 0x8000020) == 0) {
		u32 value = this->func_ov011_0212c61c();
		if (value != 0 && (this->_788 & data_ov010_021226a8[this->direction]) != 0 && data_ov011_0212e224[value] == this->direction) {
			if (this->velocity.y < 0) {
				this->setState(&PlayerActor::func_ov010_021133cc, NULL);
				return true;
			}
			if ((this->_78c & 1) == 0 && this->func_ov011_0212c63c() != 0) {
				this->setState(&PlayerActor::func_ov010_02113150, NULL);
				return true;
			}
		}
		if ((this->_78c & 1) == 0 && this->func_ov011_0212c63c() != 0) {
			if (this->_bbb != 0) {
				this->direction = 1;
				this->setState(&PlayerActor::func_ov010_02113150, NULL);
				return true;
			}
			if (this->_bbc != 0) {
				this->direction = 0;
				this->setState(&PlayerActor::func_ov010_02113150, NULL);
				return true;
			}
		}
	}
	return false;
}

bool PlayerActor::func_ov010_02101658()
{
	if (!this->hasPowerup(POWERUP_MEGA) && (BOOL)(this->_7a9 == 3) == FALSE && (this->_788 & 1) != 0 && (this->_788 & 0x20) == 0 && (BOOL)(this->linkedActor != 0) == FALSE && (this->_780 & 8) == 0 && !this->isState(&PlayerActor::func_ov010_02111888) && this->func_ov010_021017a4()) {
		this->_b70++;
		if (this->_b70 < 0x3c) {
			return false;
		}
		this->_b70 = 0x3c;
		this->setState(&PlayerActor::func_ov010_0210ceec, NULL);
		return true;
	}
	this->_b70 = 0;
	return false;
}

bool PlayerActor::func_ov011_0212bf58()
{
	if (this->_7b0 != 0) {
		return false;
	}
	this->func_ov010_02104c9c();
	this->setState(&PlayerActor::func_ov010_0210f9f8, NULL);
	return true;
}

bool PlayerActor::func_ov011_0212bf64()
{
	if (this->_7b0 == 0 && (this->_788 & 1) != 0) {
		this->func_ov010_02104c9c();
		this->setState(&PlayerActor::func_ov010_0210fc7c, NULL);
		return true;
	}
	return false;
}

void PlayerActor::func_ov011_0212bfc0(Vec3_32 *arg0)
{
	this->_92c.x = arg0->x;
	this->_92c.y = arg0->y;
	this->_92c.z = arg0->z;
	this->spin.pos.x = arg0->x;
	this->spin.pos.y = arg0->y;
	this->spin.pos.z = arg0->z;
	this->setState(&PlayerActor::func_ov010_0210c504, NULL);
}

bool PlayerActor::func_ov010_02102534()
{
	if (this->hasPowerup(POWERUP_MEGA)) {
		return false;
	}
	if (this->_bc7 != 0) {
		return false;
	}
	if ((this->_780 & 0x200000) != 0) {
		return false;
	}
	if ((BOOL)(this->linkedActor != 0) != FALSE) {
		return false;
	}
	if ((s8)(this->_ba6 != 0) != 0) {
		return false;
	}
	if (!this->isState(&PlayerActor::func_ov010_02111f78) && (this->_778 & 0x400000) != 0) {
		return false;
	}
	return !this->isState(&PlayerActor::func_ov010_02111888);
}

bool PlayerActor::func_ov011_0212bfdc()
{
	if ((BOOL)(this->linkedActor != 0) == FALSE && (s8)(this->_ba6 != 0) == 0 && this->isState(&PlayerActor::func_ov010_02115aac) && this->func_ov011_0212c8ec() != 0) {
		return true;
	}
	return false;
}

void PlayerActor::func_ov011_0212bfe8(Vec3_32 *arg0)
{
	this->_92c.x = arg0->x;
	this->_92c.y = arg0->y;
	this->_92c.z = arg0->z;
	this->setTransition(&PlayerActor::func_ov010_0211c9f0, NULL);
}

void PlayerActor::func_ov011_0212bfec()
{
	s32 arg = 0;
	this->setState(&PlayerActor::func_ov010_02115aac, (void*)&arg);
	this->setTransition(&PlayerActor::func_ov010_0211c3d0, NULL);
}

bool PlayerActor::virt_40()
{
	if (!this->isState(&PlayerActor::func_ov010_0210d554) && !this->isState(&PlayerActor::func_ov010_0210d3bc) && !this->isState(&PlayerActor::func_ov010_0210d044) && (BOOL)(this->_b9f == 1) != FALSE) {
		return true;
	}
	return false;
}

bool PlayerActor::func_ov010_021045ec(Vec2_32 *arg0)
{
	this->func_ov010_02104c9c();
	this->func_ov011_0212b838(0x150, &this->position);
	this->_788 |= 1;
	this->velocity.y = 0;
	this->setState(&PlayerActor::func_ov010_021106d8, arg0);
	return false;
}

bool PlayerActor::virt_26()
{
	if ((this->_788 & 1) != 0) {
		this->setState(&PlayerActor::func_ov010_021109d0, NULL);
	} else if (this->velocity.y > 0) {
		this->velocity.y = 0;
	}
	return false;
}

bool PlayerActor::virt_24()
{
	this->func_ov010_02104c9c();
	this->func_ov010_02104e20();
	this->setState(&PlayerActor::func_ov010_02110264, NULL);
	return true;
}

bool PlayerActor::virt_23()
{
	this->func_ov010_02104c9c();
	this->func_ov010_02104e20();
	this->setState(&PlayerActor::func_ov010_02110194, NULL);
	return true;
}

bool PlayerActor::virt_38()
{
	this->setState(&PlayerActor::func_ov010_0210b5ec, NULL);
	return true;
}

bool PlayerActor::virt_35()
{
	if (!this->isState(&PlayerActor::func_ov010_0210cdac)) {
		return false;
	}
	this->func_ov011_0212b26c(NULL);
	this->setState(&PlayerActor::func_ov010_021135b8, NULL);
	return true;
}

bool PlayerActor::virt_33()
{
	if (!this->isState(&PlayerActor::func_ov010_0210ce70)) {
		return false;
	}
	this->func_ov011_0212b26c(NULL);
	this->setState(&PlayerActor::func_ov010_021135b8, NULL);
	return true;
}

bool PlayerActor::func_ov010_0210bd04()
{
	if ((this->_b52 & 4) == 0) {
		if (this->func_ov011_0212c78c() != 0) {
			if ((this->_b48 & 5) == 0) {
				this->func_ov010_0210bcc4();
			}
		} else if (this->func_ov011_0212c774() != 0 && (this->_b48 & 8) == 0) {
			this->func_ov010_0210bbd8();
		}
		if ((this->_788 & 1) != 0 && this->func_ov011_0212c61c() != 0) {
			this->setState(&PlayerActor::func_ov010_02115aac, NULL);
			return true;
		}
	}
	if (this->_b54 == 1) {
		this->setCurrentAnimationFrame((u16)((this->_b56 >> 9) & 0x7f));
	}
	return false;
}

void PlayerActor::func_ov010_0210ef80()
{
	if ((this->_788 & 0x20) != 0) {
		this->_788 &= ~1;
		this->velocity.y = 0x1000;
		this->setState(&PlayerActor::func_ov010_0210dd94, NULL);
	} else {
		this->setState(&PlayerActor::func_ov010_02115aac, NULL);
	}
}

bool PlayerActor::func_ov010_02111dec()
{
	if ((this->_788 & 0x20) != 0) {
		s32 arg = 0;
		this->setState(&PlayerActor::func_ov010_0210dd94, (void*)&arg);
		return true;
	}
	this->_b76 = 0;
	this->func_ov010_021145a8();
	this->func_ov010_020fd0f0();
	this->_788 &= ~1;
	this->st1 |= 0x40;
	this->func_ov010_0211436c();
	this->_754 = 0;
	this->_780 &= ~0x100000;
	return false;
}

void PlayerActor::func_ov010_02111e80()
{
	if (this->_76c != 0x37) {
		this->setAnimation(0x37, 0, 0, 0x1000, 0);
		this->setCurrentAnimationFrame((u16)(func_ov011_0212ccac(&this->model) - 1));
	}
	this->setAnimationSpeed(-0x1000);
	s32 arg = 1;
	this->setState(&PlayerActor::func_ov010_02115aac, (void*)&arg);
}

bool PlayerActor::func_ov010_0211ecb0(u32, u32)
{
	if ((this->_784 & 4) == 0) {
		return false;
	}
	this->setTransition(&PlayerActor::func_ov010_0211b2f0, NULL);
	return true;
}

bool PlayerActor::func_ov010_0211ecec()
{
	if ((this->_780 & 0x100) == 0) {
		return false;
	}
	this->func_ov010_02104c9c();
	this->setState(&PlayerActor::func_ov010_02115aac, NULL);
	this->setTransition(&PlayerActor::func_ov010_0211b32c, NULL);
	return true;
}

void PlayerActor::func_ov010_0211eedc()
{
	this->func_ov010_02103074(0);
	this->position.z = 0;
	this->setState(NULL, NULL);
	this->setTransition(&PlayerActor::func_ov010_0211e670, NULL);
	this->setState(&PlayerActor::func_ov010_021135b8, NULL);
}

bool PlayerActor::func_ov010_0211efb0(void *)
{
	this->position.z = 0;
	this->setState(NULL, NULL);
	s32 arg = 0;
	this->setState(&PlayerActor::func_ov010_02115aac, (void*)&arg);
	this->setTransition(&PlayerActor::func_ov010_0211e670, NULL);
	return this->func_ov010_02103074(0);
}

void PlayerActor::func_ov010_0211f090(u32, u32)
{
	this->setTransition(&PlayerActor::func_ov010_0211b4fc, NULL);
}

void PlayerActor::func_ov010_0211f0ac()
{
	s32 arg = 0;
	this->setState(&PlayerActor::func_ov010_02115aac, (void*)&arg);
	this->setTransition(&PlayerActor::func_ov010_02119d74, NULL);
}

void PlayerActor::func_ov010_0211f0f4()
{
	s32 arg = 0;
	this->setState(&PlayerActor::func_ov010_02115aac, (void*)&arg);
	this->setTransition(&PlayerActor::func_ov010_02119e30, NULL);
}

void PlayerActor::func_ov010_0211f13c()
{
	s32 arg = 0;
	this->setState(&PlayerActor::func_ov010_02115aac, (void*)&arg);
	this->setTransition(&PlayerActor::func_ov010_02119e7c, NULL);
}

bool PlayerActor::func_ov010_0211f3c0(void *)
{
	return this->setTransition(&PlayerActor::func_ov010_0211c1b8, NULL);
}

bool PlayerActor::func_ov010_0211f3dc(void *)
{
	return this->setTransition(&PlayerActor::func_ov010_0211c318, NULL);
}

bool PlayerActor::func_ov010_0211f3f8(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::func_ov010_02115aac, (void*)&arg);
	return this->setTransition(&PlayerActor::func_ov010_0211c434, NULL);
}

bool PlayerActor::func_ov010_0211f4d0(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::func_ov010_02115aac, (void*)&arg);
	return this->setTransition(&PlayerActor::func_ov010_0211c61c, NULL);
}

bool PlayerActor::func_ov010_0211f638(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::func_ov010_02115aac, (void*)&arg);
	return this->setTransition(&PlayerActor::func_ov010_0211cf44, NULL);
}

bool PlayerActor::func_ov010_0211f680(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::func_ov010_02115aac, (void*)&arg);
	return this->setTransition(&PlayerActor::func_ov010_0211d53c, NULL);
}

bool PlayerActor::func_ov010_0211f6c8(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::func_ov010_02115aac, (void*)&arg);
	return this->setTransition(&PlayerActor::func_ov010_0211db34, NULL);
}

bool PlayerActor::func_ov010_0211f710(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::func_ov010_02115aac, (void*)&arg);
	return this->setTransition(&PlayerActor::func_ov010_0211e024, NULL);
}
