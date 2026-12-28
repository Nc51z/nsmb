#include "Object113.hpp"
#include "../Player/PlayerBase.hpp"

extern Object113::StateFunc data_ov028_02141500;
extern Object113::StateFunc data_ov028_02141508;
extern Object113::StateFunc data_ov028_02141510;
extern Object113::StateFunc data_ov028_02141518;
extern Object113::StateFunc data_ov028_02141520;
extern Object113::StateFunc data_ov028_02141528;
extern Object113::StateFunc data_ov028_02141530;
extern Object113::StateFunc data_ov028_02141538;
extern Object113::StateFunc data_ov028_02141540;
extern Object113::StateFunc data_ov028_02141548;
extern Object113::StateFunc data_ov028_02141550;
extern Object113::StateFunc data_ov028_02141558;
extern Object113::StateFunc data_ov028_02141560;
extern Object113::StateFunc data_ov028_02141568;
extern Object113::StateFunc data_ov028_02141570;
extern Object113::StateFunc data_ov028_02141578;
extern Object113::StateFunc data_ov028_02141580;
extern Object113::StateFunc data_ov028_02141588;
extern Object113::StateFunc data_ov028_02141590;
extern Object113::StateFunc data_ov028_02141598;
extern Object113::StateFunc data_ov028_021415a0;
extern Object113::StateFunc data_ov028_021415a8;
extern Object113::StateFunc data_ov028_021415b0;
extern Object113::StateFunc data_ov028_021415b8;
extern Object113::StateFunc data_ov028_021415c0;
extern Object113::StateFunc data_ov028_021415c8;

extern const u16 data_ov028_02140dd4[];
extern const u16 data_ov028_02140dd8[];
extern const u16 data_ov028_02140ddc[];
extern const u16 data_ov028_02140de0[];
extern const u16 data_ov028_02140de4[];
extern const u16 data_ov028_02140de8[];
extern const u16 data_ov028_02140dec[];
extern const u16 data_ov028_02140df0[];
extern const s16 data_ov028_02140df4[];
extern const u16 data_ov028_02140df8[];
extern const u16 data_ov028_02140dfc[];
extern s16 data_ov028_02140e00[];
extern const u16 data_ov028_02140e04[];
extern const u16 data_ov028_02140e0c[];
extern const u16 data_ov028_02140e14[];
extern const u16 data_ov028_02140e1c[];
extern const u16 data_ov028_02140e24[];
extern const u16 data_ov028_02140e2c[];
extern const u16 data_ov028_02140e34[];
extern const s32 data_ov028_02140e3c[];
extern const s32 data_ov028_02140e44[];
extern const s32 data_ov028_02140e4c[];
extern const s32 data_ov028_02140e54[];
extern const s32 data_ov028_02140e5c[];
extern const s32 data_ov028_02140e64[];
extern const s32 data_ov028_02140e6c[];
extern const s32 data_ov028_02140e74[];
extern const s32 data_ov028_02140e7c[];
extern const u16 data_ov028_02140e84[];
extern const s32 data_ov028_02140e8c[];
extern const s32 data_ov028_02140e94[];
extern const s32 data_ov028_02140e9c[];
extern const s32 data_ov028_02140ea4[];
extern const u16 data_ov028_02140eac[];
extern const s32 data_ov028_02140eb4[];
extern const s32 data_ov028_02140ec0[];
extern const s32 data_ov028_02140ecc[];
extern const s32 data_ov028_02140ed8[];
extern const s32 data_ov028_02140ee4[];
extern TileSensor data_ov028_02140ef0;
extern TileSensor data_ov028_02140efc;
extern const s32 data_ov028_02140f08[];
extern const u32 data_ov028_02140f14[];
extern const s32 data_ov028_02140f20[];
extern const s32 data_ov028_02140f2c[];
extern const s32 data_ov028_02140f38[];
extern const s32 data_ov028_02140f48[];
extern const s32 data_ov028_02140f58[];
extern AcConfig data_ov028_02140f68;
extern s16 data_ov000_020c4ed0[];
extern u32 data_ov000_020ca8c0;
extern u8 data_ov000_020ca880;
extern u8 data_ov000_020ca898;
extern u8 data_ov000_020ca28c;
extern u8 data_ov011_0212f018[];

void func_02012314(u32, u32);
void func_ov000_020a189c(u32);

