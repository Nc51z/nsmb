#include "Object128.hpp"
#include "Object93.hpp"
#include "../Player/PlayerBase.hpp"

extern u8 data_ov016_021336e8[];
extern s16 data_ov016_021336ec[];
extern s16 data_ov016_021336f0[];
extern s16 data_ov016_021336f4[];
extern s16 data_ov016_021336f8[];
extern u16 data_ov016_021336fc[];
extern u16 data_ov016_02133704[];
extern u16 data_ov016_0213370c[];
extern u8 data_ov016_02133714[];
extern s32 data_ov016_0213371c[];
extern s32 data_ov016_02133724[];
extern u8 data_ov016_0213372c[];
extern s32 data_ov016_02133734[];
extern s32 data_ov016_0213373c[];
extern Vec3_32s data_ov016_02133744;
extern Vec3_32s data_ov016_02133750;
extern Vec3_32s data_ov016_0213375c;
extern Vec3_32s data_ov016_02133768;
extern u32 data_ov016_02133774[];
extern Vec3_32s data_ov016_02133780;
extern AcConfig data_ov016_0213378c;
extern u32 data_ov000_020ca8c0;
extern u8 data_ov000_020ca880;
extern u8 data_ov000_020ca898;

extern "C" {
	void func_0200b26c(Mat4x3 *, Mat4x3 *);
	void func_02011f04(s32);
	void func_02012354(s32, Vec3_32 *, u8);
	void func_0202000c(s32);
	void func_0202002c(s32);
	void func_0202004c(Vec3_32 *);
	void func_020220d8(s32, Vec3_32 *, s32 *);
	void func_02022134(s32, Vec3_32 *);
	s32 func_02022824(s32, s32, Vec3_32 *, Vec3_16s *, s32, s32, s32);
	s32 func_02043b6c(s32, s32);
	void func_ov000_020acf50(u32, s16, u32);
	void func_ov010_020e6964(s32, Vec3_32 *, s32, s32, Vec3_32 *, s32);
	bool func_ov010_020f982c(s32, s32);
	void func_ov010_0211f2ec(void *);
	void func_ov016_021302e0(void *);
}

namespace Nitro
{
void Math_func_01ffbcac(const Vec3_32s *, const Mat4x3 *, Vec3_32s *);
} // namespace Nitro

// Joint being animated by a model
struct NodeJoint {
	u32 flags; // 0x00
	u8 _pad_4[0x24];
	Mat4x3 matrix; // 0x28
};

