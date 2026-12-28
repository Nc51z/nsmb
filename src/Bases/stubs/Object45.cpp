#include "Object45.hpp"
#include "../Player/PlayerBase.hpp"

extern s16 data_ov057_021754e8[];

extern "C" void func_ov057_02173490(Unk_ov057_02173490 *, Vec3_32 *);
extern bool (Object45::*data_ov057_02175720)(s32);
extern bool (Object45::*data_ov057_021756c8)(s32);

namespace Nitro { u16 Math_func_01ffcedc(s32, s32); }
extern bool (Object45::*data_ov057_021756e0)(s32);

extern "C" void func_ov057_02173200(Unk_ov057_02173490 *);
extern "C" void func_ov057_02173248(Unk_ov057_02173490 *, Vec3_32 *);
extern s16 data_ov057_021754d4[];
extern s16 data_ov057_021754e4[];
static inline bool isHurt(PlayerBase *player)
{
	return player->_79c != 0 || player->_7c1 != 0;
}

extern bool (Object45::*data_ov057_02175730)(s32);
extern bool (Object45::*data_ov057_021756b0)(s32);
extern bool (Object45::*data_ov057_02175728)(s32);
extern bool (Object45::*data_ov057_021756e8)(s32);
extern bool (Object45::*data_ov057_021756c0)(s32);
extern bool (Object45::*data_ov057_02175708)(s32);
extern bool (Object45::*data_ov057_021756b8)(s32);
extern s32 data_ov057_021754f4[];
extern "C" bool func_ov057_02173a34(void *);
extern "C" void func_ov057_021733f0(void *);

extern "C" bool func_ov010_020cdb80(s32, s32, s32);
extern "C" bool func_ov010_020cdc4c(s32, s32);

extern "C" void func_ov057_02173a74();

bool Object45::loadResources()
{
	FS::Cache::loadFile(0x60e, false);
	FS::Cache::loadFile(0x60d, false);
	func_ov057_02173a74();
	return true;
}

void Object45::func_ov057_02175128()
{
	func_ov010_020cdb80(this->_874.x, this->_874.y, (u16)(func_ov010_020cdc4c(this->_874.x, this->_874.y) | 0x10));
}

bool Object45::func_ov057_0217522c(s32 arg0)
{
	return (this->*_7c4)(arg0);
}

bool Object45::func_ov057_02175268(bool (Object45::*arg0)(s32), s32 arg1)
{
	if (this->_7c4 != arg0) {
		if (this->_7c4 != NULL) {
			this->_8a0 = -1;
			(this->*_7c4)(arg1);
		}
		this->_7c4 = arg0;
		this->_8a0 = 0;
		(this->*_7c4)(arg1);
	}
	return true;
}

void Object45::_26()
{
	StageEntity::_26();
	this->_340 = 0;
	this->func_ov057_02175268(data_ov057_02175730, 0);
}

void Object45::_31()
{
	StageEntity::_31();
	this->_340 = 0;
	this->func_ov057_02175268(data_ov057_021756b0, 0);
}

void Object45::_24()
{
	StageEntity::_24();
	this->_340 = 0;
	this->func_ov057_02175268(data_ov057_02175728, 0);
}

void Object45::_22()
{
	StageEntity::_22();
	this->_340 = 0;
	this->func_ov057_02175268(data_ov057_021756e8, 0);
}

s32 Object45::onRender()
{
	this->applyFireballWiggle();
	MTX::setTranslation(Game_modelMatrix, this->position.x, this->position.y, this->position.z);
	MTX::rotateY(Game_modelMatrix, this->rotation.y);
	MTX::rotateX(Game_modelMatrix, this->rotation.x);
	this->modelAnm.matrix = Game_modelMatrix;
	this->modelAnm.render(&this->_35c);
	func_ov057_021733f0(&this->_3f4);
	return 1;
}

