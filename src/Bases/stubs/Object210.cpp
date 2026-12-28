#include "Object210.hpp"
#include "../Player/PlayerBase.hpp"

// Rider list of a platform
struct PlatformRider210 {
	u8 _pad_00[0x4];
	PlayerBase *player; // 0x4
	u8 _pad_08[0x4];
	PlatformRider210 *next; // 0xc
	u8 _pad_10[0x18];
	s32 _28; // 0x28
};

// Render state given to the model command callback
struct ModelRenderState210 {
	u8 *command; // 0x0
	struct {
		u8 _pad_00[0x2c];
		Object210 *owner; // 0x2c
	} *drawable; // 0x4
	u8 _pad_08[0xac];
	struct {
		u32 flags; // 0x0
		u8 _pad_04[0x24];
		u8 rotation; // 0x28
	} *node; // 0xb4
};

namespace Nitro {
	void Math_func_01ffbcac(const Vec3_32s *, const Mat4x3 *, Vec3_32s *);
}

extern "C" bool func_0201c080(void *);
extern "C" bool func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_0200b26c(void *, void *);
extern "C" s32 func_02045e10(Vec2_32 *);
extern s16 data_ov118_0218fafc[];
extern s16 data_ov118_0218fea8[];
extern Vec3_32s data_ov118_0218fb00;
extern u32 data_ov000_020ca8d0;
extern void (Object210::*data_ov118_021901bc[4])();
extern void (Object210::*data_ov118_0219019c[4])();

extern "C" bool func_0201c01c(void *);

bool Object210::loadResources()
{
	FS::Cache::loadFile(0x608, false);
	return true;
}

void Object210::func_ov118_0218e698()
{
	this->_5d0 = 0x5a;
}

void Object210::func_ov118_0218ea2c()
{
	if (this->_5da >= 0) {
		this->_5d0 = 0;
	} else {
		func_0201c01c(&this->rotatingPlatform);
		this->_5d0 = 0xa;
	}
	this->_5d6 = 0x40;
}

void Object210::func_ov118_0218eb98()
{
	this->_5da = 0;
}

s32 Object210::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object210::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x608), 0, 0)) {
		return true;
	}
	return false;
}

static inline bool isPlayer(StageActor *actor)
{
	return actor->actorType == 1;
}

void func_ov118_0218e178(ModelRenderState210 *state)
{
	Object210 *owner = state->drawable->owner;
	if (state->command[1] == 2) {
		state->node->flags &= ~2;
		MTX::setRotationZ(Game_modelMatrix, owner->_4f4.z);
		MTX::rotateY(Game_modelMatrix, owner->_4f4.y);
		MTX::rotateX(Game_modelMatrix, owner->_4f4.x);
		func_0200b26c(&Game_modelMatrix, &state->node->rotation);
	}
	if (state->command[1] == 3) {
		state->node->flags &= ~2;
		MTX::setRotationZ(Game_modelMatrix, owner->_500.z);
		MTX::rotateY(Game_modelMatrix, owner->_500.y);
		MTX::rotateX(Game_modelMatrix, owner->_500.x);
		func_0200b26c(&Game_modelMatrix, &state->node->rotation);
	}
}

void Object210::func_ov118_0218e108()
{
	Mat4x3 matrix;
	this->model.getNodeMatrix(3, &matrix);
	Vec3_32s offset = data_ov118_0218fb00;
	Nitro::Math_func_01ffbcac(&offset, &matrix, (Vec3_32s *)&this->_50c.x);
}

void Object210::func_ov118_0218e150(Ns3dCmdFunc callback)
{
	this->model.setCommandCallback(callback, NULL, 6, 2);
}

void Object210::func_ov118_0218e25c(void *owner)
{
	this->model.setOwner(owner);
}

PlayerBase *Object210::func_ov118_0218e288(s32 *distance)
{
	for (PlatformRider210 *rider = (PlatformRider210 *)this->rotatingPlatform.manager; rider != NULL; rider = rider->next) {
		PlayerBase *player = rider->player;
		if (isPlayer(player)) {
			if (this->_5db == 0) {
				if (distance != NULL) {
					*distance = rider->_28;
				}
			} else if (distance != NULL) {
				Vec2_32 offset;
				Vec3_32 *current = &player->position;
				Vec3_32 position = *current;
				offset.x = position.x - this->position.x;
				offset.y = position.y - this->position.y;
				*distance = func_02045e10(&offset);
			}
			return player;
		}
	}
	return NULL;
}

