#include "Object119.hpp"
#include "Object93.hpp"
#include "../Player/PlayerBase.hpp"

extern s32 data_ov015_021344f8[];
extern Vec3_32s data_ov015_02134500;
extern s16 data_ov015_0213450c[][2];
extern s16 data_ov015_02134518[][2];
extern u32 data_ov015_02134524[];
extern AcConfig data_ov015_02134534;
extern u32 data_ov000_020ca8c0;
extern u8 data_ov000_020ca880;
extern u8 data_ov000_020ca898;
extern s32 data_ov000_020cad6c[];
extern s32 data_ov000_020cadec[];

void func_02012314(u32, u32);

namespace Nitro
{
void Math_func_01ffbcac(const Vec3_32s *, const Mat4x3 *, Vec3_32s *);
void func_02059e90(void *, u32);
void func_020626c4(u32, u32, u32, u32);
} // namespace Nitro

extern "C" {
	bool func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32);
	bool func_0201c080(void *);
	void func_0200b26c(Mat4x3 *, Mat4x3 *);
	void func_02011f04(s32);
	bool func_020129b0();
	void func_0202000c(s32);
	void func_0202002c(s32);
	void func_0202004c(Vec3_32 *);
	s32 func_02021cfc();
	void func_02021f30();
	void func_02021f58(s32);
	void func_020220d8(s32, Vec3_32 *, s32 *);
	void func_02022134(s32, Vec3_32 *);
	s32 func_02022824(s32, s32, Vec3_32 *, Vec3_16s *, s32, s32, s32);
	bool func_ov010_020f982c(s32, s32);
	void func_ov010_0211f2ec(void *);
	void func_ov015_0212ff90(void *);
}

// Joint being animated by a model
struct NodeJoint {
	u32 flags; // 0x00
	u8 _pad_4[0x24];
	Mat4x3 matrix; // 0x28
};

// Model being rendered
struct NodeModel {
	u8 _pad_0[0x2c];
	Object119 *owner; // 0x2c
};

// Rendering state given to the command callbacks of a model
struct NodeRenderState {
	u8 *command; // 0x00
	NodeModel *model; // 0x04
	u32 flags; // 0x08
	u8 _pad_c[0xa8];
	NodeJoint *joint; // 0xb4
};

// Virtual functions of PlayerBase that are still declared there without their parameters
class PlayerVirtuals : public StageActor {
public:
	virtual void _20();
	virtual void _21();
	virtual void _22();
	virtual void _23();
	virtual void _24();
	virtual void _25();
	virtual void _26();
	virtual void _27(Vec2_32 *);
	virtual void _28();
	virtual void _29(Vec2_32 *, u32);
	virtual void _30();
	virtual void _31();
	virtual void _32();
	virtual void _33();
	virtual void _34();
	virtual void _35();
	virtual void _36();
	virtual void _37();
	virtual void _38();
	virtual void _39();
	virtual void _40();
	virtual void _41();
	virtual void _42();
	virtual void _43();
	virtual void _44();
	virtual void _45(u32);
};

extern const Object119::StateFunc data_ov015_02134560;
extern const Object119::StateFunc data_ov015_02134568;
extern const Object119::StateFunc data_ov015_02134570;
extern const Object119::StateFunc data_ov015_02134578;
extern const Object119::StateFunc data_ov015_02134580;
extern const Object119::StateFunc data_ov015_02134588;
extern const Object119::StateFunc data_ov015_02134590;
extern const Object119::StateFunc data_ov015_02134598;
extern const Object119::StateFunc data_ov015_021345a0;
extern const Object119::StateFunc data_ov015_021345a8;
extern const Object119::StateFunc data_ov015_021345b0;
extern const Object119::StateFunc data_ov015_021345b8;
extern const Object119::StateFunc data_ov015_021345c0;
extern const Object119::StateFunc data_ov015_021345c8;
extern const Object119::StateFunc data_ov015_021345d0;
extern const Object119::StateFunc data_ov015_021345d8;
extern const Object119::StateFunc data_ov015_021345e0;
extern const Object119::StateFunc data_ov015_021345e8;
extern const Object119::StateFunc data_ov015_021345f0;
extern const Object119::StateFunc data_ov015_021345f8;
extern const Object119::StateFunc data_ov015_02134600;
extern const Object119::StateFunc data_ov015_02134608;
extern const Object119::StateFunc data_ov015_02134610;
extern const Object119::StateFunc data_ov015_02134618;
extern const Object119::StateFunc data_ov015_02134620;
extern const Object119::StateFunc data_ov015_02134628;
extern const Object119::StateFunc data_ov015_02134630;
extern const Object119::StateFunc data_ov015_02134638;
extern const Object119::StateFunc data_ov015_02134640;
extern const Object119::StateFunc data_ov015_02134648;
extern const Object119::StateFunc data_ov015_02134650;
extern const Object119::StateFunc data_ov015_02134658;
extern const Object119::StateFunc data_ov015_02134660;
extern const Object119::StateFunc data_ov015_02134668;
extern const Object119::StateFunc data_ov015_02134670;
extern const Object119::StateFunc data_ov015_02134678;
extern const Object119::StateFunc data_ov015_02134680;
extern const Object119::StateFunc data_ov015_02134688;
extern const Object119::StateFunc data_ov015_02134690;
extern const Object119::StateFunc data_ov015_02134698;
extern const Object119::StateFunc data_ov015_021346a0;
extern const Object119::StateFunc data_ov015_021346a8;
extern const Object119::StateFunc data_ov015_021346b0;
extern const Object119::StateFunc data_ov015_021346b8;
extern const Object119::StateFunc data_ov015_021346c0;
extern const Object119::StateFunc data_ov015_021346c8;
extern const Object119::StateFunc data_ov015_021346d0;
extern const Object119::StateFunc data_ov015_021346d8;
extern const Object119::StateFunc data_ov015_021346e0;
extern const Object119::StateFunc data_ov015_021346e8;
extern const Object119::StateFunc data_ov015_021346f0;
extern const Object119::StateFunc data_ov015_021346f8;
extern const Object119::StateFunc data_ov015_02134700;
extern const Object119::StateFunc data_ov015_02134708;
extern const Object119::StateFunc data_ov015_02134710;
extern const Object119::StateFunc data_ov015_02134718;
extern const Object119::StateFunc data_ov015_02134720;

static inline bool isPowerup(s32 powerup, s32 expected)
{
	return powerup == expected;
}

static inline void rotateJoint(NodeRenderState *state, const Vec3_16 &rotation)
{
	state->joint->flags &= ~2;
	MTX::setRotationZ(Game_modelMatrix, rotation.z);
	MTX::rotateY(Game_modelMatrix, rotation.y);
	MTX::rotateX(Game_modelMatrix, rotation.x);
	func_0200b26c(&Game_modelMatrix, &state->joint->matrix);
}