extern "C" {
	void func_0200b26c(Mat4x3 *, Mat4x3 *);
	void func_0200b3f4(void *, s32, s32, u32, s32, s32, Vec2_32 *, u16, s16 *, s32);
	void func_0200b510(void *, void *, s32, s32, s32, s32);
	void func_02011f04(s32);
	void func_0202002c(s32);
	void func_020226e4(s32, s32, s32);
	s32 func_02022890(s32, s32, Vec3_32 *, s32, s32, s32, s32);
	bool func_020433f8(s16 *, s32, s16);
	s32 func_02043b6c(s32, s32);
	void func_ov010_020de06c(Base *);
	void func_ov010_020de080(Actor *, u32, u32);
	bool func_ov010_020f982c(s32, s32);
	void func_ov010_020fa838(s32);
	void func_ov010_020fab64();
	void func_ov010_0211f2ec(void *);
	void func_ov010_0211f34c(void *);
	void func_ov013_02138898(s32);
	s32 func_ov020_0212fb10(Base *);
	s32 func_ov020_0212fb34(Base *);
	void func_ov028_0213c868(void *);
	void func_ov048_02146da0(Base *, s32 *, s32 *);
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
	Object113 *owner; // 0x2c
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

static inline bool isPowerup(s32 powerup, s32 expected)
{
	return powerup == expected;
}

static inline bool isInvincible(PlayerBase *player)
{
	return player->_79c != 0 || player->_7c1 != 0;
}

// Horizontal distance between the player and the boss, in tiles sixteenths
static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

static inline void decrement(u16 &timer)
{
	if (timer != 0) {
		timer--;
	}
}

Actor *Object113::func_ov028_0213bf90(Vec3_32 *position)
{
	return Actor::spawnActor(113, 0x1000000, position, NULL, NULL, NULL);
}

s32 Object113::onDestroy()
{
	return 1;
}

void Object113::pendingDestroy()
{
}

void Object113::func_ov028_0213bfc8()
{
	Vec3_32 pos;
	if (this->direction != 0) {
		this->modelAnm.getNodePosition(3, pos);
	} else {
		this->modelAnm.getNodePosition(6, pos);
	}
	this->modelAnm.getNodePosition(7, this->_52c);
	u16 visible = this->_584;
	if (visible == 0 && this->_5be == 2) {
		this->_5be--;
		visible = 1;
	}
	if (visible != 0) {
		s16 offset[2];
		offset[0] = 0;
		offset[1] = -22;
		Vec2_32 scale(0x1000, 0x1000);
		func_0200b3f4(this->_4bc, this->_51c.x, this->_51c.y, this->direction, 0, 3, &scale, this->rotation.x, offset, 0);
	}
	this->_51c = pos;
}

bool Object113::onUpdate_0()
{
	decrement(this->_57e);
	decrement(this->_5b0);
	decrement(this->_59c);
	if (this->_59e != 0) {
		this->_59e--;
		if (this->_59e == 1) {
			this->_4b8 = 0;
		}
		this->func_ov028_02140bec();
	}
	if (this->_580 != 0) {
		this->_580--;
		if (this->_580 == 1) {
			this->_580 = 0;
			Base *object = ProcessManager::getObjectByID(this->_510);
			if (object != NULL) {
				func_ov010_020de06c(object);
			}
		}
	}
	if (this->_574 != 0 && ((u8 *)&this->_33c)[0] != 0) {
		if (data_0208af3c & ((u64)1 << (((u8 *)&this->_33c)[0] - 1))) {
			this->_56c = 1;
			this->setState(&data_ov028_02141538);
		}
	}
	this->func_ov028_02140c64();
	if (this->_574 != 0) {
		this->func_ov028_0213fd08();
	} else {
		this->func_ov028_0213fd2c();
	}
	if (this->isState(&data_ov028_021415b0) || this->isState(&data_ov028_02141540) || this->isState(&data_ov028_021415c0)
		|| this->isState(&data_ov028_02141510) || this->isState(&data_ov028_02141500) || this->isState(&data_ov028_02141520)
		|| this->isState(&data_ov028_021415c8) || this->isState(&data_ov028_021415b8) || this->isState(&data_ov028_02141530)
		|| this->isState(&data_ov028_021415a8) || this->isState(&data_ov028_02141528) || this->isState(&data_ov028_021415b0)) {
		this->_5ae = 1;
		this->func_ov028_0213faac();
	} else {
		this->_5ae = 0;
		this->_5b2 = -0x3000;
	}
	if (!this->isState(&data_ov028_02141518) && this->_56c == 0) {
		func_ov010_020fa838(this->position.x);
		this->_568 &= ~4;
	}
	return true;
}

s32 Object113::onCreate()
{
	if (!this->prepareResourcesSafe(0xc0, Memory_gameHeap)) {
		return 0;
	}
	this->func_ov028_0213c840(func_ov028_0213c868);
	this->func_ov028_0213c8d4(this);
	this->scale.set(0x1000);
	u32 settings = this->settings;
	this->_56c = settings & 0xf;
	this->_570 = (settings >> 4) & 0xf;
	this->_560 = (settings >> 28) & 0xf;
	this->_574 = (settings >> 24) & 0xf;
	this->_5b4 = (settings >> 8) & 0xf;
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->_58c = data_ov028_02140e84[this->_570];
	this->_548 = data_ov028_02140f38[this->_570];
	this->animation.setFrame(this->_548);
	this->collisionMgr.func_ov000_020ab010(this, &data_ov028_02140ef0, NULL, &data_ov028_02140efc, 0);
	this->activeCollider.init(this, data_ov028_02140f68, 0);
	this->_4d4.x = _FixedMul(_FixedMul(this->rotation.y, 0x800), this->scale.x);
	this->_4d4.y = _FixedMul(this->scale.y, 0xd000);
	this->_4d4.halfWidth = _FixedMul(this->scale.x, 0xb600);
	this->_4d4.halfHeight = _FixedMul(this->scale.y, 0xd000);
	this->activeCollider.link();
	this->updateColliderRect();
	this->activeSize.x = 32;
	this->activeSize.y = 32;
	this->viewOffset.x = 0;
	this->viewOffset.y = 32;
	this->renderSize.x = 0x40;
	this->renderSize.y = 0x40;
	this->_4a0.x = 0;
	this->_4a0.y = 0x12000;
	this->_4ac.x = 0;
	this->_4ac.y = -0x1000;
	this->centerOffset.x = 0;
	this->centerOffset.y = 0x10000;
	this->centerOffset.z = 0;
	this->accelV = -0x300;
	this->minVelocity.x = 0x2000;
	this->minVelocity.y = -0x4000;
	this->minVelocity.z = 0;
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	*(s8 *)&this->Unk_ov010_020cee34::_pad0[0] = -1;
	this->_3e9 = 1;
	this->_57e = 0;
	this->_580 = 0;
	this->_57c = 0;
	this->_588 = 0;
	this->_568 = 0;
	this->_5a2 = 0;
	this->_5aa = 0;
	this->_578 = 0;
	this->_5b9 = 0;
	this->_5ba = 0;
	this->_54c = 0;
	this->_5b7 = 0;
	this->_5b6 = 0;
	this->_5ae = 0;
	this->_5b2 = -0x3000;
	this->_55c = 0;
	this->_554 = 0;
	this->_558 = 0;
	this->_5b5 = 0;
	this->_514 = 0;
	this->_518 = 0;
	if (this->_574 == 0) {
		this->activeCollider._26 &= ~0x80;
		this->activeCollider._28 &= ~2;
		this->setState(&data_ov028_02141518);
	} else {
		this->_2c6 = 0x80;
		this->_2c8 = 0;
		this->position.z = 0xc0000;
		((u8 *)&this->_33c)[0] = 0;
		((u8 *)&this->_33c)[1] = 0;
		this->setState(&data_ov028_021415b0);
	}
	this->_590 = 0;
	this->_3e6 = 1;
	this->collisionType = 1;
	return 1;
}

bool Object113::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x573);
	if (!this->modelAnm.create(bmd, FS::Cache::getFile(0x57c), 0, 0, 0)) {
		return false;
	}
	if (this->animation.create(&this->modelAnm.drawable, FS::Cache::getFile(0x574), 0, NULL)) {
		return true;
	}
	return false;
}

void Object113::func_ov028_0213c840(Ns3dCmdFunc callback)
{
	this->modelAnm.setCommandCallback(callback, NULL, 6, 2);
}

// Turns the head of the boss
extern "C" void func_ov028_0213c868(void *param)
{
	NodeRenderState *state = (NodeRenderState *)param;
	if (state->command[1] != 7) {
		return;
	}
	Object113 *self = state->model->owner;
	if (self == NULL) {
		return;
	}
	if (self->_5ae == 0) {
		return;
	}
	state->joint->flags &= ~2;
	MTX::setRotationY(Game_modelMatrix, self->_5b2);
	func_0200b26c(&Game_modelMatrix, &state->joint->matrix);
}

void Object113::func_ov028_0213c8d4(void *owner)
{
	this->modelAnm.setOwner(owner);
}

bool Object113::onUpdate_defeated()
{
	this->rotation.x += 0x300;
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->modelAnm.update();
	if (this->_01()) {
		this->visible = false;
		this->_340 = 0;
		this->setState(&data_ov028_02141548);
	}
	return true;
}