bool Object45::func_ov057_02174e6c(Vec3_32 *position, FxRect *rect)
{
	if (func_0200aed8(position, rect, this->_2be) != 0 || StageEntity::func_ov000_0209ae88(position, rect, this->_2be)) {
		return true;
	}
	return false;
}

void Object45::func_ov057_02174ebc()
{
	u32 angle = (u16)-this->rotation.x;
	s32 length = this->_898;
	this->activeCollider.rect.x = _FixedMul(_FixedMul(length, _FixedCos(angle)), _FixedSin((u16)this->rotation.y));
	this->activeCollider.rect.y = _FixedMul(length, _FixedSin(angle));
}

void Object45::func_ov057_0217501c()
{
	if (this->_7c4 == data_ov057_021756c0 || this->_7c4 == data_ov057_02175708) {
		return;
	}
	Base::destroy();
}

void Object45::func_ov057_021750b4()
{
	if (this->position.x - this->_884.x < 0) {
		this->direction = 1;
	} else {
		this->direction = 0;
	}
	s32 velocityX = data_ov057_021754f4[this->direction];
	this->velocity.set(velocityX, 0x4000, 0);
	this->minVelocity.set(velocityX, -0x8000, 0);
	this->func_ov057_02175268(data_ov057_021756b8, 0);
}

bool Object45::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x60e);
	void *bca = FS::Cache::getFile(0x60d);
	if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	return func_ov057_02173a34(&this->_3f4);
}

bool Object45::func_ov057_0217416c(s32 arg)
{
	if (this->_8a0 == 0) {
		this->_8a0++;
		this->func_ov057_02175128();
		this->position.z = this->_874.z;
		func_ov057_02173200(&this->_3f4);
		this->_3e9 = 1;
		this->activeCollider.unlink();
		s32 speed = ((this->direction ^ 1) * 2 - 1) << 12;
		this->velocity.set(speed, 0x4000, 0);
		this->minVelocity.set(speed, -0x8000, 0);
		this->accelV = -0x300;
	} else if (this->_8a0 != -1) {
		this->updateVerticalVelocity();
		this->applyVelocity();
		this->func_ov057_02175158();
	}
	return true;
}

bool Object45::func_ov057_02174224(s32 arg)
{
	if (this->_8a0 == 0) {
		this->_8a0++;
		this->func_ov057_02175128();
		func_ov057_02173248(&this->_3f4, &this->position);
		this->modelAnm.init(0, 0, 0x800, 0);
		this->_89c = 0;
		this->accelV = -0x300;
	} else if (this->_8a0 != -1) {
		this->updateVerticalVelocity();
		this->applyVelocity();
		if (this->velocity.y < 0 && this->position.y < this->_894) {
			this->position.y = this->_894;
			this->velocity.y = 0x4000;
			this->_894 += 0x20000;
			func_02012398(6, &this->position);
			func_02012398(5, &this->position);
		}
		this->func_ov057_02175158();
	}
	return true;
}

bool Object45::func_ov057_02175158()
{
	bool turned = false;
	this->rotation.y += data_ov057_021754d4[this->direction];
	if (data_ov057_021754e4[0] <= this->rotation.y || this->rotation.y <= data_ov057_021754e4[1]) {
		this->rotation.y = data_ov057_021754e4[this->direction];
		turned = true;
	}
	s16 target = this->_89c;
	s16 angle = this->rotation.x;
	if ((s16)(target - angle) < 0) {
		angle -= 0x200;
		if ((s16)(target - angle) > 0) {
			angle = target;
		}
	} else {
		angle += 0x200;
		if ((s16)(target - angle) < 0) {
			angle = target;
		}
	}
	this->rotation.x = angle;
	return turned;
}