s32 Object119::onCreate()
{
	if (!this->prepareResourcesSafe(0xc0, Memory_gameHeap)) {
		return 0;
	}
	this->func_ov015_0212ff68(func_ov015_0212ff90);
	this->func_ov015_021300f8(this);
	this->scale.set(0x1200);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = -0x3000;
	this->_618.x = this->position.x;
	this->_618.y = this->position.y;
	this->_618.z = this->position.z;
	this->activeCollider.init(this, data_ov015_02134534, 0);
	this->activeCollider.unlink();
	func_0201bd60(&this->_4b8, this, 0, 0x10000, -0x1000, 0x18000, -0x18000, 0x2000, 0, 0);
	this->_4b8.flags = 0x200;
	func_0201bd60(&this->_528, this, 0, 0x10000, -0x1000, 0x18000, -0x18000, -0x2000, 0, 0);
	this->_528.flags = 0x200;
	func_0201bd60(&this->_598, this, 0, 0x10000, -0x1000, 0x18000, -0x18000, 0, 0, 0);
	this->_598.flags = 0x200;
	this->_608.halfWidth = 0x10000;
	this->unlinkPlatforms();
	this->_6e9 = 0;
	this->_6dc = 0;
	this->_6ac.x = 0;
	this->_6ac.y = 0;
	this->_6ac.z = -0x8000;
	this->_6b8.x = 0;
	this->_6b8.y = 0;
	this->_6b8.z = 0;
	this->_6c4.x = 0xa00;
	this->_6c4.y = -0x800;
	this->_6c4.z = 0x2000;
	this->damage = 0;
	this->_6e5 = 0;
	this->_6ea = 1;
	this->_6e8 = 0;
	this->_6e4 = 0;
	this->_6ec = 0;
	this->_6e6 = 0;
	this->_664 = 0;
	this->_668 = 0;
	this->_66c = 0;
	this->_6ef = 0;
	this->_6a8 = 0;
	this->_718 = 0;
	this->_71c.x = 0x1000;
	this->_71c.y = 0x1000;
	this->_71c.z = 0x1000;
	this->setState(data_ov015_02134640, 0);
	this->activeSize.x = 0x200;
	this->activeSize.y = 0x200;
	this->renderSize.x = 0x100;
	this->renderSize.y = 0x100;
	this->collisionType = 1;
	return 1;
}

s32 Object119::onRender()
{
	Vec3_32 pos = this->position;
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotate(Game_modelMatrix, this->rotation.x, this->rotation.y, this->rotation.z);
	this->blendModelAnm.matrix = Game_modelMatrix;
	if (this->_718 == 0) {
		this->applyFireballWiggle();
	}
	if (this->_6e9 != 0) {
		Nitro::func_02059e90(this->blendModelAnm.model, 1);
		this->blendModelAnm.render((Vec3_32s *)&this->_35c.x);
		Nitro::func_02059e90(this->blendModelAnm.model, 0);
	} else {
		this->blendModelAnm.render((Vec3_32s *)&this->_35c.x);
	}
	this->func_ov015_0212fea8();
	return 1;
}

void Object119::func_ov015_0212fea8()
{
	Mat4x3 matrix;
	this->blendModelAnm.getNodeMatrix(5, &matrix);
	Vec3_32s offset = data_ov015_02134500;
	Nitro::Math_func_01ffbcac(&offset, &matrix, &this->_628);
	this->blendModelAnm.getNodeMatrix(3, &matrix);
	Vec3_32s origin1 = { 0, 0, 0 };
	Nitro::Math_func_01ffbcac(&origin1, &matrix, &this->_638);
	this->blendModelAnm.getNodeMatrix(7, &matrix);
	Vec3_32s origin2 = { 0, 0, 0 };
	Nitro::Math_func_01ffbcac(&origin2, &matrix, &this->_648);
}

void Object119::func_ov015_0212ff68(Ns3dCmdFunc callback)
{
	this->blendModelAnm.setCommandCallback(callback, NULL, 6, 2);
}

// Orients the bones of the boss
extern "C" void func_ov015_0212ff90(void *param)
{
	NodeRenderState *state = (NodeRenderState *)param;
	Object119 *self = state->model->owner;
	if (self->_6e8 == 1) {
		u8 node = state->command[1];
		if (node == 1) {
			rotateJoint(state, self->_6ac);
		} else if (node == 2) {
			rotateJoint(state, self->_6b8);
		}
	} else if (self->_6e8 == 2) {
		if (state->command[1] == 4) {
			rotateJoint(state, self->_6c4);
		}
	}
}

void Object119::func_ov015_021300f8(void *owner)
{
	this->blendModelAnm.setOwner(owner);
}

bool Object119::onUpdate_0()
{
	this->func_ov015_02130768(0);
	this->func_ov015_02130704();
	if (this->_6dc != 0 || this->state == data_ov015_02134560 || this->damage >= 90) {
		this->activeCollider.unlink();
		this->unlinkPlatforms();
	} else if (this->state == data_ov015_02134580) {
		this->func_ov015_0213067c(this->_628.x - this->position.x + 0x14000, 0xe000, -0x2000);
		this->func_ov015_021305f4(this->_628.x - this->position.x - 0x1c000, 0xe000, 0x2000);
		this->_608.x = this->_638.x - this->position.x + 0x20000;
		this->_608.y = this->_638.y - this->position.y;
		this->_608.halfWidth = 0x2c000;
		this->_608.halfHeight = 0x10000;
		this->updateColliderRect();
		this->updatePlatforms();
	} else if (this->_6ea == 1) {
		if (this->direction == 0) {
			s32 x = this->_628.x - this->position.x - 0x14000;
			this->func_ov015_0213067c(x, 0x18000, 0x2000);
			this->func_ov015_0213056c(x + 0x1a000, 0x26000);
			this->func_ov015_021305f4(this->_628.x - this->position.x + 0x20000, 0x18000, -0x2000);
			this->_608.x = this->_638.x - this->position.x - 0x20000;
		} else {
			this->func_ov015_0213067c(this->_628.x - this->position.x + 0x14000, 0x18000, -0x2000);
			s32 x = this->_628.x - this->position.x - 0x20000;
			this->func_ov015_021305f4(x, 0x18000, 0x2000);
			this->func_ov015_0213056c(x + 0x1a000, 0x26000);
			this->_608.x = this->_638.x - this->position.x + 0x20000;
		}
		this->_608.y = this->_638.y - this->position.y;
		if (this->state == data_ov015_02134648) {
			this->_608.x = this->_638.x - this->position.x;
			this->_608.halfWidth = 0x10000;
		} else {
			this->_608.halfWidth = 0x2c000;
		}
		this->_608.halfHeight = 0x10000;
		this->updateColliderRect();
		this->updatePlatforms();
	} else {
		this->_608.x = this->_638.x - this->position.x;
		this->_608.y = this->_638.y - this->position.y + 0x4000;
		this->_608.halfWidth = 0x10000;
		this->_608.halfHeight = 0x12000;
		this->updateColliderRect();
		this->unlinkPlatforms();
	}
	this->_6a0 = this->onUpdate_1();
	this->destroyInactive(0);
	func_0202004c(&Vec3_32(this->_628));
	func_0202002c(1);
	if (this->_6a8 != 0) {
		this->_6a8--;
	}
	return true;
}