// Model being rendered
struct NodeModel {
	u8 _pad_0[0x2c];
	Object128 *owner; // 0x2c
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

extern bool (Object128::*data_ov016_02133bd0)();
extern bool (Object128::*data_ov016_02133be8)();
extern bool (Object128::*data_ov016_02133c00)();
extern bool (Object128::*data_ov016_02133be0)();
extern bool (Object128::*data_ov016_02133c40)();
extern bool (Object128::*data_ov016_02133c38)();
extern bool (Object128::*data_ov016_02133c30)();
extern bool (Object128::*data_ov016_02133c28)();
extern bool (Object128::*data_ov016_02133bf0)();
extern bool (Object128::*data_ov016_02133c18)();
extern bool (Object128::*data_ov016_02133c08)();
extern bool (Object128::*data_ov016_02133c10)();
extern bool (Object128::*data_ov016_02133c20)();
extern bool (Object128::*data_ov016_02133bd8)();
extern bool (Object128::*data_ov016_02133bc0)();
extern bool (Object128::*data_ov016_02133bc8)();
extern bool (Object128::*data_ov016_02133bf8)();

static inline bool isPowerup(s32 powerup, s32 expected)
{
	return powerup == expected;
}

static inline u32 randomValue(u32 count)
{
	return ((Wifi::random() & 0x7fff) * count) >> 15;
}

s32 Object128::onDestroy()
{
	return 1;
}

void Object128::pendingDestroy()
{
	this->_56c.unlink();
	this->_61c.unlink();
	this->_6cc.unlink();
	this->_77c.unlink();
}

void Object128::func_ov016_0212fab4()
{
	Vec3_32 pos = this->_89c;
	Vec3_16 rot(0, 0, 0);
	Vec3_32 scale(0x1000);
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotateY(Game_modelMatrix, rot.y);
	MTX::rotateX(Game_modelMatrix, rot.x);
	MTX::rotateZ(Game_modelMatrix, rot.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render((Vec3_32s *)&scale.x);
	Mat4x3 matrix;
	this->modelAnm.getNodeMatrix(1, &matrix);
	Vec3_32s offset1 = data_ov016_02133744;
	Nitro::Math_func_01ffbcac(&offset1, &matrix, &this->_8ac);
	this->modelAnm.getNodeMatrix(2, &matrix);
	Vec3_32s offset2 = data_ov016_0213375c;
	Nitro::Math_func_01ffbcac(&offset2, &matrix, &this->_8bc);
	this->modelAnm.getNodeMatrix(3, &matrix);
	Vec3_32s offset3 = data_ov016_02133780;
	Nitro::Math_func_01ffbcac(&offset3, &matrix, &this->_8cc);
	this->modelAnm.getNodeMatrix(4, &matrix);
	Vec3_32s offset4 = data_ov016_02133750;
	Nitro::Math_func_01ffbcac(&offset4, &matrix, &this->_8dc);
	this->modelAnm.getNodeMatrix(6, &matrix);
	Vec3_32s offset5 = data_ov016_02133768;
	Nitro::Math_func_01ffbcac(&offset5, &matrix, &this->_8ec);
	this->modelAnm.getNodePosition(8, this->_8fc);
}

void Object128::onUpdate_xx()
{
	u16 hits = 0;
	if ((u16)(this->activeCollider._1c0 & 0x80) != 0) {
		hits++;
	} else if ((u16)(this->_56c._1c0 & 0x80) != 0) {
		hits++;
	} else if ((u16)(this->_61c._1c0 & 0x80) != 0) {
		hits++;
	} else if ((u16)(this->_6cc._1c0 & 0x80) != 0) {
		hits++;
	} else if ((u16)(this->_77c._1c0 & 0x80) != 0) {
		hits++;
	}
	if (hits != 0) {
		this->_3bc = 24;
		this->_3a8 = 0x1000;
	}
	if (this->_3bc == 0) {
		return;
	}
	this->_3bc--;
	if (this->_3bc & 4) {
		this->_3a8 += 0x100;
	} else {
		this->_3a8 -= 0x100;
	}
}

bool Object128::onUpdate_0()
{
	this->func_ov016_02132658();
	if (this->_960 != 0) {
		this->_960--;
	}
	if (this->_970 != 0) {
		this->_970--;
	}
	if (this->_95c != 0) {
		this->_95c--;
	}
	if (this->_95e != 0) {
		this->_95e--;
		if (this->_95e == 1) {
			this->_4b8 = 0;
		}
		this->func_ov016_021334a8();
	}
	this->func_ov016_021334fc();
	if (this->_982 != 0) {
		func_0202004c(&Vec3_32(this->_8ec));
		func_0202002c(1);
	}
	this->_56c.resetCollisionState();
	this->_61c.resetCollisionState();
	this->_6cc.resetCollisionState();
	this->_77c.resetCollisionState();
	return true;
}

s32 Object128::onCreate()
{
	if (!this->prepareResourcesSafe(0xc0, Memory_gameHeap)) {
		return 0;
	}
	this->func_ov016_021302b8(func_ov016_021302e0);
	this->func_ov016_02130368(this);
	Ns_3dModelSetMaterialFlag(this->model.model, 1, 0x80);
	Ns_3dModelSetMaterialFlag(this->model.model, 1, 0x400);
	this->_88c.x = this->position.x;
	this->_88c.y = this->position.y;
	this->_88c.z = this->position.z;
	this->_934 = 0;
	this->animation.setFrame(this->_934);
	this->position.x += 0xa0000;
	this->_89c.x = this->position.x - 0x80000;
	this->_89c.y = this->position.y - 0x28000;
	this->_89c.z = 0x100000;
	this->_914 = this->_88c.y;
	this->_91c = this->_88c.y - 0x59000;
	this->position.y = this->_91c;
	this->_918 = this->position.y + 0x50000;
	this->_920 = this->position.y + 0x38000;
	this->scale.set(0x1000);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->_93c = 0;
	this->damage = 0;
	this->_95c = 0;
	this->_95e = 0;
	this->_962 = 1;
	this->_964 = 0;
	this->_968 = 0;
	this->_94c = 0;
	this->_97e = 1;
	this->_960 = 0;
	this->_97b = 0;
	this->_97a = 0;
	this->_940 = 0;
	this->_944 = 0;
	this->_948 = 0;
	this->_978 = 0;
	this->_979 = 0;
	this->_977 = 0;
	this->_3e9 = 1;
	this->_982 = 0;
	this->_4a0.set(0, 0);
	this->_4ac.set(0, 0);
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->Unk_ov010_020cee34::_49c = -1;
	this->_82c.x = 0;
	this->_82c.y = 0;
	this->_82c.halfWidth = 0x8000;
	this->_82c.halfHeight = 0x6000;
	this->activeCollider.init(this, data_ov016_0213378c, 0);
	this->activeCollider.rect.x = this->_82c.x;
	this->activeCollider.rect.y = this->_82c.y;
	this->activeCollider.rect.halfWidth = this->_82c.halfWidth;
	this->activeCollider.rect.halfHeight = this->_82c.halfHeight;
	this->activeCollider.link();
	this->_83c.x = 0;
	this->_83c.y = 0;
	this->_83c.halfWidth = 0x8000;
	this->_83c.halfHeight = 0x8000;
	this->_56c.init(this, data_ov016_0213378c, 0);
	this->_56c.rect.x = this->_83c.x;
	this->_56c.rect.y = this->_83c.y;
	this->_56c.rect.halfWidth = this->_83c.halfWidth;
	this->_56c.rect.halfHeight = this->_83c.halfHeight;
	this->_56c._pad_a8[2] = 1;
	this->_56c.link();
	this->_84c.x = 0;
	this->_84c.y = 0;
	this->_84c.halfWidth = 0x8000;
	this->_84c.halfHeight = 0x8000;
	this->_61c.init(this, data_ov016_0213378c, 0);
	this->_61c.rect.x = this->_84c.x;
	this->_61c.rect.y = this->_84c.y;
	this->_61c.rect.halfWidth = this->_84c.halfWidth;
	this->_61c.rect.halfHeight = this->_84c.halfHeight;
	this->_61c._pad_a8[2] = 1;
	this->_61c.link();
	this->_85c.x = 0;
	this->_85c.y = 0;
	this->_85c.halfWidth = 0x8000;
	this->_85c.halfHeight = 0x8000;
	this->_6cc.init(this, data_ov016_0213378c, 0);
	this->_6cc.rect.x = this->_85c.x;
	this->_6cc.rect.y = this->_85c.y;
	this->_6cc.rect.halfWidth = this->_85c.halfWidth;
	this->_6cc.rect.halfHeight = this->_85c.halfHeight;
	this->_6cc._pad_a8[2] = 1;
	this->_6cc.link();
	this->_86c.x = 0;
	this->_86c.y = 0;
	this->_86c.halfWidth = 0x8000;
	this->_86c.halfHeight = 0x8000;
	this->_77c.init(this, data_ov016_0213378c, 0);
	this->_77c.rect.x = this->_86c.x;
	this->_77c.rect.y = this->_86c.y;
	this->_77c.rect.halfWidth = this->_86c.halfWidth;
	this->_77c.rect.halfHeight = this->_86c.halfHeight;
	this->_77c._pad_a8[2] = 1;
	this->_77c.link();
	this->activeSize.set(0x200, 0x100);
	this->viewOffset.set(0, 0x80);
	this->renderSize.set(0x80, 0x80);
	this->collisionType = 1;
	this->setState(&data_ov016_02133bd0);
	return 1;
}

void Object128::func_ov016_021302b8(Ns3dCmdFunc callback)
{
	this->modelAnm.setCommandCallback(callback, NULL, 6, 2);
}

// Orients the head bone
extern "C" void func_ov016_021302e0(void *param)
{
	NodeRenderState *state = (NodeRenderState *)param;
	if (state->command[1] != 6) {
		return;
	}
	Object128 *self = state->model->owner;
	if (self == NULL) {
		return;
	}
	if (self->_96a == 0) {
		return;
	}
	state->joint->flags &= ~2;
	if (self->_97c == 0) {
		MTX::setRotationY(Game_modelMatrix, self->_93c);
	} else {
		MTX::setRotationX(Game_modelMatrix, self->_93e);
	}
	func_0200b26c(&Game_modelMatrix, &state->joint->matrix);
}

void Object128::func_ov016_02130368(void *owner)
{
	this->modelAnm.setOwner(owner);
}

bool Object128::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x5d1);
	if (!this->modelAnm.create(bmd, FS::Cache::getFile(0x5d0), 0, 0, 0)) {
		return false;
	}
	if (!this->animation.create(&this->modelAnm.drawable, FS::Cache::getFile(0x5d2), 0, NULL)) {
		return false;
	}
	if (!this->model.create(FS::Cache::getFile(0x550), 0, 0)) {
		return false;
	}
	return true;
}