s32 Object210::func_ov118_0218e374(s32 height, s16 angle)
{
	s16 offset = (s32)angle - 0x4000;
	if (offset >= -0x4000 && offset <= 0x4000) {
		return (_FixedMul(height, _FixedCos((u16)offset)) >> 7) + 0x1000;
	}
	offset = angle - 0x4000;
	s32 scale = (_FixedMul(height, _FixedCos((u16)(s16)(angle - 0x4000))) >> 8) + 0x1000;
	if (scale < 0x800) {
		scale = 0x800;
	}
	return scale;
}

void Object210::func_ov118_0218e438()
{
	if (this->isStateNew != 0) {
		(this->*data_ov118_021901bc[this->stateIndex])();
		this->isStateNew = 0;
	}
	(this->*this->state)();
	u64 mask = (u64)1 << (((u8 *)&this->_33c)[1] - 1);
	if ((data_0208af3c & mask) != 0) {
		data_0208af3c &= ~mask;
	}
}

void Object210::func_ov118_0218e518(s32 index)
{
	this->stateIndex = index;
	this->state = data_ov118_0219019c[index];
	this->isStateNew = 1;
}

void Object210::func_ov118_0218e544()
{
	s32 isRidden = 0;
	if (this->_5d0 == 0) {
		s32 distance;
		PlayerBase *player = this->func_ov118_0218e288(&distance);
		this->func_ov118_0218e518(3);
		func_0201c01c(&this->rotatingPlatform);
		if (player != NULL) {
			if (this->_5d4 != 0) {
				this->player = player;
				if (this->_5db == 0) {
					if ((this->direction & 1) == 0) {
						this->_5cc = distance;
					} else {
						this->_5cc = -(this->rotatingPlatform.left + distance);
					}
				} else {
					if (this->func_ov000_0209acd4(&this->position)) {
						this->_5cc = distance;
					} else {
						this->_5cc = -distance;
					}
				}
				Vec3_32 *position = &player->position;
				Vec3_16 *rotation = &player->rotation;
				this->_52c = *position;
				this->_53c = *rotation;
				this->_5da = 2;
			}
			isRidden = 1;
		} else {
			this->_5da = -1;
		}
	} else {
		s32 distance;
		if (this->func_ov118_0218e288(&distance) == NULL) {
			this->_5d0 = 0;
		}
	}
	if (isRidden != 0) {
		this->_5d4 = 0;
	} else {
		this->_5d4 = 1;
	}
}

void Object210::func_ov118_0218e6a8()
{
	s32 isDone = 0;
	if (this->_5d0 == 0) {
		PlayerBase *player = this->player;
		if (this->func_ov118_0218e288(NULL) == player) {
			if (player->virt_49() == 1) {
				this->_5d0 = 1;
				func_0201c01c(&this->rotatingPlatform);
			}
		} else if (this->_5da >= 0) {
			this->func_ov118_0218e518(0);
		}
		return;
	}
	if (this->_5d0 == 1) {
		this->_52c.y = this->_50c.y;
		this->_4f4.z += 0x100;
		this->_500.z -= 0x100;
		if ((u16)this->_500.z == 0xfc00) {
			this->_500.z += 0x100;
			this->_5d2 = 2;
			this->_5d0 = 2;
		}
		return;
	}
	if (this->_5d0 == 2) {
		this->_52c.y = this->_50c.y;
		this->_5d2--;
		if (this->_5d2 == 0) {
			func_02012398(0xa, &this->position);
			this->_5d0 = 0x1e;
		}
		return;
	}
	if (this->_5d0 == 0xa) {
		this->_4f4.z -= 0x200;
		this->_500.z += 0x200;
		if ((u16)this->_500.z == 0x100) {
			this->_4f4.z = -0x4000;
			this->_500.z = 0;
			func_02012398(0xa, &this->position);
			this->_5d0 = 0x1e;
		}
		return;
	}
	if (this->_5da >= 0) {
		this->_53c.y += data_ov118_0218fafc[this->direction];
	}
	this->rotation.y += data_ov118_0218fafc[this->direction];
	this->_5d6--;
	if (this->_5d6 == 0) {
		isDone = 1;
	}
	if (isDone != 0) {
		this->direction ^= 1;
		this->rotation.y = data_ov118_0218fea8[this->direction];
		if (this->_5da >= 0) {
			this->player->direction ^= 1;
			this->player->virt_46();
		}
		if (this->_5da == 0) {
			data_ov000_020ca8d0 |= 4;
			this->actorCategory |= 4;
			this->func_ov118_0218e518(2);
		} else {
			this->func_ov118_0218e518(0);
			func_0201c080(&this->rotatingPlatform);
		}
	}
	if (this->_5d0 != 0 && this->_5da >= 0) {
		this->_52c.y = this->_50c.y;
		this->_52c.x = this->_50c.x;
		this->_52c.z = _FixedMul(this->_5cc, _FixedCos((u16)this->rotation.y)) + 0x100000;
		s32 scale = this->func_ov118_0218e374(0x20000, this->rotation.y);
		this->player->virt_47(scale, &this->_53c, &this->_52c);
	}
}