void Object119::func_ov015_0213056c(u32 arg0, u32 arg1)
{
	func_0201bd60(&this->_598, this, arg0, arg1 + (this->_628.y - this->position.y), -0x1000, 0xe000, -0xe000, 0, 0, 0);
	this->_598.flags = 0x200;
	func_0201c080(&this->_598);
}

void Object119::func_ov015_021305f4(u32 arg0, u32 arg1, u32 arg2)
{
	func_0201bd60(&this->_528, this, arg0, arg1 + (this->_628.y - this->position.y), -0x1000, 0x10000, -0x10000, arg2, 0, 0);
	this->_528.flags = 0x200;
	func_0201c080(&this->_528);
}

void Object119::func_ov015_0213067c(u32 arg0, u32 arg1, u32 arg2)
{
	func_0201bd60(&this->_4b8, this, arg0, arg1 + (this->_628.y - this->position.y), -0x1000, 0x10000, -0x10000, arg2, 0, 0);
	this->_4b8.flags = 0x200;
	func_0201c080(&this->_4b8);
}

void Object119::func_ov015_02130704()
{
	if (this->_6ef != 0) {
		return;
	}
	if (this->_6dc <= 0) {
		return;
	}
	this->_6dc--;
	if ((this->_6dc & 3) == 0) {
		this->_6e9 ^= 1;
	}
	if (this->_6dc != 0) {
		return;
	}
	this->activeCollider.link();
	this->_6e9 = 0;
}

void Object119::func_ov015_02130768(s32 arg0)
{
	this->getDistanceToPlayer((s32)&this->_658.x, (s32)&this->_658.y);
	(this->*state)(arg0);
}

bool Object119::func_ov015_021307bc(s32)
{
	if (this->step == 0) {
		((PlayerBase *)Game::getPlayer(0))->_7b7 = 0;
		data_ov000_020ca298 = 0;
		data_ov000_020ca8c0 |= 1;
		func_02011e3c(60);
		this->_3e6 = 1;
		this->playAnimation(2, 0, FrameCtrl::Standard, 0x800);
		this->_6da = 0;
		this->step++;
	} else if (this->step != -1) {
		this->blendModelAnm.update();
		switch (this->_6da) {
		case 0:
			if (this->blendModelAnm.frameController.finished() && this->_6e9 == 0) {
				this->playAnimation(13, 2, FrameCtrl::Standard, 0x800);
				this->_6ef = 1;
				this->_6f2 = 0;
				Nitro::func_020626c4(1, 0, 2, 0x1800);
				this->_6f4 = 0x80;
				this->updateFog();
				*(vu32 *)0x4000358 = 0x1f7fff;
				this->_6e9 = 1;
				this->_668 = 0;
				this->_66c = 0;
				this->_6da = 1;
				this->_6f3 = 0;
			}
			break;
		case 1:
			if (this->getFrame() == 0x22) {
				this->_6f2 = 1;
				this->_6f1 = 6;
				this->_6da = 2;
				this->_6f0 = 0;
				func_02021f58(0x8000);
			}
			break;
		case 2:
			if (this->_6ef == 1) {
				this->_6f4 += 12;
				this->_6f1--;
				if (this->_6f1 == 0) {
					this->_6f1 = 4;
					this->_6ef = 2;
				}
			} else if (this->_6ef == 2) {
				this->_6f4 -= 12;
				this->_6f1--;
				if (this->_6f1 == 0) {
					this->_6f1 = 6;
					this->_6ef = 1;
					this->_6f3++;
					if (this->_6f3 == 2) {
						this->_6da = 3;
					}
				}
			}
			this->updateFog();
			break;
		case 3:
			if (this->_6f4 < 0xff) {
				if (this->_6f4 >= 0xf8) {
					this->_6f4 = 0xff;
				} else {
					this->_6f4 += 8;
				}
			} else {
				this->_6f1 = 20;
				this->_6da = 4;
			}
			this->updateFog();
			break;
		case 4:
			if (this->_6f0 >= 0x50) {
				Vec3_32 pos = this->_638;
				if (this->direction == 0) {
					pos.x -= 0x10000;
				} else {
					pos.x += 0x10000;
				}
				Actor::spawnActor(0x5d, 0, &pos, NULL, NULL, NULL);
				func_02022134(0, &pos);
				func_02022134(1, &pos);
				func_02022134(2, &pos);
				func_02022134(3, &pos);
				func_02022134(4, &pos);
				func_02022134(5, &pos);
				func_02021f30();
				this->destroy(true);
			}
			break;
		}
		if (this->_6f2 != 0) {
			this->_6f0++;
			Vec3_32 pos = this->_638;
			if (this->direction == 0) {
				pos.x -= 0x10000;
			} else {
				pos.x += 0x10000;
			}
			if (this->_668 == 0) {
				func_02012398(0x1b3, &this->position);
			}
			this->_668 = func_02022824(this->_668, 6, &pos, NULL, 0, 0, func_02021cfc());
			this->_66c = func_02022824(this->_66c, 7, &pos, NULL, 0, 0, func_02021cfc());
		}
	}
	return true;
}

bool Object119::func_ov015_02130c90(s32)
{
	if (this->step == 0) {
		((PlayerBase *)Game::getPlayer(0))->_7b7 = 0;
		data_ov000_020ca298 = 0;
		data_ov000_020ca898 |= 0x10;
		func_02011e3c(60);
		this->_3e6 = 1;
		func_02022134(25, &this->position);
		func_02022134(26, &this->position);
		func_02022134(27, &this->position);
		func_02022134(28, &this->position);
		func_02022134(29, &this->position);
		this->_718 = 1;
		this->_719 = 0;
		this->step++;
	} else if (this->step != -1) {
		if (this->_719 < 8) {
			this->_71c.x += 0x400;
			this->_71c.y -= 0x200;
		} else {
			this->_71c.x -= 0x400;
			this->_71c.y += 0x200;
		}
		this->_35c.x = _FixedMul(this->_71c.x, this->scale.x);
		this->_35c.y = _FixedMul(this->_71c.y, this->scale.y);
		this->_35c.z = _FixedMul(this->_71c.z, this->scale.z);
		this->_719++;
		if (this->_719 == 7) {
			((PlayerBase *)Game::getPlayer(0))->virt_20(0x6480, 0, 0, 1, 0);
		}
		if (this->_719 >= 16) {
			this->_35c.x = this->scale.x;
			this->_35c.y = this->scale.y;
			this->_35c.z = this->scale.z;
			this->setState(data_ov015_02134568, 0);
		}
	}
	return true;
}