bool Object128::func_ov016_02130434()
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		this->func_ov016_02130510();
		this->animation.setFrame(this->_934);
		this->func_ov016_021309ac();
		if (this->timer == 0 && this->_950 >= 5) {
			Vec3_32 pos = this->_8ec;
			pos.y += 0x8000;
			Actor::spawnActor(0x5d, 0, &pos, NULL, NULL, NULL);
			this->destroy(true);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

void Object128::func_ov016_02130510()
{
	this->updateTimer();
	Vec3_32 pos;
	u8 explosions = 0;
	if (this->timer == 0x50) {
		explosions++;
		pos = this->_8ac;
	}
	if (this->timer == 0x48) {
		explosions++;
		pos = this->_8bc;
	}
	if (this->timer == 0x40) {
		explosions++;
		pos = this->_8cc;
	}
	if (this->timer == 0x38) {
		explosions++;
		pos = this->_8dc;
	}
	if (this->timer == 0x30) {
		explosions++;
		pos = this->_8ec;
	}
	if (explosions != 0) {
		func_02012398(0x1b3, &pos);
		func_02022134(12, &pos);
		func_02022134(13, &pos);
	}
	if (this->timer != 0) {
		return;
	}
	if (this->_950 < 5) {
		if (this->_954 != 0) {
			this->_954--;
		}
		if (this->_954 == 0) {
			this->_954 = 8;
			this->_934 += 0x1000;
			if (this->_950 == 0) {
				pos = this->_8ac;
			} else if (this->_950 == 1) {
				pos = this->_8bc;
			} else if (this->_950 == 2) {
				pos = this->_8cc;
			} else if (this->_950 == 3) {
				pos = this->_8dc;
			} else if (this->_950 == 4) {
				pos = this->_8ec;
			}
			this->_950++;
			func_02012398(0xc6, &pos);
			if (this->_950 == 5) {
				func_02022134(6, &pos);
				func_02022134(7, &pos);
				func_02022134(8, &pos);
				func_02022134(9, &pos);
				func_02022134(10, &pos);
				func_02022134(11, &pos);
			} else {
				func_02022134(0, &pos);
				func_02022134(1, &pos);
				func_02022134(2, &pos);
				func_02022134(3, &pos);
				func_02022134(4, &pos);
				func_02022134(5, &pos);
			}
		}
	}
}

bool Object128::func_ov016_02130840()
{
	if (this->step == 0) {
		this->step++;
		func_02011e3c(30);
		this->modelAnm.init(6, FrameCtrl::Standard, 0x800, 0);
		this->velocity.x = 0;
		this->velocity.y = 0x4000;
		this->stopScroll();
		data_ov000_020ca298 = 0;
		data_ov000_020ca8c0 |= 1;
		func_02011e3c(60);
		this->_3e6 = 1;
		((PlayerBase *)Game::getPlayer(data_ov000_020ca298))->_7b7 = 0;
		this->timer = 81;
		this->_954 = 0;
		this->_950 = 0;
		this->_938 = 0;
	} else if (this->step != -1) {
		this->func_ov000_0209c85c();
		bool landed = false;
		if (this->position.y >= this->_914) {
			this->position.y = this->_914;
			landed = true;
		}
		s32 frame = this->getFrame();
		if (frame >= 0x3c000) {
			this->func_ov016_02130510();
		}
		this->func_ov016_021309ac();
		if (frame >= 0x40000 && landed) {
			this->setState(&data_ov016_02133bf8);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

void Object128::func_ov016_021309ac()
{
	s32 frame = this->getFrame();
	if (frame != 0x30000 && frame != 0x41000) {
		return;
	}
	if (this->_938 == frame) {
		return;
	}
	this->_938 = frame;
	s32 index = 0;
	if (frame == 0x41000) {
		index = 1;
	}
	func_02012354(0x1b0, &this->position, data_ov016_021336e8[index]);
}

bool Object128::func_ov016_02130a1c()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(5, FrameCtrl::Standard, 0x800, 0);
		this->velocity.x = 0;
		this->velocity.y = -0x3000;
		this->_94e = 0x3c;
		this->_976 = 0;
		this->_930 = this->position.y;
		((PlayerVirtuals *)Game::getPlayer(this->_981))->_45(1);
		this->_4b8 = 1;
		this->_95a = 0;
		this->_95c = 0;
		this->_95e = 32;
	} else if (this->step == -1) {
		((PlayerBase *)Game::getPlayer(this->_981))->virt_46();
	} else {
		this->func_ov000_0209c85c();
		PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_981);
		const Vec3_32 &position = player->position;
		Vec3_32 pos = position;
		pos.y = this->_8ec.y + 0x6000;
		s32 x = pos.x;
		s32 y = pos.y;
		s32 z = pos.z;
		player->position.x = x;
		player->position.y = y;
		player->position.z = z;
		if (this->position.y <= this->_930 - 0x8000) {
			this->position.y = this->_930 - 0x8000;
		}
		if (this->_976 == 0) {
			this->scale.y -= 0x100;
			this->scale.x += 0x100;
			if (this->scale.x >= 0x1800) {
				this->scale.x = 0x1800;
				this->_94e = 32;
				this->_976++;
			}
		} else if (this->_976 == 1) {
			if (this->_94e != 0) {
				this->_94e--;
			}
			if (this->_94e == 0) {
				this->_976++;
			}
		} else {
			this->scale.y += 0x200;
			this->scale.x -= 0x200;
			if (this->scale.x <= 0x1000) {
				this->scale.set(0x1000);
				this->setState(&data_ov016_02133bc8);
				this->func_ov016_021325e8();
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object128::func_ov016_02130c44()
{
	if (this->step == 0) {
		this->step++;
		this->accelH = 0x300;
		this->velocity.y = 0;
		this->minVelocity.x = 0;
		this->modelAnm.init(3, FrameCtrl::Standard, 0x800, 0);
	} else if (this->step != -1) {
		this->updateHorizontalVelocity();
		this->func_ov000_0209c85c();
		s32 left = this->_88c.x;
		s32 right = left + 0xc8000;
		if (this->position.x <= left) {
			this->position.x = left;
		}
		if (this->position.x >= right) {
			this->position.x = right;
		}
		if (this->minVelocity.x == this->velocity.x) {
			this->setState(&data_ov016_02133c18);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object128::func_ov016_02130d0c()
{
	if (this->step == 0) {
		this->step++;
		PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_981);
		this->_983 = this->_981;
		player->virt_46();
		const Vec3_32 &position = player->position;
		Vec3_32 pos = position;
		Vec3_32 &velocity = player->velocity;
		s32 speed;
		if (pos.x < this->position.x) {
			speed = -0x6000;
		} else {
			speed = 0x6000;
		}
		velocity.x = speed;
		player->velH = speed;
		player->velocity.set(velocity.x, velocity.y, velocity.z);
		player->func_ov011_0212beb8(0x3800, 8, 1, 1, 0);
		pos.y = this->_92c;
		s32 z = pos.z;
		s32 y = pos.y;
		s32 x = pos.x;
		player->position.x = x;
		player->position.y = y;
		player->position.z = z;
		player->st1 |= 0x80000000;
		this->velocity.x = 0;
		this->velocity.y = 0x3000;
	} else if (this->step == -1) {
		PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_983);
		player->_778 &= ~0x80000;
		this->func_ov016_02132578();
	} else {
		bool landed = false;
		if (this->position.y >= this->_930) {
			this->position.y = this->_930;
			landed = true;
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->modelAnm.frameController.finished() && landed) {
			this->velocity.x = 0;
			this->setState(&data_ov016_02133c18);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object128::func_ov016_02130eb8()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(5, FrameCtrl::Standard, 0x800, 0);
		this->_2cc = 32;
		this->_930 = this->position.y;
		this->velocity.x = 0;
		this->velocity.y = -0x3000;
		this->_3e9 = 1;
	} else if (this->step == -1) {
		this->_3e9 = 0;
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_981);
		const Vec3_32 &position = player->position;
		Vec3_32 pos = position;
		pos.y = this->_8ec.y + 0x6000;
		s32 x = pos.x;
		s32 y = pos.y;
		s32 z = pos.z;
		player->position.x = x;
		player->position.y = y;
		player->position.z = z;
		if (this->position.y <= this->_930 - 0x8000) {
			this->position.y = this->_930 - 0x8000;
		}
		if (this->getFrame() == 0xf000) {
			this->setState(&data_ov016_02133c20);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object128::func_ov016_02130ff4()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(3, FrameCtrl::Standard, 0x800, 0);
		if (this->position.y <= this->_920) {
			this->velocity.y = 0x3800;
		} else {
			this->velocity.y = 0x2000;
		}
		this->stopScroll();
		this->velocity.x = 0;
		this->accelV = -0x300;
		this->minVelocity.x = 0;
		this->minVelocity.y = -0x4000;
		this->minVelocity.z = 0;
		this->func_ov016_021323d0();
		func_02012398(0xc4, &this->position);
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		bool landed = false;
		if (this->position.y <= this->_91c) {
			this->position.y = this->_91c;
			landed = true;
		}
		if (this->modelAnm.frameController.finished() && landed) {
			this->setState(&data_ov016_02133be0);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object128::func_ov016_02131128()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(4, FrameCtrl::Standard, 0x800, 0);
		this->velocity.y = -0x3000;
		this->func_ov016_021323d0();
		func_02012398(0xc4, &this->position);
		func_ov010_020f982c(7, this->_2be);
		this->_94c = 1;
	} else if (this->step == -1) {
		this->func_ov016_021325e8();
	} else {
		this->func_ov000_0209c85c();
		bool hidden = false;
		if (this->position.y <= this->_91c) {
			this->position.y = this->_91c;
			hidden = true;
		}
		if (this->position.y < this->_91c + 0x8000) {
			this->func_ov016_021325e8();
		}
		if (this->modelAnm.frameController.finished() && hidden) {
			this->stopScroll();
			this->setState(&data_ov016_02133be0);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object128::func_ov016_02131258()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(0, FrameCtrl::Looping, 0x800, 0);
		this->timer = data_ov016_0213370c[this->func_ov016_021327a0()];
	} else if (this->step != -1) {
		this->func_ov016_021322a0();
		this->func_ov000_0209c85c();
		if (this->timer != 0) {
			this->timer--;
		} else {
			this->velocity.x = 0;
			this->setState(&data_ov016_02133c18);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object128::func_ov016_0213131c()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(1, FrameCtrl::Standard, 0x800, 0);
		this->_910 = 0;
		this->_96a = 1;
		this->_97c = 0;
		this->_93c = 0x1000;
		this->_96c = 0;
		this->velocity.y = 0;
		if (this->direction != 0) {
			this->_972 = 0;
		} else {
			this->_972 = 0x100;
		}
	} else if (this->step != -1) {
		this->func_ov016_021322a0();
		this->func_ov000_0209c85c();
		if (this->_96c == 0) {
			if (this->func_ov016_02132454()) {
				u16 angle;
				if (this->direction != 0) {
					angle = 0x9000 - (u16)this->_974;
				} else {
					angle = (u16)this->_974 + 0x1000;
				}
				if ((s16)angle >= 0x3000) {
					angle = 0x3000;
				}
				if ((s16)angle < -0x800) {
					angle = -0x800;
				}
				this->_93c = angle;
				this->_96c = 1;
				if (this->direction != 0) {
					this->_974 = 0x9000 - angle;
				} else {
					this->_974 = angle - 0x1000;
				}
			} else {
				this->setState(&data_ov016_02133bf0);
				this->_96a = 0;
				this->_96c = 0;
			}
		} else {
			s32 frame = this->getFrame();
			if (frame == 0xc000 && this->_910 != frame) {
				s16 angle = this->_974;
				Vec3_32 pos = this->_8fc;
				Vec3_32 scale(0x1000);
				func_ov010_020e6964(3, &pos, 0, angle, &scale, 0);
				this->_910 = frame;
				func_02012398(0xc5, &this->position);
			}
			if (this->modelAnm.frameController.finished()) {
				this->setState(&data_ov016_02133bf0);
				this->_96a = 0;
			}
			this->modelAnm.frameController.update();
		}
	}
	return true;
}

bool Object128::func_ov016_02131560()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(2, FrameCtrl::Standard, 0x800, 0);
		func_02012398(0xc2, &this->position);
		if (this->_97a != 0) {
			this->timer = 32;
		} else {
			this->velocity.y = 0x4000;
			this->timer = 0;
		}
	} else if (this->step == -1) {
		this->_97a = 0;
	} else {
		this->updateTimer();
		if (this->timer == 1) {
			this->velocity.y = 0x4000;
			this->func_ov016_021323d0();
			func_02012398(0xc3, &this->position);
		}
		if (this->timer == 0) {
			this->func_ov000_0209c85c();
			bool landed = false;
			if (this->position.y >= this->_914) {
				this->position.y = this->_914;
				landed = true;
			}
			if (this->position.y >= this->_918) {
				this->stopScroll();
			}
			if (this->modelAnm.frameController.finished() && landed) {
				this->setState(&data_ov016_02133c28);
			}
			Vec3_32 pos = this->position;
			pos.y = this->_88c.y - 0x8000;
			this->_948 = func_02022824(this->_948, 31, &pos, NULL, 0, 0, 0);
			this->modelAnm.frameController.update();
		} else {
			this->func_ov016_0213233c();
		}
	}
	return true;
}

bool Object128::func_ov016_0213173c()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(0, FrameCtrl::Looping, 0x800, 0);
		s32 phase = this->func_ov016_021327a0();
		this->timer = data_ov016_021336fc[phase];
		if (this->direction != this->func_ov000_0209acd4(&this->position)) {
			this->_964 = 1;
			this->_966 = 0;
			this->_984 = 1;
			this->_93e = 0;
			this->_96a = 1;
			this->_97c = 1;
			this->_96e = 0;
		} else if (this->_96e != 0) {
			this->timer = data_ov016_02133704[phase];
		}
		if (this->direction != 0) {
			this->_972 = 0;
		} else {
			this->_972 = 0x100;
		}
	} else if (this->step != -1) {
		this->func_ov016_021322a0();
		this->velocity.y = 0;
		this->func_ov000_0209c85c();
		this->updateTimer();
		if (this->timer == 0 && this->_964 == 0) {
			this->_96a = 0;
			if (this->_96e == 1) {
				this->setState(&data_ov016_02133c18);
			} else if (this->_96e == 2) {
				if (this->direction == this->func_ov000_0209acd4(&this->position)) {
					this->setState(&data_ov016_02133c28);
				} else {
					this->setState(&data_ov016_02133c18);
				}
			} else {
				if (this->direction == this->func_ov000_0209acd4(&this->position)) {
					this->_97a = 0;
					this->setState(&data_ov016_02133c30);
				} else {
					this->setState(&data_ov016_02133c18);
				}
			}
		}
		if (this->_964 != 0 && this->func_ov016_021321b4()) {
			this->_966++;
			if (this->_966 < 2) {
				this->_984 ^= 1;
			} else {
				this->_964 = 0;
				this->_96a = 0;
			}
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object128::func_ov016_0213198c()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(2, FrameCtrl::Standard, 0x800, 0);
		this->timer = 32;
		this->_920 = this->_91c + 0x38000;
		this->_924 = this->_91c + 0x30000;
		if (this->_96e != 0 && this->_96e != 2) {
			this->_920 = this->_91c + 0x20000;
			this->_924 = this->_91c + 0x18000;
		}
		func_02012398(0xc2, &this->position);
	} else if (this->step != -1) {
		this->updateTimer();
		if (this->timer == 1) {
			this->velocity.y = 0x2000;
			this->_960 = 10;
			this->func_ov016_021323d0();
			this->func_ov016_02132578();
			func_02012398(0xc3, &this->position);
		}
		if (this->timer == 0) {
			this->func_ov000_0209c85c();
			bool landed = false;
			if (this->position.y >= this->_920) {
				this->position.y = this->_920;
				landed = true;
			}
			if (this->position.y >= this->_924) {
				this->stopScroll();
			}
			if (this->modelAnm.frameController.finished() && landed) {
				this->setState(&data_ov016_02133c38);
			}
			this->modelAnm.frameController.update();
		} else {
			this->func_ov016_0213233c();
		}
	}
	return true;
}

bool Object128::func_ov016_02131b38()
{
	if (this->step == 0) {
		this->step++;
		this->timer = 0x40;
		this->_97f = randomValue(10);
		if ((1 << this->_97f) & this->_968) {
			u8 value = randomValue(5);
			if (this->_97f < 5) {
				this->_97f = value + 5;
			} else {
				this->_97f = value;
			}
		}
		this->_980 = randomValue(2);
	} else if (this->step != -1) {
		u8 slot = this->_97f;
		s32 x = this->_88c.x + 0x20000 + (slot << 16) + (this->_980 << 15);
		if (this->timer != 0) {
			this->timer--;
		} else {
			PlayerBase *player = (PlayerBase *)this->getDistanceToPlayer(0, 0);
			const Vec3_32 &position = player->position;
			Vec3_32 pos = position;
			s32 range = 0x20000;
			if (isPowerup(player->powerup, 3)) {
				range = 0x40000;
			}
			for (u8 i = 0; i < 6; i++) {
				if (x - range > pos.x || x + range < pos.x) {
					break;
				}
				this->_97f = randomValue(6);
				if (slot < 6) {
					this->_97f += 6;
				}
				if ((1 << this->_97f) & this->_968) {
					this->_97f++;
				}
				slot = this->_97f;
				x = this->_88c.x + 0x20000 + (slot << 16);
				s32 right = this->_88c.x + 0xc8000;
				if (x >= right) {
					x = right;
				}
			}
			this->_968 = 0;
			this->_968 |= 1 << this->_97f;
			this->position.x = x;
			this->direction = this->func_ov000_0209acd4(&this->position);
			this->rotation.y = data_ov000_020c4ec8[this->direction];
			this->_96e = 0;
			this->_97a = 0;
			bool attacking = false;
			s32 phase = this->func_ov016_021327a0();
			if (phase != 0) {
				u8 action;
				if (phase == 1) {
					action = data_ov016_02133714[this->_97b];
				} else {
					action = data_ov016_0213372c[this->_97b];
				}
				this->_97b++;
				if (this->_97b >= 6) {
					this->_97b = 0;
				}
				if (action == 0) {
					this->_97a = 1;
					this->setState(&data_ov016_02133c30);
					this->func_ov016_02132578();
					this->_960 = 10;
					attacking = true;
				} else if (action == 2) {
					this->_96e = 1;
				} else {
					this->_96e = 2;
				}
			}
			if (!attacking) {
				this->setState(&data_ov016_02133c40);
			}
			func_ov010_020f982c(7, this->_2be);
			this->_94c = 1;
		}
	}
	return true;
}

bool Object128::func_ov016_02131e70()
{
	if (this->step == 0) {
		this->step++;
		this->modelAnm.init(0, FrameCtrl::Looping, 0x800, 0);
		this->timer = 0x80;
	} else if (this->step != -1) {
		if (this->timer == 0x60) {
			func_ov010_0211f2ec(Game::getPlayer(this->_981));
			this->_97e = 0;
			data_ov000_020ca880 &= ~1;
			data_ov000_020ca898 &= ~0x10;
		}
		if (this->timer != 0) {
			this->timer--;
		} else {
			this->_97b = randomValue(6);
			this->setState(&data_ov016_02133c28);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object128::func_ov016_02131f74()
{
	if (this->step == 0) {
		this->step++;
		this->timer = 0x40;
		this->_982 = 1;
	} else if (this->step != -1) {
		this->updateTimer();
		if (this->timer == 32) {
			this->modelAnm.init(2, FrameCtrl::Standard, 0x800, 0);
			func_02012398(0xc2, &this->position);
		}
		if (this->timer == 1) {
			this->velocity.y = 0x4000;
			this->func_ov016_021323d0();
			func_02012398(0xc3, &this->position);
			func_02011f04(7);
			func_0202000c(1);
		}
		if (this->timer == 0) {
			this->func_ov000_0209c85c();
			bool landed = false;
			if (this->position.y >= this->_914) {
				this->position.y = this->_914;
				landed = true;
			}
			if (this->modelAnm.frameController.finished() && landed) {
				func_ov010_020f98f4();
				this->_94c = 0;
				this->setState(&data_ov016_02133c00);
			}
			this->modelAnm.frameController.update();
		} else if (this->timer <= 32) {
			this->func_ov016_0213233c();
		}
	}
	return true;
}

bool Object128::func_ov016_021320d8()
{
	if (this->step == 0) {
		this->step++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
	} else if (this->step != -1) {
		if (data_0208af3c & ((u64)1 << (((u8 *)&this->_33c)[0] - 1))) {
			this->setState(&data_ov016_02133be8);
			func_ov010_020f982c(7, this->_2be);
			this->_94c = 1;
			u16 tile = (this->_88c.x - 0x20000) >> 12;
			func_ov000_020acf50(data_ov000_020cad40, tile, 1);
		}
	}
	return true;
}

bool Object128::func_ov016_021321b4()
{
	if (this->direction != 0) {
		this->_93e += data_ov016_021336f0[this->_984];
		if (data_ov016_021336ec[1] <= this->_93e || this->_93e <= data_ov016_021336ec[0]) {
			this->_93e = data_ov016_021336ec[this->_984];
			return true;
		}
		return false;
	}
	this->_93e += data_ov016_021336f8[this->_984];
	if (data_ov016_021336f4[0] <= this->_93e || this->_93e <= data_ov016_021336f4[1]) {
		this->_93e = data_ov016_021336f4[this->_984];
		return true;
	}
	return false;
}

void Object128::func_ov016_021322a0()
{
	this->_972++;
	if (this->_972 & 0x100) {
		this->velocity.x = 0x400;
	} else {
		this->velocity.x = -0x400;
	}
	Vec3_32 pos = this->position;
	pos.y = this->_88c.y - 0x8000;
	this->_948 = func_02022824(this->_948, 31, &pos, NULL, 0, 0, 0);
}

void Object128::func_ov016_0213233c()
{
	Vec3_32 pos = this->position;
	pos.y = this->_88c.y - 0x8000;
	this->_940 = func_02022824(this->_940, 32, &pos, NULL, 0, 0, 0);
	this->_944 = func_02022824(this->_944, 33, &pos, NULL, 0, 0, 0);
}

void Object128::func_ov016_021323d0()
{
	Vec3_32 pos = this->position;
	pos.y = this->_88c.y - 0x8000;
	func_02022134(17, &pos);
	func_02022134(18, &pos);
	pos.y = this->_88c.y - 0x8000;
	s32 y = pos.y;
	func_020220d8(19, &pos, &y);
}

bool Object128::func_ov016_02132454()
{
	PlayerBase *player = (PlayerBase *)this->getDistanceToPlayer(0, 0);
	const Vec3_32 &position = player->position;
	Vec3_32 pos = position;
	const Vec3_32 &centerOffset = player->centerOffset;
	Vec3_32 offset = centerOffset;
	Vec3_32 delta = func_02045bdc(&pos, &offset).sub(&this->_8fc);
	delta.z = 0;
	s32 side = this->func_ov000_0209acd4(&this->position);
	if (this->direction == side) {
		if (this->direction != 0) {
			this->_974 = func_02043b6c(delta.x, -delta.y) + 0xc000;
		} else {
			this->_974 = func_02043b6c(delta.x, -delta.y) - 0x4000;
		}
		return true;
	}
	return false;
}

void Object128::func_ov016_02132578()
{
	if (this->_962 != 0) {
		return;
	}
	this->activeCollider.link();
	this->_56c.link();
	this->_61c.link();
	this->_6cc.link();
	this->_77c.link();
	this->_962 = 1;
}

void Object128::func_ov016_021325e8()
{
	if (this->_962 == 0) {
		return;
	}
	this->activeCollider.unlink();
	this->_56c.unlink();
	this->_61c.unlink();
	this->_6cc.unlink();
	this->_77c.unlink();
	this->_962 = 0;
}

void Object128::func_ov016_02132658()
{
	this->_82c.x = this->_8ec.x - this->position.x;
	this->_82c.y = (this->_8ec.y - this->position.y) - 0x2000;
	this->activeCollider.rect.x = this->_82c.x;
	this->activeCollider.rect.y = this->_82c.y;
	this->activeCollider.rect.halfWidth = this->_82c.halfWidth;
	this->activeCollider.rect.halfHeight = this->_82c.halfHeight;
	this->_83c.x = this->_8ac.x - this->position.x;
	this->_83c.y = this->_8ac.y - this->position.y;
	this->_56c.rect.x = this->_83c.x;
	this->_56c.rect.y = this->_83c.y;
	this->_56c.rect.halfWidth = this->_83c.halfWidth;
	this->_56c.rect.halfHeight = this->_83c.halfHeight;
	this->_84c.x = this->_8bc.x - this->position.x;
	this->_84c.y = this->_8bc.y - this->position.y;
	this->_61c.rect.x = this->_84c.x;
	this->_61c.rect.y = this->_84c.y;
	this->_61c.rect.halfWidth = this->_84c.halfWidth;
	this->_61c.rect.halfHeight = this->_84c.halfHeight;
	this->_85c.x = this->_8cc.x - this->position.x;
	this->_85c.y = this->_8cc.y - this->position.y;
	this->_6cc.rect.x = this->_85c.x;
	this->_6cc.rect.y = this->_85c.y;
	this->_6cc.rect.halfWidth = this->_85c.halfWidth;
	this->_6cc.rect.halfHeight = this->_85c.halfHeight;
	this->_86c.x = this->_8dc.x - this->position.x;
	this->_86c.y = this->_8dc.y - this->position.y;
	this->_77c.rect.x = this->_86c.x;
	this->_77c.rect.y = this->_86c.y;
	this->_77c.rect.halfWidth = this->_86c.halfWidth;
	this->_77c.rect.halfHeight = this->_86c.halfHeight;
}

s32 Object128::func_ov016_021327a0()
{
	s32 phase = 0;
	if (this->damage >= 100) {
		phase = 2;
	} else if (this->damage >= 50) {
		phase = 1;
	}
	return phase;
}

void Object128::_31()
{
	this->setState(&data_ov016_02133bd8);
	s32 side = this->func_ov000_0209acd4(&this->position);
	Vec2_32 velocity;
	velocity.set(data_ov016_02133724[side], 0x2000);
	((PlayerVirtuals *)Game::getPlayer(data_02085a7c))->_27(&velocity);
	this->velocity.x = data_ov016_0213371c[side ^ 1];
	func_02012398(0x1ae, &this->position);
	s32 phase = this->func_ov016_021327a0();
	this->damage += 50;
	if (!this->func_ov016_021333d4(0)) {
		this->func_ov000_0209ab90(data_ov016_02133774[phase], 0, this->getDistanceToGround() + 0x18000, this->linked_player);
	} else {
		func_02012398(0x70, &this->position);
	}
}

void Object128::_22()
{
}

void Object128::_24()
{
}

void Object128::_25()
{
}

void Object128::_23()
{
	if (this->_95e != 0) {
		return;
	}
	this->_4b8 = 1;
	this->_95c = 0;
	this->_95e = 5;
	this->_95a = 1;
	func_02012398(0x1ae, &this->position);
	this->damage += 10;
	if (this->func_ov016_021333d4(1)) {
		func_02012398(0x70, &this->position);
	}
}

void Object128::_30()
{
	if (this->isState(&data_ov016_02133c10)) {
		return;
	}
	PlayerBase *player = (PlayerBase *)Game::getPlayer(data_02085a7c);
	const Vec3_32 &position = player->position;
	Vec3_32 pos = position;
	s8 powerup = player->powerup;
	if (isPowerup(powerup, 3)) {
		func_02012398(0x1af, &this->position);
		func_02012398(0x14d, &pos);
		Vec3_32 effectPos = this->position;
		effectPos.set(this->position.x, this->position.y + 0x4c000, this->position.z);
		func_02022134(22, &effectPos);
		func_02022134(23, &effectPos);
		func_02022134(24, &effectPos);
		func_02022134(25, &effectPos);
		func_02022134(26, &effectPos);
		this->_981 = this->linked_player;
		func_020200d4(this->linked_player, 10);
		this->func_ov000_0209ab90(6, 0, this->getDistanceToGround() + 0x18000, this->linked_player);
		this->setState(&data_ov016_02133bc0);
		return;
	}
	if (isPowerup(powerup, 4) || isPowerup(powerup, 0)) {
		func_02022b64(0xe2, &Vec3_32(pos.x, pos.y, pos.z + 0x40000));
		func_02012398(0x1b2, &this->position);
	} else {
		func_02022b64(0xe1, &Vec3_32(pos.x, pos.y, pos.z + 0x40000));
		func_02012398(0x1b2, &this->position);
	}
	if (this->_979 != 0) {
		this->damage = 150;
	} else {
		this->damage += 75;
	}
	if (this->damage >= 150) {
		this->setState(&data_ov016_02133bc8);
		this->func_ov000_0209ab90(6, 0, this->getDistanceToGround() + 0x18000, this->linked_player);
		this->_4b8 = 1;
		this->_95a = 0;
		this->_95c = 0;
		this->_95e = 16;
		this->func_ov016_021325e8();
	} else {
		this->_981 = this->linked_player;
		PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_981);
		this->_928 = player->velocity.y;
		this->_92c = pos.y;
		((PlayerVirtuals *)player)->_45(1);
		this->setState(&data_ov016_02133c10);
		this->_4b8 = 1;
		this->_95a = 0;
		this->_95c = 0;
		this->_95e = 16;
		this->func_ov016_021325e8();
		this->func_ov000_0209ab90(5, 0, this->getDistanceToGround() + 0x18000, this->linked_player);
	}
	this->_978++;
}

void Object128::_26()
{
}

void Object128::_27()
{
}

void Object128::onStomped()
{
	if (this->_977 == 1) {
		this->_977 = 0;
		this->_981 = this->linked_player;
		this->func_ov000_0209ab90(6, 0, this->getDistanceToGround() + 0x18000, this->linked_player);
		this->setState(&data_ov016_02133bc0);
		func_020200d4(this->linked_player, 10);
		func_02012398(0x1af, &this->position);
		Vec3_32 effectPos = this->position;
		effectPos.set(this->position.x, this->position.y + 0x4c000, this->position.z);
		func_02022134(22, &effectPos);
		func_02022134(23, &effectPos);
		func_02022134(24, &effectPos);
		func_02022134(25, &effectPos);
		func_02022134(26, &effectPos);
		return;
	}
	if (this->_977 == 2) {
		this->_977 = 0;
		this->setState(&data_ov016_02133bd8);
		s32 side = this->func_ov000_0209acd4(&this->position);
		Vec3_32 effectPos;
		effectPos.set(this->_8ec.x + data_ov016_02133734[side], this->_8ec.y - 0x10000, 0x200000);
		func_02022134(14, &effectPos);
		func_02022134(15, &effectPos);
		func_02022134(16, &effectPos);
		Vec2_32 velocity(data_ov016_02133724[side], 0x2000);
		((PlayerVirtuals *)Game::getPlayer(data_02085a7c))->_27(&velocity);
		this->velocity.x = data_ov016_0213371c[side ^ 1];
		return;
	}
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_97d);
	const Vec3_32 &position = player->position;
	s32 x = position.x;
	s32 y = position.y;
	s32 z = position.z;
	Vec3_32 pos(x, y, z);
	pos.set(x, y, z);
	if (this->isState(&data_ov016_02133c40) && this->_960 != 0) {
		player->virt_46();
		player->virt_20(player->_6bc->_20 + 0x580, 0, 1, 1, 0);
		s32 speed = player->velH >> 2;
		s32 absSpeed = speed < 0 ? -speed : speed;
		if (absSpeed < 0x2000) {
			if (pos.x < this->position.x) {
				speed = -0x2000;
			} else {
				speed = 0x2000;
			}
		}
		player->velH = speed;
		player->velocity.x = speed;
		s32 z = pos.z;
		s32 y = pos.y;
		s32 x = pos.x;
		player->position.x = x;
		player->position.y = y;
		player->position.z = z;
		return;
	}
	s32 phase = this->func_ov016_021327a0();
	if (this->_978 != 0) {
		this->damage = 150;
	} else {
		this->damage += 50;
	}
	if (!this->func_ov016_021333d4(0)) {
		this->func_ov000_0209ab90(data_ov016_02133774[phase], 0, this->getDistanceToGround() + 0x18000, this->linked_player);
	}
	this->_979++;
}

void Object128::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (collider == &this->activeCollider) {
		this->_34c = 0x6e;
		if (this->_960 != 0) {
			this->_34c = -1;
		}
		if (isPowerup(player->powerup, 3)) {
			this->linked_player = player->linked_player;
			this->func_ov000_0209cfc4((StageEntity *)player);
			if (this->func_ov000_0209a80c(collider, 0x480, 1, 1)) {
				this->_977 = 1;
			} else {
				this->_977 = 2;
			}
			return;
		}
		bool groundPound = false;
		if (isPowerup(player->powerup, 4)) {
			if (player->_778 & 0x800000) {
				groundPound = true;
			}
			this->_34c = -1;
		}
		u32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 1);
		if (result != 0) {
			if (result != 2) {
				if (groundPound) {
					const Vec3_32 &position = player->position;
					Vec3_32 pos = position;
					func_02022b64(0xe2, &Vec3_32(pos.x, pos.y, pos.z + 0x40000));
					func_02012398(0x6e, &this->position);
				}
				this->func_ov000_0209cfc4((StageEntity *)player);
				this->_97d = player->linked_player;
			} else {
				func_02012398(0x149, &this->position);
			}
		} else {
			this->func_ov016_021332a4(player);
		}
	} else if (isPowerup(player->powerup, 3)) {
		this->func_ov000_0209cfc4((StageEntity *)player);
		this->_977 = 2;
	} else {
		this->func_ov016_021332a4(player);
	}
}

void Object128::func_ov016_021332a4(PlayerBase *player)
{
	if (player->getShellStatus() == 1) {
		if (this->_970 != 0) {
			return;
		}
		s32 side = this->func_ov000_0209acd4(&this->position);
		Vec2_32 velocity;
		velocity.set(data_ov016_02133724[side], 0x2000);
		((PlayerVirtuals *)player)->_27(&velocity);
		this->_970 = 10;
		const Vec3_32 &position = player->position;
		Vec3_32 pos = position;
		pos.x += data_ov016_0213373c[side];
		pos.y += 0x8000;
		pos.z = 0x200000;
		func_02022b64(0x56, &pos);
		func_02022b64(0x57, &pos);
	} else {
		player->virt_25(this, 0, 0x4000, 0);
	}
}

void Object128::entityCollision()
{
}

bool Object128::func_ov016_021333d4(s32 flashing)
{
	if (this->damage >= 150) {
		this->setState(&data_ov016_02133bc8);
		this->func_ov000_0209ab90(6, 0, this->getDistanceToGround() + 0x18000, this->linked_player);
		this->_4b8 = 1;
		this->_95a = 0;
		this->_95c = 0;
		this->_95e = 16;
		this->func_ov016_021325e8();
		return true;
	}
	if (flashing == 0) {
		this->setState(&data_ov016_02133c08);
		this->_4b8 = 1;
		this->_95a = 0;
		this->_95c = 0;
		this->_95e = 32;
		this->func_ov016_021325e8();
	}
	return false;
}

void Object128::func_ov016_021334a8()
{
	if (this->_95c != 0) {
		return;
	}
	if (this->_95e <= 1) {
		return;
	}
	this->_95a = (this->_95a + 1) & 1;
	if (this->_95a == 0) {
		this->_4b8 = 1;
	} else {
		this->_4b8 = 0;
	}
	this->_95c = 8;
}

void Object128::func_ov016_021334fc()
{
	if (this->state == NULL) {
		this->setState(&data_ov016_02133bd0);
	}
	(this->**state)();
}

bool Object128::setState(StateFunc *func)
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

bool Object128::loadResources()
{
	FS::Cache::loadFile(0x5d1, false);
	FS::Cache::loadFile(0x5d2, false);
	FS::Cache::loadFile(0x550, false);
	FS::Cache::loadFile(0x54f, false);
	FS::Cache::loadFile(0x5d0, false);
	Object93::loadResources();
	return true;
}

void *Object128::create()
{
	return new Object128();
}

bool (Object128::*data_ov016_02133bd0)() = &Object128::func_ov016_021320d8;
bool (Object128::*data_ov016_02133be8)() = &Object128::func_ov016_02131f74;
bool (Object128::*data_ov016_02133c00)() = &Object128::func_ov016_02131e70;
bool (Object128::*data_ov016_02133be0)() = &Object128::func_ov016_02131b38;
bool (Object128::*data_ov016_02133c40)() = &Object128::func_ov016_0213198c;
bool (Object128::*data_ov016_02133c38)() = &Object128::func_ov016_0213173c;
bool (Object128::*data_ov016_02133c30)() = &Object128::func_ov016_02131560;
bool (Object128::*data_ov016_02133c28)() = &Object128::func_ov016_0213131c;
bool (Object128::*data_ov016_02133bf0)() = &Object128::func_ov016_02131258;
bool (Object128::*data_ov016_02133c18)() = &Object128::func_ov016_02131128;
bool (Object128::*data_ov016_02133c08)() = &Object128::func_ov016_02130ff4;
bool (Object128::*data_ov016_02133c10)() = &Object128::func_ov016_02130eb8;
bool (Object128::*data_ov016_02133c20)() = &Object128::func_ov016_02130d0c;
bool (Object128::*data_ov016_02133bd8)() = &Object128::func_ov016_02130c44;
bool (Object128::*data_ov016_02133bc0)() = &Object128::func_ov016_02130a1c;
bool (Object128::*data_ov016_02133bc8)() = &Object128::func_ov016_02130840;
bool (Object128::*data_ov016_02133bf8)() = &Object128::func_ov016_02130434;

// 0x02133a88
ActorProfile Object128_Profile = { Object128::create, 128, 146, Object128::loadResources };