void Object210::func_ov118_0218ea78()
{
	s32 distance;
	s32 isRidden = 0;
	PlayerBase *player = this->func_ov118_0218e288(&distance);
	if (player != NULL) {
		if (this->_5d4 != 0) {
			this->player = player;
			data_ov000_020ca8d0 |= 1;
			this->actorCategory &= ~4;
			this->func_ov118_0218e518(1);
			if (this->_5db == 0) {
				if ((this->direction & 1) == 0) {
					this->_5cc = distance;
				} else {
					this->_5cc = -(this->rotatingPlatform.left + distance);
				}
			} else {
				if (this->func_ov000_0209acd4(&this->position)) {
					this->_5cc = -distance;
				} else {
					this->_5cc = distance;
				}
			}
			Vec3_32 *position = &player->position;
			Vec3_16 *rotation = &player->rotation;
			this->_52c = *position;
			this->_53c = *rotation;
		}
		isRidden = 1;
	}
	if (isRidden != 0) {
		this->_5d4 = 0;
	} else {
		this->_5d4 = 1;
	}
}

bool Object210::onUpdate_0()
{
	this->func_ov118_0218e438();
	s32 x = this->_50c.x - this->position.x;
	s32 y = this->_50c.y - this->position.y;
	if (this->stateIndex != 3) {
		func_0201bd60(&this->rotatingPlatform, this, x, y, -0x1000, 0x10000, -0x10000, 0, 0, 0);
		func_0201c080(&this->rotatingPlatform);
		this->rotatingPlatform.update();
	} else {
		func_0201c01c(&this->rotatingPlatform);
	}
	this->destroyInactive(0);
	return true;
}

s32 Object210::onRender()
{
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->rotation;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
	MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
	this->func_ov118_0218e108();
	return 1;
}

s32 Object210::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->func_ov118_0218e150((Ns3dCmdFunc)func_ov118_0218e178);
	this->func_ov118_0218e25c(this);
	this->_4f4.x = 0;
	this->_4f4.y = 0;
	this->_4f4.z = -0x4000;
	this->_500.x = 0;
	this->_500.y = 0;
	this->_500.z = 0;
	this->position.z = 0xc0000;
	Object210Settings settings = *(Object210Settings *)&this->settings;
	this->_5d4 = 1;
	this->func_ov118_0218e518(0);
	this->position.x += 0x8000;
	this->direction = (u8)settings.direction & 1;
	this->rotation.y = data_ov118_0218fea8[this->direction];
	this->rotation.z = 0;
	func_0201bd60(&this->rotatingPlatform, this, 0, 0x1000, 0, 0x8000, -0x8000, 0, 0, (s32)&this->scale);
	func_0201c080(&this->rotatingPlatform);
	this->collisionType = 1;
	this->activeSize.x = 0x200;
	this->activeSize.y = 0x200;
	this->renderSize.x = 0x200;
	this->renderSize.y = 0x200;
	return 1;
}

void *Object210::create()
{
	return new Object210();
}

void (Object210::*data_ov118_021901bc[4])() = {
    &Object210::func_ov118_0218eb98,
    &Object210::func_ov118_0218ea2c,
    &Object210::func_ov118_0218e698,
    &Object210::func_ov118_0218ea2c,
};
void (Object210::*data_ov118_0219019c[4])() = {
    &Object210::func_ov118_0218ea78,
    &Object210::func_ov118_0218e6a8,
    &Object210::func_ov118_0218e544,
    &Object210::func_ov118_0218e6a8,
};

// 0x0218feec
ActorProfile Object210_Profile = { Object210::create, 210, 256, Object210::loadResources };