bool Object119::func_ov015_02130e8c(s32)
{
	if (this->step == 0) {
		this->_6ea = 2;
		this->accelH = 0;
		this->velocity.x = 0;
		this->_6da = 0;
		if (this->_698 <= 1) {
			this->_6da = 5;
		} else if (this->_698 == 4) {
			this->playAnimation(0, 10, FrameCtrl::Standard, 0x800);
			this->minVelV = -0x8000;
			this->accelV = -0xc00;
			this->_6da = 0;
		} else if (this->_698 == 11) {
			this->setState(data_ov015_02134588, 0);
		} else if (this->damage < 90) {
			this->setState(data_ov015_02134578, 0);
		} else {
			this->setState(data_ov015_021345b8, 0);
		}
		this->step++;
	} else if (this->step != -1) {
		this->blendModelAnm.update();
		switch (this->_6da) {
		case 0:
			if (this->blendModelAnm.frameController.finished()) {
				this->playAnimation(1, 10, FrameCtrl::Looping, 0x2000);
				this->_6da = 5;
			}
			break;
		case 5:
			this->StepVelocityYClamped();
			this->func_ov000_0209c85c();
			if (this->velocity.y < 0 && this->position.y <= this->_618.y) {
				this->position.y = this->_618.y;
				func_02022134(17, &this->position);
				this->setState(data_ov015_021345c0, 0);
			}
			break;
		}
	}
	return true;
}

bool Object119::func_ov015_02131064(s32 arg0)
{
	if (this->step == 0) {
		this->playAnimation(4, 10, FrameCtrl::Looping, 0x800);
		this->velocity.x = 0;
		this->_6e5 = 0;
		this->_6ea = 0;
		this->_6e8 = 1;
		if (arg0 == 2) {
			this->_6e3 = 1;
		}
		this->_6da = 0;
		this->step++;
	} else if (this->step != -1) {
		switch (this->_6da) {
		case 0:
			this->position.y -= 0x1000;
			this->_6ac.y -= 0x800;
			this->_6b8.y += 0x800;
			if (this->_6ac.y == -0x3000) {
				this->_6da = 10;
				this->_69c = 5;
			}
			break;
		case 10:
			this->_69c--;
			if (this->_69c == 0) {
				func_02012398(0xbd, &this->position);
				this->_6da = 1;
			}
			break;
		case 1:
			if (this->_6e3 != 0) {
				this->turnAround();
			}
			this->position.y += 0x2000;
			this->_6ac.y += 0x1000;
			this->_6b8.y -= 0x1000;
			if (this->_6ac.y == 0) {
				this->_6e8 = 0;
				this->_6e5 = 0;
				this->velocity.y = 0x4800;
				this->accelV = -0x200;
				this->_6da = 2;
				func_02022134(17, &this->position);
			}
			break;
		case 2:
			if (this->_6e3 != 0) {
				this->turnAround();
			}
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			if (this->hasLanded()) {
				func_02022134(17, &this->position);
				if (this->direction == 0) {
					this->velocity.x = 0x1800;
				} else {
					this->velocity.x = -0x1800;
				}
				this->velocity.y = 0x4800;
				u8 jumps = ((Wifi::random() & 0x1000) >> 12) + 1;
				this->_69c = jumps;
				this->_6ea = 0;
				this->_6e5 = 0;
				func_02012398(0xbd, &this->position);
				this->_6da = 3;
			}
			this->updateJumpAnimation();
			break;
		case 3:
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			if (this->hasLanded()) {
				func_02022134(17, &this->position);
				if (this->_6e5 != 0 || this->_69c == 0) {
					this->_6da = 4;
					this->_6ea = 0;
				} else {
					this->_69c--;
					this->velocity.y = 0x4800;
					func_02012398(0xbd, &this->position);
				}
			} else if (this->direction == 0) {
				if (this->position.x >= data_ov000_020cadec[0] - 0x10000) {
					this->velocity.x = -this->velocity.x;
					this->_6e3 = 1;
					this->_68c = 0x80;
					this->direction ^= 1;
				}
			} else {
				if (this->position.x <= data_ov000_020cad6c[0] + 0x10000) {
					this->velocity.x = -this->velocity.x;
					this->_6e3 = 1;
					this->_68c = 0x80;
					this->direction ^= 1;
				}
			}
			this->updateJumpAnimation();
			break;
		case 4:
			this->blendModelAnm.update();
			if (this->_6e3 == 0 && this->getFrame() == 25) {
				if (this->direction != this->func_ov000_0209acd4(&this->position)) {
					this->_6da = 5;
				} else {
					this->setState(data_ov015_02134598, 0);
				}
			}
			break;
		case 5:
			this->blendModelAnm.update();
			this->rotation.y += data_ov015_021344f0[this->direction];
			if (this->rotation.y == data_ov015_021344e8[this->direction]) {
				this->direction ^= 1;
				this->_69c = 20;
				this->_6da = 6;
			}
			break;
		case 6:
			if (this->_69c == 0 && this->getFrame() == 25) {
				this->setState(data_ov015_02134590, 0);
			} else {
				this->blendModelAnm.update();
				if (this->_69c != 0) {
					this->_69c--;
				}
			}
			break;
		}
		if (this->_6da >= 3 && this->_6da <= 4 && this->_6e3 != 0) {
			if (this->_68c < 0x400) {
				this->_68c += 0x80;
			}
			if (this->direction == 0) {
				this->rotation.y += this->_68c;
				if (this->rotation.y >= 0x2800) {
					this->rotation.y = 0x2800;
					this->_6e3 = 0;
				}
			} else {
				this->rotation.y -= this->_68c;
				if (this->rotation.y <= -0x2800) {
					this->rotation.y = -0x2800;
					this->_6e3 = 0;
				}
			}
		}
	}
	return true;
}

bool Object119::func_ov015_021316b4(s32)
{
	if (this->step == 0) {
		this->playAnimation(11, 10, FrameCtrl::Standard, 0x800);
		this->_6ea = 0;
		this->step++;
	} else if (this->step != -1) {
		this->blendModelAnm.update();
		if (this->blendModelAnm.frameController.finished()) {
			if (this->direction != this->func_ov000_0209acd4(&this->position)) {
				if (this->damage >= 60) {
					this->setState(data_ov015_021345c8, 2);
				} else {
					this->setState(data_ov015_021345b0, 2);
				}
			} else {
				if (this->damage >= 60) {
					this->setState(data_ov015_021346f0, 0);
				} else {
					this->setState(data_ov015_02134700, 1);
				}
			}
		}
	}
	return true;
}

bool Object119::func_ov015_021317f0(s32)
{
	if (this->step == 0) {
		this->playAnimation(2, 0, FrameCtrl::Standard, 0x800);
		this->_6ea = 0;
		this->step++;
	} else if (this->step != -1) {
		this->blendModelAnm.update();
		if (this->blendModelAnm.frameController.finished()) {
			if (this->damage < 90) {
				this->setState(data_ov015_021345e0, 0);
			} else {
				this->setState(data_ov015_021345d8, 0);
			}
		} else if (this->damage >= 90) {
			this->setState(data_ov015_021345d0, 0);
		}
	}
	return true;
}