bool Object113::func_ov028_0213c948()
{
	FxRect rect;
	if (this->step == 0) {
		this->step++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->_5bd = 0;
		this->modelAnm.init(7, FrameCtrl::Looping, 0x2000, 0);
		this->_590 = 32;
		this->animation.setFrame(0x1000);
	} else if (this->step != -1) {
		if (this->_5bd == 0) {
			decrement(this->_590);
			if (this->_590 == 0) {
				this->_5bd = 1;
				this->_590 = 0x28;
			}
		} else if (this->_5bd == 1) {
			decrement(this->_590);
			if (this->_590 == 0) {
				this->_5bd = 2;
			}
		} else {
			this->updateMovement();
			if (this->isOutOfScreen(rect)) {
				this->visible = false;
				this->Base::destroy();
			}
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213caac()
{
	if (this->step == 0) {
		this->step++;
		this->_2cc = 16;
	} else if (this->step != -1) {
		if (this->_2cc == 0) {
			data_ov000_020ca298 = ((Actor *)Game::getPlayer(data_02085a7c))->linked_player;
			this->Base::destroy();
			GlobalFader.fadingMode = 4;
			func_ov000_020a189c(1);
		}
	}
	return true;
}

bool Object113::func_ov028_0213cb38()
{
	FxRect rect;
	this->focusCamera();
	func_0202002c(1);
	if (this->step == 0) {
		this->step++;
		this->velocity.x = 0x4000;
		this->velocity.y = 0x7000;
		this->modelAnm.init(16, FrameCtrl::Standard, 0x800, 0);
		this->_5bb = 0;
		func_02012398(0x195, &this->position);
		func_02012398(0x191, &this->position);
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		if (this->velocity.y <= -0x2000 && this->_5bb == 0) {
			this->_5bb = 1;
			this->modelAnm.init(17, FrameCtrl::Standard, 0x800, 0);
		}
		this->func_ov000_0209c85c();
		if (this->isOutOfScreen(rect)) {
			this->visible = false;
			this->setState(&data_ov028_02141548);
			data_ov000_020ca28c = 0;
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213cce4()
{
	this->focusCamera();
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(15, FrameCtrl::Standard, 0x800, 0);
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->_56c = 1;
	} else if (this->step != -1) {
		this->updateMovement();
		this->updateCollisionSensors();
		if (this->isFinished()) {
			this->setState(&data_ov028_02141508);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213cdd4()
{
	this->focusCamera();
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(0, FrameCtrl::Looping, 0x800, 0);
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->direction = 0;
		this->_582 = 1;
	} else if (this->step != -1) {
		this->updateMovement();
		this->updateCollisionSensors();
		if (this->func_ov028_0213fde8(1)) {
			this->setState(&data_ov028_02141550);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213cec8()
{
	this->focusCamera();
	if (this->step == 0) {
		this->step++;
		this->_590 = 4;
		this->_5bd = 0;
		data_ov000_020ca8d0 |= 0x8000;
	} else if (this->step != -1) {
		this->updateMovement();
		this->updateCollisionSensors();
		decrement(this->_590);
		if (this->_5bd == 0) {
			if (this->_590 == 0) {
				this->modelAnm.init(13, FrameCtrl::Standard, 0x1000, 0);
				this->_5bd = 1;
				func_02012398(0x36, &this->position);
			}
		} else {
			if (this->getNextFrame() == 0x34000) {
				func_02012398(0x3d, &this->position);
			}
			if (this->isFinished()) {
				bool turned = false;
				if (this->rotation.y != data_ov000_020c4ec8[0]) {
					turned = true;
				}
				if (!turned) {
					this->setState(&data_ov028_02141550);
				} else {
					this->setState(&data_ov028_02141558);
				}
			}
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213d070()
{
	if (this->step == 0) {
		this->step++;
		this->_5b5 = 1;
		data_ov000_020ca28c = 1;
		if (this->_574 == 0) {
			PlayerBase *player = (PlayerBase *)func_020205ec();
			player->_778 |= 0x1000000;
			data_ov000_020ca8c0 |= 3;
		}
	} else if (this->step != -1) {
		if (this->_574 != 0) {
			return true;
		}
		if (data_ov000_020ca8c0 & 0x80000) {
			this->setState(&data_ov028_021415a0);
		}
	}
	return true;
}

bool Object113::func_ov028_0213d120()
{
	if (this->step == 0) {
		this->step++;
		this->velocity.x = 0;
		this->velocity.y = 0x6000;
		this->activeCollider.unlink();
		this->_564 = 0;
		this->_5bd = 0;
		this->_5b8 = 0;
		this->_5bc = 0;
		this->_584 = 0;
		if (*(s32 *)this->animation.animation == 0x2000) {
			this->animation.setFrame(this->_548);
		}
		if (this->_574 == 0) {
			data_ov000_020ca298 = ((Actor *)Game::getPlayer(data_02085a7c))->linked_player;
			data_ov000_020ca8c0 |= 1 << data_ov000_020ca298;
		}
	} else if (this->step != -1) {
		this->updateMovement();
		bool finished = false;
		this->_564 += 0x1000;
		if (this->_564 >= 0x10000) {
			this->_564 = 0x10000;
		}
		if (this->_5bd == 0) {
			if (this->_564 >= 0x10000) {
				this->_5bd = 1;
				this->modelAnm.init(12, FrameCtrl::Standard, 0x800, 0);
			}
		} else if (this->_5bd == 1) {
			if (this->updateCollisionSensors() & 1) {
				if (this->_5bc == 0) {
					this->velocity.y = 0x3000;
				} else if (this->_5bc == 1) {
					this->velocity.y = 0x1000;
				} else {
					this->velocity.y = 0x800;
					this->_5bd = 2;
					this->modelAnm.frameController.setAnimationType(FrameCtrl::Standard);
				}
				if (this->_574 != 0) {
					this->_5bd = 3;
					func_ov013_02138898(1);
					this->_592 = 0xb4;
					this->_4a0.y = 0xe000;
				}
				func_02012398(0x37, &this->position);
				func_02022b64(0x51, &this->position);
				this->_5bc++;
			}
		} else if (this->_5bd == 2) {
			if (this->updateCollisionSensors() & 1) {
				if (this->isFinished()) {
					finished = true;
				}
			}
		} else {
			if (this->direction == 0) {
				this->rotation.x += 0x1000;
			} else {
				this->rotation.x -= 0x1000;
			}
			decrement(this->_592);
			if (this->_592 == 0) {
				this->visible = false;
				this->Base::destroy();
				func_ov010_020f982c(6, this->_2be);
			}
		}
		if (finished) {
			this->setState(&data_ov028_02141560);
		}
		if (this->_5bd != 3) {
			this->rotation.x = this->_564;
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213d3dc()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(11, FrameCtrl::Standard, 0x800, 0);
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->activeCollider._28 |= 0x400;
	} else if (this->step != -1) {
		this->updateMovement();
		this->updateCollisionSensors();
		if (this->isFinished()) {
			this->setState(&data_ov028_021415b0);
			this->_590 = 32;
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213d4a8()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(8, FrameCtrl::Looping, 0x800, 0);
		this->_53c = 0x800;
		this->_596 = 4;
		if (this->_570 == 0 || this->_570 == 3) {
			this->_594 = 0x60;
		} else {
			this->_594 = 0x40;
		}
		this->_4b8 = 1;
		this->_59c = 32;
		this->_59a = 0;
		this->_5a0 = 0;
	} else if (this->step != -1) {
		this->updateMovement();
		this->updateCollisionSensors();
		if (this->_596 != 0) {
			this->_596--;
			if (this->_596 == 1) {
				PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_5bf);
				player->virt_46();
				player->virt_20(player->_6bc->_20 + 0x580, 0, 1, 1, 0);
				const Vec3_32 &position = player->position;
				Vec3_32 pos = position;
				s32 y = _FixedMul(this->scale.y, 0xea00);
				s32 speed = this->_540 >> 2;
				s32 distance = absolute(speed);
				if (distance < 0x1000) {
					if (pos.x < this->position.x) {
						speed = -0x1000;
					} else {
						speed = 0x1000;
					}
				}
				player->velH = speed;
				player->velocity.x = speed;
				s32 top = this->position.y + y;
				player->position.x = pos.x;
				player->position.y = top;
				player->position.z = pos.z;
			}
		}
		if (this->_594 != 0) {
			this->_594--;
			u16 limit = 0x40;
			if (this->_570 == 1 || this->_570 == 2) {
				limit = 0x30;
			}
			if (this->_594 < limit) {
				this->_5a0++;
				this->rotation.x += data_ov028_02140df4[(this->_5a0 >> 2) & 1];
				this->func_ov028_0213fcb4(0x40);
			}
		} else {
			if (this->_588 >= 0x90) {
				this->rotation.x = 0;
				this->setState(&data_ov028_02141580);
			} else {
				this->rotation.x = 0;
				this->activeCollider._28 |= 0x400;
				this->activeCollider.link();
				this->setState(&data_ov028_02141598);
			}
			if (this->_5a6 != 2) {
				this->_58e = 0x40;
			}
		}
		if (this->_596 <= 1) {
			this->modelAnm.update();
		}
	}
	return true;
}

bool Object113::func_ov028_0213d76c()
{
	if (this->step == 0) {
		this->step++;
		this->setShellRect();
		this->_58a = 0x100;
		this->modelAnm.init(9, FrameCtrl::Looping, 0x800, 0);
		this->_5a0 = 0;
	} else if (this->step == -1) {
		this->rotation.x = 0;
	} else {
		this->updateMovement();
		this->updateCollisionSensors();
		decrement(this->_58a);
		if (this->_58a < 0x40) {
			this->_5a0++;
			this->rotation.x += data_ov028_02140df4[(this->_5a0 >> 2) & 1];
		}
		func_02012314(0x38, (u32)&this->position);
		if (this->_58a == 0) {
			this->activeCollider._28 |= 0x400;
			this->setStandingRect();
			this->setState(&data_ov028_02141598);
		}
		this->_55c = func_02022890(this->_55c, 0x54, &this->position, 0, 0, 0, 0);
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213da48()
{
	if (this->step == 0) {
		this->modelAnm.init(10, FrameCtrl::Standard, 0x800, 0);
		this->activeCollider._28 &= ~0x400;
		this->step++;
		this->_584 = 0;
		this->velocity.x = 0;
		this->velocity.y = 0x3000;
	} else if (this->step != -1) {
		this->updateMovement();
		this->updateCollisionSensors();
		if (this->isFinished()) {
			this->setState(&data_ov028_02141578);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213db18()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.frameController.speed = data_ov028_02140f58[this->_570];
		this->modelAnm.frameController.currentFrame = this->modelAnm.frameController.getFrameCount() << 12;
		this->_550 = this->modelAnm.frameController.getFrameCount() - 0x5000;
		func_02012398(0x3b, &this->position);
	} else if (this->step == -1) {
		this->setStandingRect();
	} else {
		if (this->_570 == 0 || this->_570 == 3) {
			this->updateHorizontalVelocity();
		}
		this->updateMovement();
		u32 sensors = this->updateCollisionSensors();
		if ((sensors & 1) == 0) {
			this->velocity.x = 0;
			this->velocity.y = 0;
			this->returnToGround();
			this->turnBack();
		}
		if (sensors & 4) {
			this->turnBack();
		}
		s32 frame = this->getNextFrame();
		this->_54c = frame;
		bool canAttack = true;
		if (this->_5a6 == 2 && this->_550 < frame) {
			canAttack = false;
		}
		if (canAttack) {
			s32 dx;
			s32 dy;
			PlayerBase *player = (PlayerBase *)this->getDistanceToPlayer((s32)&dx, (s32)&dy);
			if (absolute(dx) <= 24 && (player->collisionMgr._rawr & 0x1f40) == 0) {
				this->setState(&data_ov028_02141598);
				this->modelAnm.frameController.currentFrame = this->modelAnm.frameController.getFrameCount() << 12;
			}
		}
		if (frame < 0x7000) {
			this->animation.setFrame(this->_548);
		}
		if (this->isFinished() && this->isState(&data_ov028_02141590)) {
			this->setState(&data_ov028_021415b0);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213de28()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(19, FrameCtrl::Standard, data_ov028_02140ee4[this->_5a6], 0);
		this->_58e = data_ov028_02140e04[this->_5a6];
		if (this->_570 == 0 || this->_570 == 3) {
			this->accelH = data_ov028_02140f08[this->_5a6];
			this->minVelocity.x = 0;
		} else {
			this->velocity.x = 0;
			this->minVelocity.x = 0;
		}
		this->velocity.y = 0;
		this->_584 = 0;
		this->setShellRect();
		func_02012398(0x39, &this->position);
	} else if (this->step != -1) {
		if (this->_570 == 0 || this->_570 == 3) {
			this->updateHorizontalVelocity();
		}
		this->updateMovement();
		u32 sensors = this->updateCollisionSensors();
		if ((sensors & 1) == 0) {
			this->velocity.x = 0;
			this->velocity.y = 0;
			this->returnToGround();
			this->turnBack();
		}
		if (sensors & 4) {
			this->turnBack();
		}
		if ((this->_570 == 0 || this->_570 == 3) && this->velocity.x != 0) {
			func_020226e4(this->position.x, this->position.y, this->position.z + 0x10000);
		}
		decrement(this->_58e);
		s32 frame = this->getNextFrame();
		if (frame >= 0x3000 && frame <= 0x16000) {
			this->_554 = func_02022890(this->_554, 0x52, &this->position, 0, 0, 0, 0);
			this->_558 = func_02022890(this->_558, 0x53, &this->position, 0, 0, 0, 0);
		}
		this->_54c = frame;
		if (frame >= 0x7000) {
			this->animation.setFrame(0x2000);
		}
		if (this->isFinished()) {
			if (this->_58e == 0) {
				this->setState(&data_ov028_02141590);
			} else {
				func_02012314(0x3a, (u32)&this->position);
			}
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213e174()
{
	if (this->step == 0) {
		this->step++;
		if (this->direction != 0) {
			this->modelAnm.init(4, FrameCtrl::Standard, 0x800, 0);
		} else {
			this->modelAnm.init(1, FrameCtrl::Standard, 0x800, 0);
		}
		this->modelAnm.frameController.speed = data_ov028_02140f2c[this->_5a6];
		this->_510 = 0;
		func_02012398(0x191, &this->position);
	} else if (this->step != -1) {
		this->updateMovement();
		this->updateCollisionSensors();
		if (!this->func_ov028_0213f608()) {
			if (this->_5be == 0 && this->getNextFrame() >= 0x4000) {
				this->func_ov028_0213e470();
				this->_580 = 16;
			}
			if (this->isFinished()) {
				this->setState(&data_ov028_021415b0);
				this->_590 = 0x40;
			}
		} else if (this->isState(&data_ov028_02141598)) {
			this->func_ov028_0213e470();
			this->_580 = 28;
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213e304()
{
	if (this->step == 0) {
		this->step++;
		if (this->direction != 0) {
			this->modelAnm.init(6, FrameCtrl::Looping, 0x800, 0);
		} else {
			this->modelAnm.init(3, FrameCtrl::Looping, 0x800, 0);
		}
		func_0200b510(this->_4bc, data_ov011_0212f018, 1, 1, 0x1000, 3);
		this->_586 = 0x40;
		this->_584 = 1;
		this->_5be = 0;
		func_02012398(0x190, &this->position);
	} else if (this->step != -1) {
		this->updateMovement();
		this->updateCollisionSensors();
		if (!this->func_ov028_0213f608()) {
			if (this->_586 != 0) {
				this->_586--;
			} else {
				this->setState(&data_ov028_02141528);
			}
		} else if (this->isState(&data_ov028_02141598)) {
			this->func_ov028_0213e470();
			this->_580 = 28;
		}
		this->modelAnm.update();
	}
	return true;
}

// Throws the hammer
void Object113::func_ov028_0213e470()
{
	if (this->_5be != 0) {
		return;
	}
	Actor *hammer = Actor::spawnActor(0x5e, 0x10000010, &this->_51c, NULL, NULL, NULL);
	if (hammer != NULL) {
		if (this->_574 != 0) {
			func_ov010_020de080(hammer, this->direction, 0);
		} else {
			func_ov010_020de080(hammer, this->direction, this->_5a6);
		}
		this->_510 = hammer->guid;
	}
	this->_584 = 0;
	this->_5be = 2;
}

bool Object113::func_ov028_0213e50c()
{
	if (this->step == 0) {
		this->step++;
		if (this->direction != 0) {
			this->modelAnm.init(5, FrameCtrl::Standard, 0x800, 0);
		} else {
			this->modelAnm.init(2, FrameCtrl::Standard, 0x800, 0);
		}
		this->_584 = 0;
		this->velocity.x = 0;
	} else if (this->step != -1) {
		this->updateMovement();
		this->updateCollisionSensors();
		if (!this->func_ov028_0213f608() && this->isFinished()) {
			this->setState(&data_ov028_021415a8);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213e5fc()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(18, FrameCtrl::Standard, 0x800, 0);
		this->velocity.x = 0;
	} else if (this->step != -1) {
		this->updateMovement();
		this->updateCollisionSensors();
		if (this->isFinished()) {
			this->setState(&data_ov028_021415b0);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213e6a8()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(16, FrameCtrl::Standard, 0x800, 0);
		this->velocity.y = data_ov028_02140f48[this->_570];
		if (this->_570 == 0 || this->_570 == 3) {
			this->velocity.x = data_ov028_02140e5c[this->direction];
		} else {
			this->velocity.x = data_ov028_02140e64[this->direction];
		}
		func_02012398(0x195, &this->position);
		this->_5bb = 0;
		func_02022b64(0xa0, &this->position);
		this->position.x &= -0x1000;
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		if (this->velocity.y <= -0x2000 && this->_5bb == 0) {
			this->_5bb = 1;
			this->modelAnm.init(17, FrameCtrl::Standard, 0x800, 0);
		}
		this->func_ov000_0209c85c();
		if (this->updateCollisionSensors() & 1) {
			this->setState(&data_ov028_021415b8);
			func_02012398(0x37, &this->position);
			func_02022b64(0xa0, &this->position);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213e828()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(15, FrameCtrl::Standard, 0x800, 0);
		this->_592 = 1;
		this->velocity.y = 0;
		this->velocity.x = 0;
	} else if (this->step != -1) {
		this->updateMovement();
		this->updateCollisionSensors();
		if (this->isFinished()) {
			this->setState(&data_ov028_021415c8);
		}
		if (this->_592 != 0) {
			this->_592--;
		} else {
			this->modelAnm.update();
		}
	}
	return true;
}

bool Object113::func_ov028_0213e8fc()
{
	if (this->step == 0) {
		this->step++;
		this->minVelocity.x = 0;
		if (this->_570 == 0 || this->_570 == 3) {
			this->accelH = data_ov028_02140ecc[this->_5a6];
		} else {
			this->accelH = data_ov028_02140ed8[this->_5a6];
		}
	} else if (this->step != -1) {
		this->updateHorizontalVelocity();
		this->updateMovement();
		this->func_ov028_0213fbe0();
		if (this->_5a8 == 0) {
			this->func_ov028_0213fcb4(0x40);
		}
		u32 sensors = this->updateCollisionSensors();
		if (sensors & 1) {
			if (this->_5a8 != 0) {
				func_020226e4(this->position.x, this->position.y, this->position.z + 0x10000);
			}
		} else {
			this->velocity.x = 0;
			this->velocity.y = 0;
			this->returnToGround();
		}
		if (sensors & 4) {
			this->velocity.x = 0;
		}
		if (this->_570 == 0 || this->_570 == 3) {
			this->func_ov028_0213fde8(0);
		} else {
			this->func_ov028_0213fde8(1);
		}
		if (this->velocity.x == 0 && this->_582 == 0) {
			this->setState(&data_ov028_021415b0);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213ea90()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(7, FrameCtrl::Looping, 0, 0);
		if (this->_570 == 0 || this->_570 == 3) {
			if (this->_574 != 0) {
				this->accelH = data_ov028_02140eb4[0];
			} else {
				this->accelH = data_ov028_02140eb4[this->_5a6];
			}
		} else {
			this->accelH = data_ov028_02140ec0[this->_5a6];
		}
		this->_598 = ((this->random() >> 16) & 0x7f) + 0xc0;
		this->_544 = 0;
		this->_5a8 = 0;
		this->_5aa = 0;
		if (ProcessManager::getNextObjectByObjectID(0xa9, NULL) != NULL) {
			this->_5aa = 1;
		}
	} else if (this->step != -1) {
		decrement(this->_578);
		if (this->_578 == 0) {
			this->facePlayer();
		}
		if (this->_570 == 0 || this->_570 == 3) {
			if (this->_574 != 0) {
				this->minVelocity.x = data_ov028_02140e74[this->direction];
			} else if (this->_5a6 == 0) {
				this->minVelocity.x = data_ov028_02140e74[this->direction];
			} else if (this->_5a6 == 1) {
				this->minVelocity.x = data_ov028_02140e54[this->direction];
			} else {
				this->minVelocity.x = data_ov028_02140e6c[this->direction];
			}
		} else if (this->_5b4 == 0) {
			if (this->_5a6 == 0) {
				this->minVelocity.x = data_ov028_02140e44[this->direction];
			} else if (this->_5a6 == 1) {
				this->minVelocity.x = data_ov028_02140e44[this->direction];
			} else {
				this->minVelocity.x = data_ov028_02140e7c[this->direction];
			}
		} else if (this->_5b4 == 1) {
			if (this->_5a6 == 0) {
				this->minVelocity.x = data_ov028_02140e44[this->direction];
			} else {
				this->minVelocity.x = data_ov028_02140e7c[this->direction];
			}
		} else {
			if (this->_5a6 == 0) {
				this->minVelocity.x = data_ov028_02140e44[this->direction];
			} else if (this->_5a6 == 1) {
				this->minVelocity.x = data_ov028_02140e7c[this->direction];
			} else {
				this->minVelocity.x = data_ov028_02140e4c[this->direction];
			}
		}
		this->func_ov028_0213fce0(0x200, 0x1000);
		this->updateHorizontalVelocity();
		this->updateMovement();
		this->func_ov028_0213fbe0();
		u32 sensors = this->updateCollisionSensors();
		if ((sensors & 1) == 0) {
			this->velocity.y = 0;
			this->returnToGround();
			this->turnBack();
			if (this->_5aa == 0) {
				if (this->position.y - ((Actor *)Game::getPlayer(0))->position.y > 0) {
					this->_578 = 0x60;
				} else {
					this->_578 = 0;
				}
			}
		}
		if (sensors & 4) {
			this->turnBack();
		}
		if (!this->func_ov028_0213f608()) {
			if ((this->_570 == 0 || this->_570 == 3) && this->minVelocity.x == this->velocity.x) {
				this->setState(&data_ov028_02141598);
				if (this->_5a6 != 2) {
					this->_58e = 0x40;
				}
			}
			if (this->isState(&data_ov028_02141510)) {
				if (this->_582 != 0) {
					this->_5a8 = 1;
					this->setState(&data_ov028_02141500);
				} else {
					decrement(this->_598);
					if (this->_598 == 0) {
						this->setState(&data_ov028_02141500);
					}
				}
			}
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213eef4()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(7, FrameCtrl::Looping, 0, 0);
		this->_598 = ((this->random() >> 16) & 0x7f) + 0xc0;
		this->accelH = 0x180;
	} else if (this->step != -1) {
		this->facePlayer();
		this->func_ov028_0213fce0(0x200, 0x800);
		this->minVelocity.x = data_ov028_02140e3c[this->direction];
		this->updateHorizontalVelocity();
		this->updateMovement();
		u32 sensors = this->updateCollisionSensors();
		if ((sensors & 1) == 0) {
			this->velocity.y = 0;
			this->returnToGround();
			this->turnBack();
		}
		if (sensors & 4) {
			this->turnBack();
		}
		if (!this->func_ov028_0213f608()) {
			if (this->func_ov028_0213fde8(0)) {
				this->setState(&data_ov028_021415b0);
			} else {
				decrement(this->_598);
				if (this->_598 == 0) {
					this->setState(&data_ov028_021415b0);
				}
			}
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213f0b8()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(7, FrameCtrl::Looping, 0x1000, 0);
		this->modelAnm.frameController.speed = data_ov028_02140f20[this->_5a6];
		this->velocity.set(0, 0x3000, 0);
		func_02022b64(0xa0, &this->position);
		func_02012398(0x195, &this->position);
	} else if (this->step != -1) {
		this->updateMovement();
		if (this->updateCollisionSensors() & 1) {
			func_02012398(0x37, &this->position);
			func_02022b64(0xa0, &this->position);
			this->setState(&data_ov028_02141510);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213f1ac()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(0, FrameCtrl::Looping, 0x800, 0);
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		if (this->_570 == 1 || this->_570 == 2) {
			this->_590 = 1;
		} else {
			this->_590 = 32;
		}
	} else if (this->step == -1) {
		this->_5b6 = 0;
	} else {
		decrement(this->_590);
		if (this->_578 == 0) {
			this->facePlayer();
		}
		this->updateMovement();
		if ((this->updateCollisionSensors() & 1) == 0) {
			this->velocity.y = 0;
			this->returnToGround();
			this->turnBack();
		}
		this->func_ov028_0213f608();
		if (this->_570 == 0 || this->_570 == 3) {
			this->func_ov028_0213fde8(0);
		} else {
			this->func_ov028_0213fde8(1);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object113::func_ov028_0213f328()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(14, FrameCtrl::Standard, 0x800, 0);
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_5ac = 0;
		this->_5c0 = 0;
		func_02011e3c(30);
	} else if (this->step != -1) {
		this->updateMovement();
		this->updateCollisionSensors();
		if (this->_560 != 0 && this->_33c != 0) {
			if (this->_334 & data_0208af3c) {
				this->setState(&data_ov028_021415b0);
			}
			this->modelAnm.update();
			return true;
		}
		s32 dx;
		s32 dy;
		PlayerBase *player = (PlayerBase *)this->getDistanceToPlayer((s32)&dx, (s32)&dy);
		decrement(this->_590);
		s32 frame = this->getNextFrame();
		if (this->_5c0 == 0 && frame >= 0x8000) {
			func_02012398(0x193, &this->position);
			this->_5c0 = 1;
		}
		if (this->_5ac == 0) {
			player->velH = 0;
			player->st1 |= 0x80;
			if (player->collisionMgr._rawr & 0x1f40) {
				func_ov010_0211f34c(player);
				data_ov000_020ca880 |= 1;
				data_ov000_020ca898 |= 0x10;
				this->_5ac = 1;
				data_ov000_020ca28c = 1;
			}
		} else if (this->_5ac == 1) {
			if (this->isFinished()) {
				this->modelAnm.init(0, FrameCtrl::Looping, 0x800, 0);
				this->activeCollider._26 |= 0x80;
				this->activeCollider._28 |= 2;
				this->setState(&data_ov028_021415b0);
				func_ov010_0211f2ec(player);
				func_02011f04(15);
				data_ov000_020ca880 &= ~1;
				data_ov000_020ca898 &= ~0x10;
				this->_590 = 0;
				data_ov000_020ca28c = 0;
				this->_5b6 = 1;
				Base *object = ProcessManager::getNextObjectByObjectID(0xa8, NULL);
				if (object != NULL) {
					this->_514 = object->guid;
				}
				object = ProcessManager::getNextObjectByObjectID(0xa9, NULL);
				if (object != NULL) {
					this->_518 = object->guid;
				}
				if (this->_56c == 0) {
					func_ov010_020fab64();
				}
			}
		}
		this->modelAnm.update();
	}
	return true;
}

// Chooses the next attack, returns true when the state has changed
bool Object113::func_ov028_0213f608()
{
	s32 dx;
	s32 dy;
	PlayerBase *player = (PlayerBase *)this->getDistanceToPlayer((s32)&dx, (s32)&dy);
	this->_57c++;
	if (data_ov028_02140eac[this->_570] != 0 && absolute(dx) <= 32 && (player->collisionMgr._rawr & 0x1f40) == 0) {
		u8 underwater = 0;
		if (data_ov000_020cace0[data_02085a7c] == 1 && data_ov000_020cae0c[data_02085a7c] > player->position.y) {
			underwater++;
		}
		if (underwater == 0) {
			this->setState(&data_ov028_02141598);
			if (this->_5a6 != 2) {
				this->_58e = 0x40;
			}
			return true;
		}
	}
	if (this->isState(&data_ov028_021415b0) && this->_590 == 0 && this->_582 == 0) {
		u32 attack = this->func_ov028_0213f830();
		if (attack == 2 && (s32)this->getActorCount(0x5e) >= 11) {
			attack = 1;
		}
		if (attack <= 1) {
			this->_5a4 = attack;
			if (this->_570 == 1 || this->_570 == 2) {
				if (this->_5b6 != 0) {
					this->setState(&data_ov028_02141540);
				} else {
					this->setState(&data_ov028_02141510);
				}
			} else {
				this->setState(&data_ov028_02141540);
			}
			return true;
		}
		if (attack == 2) {
			this->_5a4 = attack;
			this->setState(&data_ov028_02141530);
			return true;
		}
		if (attack == 3 && !this->func_ov028_0213fc3c(&data_ov028_02140ef0)) {
			this->_5a4 = attack;
			this->setState(&data_ov028_02141520);
			return true;
		}
	}
	return false;
}

// Reads the next attack in the pattern of the current phase
u32 Object113::func_ov028_0213f830()
{
	u32 phase = this->func_ov028_02140c40();
	u32 attack;
	if (this->_570 == 0) {
		if (phase == 0) {
			attack = data_ov028_02140de8[this->_5a2];
		} else if (phase == 1) {
			attack = data_ov028_02140dec[this->_5a2];
		} else {
			attack = data_ov028_02140e2c[this->_5a2];
		}
		this->_5a2++;
		if (this->_5a2 >= data_ov028_02140e14[phase]) {
			this->_5a2 = 0;
		}
	} else if (this->_570 == 3) {
		if (phase == 0) {
			attack = data_ov028_02140df8[this->_5a2];
		} else if (phase == 1) {
			attack = data_ov028_02140df0[this->_5a2];
		} else {
			attack = data_ov028_02140e0c[this->_5a2];
		}
		this->_5a2++;
		if (this->_5a2 >= data_ov028_02140e24[phase]) {
			this->_5a2 = 0;
		}
	} else if (this->_570 == 2) {
		if (phase == 0) {
			attack = data_ov028_02140dd8[this->_5a2];
		} else if (phase == 1) {
			attack = data_ov028_02140de4[this->_5a2];
		} else {
			attack = data_ov028_02140dd4[this->_5a2];
		}
		this->_5a2++;
		if (this->_5a2 >= data_ov028_02140e1c[phase]) {
			this->_5a2 = 0;
		}
	} else {
		if (phase == 0) {
			attack = data_ov028_02140de0[this->_5a2];
		} else if (phase == 1) {
			attack = data_ov028_02140ddc[this->_5a2];
		} else {
			attack = data_ov028_02140dfc[this->_5a2];
		}
		this->_5a2++;
		if (this->_5a2 >= data_ov028_02140e34[phase]) {
			this->_5a2 = 0;
		}
	}
	if (phase >= 2) {
		phase = 2;
	}
	this->_5a6 = phase;
	return attack;
}

// Looks at the player
void Object113::func_ov028_0213faac()
{
	Actor *player = (Actor *)this->getDistanceToPlayer(0, 0);
	const Vec3_32 &position = player->position;
	Vec3_32 pos = position;
	const Vec3_32 &offset = player->centerOffset;
	Vec3_32 center = offset;
	Vec3_32 distance = this->position.sub((Vec3_32s *)&func_02045bdc(&pos, &center).x);
	distance.y = this->position.y - pos.y;
	distance.z = 0;
	if (this->direction == this->func_ov000_0209acd4(&this->position)) {
		s32 angle = func_02043b6c(absolute(distance.x), -distance.y);
		if (angle <= 0x2000) {
			angle = 0x2000;
		} else if (angle >= 0x5000) {
			angle = 0x5000;
		}
		s16 rotation = angle - 0x1000;
		this->_5b2 = -rotation;
	} else {
		func_020433f8(&this->_5b2, -0x3000, 0xc0);
	}
}

void Object113::func_ov028_0213fbe0()
{
	s32 frame = this->getNextFrame();
	if (frame == 0x3000 || frame == 0xd000) {
		if (this->_544 != frame) {
			func_02012398(0x194, &this->position);
			this->_544 = frame;
		}
	}
}

// Returns true when there is no room to jump
bool Object113::func_ov028_0213fc3c(TileSensor *sensor)
{
	s32 x = this->position.x + sensor->x + data_ov028_02140ea4[this->direction];
	if (func_ov000_020a6d18(x, this->position.y + sensor->y - 0x4000) == 0) {
		return true;
	}
	if (func_ov000_020a6d18(x, this->position.y + sensor->y + 0x8000) != 0) {
		return true;
	}
	return false;
}

bool Object113::func_ov028_0213fcb4(u32 arg0)
{
	this->_53c -= arg0;
	if (this->_53c <= 0) {
		this->_53c = 0;
	}
	this->modelAnm.frameController.speed = this->_53c;
	return true;
}

bool Object113::func_ov028_0213fce0(u32 arg0, s32 arg1)
{
	this->_53c += arg0;
	if (this->_53c >= arg1) {
		this->_53c = arg1;
	}
	this->modelAnm.frameController.speed = this->_53c;
	return true;
}

void Object113::func_ov028_0213fd08()
{
	if (this->position.x <= 0x1e8000) {
		this->position.x = 0x1e8000;
	}
	if (this->position.x >= 0x338000) {
		this->position.x = 0x338000;
	}
}

// Keeps the boss between the two moving platforms
void Object113::func_ov028_0213fd2c()
{
	u8 count = 0;
	if (this->_5b5 != 0) {
		return;
	}
	s32 left;
	s32 right;
	if (this->_514 != 0) {
		Base *object = ProcessManager::getObjectByID(this->_514);
		if (object != NULL) {
			left = func_ov020_0212fb34(object) + 0x1000;
			right = func_ov020_0212fb10(object) - 0x1000;
			count++;
		}
	}
	if (this->_518 != 0) {
		Base *object = ProcessManager::getObjectByID(this->_518);
		if (object != NULL) {
			func_ov048_02146da0(object, &left, &right);
			count++;
		}
	}
	if (count == 0) {
		return;
	}
	if (this->position.x <= left) {
		this->position.x = left;
	}
	if (this->position.x >= right) {
		this->position.x = right;
	}
}

// Turns toward the current direction, returns true when it is done
bool Object113::func_ov028_0213fde8(u32 fast)
{
	if (this->_582 != 0) {
		u8 done = 0;
		if (fast == 0) {
			if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0)) {
				done++;
			}
		} else {
			if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov028_02140e00)) {
				done++;
			}
		}
		if (done != 0) {
			this->_582 = 0;
			return true;
		}
		this->_4d4.x = _FixedMul(_FixedMul(this->rotation.y, 0x800), this->scale.y);
		this->updateColliderRect();
	}
	return false;
}

void Object113::_36()
{
}

void Object113::_31()
{
	if (this->isState(&data_ov028_02141588)) {
		return;
	}
	if (this->isState(&data_ov028_02141578)) {
		return;
	}
	this->setState(&data_ov028_02141588);
	Vec2_32 velocity;
	velocity.set(data_ov028_02140e8c[this->func_ov000_0209acd4(&this->position)], 0x2000);
	((PlayerVirtuals *)Game::getPlayer(data_02085a7c))->_27(&velocity);
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
}

void Object113::_30()
{
	if (isPowerup(((PlayerBase *)Game::getPlayer(data_02085a7c))->powerup, 3)) {
		func_020200d4(this->linked_player, 10);
		this->_588 = 0x90;
		this->func_ov028_02140498();
		func_02012398(0x1af, &this->position);
		func_02012398(0x14e, &this->position);
		this->func_ov028_02140894();
		return;
	}
	bool damaged = false;
	this->func_ov028_02140c40();
	if (this->_570 == 0 || this->_570 == 3) {
		if (this->isState(&data_ov028_02141578)) {
						if (this->_5ba != 0) {
				this->_588 = 0x90;
			} else {
				this->_588 += 0x48;
			}
			damaged = true;
		}
	} else {
		if (!this->isState(&data_ov028_02141598)) {
						if (this->_5ba != 0) {
				this->_588 = 0x90;
			} else {
				this->_588 += 0x48;
			}
			damaged = true;
		}
	}
	if (!damaged) {
		return;
	}
	if (!this->func_ov028_02140498()) {
		this->func_ov000_0209ab90(5, 0, 0x18000, this->linked_player);
	}
	this->func_ov028_02140894();
	this->_5b9++;
}

void Object113::_25()
{
}

void Object113::_22()
{
	if (this->isState(&data_ov028_02141588)) {
		return;
	}
	if (this->isState(&data_ov028_02141578)) {
		return;
	}
	this->setState(&data_ov028_02141588);
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
}

void Object113::_27()
{
}

void Object113::_26()
{
}

void Object113::_24()
{
}

void Object113::_23()
{
	if (!this->isState(&data_ov028_02141598) && !this->isState(&data_ov028_02141568)) {
		this->_588 += 16;
		this->func_ov028_02140970(1);
		this->_4b8 = 1;
		this->_59e = 5;
		this->_59c = 0;
		this->_59a = 1;
		func_02012398(0x1ae, &this->position);
		if (this->_588 >= 0x90) {
			this->activeCollider.unlink();
			this->setState(&data_ov028_02141580);
			func_02012398(0x70, &this->position);
		}
	} else if (this->isState(&data_ov028_02141598)) {
		func_02012398(0x125, &this->position);
	}
}

void Object113::onStomped()
{
	if (this->_5b7 == 1) {
		func_020200d4(this->linked_player, 10);
		this->_588 = 0x90;
		this->func_ov028_02140498();
		func_02012398(0x1af, &this->position);
		this->func_ov028_02140894();
		return;
	}
	if (this->_5b7 == 2) {
		if (this->isState(&data_ov028_02141588)) {
			return;
		}
		if (this->isState(&data_ov028_02141578)) {
			return;
		}
		this->setState(&data_ov028_02141588);
		func_02012398(0x151, &this->position);
		s32 side = this->func_ov000_0209acd4(&this->position);
		Vec3_32 pos;
		pos.set(this->position.x + data_ov028_02140e94[side], this->position.y + 0x10000, 0x200000);
		func_02022b64(0x55, &pos);
		func_02022b64(0x56, &pos);
		func_02022b64(0x57, &pos);
		return;
	}
	s32 phase = this->func_ov028_02140c40();
	this->_5b7 = 0;
	if (this->_5b9 != 0) {
		this->_588 = 0x90;
	}
	this->_588 += 0x30;
	if (!this->func_ov028_02140498()) {
		this->func_ov000_0209ab90(data_ov028_02140f14[phase], 0, 0x18000, this->linked_player);
	} else {
		func_02012398(0x3c, &this->position);
	}
	this->_5ba++;
}

bool Object113::func_ov028_02140498()
{
	this->func_ov028_02140970(0);
	if (this->_588 >= 0x90) {
		return true;
	}
	func_02012398(0x3c, &this->position);
	return false;
}

void Object113::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (isPowerup(player->powerup, 3)) {
		this->linked_player = player->linked_player;
		this->func_ov000_0209cfc4((StageEntity *)player);
		if (this->func_ov000_0209a80c(collider, 0x580, 0, 1) != 0) {
			this->_5b7 = 1;
		} else {
			this->_5b7 = 2;
		}
		return;
	}
	this->_34c = 0x6e;
	if (this->_570 == 0 || this->_570 == 3) {
		this->func_ov028_0214069c(collider, player);
	} else {
		this->func_ov028_02140590(collider, player);
	}
}

void Object113::func_ov028_02140590(ActiveCollider *collider, PlayerBase *player)
{
	bool vulnerable = true;
	if (this->isState(&data_ov028_02141598) || this->isState(&data_ov028_02141590)) {
		if (this->_54c > 0x5000) {
			vulnerable = false;
		}
	}
	if (vulnerable) {
		if (isPowerup(player->powerup, 4)) {
			this->_34c = -1;
		}
		u32 hit = this->func_ov000_0209a80c(collider, 0x580, 0, 1);
		if (hit != 0) {
			if (hit != 2) {
				this->linked_player = player->linked_player;
				this->func_ov000_0209cfc4((StageEntity *)player);
			} else {
				func_02012398(0x149, &this->position);
			}
		} else {
			this->func_ov028_02140a90(player);
		}
	} else {
		this->func_ov028_02140a90(player);
	}
}

void Object113::func_ov028_0214069c(ActiveCollider *collider, PlayerBase *player)
{
	bool stompable = false;
	bool harmful = true;
	bool solid = stompable;
	if (this->isState(&data_ov028_02141598) || this->isState(&data_ov028_02141590)) {
		if (this->_54c <= 0x5000) {
			stompable = true;
		}
	}
	if (this->isState(&data_ov028_02141578) || this->isState(&data_ov028_02141540) || this->isState(&data_ov028_02141520)
		|| this->isState(&data_ov028_021415c8) || this->isState(&data_ov028_021415b8)) {
		stompable = true;
		solid = stompable;
	}
	if (this->isState(&data_ov028_02141588) || this->isState(&data_ov028_02141578)) {
		harmful = false;
		if (this->isState(&data_ov028_02141578)) {
			solid = harmful;
		}
	}
	if (stompable) {
		if (isPowerup(player->powerup, 4)) {
			this->_34c = -1;
		}
		u32 hit = this->func_ov000_0209a80c(collider, 0x580, 0, 1);
		if (hit != 0) {
			if (hit != 2) {
				this->linked_player = player->linked_player;
				this->func_ov000_0209cfc4((StageEntity *)player);
			} else {
				func_02012398(0x149, &this->position);
			}
			harmful = false;
		} else if (!solid) {
			player->func_ov011_0212bdb8(-collider->_3c * 2);
			harmful = false;
			player->velH = 0;
		}
	}
	if (harmful) {
		this->func_ov028_02140a90(player);
	}
}

// Shows the effect of a hit halfway between the player and the boss
void Object113::func_ov028_02140894()
{
	Actor *player = (Actor *)Game::getPlayer(this->linked_player);
	Vec3_32 pos;
	Vec3_32 playerCenter;
	Vec3_32 center = func_02045bdc(&this->position, &this->centerOffset);
	playerCenter = func_02045bdc(&player->position, &player->centerOffset);
	pos.x = (playerCenter.x + center.x) >> 1;
	pos.y = (playerCenter.y + center.y) >> 1;
	pos.z = 0x200000;
	func_02022b64(0xb6, &pos);
	func_02022b64(0xb7, &pos);
	func_02022b64(0xb8, &pos);
	func_02022b64(0xb9, &pos);
}

bool Object113::func_ov028_02140970(u32 arg0)
{
	this->_4b8 = 1;
	this->_59a = 0;
	this->_59c = 0;
	this->_59e = 0x40;
	if (this->_588 >= 0x90) {
		this->_3e9 = 0;
		func_02012398(0x35, &this->position);
		this->setState(&data_ov028_02141580);
		this->activeCollider.unlink();
		this->velocity.x = 0;
		this->_59e = 16;
		this->func_ov000_0209ab90(6, 0, 0x18000, this->linked_player);
		return true;
	}
	func_02012398(0x34, &this->position);
	if (arg0 == 0) {
		this->activeCollider.unlink();
		PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
		this->_5bf = this->linked_player;
		this->_540 = player->velH;
		((PlayerVirtuals *)player)->_45(1);
		this->setState(&data_ov028_02141570);
		this->_5b6 = 1;
		this->velocity.x = 0;
		this->_5a2 = 0;
	}
	return false;
}

void Object113::func_ov028_02140a90(PlayerBase *player)
{
	if (player->getShellStatus() == 1) {
		if (this->_5b0 != 0) {
			return;
		}
		s32 side = this->func_ov000_0209acd4(&this->position);
		Vec2_32 velocity(data_ov028_02140e8c[side], 0x2000);
		((PlayerVirtuals *)player)->_27(&velocity);
		Vec3_32 pos = this->position;
		pos.x += data_ov028_02140e9c[side];
		pos.y += 0x8000;
		pos.z = 0x200000;
		func_02022b64(0x56, &pos);
		func_02022b64(0x57, &pos);
		this->_5b0 = 10;
	} else if (!isInvincible(player)) {
		player->virt_25(this, 0, 0x4000, 0);
	}
}

// Blinks after a hit
void Object113::func_ov028_02140bec()
{
	if (this->_59c != 0) {
		return;
	}
	if (this->_59e <= 1) {
		return;
	}
	this->_59a = (this->_59a + 1) & 1;
	if (this->_59a == 0) {
		this->_4b8 = 1;
	} else {
		this->_4b8 = 0;
	}
	this->_59c = 8;
}

s32 Object113::func_ov028_02140c40()
{
	if (this->_588 < 0x30) {
		return 0;
	}
	if (this->_588 < 0x60) {
		return 1;
	}
	return 2;
}

void Object113::func_ov028_02140c64()
{
	if (this->state == NULL) {
		this->setState(&data_ov028_02141510);
	}
	(this->**state)();
}

bool Object113::setState(StateFunc *func)
{
	if (this->state != func) {
		if (this->state != NULL) {
			this->step = -1;
			(this->**state)();
		}
		this->state = func;
		this->step = 0;
		(this->**state)();
	}
	return true;
}

bool Object113::loadResources()
{
	FS::Cache::loadFile(0x573, false);
	FS::Cache::loadFile(0x574, false);
	FS::Cache::loadFile(0x57c, false);
	func_0200b83c(0x11);
	return true;
}

void *Object113::create()
{
	return new Object113();
}

Object113::StateFunc data_ov028_02141518 = &Object113::func_ov028_0213f328;
Object113::StateFunc data_ov028_021415b0 = &Object113::func_ov028_0213f1ac;
Object113::StateFunc data_ov028_02141540 = &Object113::func_ov028_0213f0b8;
Object113::StateFunc data_ov028_021415c0 = &Object113::func_ov028_0213eef4;
Object113::StateFunc data_ov028_02141510 = &Object113::func_ov028_0213ea90;
Object113::StateFunc data_ov028_02141500 = &Object113::func_ov028_0213e8fc;
Object113::StateFunc data_ov028_02141520 = &Object113::func_ov028_0213e828;
Object113::StateFunc data_ov028_021415c8 = &Object113::func_ov028_0213e6a8;
Object113::StateFunc data_ov028_021415b8 = &Object113::func_ov028_0213e5fc;
Object113::StateFunc data_ov028_02141530 = &Object113::func_ov028_0213e50c;
Object113::StateFunc data_ov028_021415a8 = &Object113::func_ov028_0213e304;
Object113::StateFunc data_ov028_02141528 = &Object113::func_ov028_0213e174;
Object113::StateFunc data_ov028_02141598 = &Object113::func_ov028_0213de28;
Object113::StateFunc data_ov028_02141590 = &Object113::func_ov028_0213db18;
Object113::StateFunc data_ov028_02141588 = &Object113::func_ov028_0213da48;
Object113::StateFunc data_ov028_02141578 = &Object113::func_ov028_0213d76c;
Object113::StateFunc data_ov028_02141570 = &Object113::func_ov028_0213d4a8;
Object113::StateFunc data_ov028_02141568 = &Object113::func_ov028_0213d3dc;
Object113::StateFunc data_ov028_02141580 = &Object113::func_ov028_0213d120;
Object113::StateFunc data_ov028_021415a0 = &Object113::func_ov028_0213cec8;
Object113::StateFunc data_ov028_02141560 = &Object113::func_ov028_0213d070;
Object113::StateFunc data_ov028_02141558 = &Object113::func_ov028_0213cdd4;
Object113::StateFunc data_ov028_02141550 = &Object113::func_ov028_0213cce4;
Object113::StateFunc data_ov028_02141508 = &Object113::func_ov028_0213cb38;
Object113::StateFunc data_ov028_02141548 = &Object113::func_ov028_0213caac;
Object113::StateFunc data_ov028_02141538 = &Object113::func_ov028_0213c948;

// 0x021413d0
ActorProfile Object113_Profile = { Object113::create, 113, 131, Object113::loadResources };