bool Object45::func_ov057_021748b4(s32 arg)
{
	if (this->_8a0 == 0) {
		this->_8a0++;
		this->modelAnm.init(0, 0, 0x1000, 0);
		this->_8a5 = 2;
		s32 angle = this->_89e;
		if (angle < 0x4000) {
			this->direction = 0;
			this->_89c = -angle;
		} else {
			this->direction = 1;
			this->_89c = angle + 0x8000;
		}
		this->velocity.set(0, 0xa00, 0);
		this->minVelocity.set(0, -0x8000, 0);
		this->accelV = -0x80;
	} else if (this->_8a0 != -1) {
		bool turned = this->func_ov057_02175158();
		this->updateVerticalVelocity();
		this->applyVelocity();
		if (this->position.y < this->_894) {
			this->position.y = this->_894;
			func_02012398(5, &this->position);
			if (turned) {
				this->_8a5--;
				if (this->_8a5 != 0) {
					this->velocity.y = 0xa00;
				} else {
					this->func_ov057_02175268(data_ov057_021756e0, 0);
				}
			} else {
				this->velocity.y = 0xa00;
			}
		}
	}
	return true;
}

u16 Object45::func_ov057_02174f5c()
{
	s32 x;
	s32 y;
	u16 angle;
	if (this->getDistanceToPlayer((s32)&x, (s32)&y) == 0) {
		angle = 0;
	} else {
		angle = Nitro::Math_func_01ffcedc(y << 12, x << 12);
		if (angle > 0xc000) {
			angle = 0;
		} else if (angle > 0x8000) {
			angle = 0x8000;
		}
		if (angle <= 0xe38) {
			angle += (((Wifi::random() & 0x7fff) * 2) >> 15) << 12;
		} else if (angle >= 0x71c8) {
			angle -= (((Wifi::random() & 0x7fff) * 2) >> 15) << 12;
		}
	}
	return angle;
}

bool Object45::onUpdate_0()
{
	if (this->_7c4 == data_ov057_02175720) {
		if (this->destroyInactive(0)) {
			return true;
		}
	} else if (this->_7c4 == data_ov057_021756c8) {
		if (this->func_ov057_02174d58()) {
			return true;
		}
	}
	this->func_ov057_0217522c(0);
	func_ov057_02173490(&this->_3f4, &this->position);
	this->func_ov057_02174ebc();
	this->modelAnm.update();
	if (this->_8a6 != 0) {
		this->_8a6--;
	}
	return true;
}

bool Object45::func_ov057_02174d58()
{
	if ((data_02085abc & 2) != 0) {
		return false;
	}
	if (this->collisionMgr.func_ov000_020a6c9c()) {
		return false;
	}
	FxRect rect;
	rect.x = 0;
	rect.y = 0;
	rect.halfWidth = 0x20000;
	rect.halfHeight = 0x20000;
	if (!this->func_ov057_02174e6c(&this->position, &rect)) {
		return false;
	}
	rect.halfWidth = 0x8000;
	rect.halfHeight = 0x8000;
	s32 i;
	Unk_ov057_021754ac *part = this->_3f4._18;
	for (i = 0; i < 7; i++, part++) {
		Vec3_32 *position = &part->_8;
		Vec3_32 pos(*position);
		if (!this->func_ov057_02174e6c(&pos, &rect)) {
			return false;
		}
	}
	Base::destroy();
	return true;
}

void Object45::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (this->_8a6 != 0) {
		return;
	}
	if (isHurt(player)) {
		return;
	}
	if (player->getShellStatus() == 1) {
		u8 side = this->func_ov000_0209acd4(&this->position);
		Vec2_32 knockback(data_ov057_021754e8[side], 0x4000);
		player->virt_27(&knockback);
		this->_8a6 = 0x40;
	} else {
		player->virt_25(this, 0, 0x4000, 0);
	}
}

void *Object45::create()
{
	return new Object45();
}

// 0x02175750
ActorProfile Object45_Profile = { Object45::create, 45, 59, Object45::loadResources };

Unk_ov057_021754ac::Unk_ov057_021754ac()
{
}

Unk_ov057_021754ac::~Unk_ov057_021754ac()
{
}