bool Object119::func_ov015_021318f4(s32)
{
	if (this->step == 0) {
		this->accelH = 0;
		this->velocity.x = 0;
		this->_6da = 0;
		this->step++;
	} else if (this->step != -1) {
		bool stars = true;
		if (this->damage < 90) {
			if (this->func_ov015_02132f80() == -1) {
				return true;
			}
			if (this->_6ee == 1) {
				stars = false;
			}
		} else {
			stars = false;
		}
		this->blendModelAnm.update();
		switch (this->_6da) {
		case 0:
			if (this->blendModelAnm.frameController.finished()) {
				if (this->damage < 90) {
					if (this->_6ee == 0) {
						this->playAnimation(12, 10, FrameCtrl::Looping, 0x800);
						this->_69c = (3 - this->damage / 30) * 0xb4;
						this->_6da = 1;
					} else {
						this->setState(data_ov015_02134608, 0);
					}
				} else {
					this->setState(data_ov015_02134600, 0);
				}
			}
			break;
		case 1:
			if (this->_6ee == 0) {
				if (this->_69c != 0) {
					this->_69c--;
				} else {
					this->playAnimation(3, 10, FrameCtrl::Standard, 0x800);
					this->_6da = 2;
				}
			} else {
				this->setState(data_ov015_021345f8, 0);
			}
			break;
		case 2:
			if (this->blendModelAnm.frameController.finished()) {
				if (this->damage < 90) {
					this->setState(data_ov015_021345f0, 0);
				} else {
					this->setState(data_ov015_021345e8, 0);
				}
			} else if (this->getFrame() >= 10) {
				stars = false;
			}
			break;
		}
		if (stars) {
			Vec3_32 pos = this->_628;
			pos.y -= 0x8000;
			this->_664 = func_02022824(this->_664, 24, &pos, NULL, 0, 0, 0);
			func_02012314(0xbf, (u32)&this->position);
		}
	}
	return true;
}

bool Object119::func_ov015_02131bd0(s32)
{
	if (this->step == 0) {
		this->playAnimation(10, 10, FrameCtrl::Standard, 0x800);
		func_ov010_020f982c(3, this->_2be);
		func_02012398(0xbe, &this->position);
		this->velocity.x >>= 10;
		this->velocity.y = 0;
		this->_69c = 0x28;
		this->_6da = 0;
		this->_6ed = 0;
		this->_6ee = 0;
		this->step++;
	} else if (this->step != -1) {
		this->blendModelAnm.update();
		if (this->getFrame() == 22 && this->_6ed == 0) {
			this->_6ed = 1;
			if (this->direction != 0) {
				func_02022134(20, &this->position);
				func_02022134(21, &this->position);
			} else {
				func_02022134(22, &this->position);
				func_02022134(23, &this->position);
			}
		} else if (this->_6ea != 1 && this->getFrame() == 31) {
			this->_6ea = 1;
			func_02012398(0xba, &this->position);
			func_ov010_020f982c(6, this->_2be);
			if (this->direction != 0) {
				func_020220d8(8, &this->position, &this->position.y);
				func_020220d8(9, &this->position, &this->position.y);
				func_020220d8(10, &this->position, &this->position.y);
			} else {
				func_020220d8(11, &this->position, &this->position.y);
				func_020220d8(12, &this->position, &this->position.y);
				func_020220d8(13, &this->position, &this->position.y);
			}
			this->setState(data_ov015_021345a0, 0);
		}
	}
	return true;
}

bool Object119::func_ov015_02131dbc(s32 arg0)
{
	if (this->step == 0) {
		this->func_ov015_021327a0();
		if (arg0 == 2) {
			this->_6e3 = 1;
		}
		if (arg0 == 3) {
			this->_6e3 = 2;
		}
		this->_6da = 9;
		this->step++;
	} else if (this->step != -1) {
		this->blendModelAnm.update();
		switch (this->_6da) {
		case 0:
			if (this->getFrame() == 0) {
				func_02012398(0xbd, &this->position);
			}
			if (this->velocity.y >= this->minVelV) {
				this->_6a4 = (Wifi::random() & 0x6000) >> 13;
				this->_6a4++;
				if (this->_6a4 >= 4) {
					this->_6a4 >>= 1;
				}
				this->_6e2 = 0;
				this->_6e5 = 0;
				this->accelH = this->_684;
				this->minVelocity.x = data_ov015_0213450c[this->damage / 30][this->direction];
				this->_6e0 = 0;
				this->_678 >>= 1;
				this->_6da = 2;
			} else {
				this->updateVerticalVelocity();
				this->func_ov000_0209c85c();
			}
			break;
		case 2:
		{
			if (this->blendModelAnm.frameController.speed > this->_678) {
				this->blendModelAnm.frameController.speed -= 0x100;
			}
			this->_6e0++;
			if (this->_6e0 <= 26) {
				this->velocity.y = -0x800;
			} else {
				this->velocity.y = 0x800;
				if (this->_6e0 == 52) {
					this->_6e0 = 0;
				}
			}
			this->updateHorizontalVelocity();
			this->func_ov000_0209c85c();
			if (this->getFrame() == 0) {
				func_02012398(0xbd, &this->position);
			}
			bool attack = false;
			if (this->_6e2 == 0 && this->_6e3 == 0) {
				if (this->direction == 0) {
					if (this->_658.x >= 32 && this->_658.x <= this->_694) {
						this->_6e2 = 1;
						this->_6a4--;
						if (this->_6a4 == 0) {
							this->velocity.x = data_ov015_02134518[this->damage / 30][this->direction];
							this->accelH = 0x100;
							attack = true;
							if (this->position.x >= data_ov000_020cadec[0] - 0x30000) {
								this->velocity.x >>= 1;
							}
							if (this->position.x >= data_ov000_020cadec[0] - 0x20000) {
								this->velocity.x >>= 2;
							}
						}
					}
				} else {
					if (this->_658.x <= -32 && this->_658.x >= -this->_694) {
						this->_6e2 = 1;
						this->_6a4--;
						if (this->_6a4 == 0) {
							this->velocity.x = data_ov015_02134518[this->damage / 30][this->direction];
							this->accelH = 0x100;
							attack = true;
							if (this->position.x <= data_ov000_020cad6c[0] + 0x30000) {
								this->velocity.x >>= 1;
							}
							if (this->position.x <= data_ov000_020cad6c[0] + 0x20000) {
								this->velocity.x >>= 2;
							}
						}
					}
				}
			}
			if (attack) {
				this->_6da = 20;
				break;
			}
			bool turn = false;
			if (this->direction == 0) {
				if (this->position.x >= data_ov000_020cadec[0] - ((this->_694 - 24) << 12)) {
					turn = true;
				}
			} else {
				if (this->position.x <= data_ov000_020cad6c[0] + ((this->_694 - 24) << 12)) {
					turn = true;
				}
			}
			if (turn) {
				this->accelH = this->_684;
				this->direction ^= 1;
				this->minVelocity.x = data_ov015_0213450c[this->damage / 30][this->direction];
				this->_6e3 = 1;
				this->_68c = 0x40;
			}
			if (this->_6e3 != 0) {
				this->turnSmoothly();
			}
			break;
		}
		case 20:
			if (this->getFrame() >= 22 && this->getFrame() < 25) {
				this->minVelV = -0x8000;
				this->accelV = -0xc00;
				this->playAnimation(0, 10, FrameCtrl::Standard, 0x800);
				func_02012398(0xc1, &this->position);
				this->_6e6 = 1;
				this->_6e5 = 0;
				this->_6da = 3;
			} else if (this->blendModelAnm.frameController.speed < 0x2000) {
				this->blendModelAnm.frameController.speed += 0x400;
			}
			break;
		case 3:
			if (this->blendModelAnm.frameController.finished()) {
				this->playAnimation(1, 10, FrameCtrl::Looping, 0x2000);
				this->_6e6 = 2;
				this->_69c = 5;
				this->_6da = 4;
			}
			break;
		case 4:
			this->StepVelocityYClamped();
			this->func_ov000_0209c85c();
			if (this->_69c == 0) {
				if (this->hasLanded()) {
					func_020220d8(18, &this->position, &this->position.y);
					func_02022134(19, &this->position);
					if (this->_6e5 != 0) {
						this->playAnimation(5, 10, FrameCtrl::Standard, 0x800);
						func_ov010_020f982c(6, this->_2be);
						this->_6da = 5;
					} else {
						this->setState(data_ov015_02134628, 0);
					}
					this->_6e6 = 0;
				}
			} else {
				this->_69c--;
			}
			break;
		case 5:
			if (this->blendModelAnm.frameController.finished()) {
				this->playAnimation(6, 10, FrameCtrl::Standard, 0x800);
				this->velocity.x = 0;
				this->velocity.y = 0;
				this->_6da = 6;
			} else if (this->_69c != 0) {
				this->_69c--;
			}
			break;
		case 6:
			if (this->blendModelAnm.frameController.finished()) {
				this->func_ov015_021327a0();
				this->_6da = 9;
			}
			this->blendModelAnm.update();
			break;
		case 9:
			if (this->_6e3 == 1) {
				this->rotation.y += data_ov015_021344f4[this->direction];
				if (this->rotation.y == data_ov015_021344ec[this->direction]) {
					this->direction ^= 1;
					this->_6e3 = 0;
				}
			} else if (this->_6e3 == 2) {
				this->turnSmoothly();
			}
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			if (this->getFrame() == 0) {
				func_02012398(0xbd, &this->position);
			}
			if (this->blendModelAnm.frameController.speed < this->_678) {
				if (this->_688 == this->blendModelAnm.frameController.speed && this->getFrame() == 25) {
					s32 speed = this->blendModelAnm.frameController.speed + this->_67c;
					if (speed >= this->_678) {
						speed = this->_678;
					}
					this->blendModelAnm.frameController.speed = speed;
				}
				if (this->_688 + this->_67c == this->blendModelAnm.frameController.speed && this->getFrame() == 0) {
					this->_680 += 0xa00;
					this->velocity.y = this->_680;
					this->_688 += this->_67c;
				}
			}
			if (this->_69c == 0 && this->_678 == this->blendModelAnm.frameController.speed) {
				this->minVelV = 0x1800;
				this->_6da = 0;
				if (this->damage < 30) {
					this->accelV = 0x80;
				} else if (this->damage < 60) {
					this->accelV = 0x200;
				} else {
					this->accelV = 0x400;
				}
			} else if (this->_69c != 0) {
				this->_69c--;
			}
			break;
		}
	}
	return true;
}

void Object119::func_ov015_021327a0()
{
	this->velocity.x = 0;
	if (this->damage < 30) {
		this->_678 = 0x1000;
		this->_67c = 0x200;
		this->_688 = 0xa00;
		this->minVelV = -0x800;
		this->accelV = -0x5c;
		this->velocity.y = 0xa00;
		this->_680 = 0x200;
		this->_694 = 0x50;
		this->_690 = 0x80;
		this->_684 = 0x100;
		this->_69c = 0x5a;
	} else if (this->damage < 60) {
		this->_678 = 0x1400;
		this->_67c = 0x400;
		this->_688 = 0xa00;
		this->minVelV = -0x800;
		this->accelV = -0x3c;
		this->velocity.y = 0xc00;
		this->_680 = 0x400;
		this->_694 = 0x50;
		this->_690 = 0x80;
		this->_684 = 0x180;
		this->_69c = 0x50;
	} else {
		this->_678 = 0x1800;
		this->_67c = 0x600;
		this->_688 = 0xa00;
		this->minVelV = -0x800;
		this->accelV = -0x2c;
		this->velocity.y = 0xe00;
		this->_680 = 0x600;
		this->_694 = 0x50;
		this->_690 = 0x80;
		this->_684 = 0x200;
		this->_69c = 0x46;
	}
	this->_698 = 4;
	this->blendModelAnm.pushAnimation(4, 10, FrameCtrl::Looping, this->_688, 0);
	this->blendModelAnm.frameController.currentFrame = 0x17000;
	this->_6e3 = 0;
	this->_6e5 = 0;
}

bool Object119::func_ov015_02132914(s32)
{
	if (this->step == 0) {
		this->playAnimation(9, 10, FrameCtrl::Standard, 0x800);
		FxRect rect;
		func_0201eef8(0, &rect);
		this->_670 = rect.x;
		this->_674 = rect.x + rect.halfWidth;
		data_ov000_020ca880 |= 1;
		((PlayerBase *)Game::getPlayer(0))->st1 |= 0x80;
		this->_6e8 = 0;
		this->_6e3 = 0;
		this->_6da = 5;
		this->step++;
	} else if (this->step != -1) {
		switch (this->_6da) {
		case 5:
			this->blendModelAnm.update();
			if (this->getFrame() == 22) {
				this->_69c = 0;
				this->_6da = 10;
			}
			break;
		case 10:
			this->blendModelAnm.update();
			if (this->blendModelAnm.frameController.finished()) {
				this->setState(data_ov015_02134630, 0);
				func_ov010_0211f2ec(Game::getPlayer(0));
				data_ov000_020ca880 &= ~1;
				data_ov000_020ca898 &= ~0x10;
			} else if (this->_69c == 0 && this->getFrame() == 0x5a) {
				this->_69c = 1;
				func_0202000c(1);
			} else if (this->_69c == 1 && this->getFrame() == 0x79) {
				func_02011f04(7);
				this->_69c = 2;
			}
			break;
		}
	}
	return true;
}

bool Object119::func_ov015_02132af8(s32)
{
	if (this->step == 0) {
		this->playAnimation(8, 10, FrameCtrl::Standard, 0x800);
		FxRect rect;
		func_0201eef8(0, &rect);
		this->_670 = rect.x;
		this->_674 = rect.x + rect.halfWidth;
		data_ov000_020ca880 |= 1;
		((PlayerBase *)Game::getPlayer(0))->st1 |= 0x80;
		this->_69c = 0;
		this->step++;
	} else if (this->step != -1) {
		this->blendModelAnm.update();
		if (this->blendModelAnm.frameController.finished()) {
			this->_69c = 0;
			this->setState(data_ov015_02134638, 0);
			func_ov010_0211f2ec(Game::getPlayer(0));
			data_ov000_020ca880 &= ~1;
			data_ov000_020ca898 &= ~0x10;
		} else if (this->_69c == 0 && this->getFrame() == 0x23) {
			this->_69c = 1;
			func_0202000c(1);
		} else if (this->_69c == 1 && this->getFrame() == 0x3d) {
			func_02011f04(7);
			this->_69c = 2;
		}
	}
	return true;
}

bool Object119::func_ov015_02132c88(s32)
{
	if (this->step == 0) {
		this->playAnimation(7, 0, FrameCtrl::Looping, 0x800);
		this->_6ea = 0;
		this->_69c = 0;
		this->step++;
	} else if (this->step != -1) {
		this->blendModelAnm.update();
		if (func_020129b0()) {
			this->playSnoring();
			if (this->_334 & data_0208af3c) {
				this->activeCollider.link();
				this->setState(data_ov015_02134658, 0);
			}
		} else {
			this->playSnoring();
			if (this->_334 & data_0208af3c) {
				this->func_ov015_02134200(0);
				this->_6dc = 0x5a;
				this->activeCollider.link();
				this->setState(data_ov015_02134650, 0);
			}
		}
	}
	return true;
}

bool Object119::setState(StateFunc func, s32 arg1)
{
	if (this->state != func) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*state)(arg1);
		}
		this->state = func;
		if (this->state != NULL) {
			this->step = 0;
			(this->*state)(arg1);
		}
	}
	return true;
}

// Checks who is standing on the boss: returns 0 for nobody, 3 for an entity, 1 for the player and -1 if the player defeats it
s32 Object119::func_ov015_02132f80()
{
	if (this->_6dc != 0 || this->_6ea != 1) {
		return 0;
	}
	s32 type = 0;
	for (PlatformManager *manager = this->_598.manager; manager != NULL; manager = manager->next) {
		if (manager->owner->actorType == 1) {
			type = 2;
		} else if (manager->owner->actorType == 0) {
			type = 3;
		}
	}
	if (type == 0) {
		for (PlatformManager *manager = this->_4b8.manager; manager != NULL; manager = manager->next) {
			if (manager->owner->actorType == 1) {
				type = 1;
			} else if (manager->owner->actorType == 0) {
				type = 3;
			}
		}
		if (type == 0) {
			for (PlatformManager *manager = this->_528.manager; manager != NULL; manager = manager->next) {
				if (manager->owner->actorType == 1) {
					type = 2;
				} else if (manager->owner->actorType == 0) {
					type = 3;
				}
			}
		}
	}
	if (type == 0) {
		return type;
	}
	if (type != 3) {
		PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
		if (((PlayerBase *)Game::getPlayer(0))->powerup == 4 && (player->_778 & 0x800000) == 0) {
			player->virt_20(0x4480, 0, 0, 1, 0);
			return 1;
		}
		const Vec3_32 &position = player->position;
		Vec3_32 pos = position;
		s32 amount;
		if (((PlayerBase *)Game::getPlayer(0))->powerup != 4) {
			if (player->_778 & 0x800000) {
				pos.z += 0x40000;
				if (isPowerup(player->powerup, 3)) {
					func_02012398(0x1af, &this->position);
					func_02012398(0x14e, &this->position);
					func_02022b64(0xe1, &pos);
					amount = 90;
					func_020200d4(0, 10);
				} else {
					func_02012398(0x1b2, &this->position);
					func_02022b64(0xe2, &pos);
					amount = 60;
				}
			} else if (isPowerup(player->powerup, 3)) {
				func_02012398(0x1af, &this->position);
				amount = 90;
				func_020200d4(0, 10);
			} else {
				amount = 30;
			}
		} else {
			func_02022b64(0xe2, &pos);
			amount = 30;
		}
		this->func_ov015_02134200(amount);
		if (this->damage < 90) {
			s32 speed;
			if (!this->isState(data_ov015_02134698)) {
				player->virt_20(0x4480, 0, 0, 1, 0);
				if (pos.x < this->_628.x) {
					speed = -0x3000;
					if (pos.x <= data_ov000_020cad6c[0] + 0x20000) {
						speed = 0x3000;
					}
				} else {
					speed = 0x3000;
					if (pos.x >= data_ov000_020cadec[0] - 0x20000) {
						speed = -0x3000;
					}
				}
				this->setState(data_ov015_02134690, 0);
			}
			player->velH = speed;
			return 1;
		}
		if (isPowerup(player->powerup, 3)) {
			this->setState(data_ov015_02134688, 0);
		} else {
			player->virt_20(0x2480, 0, 0, 1, 0);
			player->velH = this->direction != 0 ? 0x1800 : -0x1800;
			this->setState(data_ov015_02134680, 0);
		}
		return -1;
	}
	if (!this->isState(data_ov015_02134678) && !this->isState(data_ov015_02134670) && !this->isState(data_ov015_02134668)) {
		func_02012398(0x1ae, &this->position);
		this->func_ov015_02134200(10);
		if (this->damage >= 90) {
			func_02012398(0x70, &this->position);
			this->setState(data_ov015_02134660, 0);
		}
	}
	return type;
}

void Object119::_24()
{
	this->func_ov015_02134200(90);
	this->setState(data_ov015_021346a0, 0);
}

void Object119::_30()
{
	if (this->_6dc != 0) {
		return;
	}
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	const Vec3_32 &position = player->position;
	Vec3_32 pos = position;
	if (this->_6ea == 1) {
		if (isPowerup(player->powerup, 3)) {
			func_02012398(0x1af, &this->position);
			func_02012398(0x14e, &this->position);
			this->func_ov015_02134200(90);
			func_020200d4(0, 10);
		} else {
			func_02012398(0x1b2, &this->position);
			this->func_ov015_02134200(60);
		}
		pos.z += 0x40000;
		s8 powerup = player->powerup;
		if (isPowerup(powerup, 4) || isPowerup(powerup, 0)) {
			func_02022b64(0xe2, &pos);
		} else {
			func_02022b64(0xe1, &pos);
		}
		if (this->damage < 90) {
			player->virt_20(0x4480, 0, 0, 1, 0);
			s32 speed;
			if (this->direction == 0) {
				speed = 0x3000;
				if (pos.x >= data_ov000_020cadec[0] - 0x40000) {
					speed = -0x3000;
				}
			} else {
				speed = -0x3000;
				if (pos.x <= data_ov000_020cad6c[0] + 0x40000) {
					speed = 0x3000;
				}
			}
			player->velH = speed;
			this->setState(data_ov015_021346b8, 0);
		} else if (isPowerup(player->powerup, 3)) {
			this->setState(data_ov015_021346b0, 0);
		} else {
			player->virt_20(0x4480, 0, 0, 1, 0);
			player->velH = this->direction != 0 ? 0x1800 : -0x1800;
			this->setState(data_ov015_021346a8, 0);
		}
	} else {
		this->_6e5 = 1;
		player->virt_25(this, 0, 0x4000, 0);
		s32 speed;
		if (this->direction == 0) {
			speed = 0x3000;
			if (pos.x >= data_ov000_020cadec[0] - 0x40000) {
				speed = -0x3000;
			}
		} else {
			speed = -0x3000;
			if (pos.x <= data_ov000_020cad6c[0] + 0x40000) {
				speed = 0x3000;
			}
		}
		player->velH = speed;
	}
}

void Object119::_31()
{
	if (this->_6dc != 0) {
		return;
	}
	if (this->_6a8 != 0) {
		return;
	}
	this->_6a8 = 8;
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	const Vec3_32 &position = player->position;
	Vec3_32 pos = position;
	func_02012398(0x1ae, &this->position);
	this->func_ov015_02134200(30);
	player->velH = -player->velH;
	player->virt_20(0x4480, 0, 0, 1, 0);
	if (this->damage >= 90) {
		func_02012398(0x70, &this->position);
		if (this->_6ea == 1) {
			this->setState(data_ov015_021346e0, 0);
		} else if (!this->isState(data_ov015_021346d8)) {
			this->setState(data_ov015_021346d0, 0);
		}
	} else if (!this->isState(data_ov015_021346c8)) {
		this->setState(data_ov015_021346c0, 0);
	}
}

void Object119::_23()
{
	if (this->_6dc != 0) {
		return;
	}
	if (this->isState(data_ov015_021345a8)) {
		return;
	}
	if (this->isState(data_ov015_02134708)) {
		return;
	}
	if (this->isState(data_ov015_02134618)) {
		return;
	}
	func_02012398(0x1ae, &this->position);
	this->func_ov015_02134200(10);
	if (this->damage < 90) {
		return;
	}
	func_02012398(0x70, &this->position);
	if (this->_6ea == 1) {
		this->setState(data_ov015_021346f8, 0);
		return;
	}
	if (this->isState(data_ov015_02134610)) {
		return;
	}
	this->setState(data_ov015_021346e8, 0);
}

void Object119::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	const Vec3_32 &position = player->position;
	Vec3_32 pos = position;
	if (this->_6dc != 0) {
		return;
	}
	if (this->_6e5 != 0) {
		return;
	}
	if (this->_6a8 != 0) {
		return;
	}
	u32 savedType = this->_34c;
	if (player->powerup == 4) {
		this->_34c = -1;
	}
	s32 bounce = 0x480;
	if (isPowerup(player->powerup, 3)) {
		bounce = 0;
	}
	u32 hit = this->func_ov000_0209a80c(collider, bounce, 0, 1);
	this->_34c = savedType;
	if (this->_6ea == 1) {
		if (hit == 1) {
			s8 powerup = player->powerup;
			if (isPowerup(powerup, 3)) {
				func_02012398(0x1af, &this->position);
				this->func_ov015_02134200(90);
				func_020200d4(0, 10);
				this->setState(data_ov015_02134710, 0);
			} else {
				if (isPowerup(powerup, 4)) {
					func_02022b64(0xe2, &pos);
				}
				this->func_ov015_02134200(30);
				player->virt_20(0x4480, 0, 0, 1, 0);
				if (this->damage < 90) {
					s32 speed;
					if (pos.x < this->_628.x) {
						speed = -0x3000;
						if (pos.x <= data_ov000_020cad6c[0] + 0x40000) {
							speed = 0x3000;
						}
					} else {
						speed = 0x3000;
						if (pos.x >= data_ov000_020cadec[0] - 0x40000) {
							speed = -0x3000;
						}
					}
					player->velH = speed;
					this->setState(data_ov015_02134718, 0);
				} else {
					player->virt_20(0x2480, 0, 0, 1, 0);
					player->velH = this->direction != 0 ? 0x1800 : -0x1800;
					this->setState(data_ov015_02134570, 0);
				}
			}
		} else if (hit == 2) {
			func_02012398(0x149, &this->position);
		} else {
			player->func_ov011_0212bdb8(-collider->_3c * 2);
			player->velH = pos.x < this->_628.x ? -0x1000 : 0x1000;
		}
	} else if (player->getShellStatus() == 1) {
		s32 side = this->func_ov000_0209acd4(&this->position);
		Vec2_32 velocity(data_ov015_021344f8[side], 0x2000);
		((PlayerVirtuals *)player)->_27(&velocity);
		this->_6a8 = 8;
		func_02012398(0x151, &this->position);
		func_02022b64(0x56, &pos);
		func_02022b64(0x57, &pos);
	} else {
		s32 speed;
		if (pos.x < this->_628.x) {
			speed = -0x3000;
			if (pos.x <= data_ov000_020cad6c[0] + 0x40000) {
				speed = 0x3000;
			}
		} else {
			speed = 0x3000;
			if (pos.x >= data_ov000_020cadec[0] - 0x40000) {
				speed = -0x3000;
			}
		}
		player->velH = speed;
		if (isPowerup(player->powerup, 3)) {
			if (!this->isState(data_ov015_02134720) && this->_6ea == 0 && this->_3bc == 0) {
				this->_3bc = 24;
				Vec3_32 effectPos = this->_638;
				effectPos.y += 0x10000;
				if (this->direction == 0) {
					if (this->position.x > pos.x) {
						effectPos.x -= 0x10000;
					} else {
						effectPos.x += 0x10000;
					}
				} else {
					if (this->position.x < pos.x) {
						effectPos.x += 0x10000;
					} else {
						effectPos.x -= 0x10000;
					}
				}
				func_02022134(14, &effectPos);
				func_02022134(15, &effectPos);
				func_02022134(16, &effectPos);
				func_02012398(0x151, &this->position);
				this->setState(data_ov015_02134620, 0);
			}
		} else {
			this->_6e5 = 1;
			StageEntity::damagePlayer(collider, player);
		}
	}
}

void Object119::func_ov015_02134200(s32 amount)
{
	this->damage += amount;
	if (amount != 0) {
		this->_6ee = 1;
	}
	if (amount > 10 || this->damage >= 90) {
		s32 total = this->damage;
		if (total > 90) {
			total = 90;
		}
		s32 index = total / 30 - 1;
		this->func_ov000_0209ab90(data_ov015_02134524[index], 0, 0x18000, 0);
	}
	func_02012398(0xc0, &this->position);
	this->activeCollider.unlink();
	this->_608.halfWidth = 0x10000;
	this->unlinkPlatforms();
	if (this->damage < 90) {
		this->_6e9 = 1;
		if (amount == 10) {
			this->_6dc = 4;
		} else {
			this->_6dc = 0x50;
		}
	} else {
		this->_6e9 = 1;
		this->_6dc = 0x50;
	}
}

bool Object119::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x4dd);
	if (this->blendModelAnm.create(bmd, FS::Cache::getFile(0x4dc), 0, 0, 0)) {
		return true;
	}
	return false;
}

bool Object119::loadResources()
{
	FS::Cache::loadFileToOverlay(0x4dd, false);
	FS::Cache::loadFile(0x4dc, false);
	Object93::loadResources();
	return true;
}

s32 Object119::onDestroy()
{
	this->activeCollider.unlink();
	this->unlinkPlatforms();
	return 1;
}

void Object119::pendingDestroy()
{
	this->activeCollider.unlink();
	this->unlinkPlatforms();
}

void *Object119::create()
{
	return new Object119();
}

// 0x02134728
ActorProfile Object119_Profile = { Object119::create, 119, 138, Object119::loadResources };
