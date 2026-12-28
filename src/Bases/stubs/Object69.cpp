#include "Object69.hpp"
#include "../Player/PlayerBase.hpp"

extern "C" void func_ov010_020e6964(s32, Vec3_32 *, s32, s32, Vec3_32 *, s32);
extern s32 data_ov054_0216c1e4[];
extern u16 data_ov054_0216c1cc[];
extern s16 data_ov054_0216c1c8[];

extern "C" void func_0201293c(u32);

extern "C" void func_0200b26c(Mat4x3 *, Mat4x3 *);
extern s32 data_ov054_0216c1d4[];
extern s32 data_ov054_0216c1dc[];
// Joint being animated by a model
struct NodeJoint {
	u32 flags; // 0x00
	u8 _pad_4[0x24];
	Mat4x3 matrix; // 0x28
};
// Model being rendered
struct NodeModel {
	u8 _pad_0[0x2c];
	Object69 *owner; // 0x2c
};
// Rendering state given to the command callbacks of a model
struct NodeRenderState {
	u8 *command; // 0x00
	NodeModel *model; // 0x04
	u8 _pad_8[0xac];
	NodeJoint *joint; // 0xb4
};

extern "C" void func_ov054_0215d77c(void *);
extern u32 data_ov054_0216c208[];
extern u32 data_ov054_0216c1f0[];
extern u32 data_ov054_0216c1fc[];
extern const AcConfig data_ov054_0216c214;

struct NodeCallbackArg {
	u8 *command; // 0x0
	Ns3dDrawable *drawable; // 0x4
	u8 _pad_008[0xac];
	u32 *matrix; // 0xb4
};

extern u16 data_ov054_02171898;
extern u16 data_ov054_0216c1c4[];

extern s16 data_ov000_020c4ed0[];

extern bool (Object69::*data_ov054_0217189c)();

void Object69::_21()
{
	StageEntity::_21();
	this->func_ov054_0215de14();
}

void Object69::_31()
{
	StageEntity::_31();
	this->func_ov054_0215de14();
}

void Object69::_22()
{
	StageEntity::_22();
	this->func_ov054_0215de14();
}

void Object69::_24()
{
	StageEntity::_24();
	this->func_ov054_0215de14();
}

void Object69::_25()
{
	StageEntity::_25();
	this->func_ov054_0215de14();
}

void Object69::_30()
{
	StageEntity::_30();
	this->func_ov054_0215de14();
}

void Object69::_26()
{
	StageEntity::_26();
	this->func_ov054_0215de14();
}

void Object69::onStomped()
{
	this->func_ov054_0215de14();
	this->activeCollider.unlink();
}

void Object69::entityCollision()
{
}

void Object69::func_ov054_0215e1f0()
{
	if (this->_54c == NULL) {
		this->func_ov054_0215e238(&data_ov054_0217189c);
	}
	(this->**_54c)();
}

bool Object69::func_ov054_0215e238(bool (Object69::**arg0)())
{
	if (this->_54c != arg0) {
		if (this->_54c != NULL) {
			this->_5bd = -1;
			(this->**_54c)();
		}
		this->_54c = arg0;
		this->_5bd = 0;
		(this->**_54c)();
	}
	return true;
}

bool Object69::onUpdate_0()
{
	if (this->_594 != 0) {
		this->_594--;
	}
	if (this->_5ba != 0) {
		this->_5ba--;
	}
	if (this->_598 != 0) {
		this->_598--;
	}
	this->func_ov054_0215dd74();
	this->func_ov054_0215e1f0();
	this->func_ov054_0215dc18();
	this->destroyInactive(0);
	return true;
}

bool Object69::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x514);
	void *bca = FS::Cache::getFile(0x513);
	if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	if (!this->model.create(FS::Cache::getFile(0x527), 0, 0)) {
		return false;
	}
	return true;
}

void Object69::func_ov054_0215db54()
{
	if (this->_5ae == 0) {
		return;
	}
	if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0)) {
		this->_5ae = 0;
	}
}

void Object69::func_ov054_0215dc18()
{
	if (this->_5b2 == 1) {
		this->_57c -= 0x1000;
		if (this->_57c <= -0x8000) {
			this->_57c = -0x8000;
			this->_5b2 = 2;
		}
		this->_590 = this->_57c;
	} else if (this->_5b2 == 2) {
		this->_57c += 0x1000;
		if (this->_57c >= -0x5000) {
			this->_57c = -0x5000;
			this->_5b2 = 0;
		}
		this->_590 = this->_57c;
	}
}

s32 Object69::func_ov054_0215dca0()
{
	for (s32 i = 0; i < 3; i++) {
		if (this->_5a2[i] != 0) {
			return i;
		}
	}
	return -1;
}

s32 Object69::func_ov054_0215dcd0()
{
	for (s32 i = 0; i < 3; i++) {
		if (this->_5a2[i] == 1) {
			if (this->_5ae != 0) {
				this->_5a2[i]++;
				return -1;
			}
			this->_5a2[i] = 0;
			if (this->func_ov054_0215dca0() == -1) {
				this->_5b2 = 1;
			}
			return i;
		}
	}
	return -1;
}

void Object69::func_ov054_0215dd74()
{
	for (u8 i = 0; i < 3; i++) {
		if (this->_5a2[i] != 0) {
			this->_5a2[i]--;
		}
	}
}

void Object69::func_ov054_0215d44c()
{
	Ns3dMaterialData *material = this->modelAnm.getMaterialData(0);
	s32 palette = data_ov054_0216c1c4[this->_59a];
	palette += data_ov054_02171898;
	material->paletteParam = palette;
}

void Object69::func_ov054_0215d754(Ns3dCmdFunc callback)
{
	this->modelAnm.setCommandCallback(callback, NULL, 6, 2);
}

void Object69::func_ov054_0215d7e8(void *arg0)
{
	this->modelAnm.setOwner(arg0);
}

bool Object69::loadResources()
{
	Ns3dFileHeader *bmd = (Ns3dFileHeader *)FS::Cache::loadFile(0x514, false);
	if (bmd != NULL) {
		data_ov054_02171898 = Ns_3dGetMaterial(Ns_3dGetMaterials(Ns_3dGetModel(Ns_3dGetModelList(bmd), 0)), 0)->paletteParam;
	}
	FS::Cache::loadFile(0x513, false);
	FS::Cache::loadFile(0x527, false);
	return true;
}

void Object69::func_ov054_0215db94()
{
	this->direction = this->func_ov000_0209acd4(&this->position);
	if ((u8)(((u16 *)data_0208b168._0)[1] & 0x20) == 0) {
		return;
	}
	if (data_02085aa4 != 0xfffff) {
		return;
	}
	Actor *player = (Actor *)this->getDistanceToPlayer(0, 0);
	this->direction = 0;
	if (this->position.x >= (player->position.x & 0xfffff)) {
		this->direction = 1;
	}
}

void Object69::func_ov054_0215dda4(u16 arg0)
{
	if (this->func_ov054_0215dca0() == -1) {
		this->_5b0 = 1;
		this->_590 = 0x2000;
		this->_57c = 0x2000;
	}
	for (u8 i = 0; i < 3; i++) {
		if (this->_5a2[i] == 0) {
			this->_5a2[i] = arg0;
			return;
		}
	}
}

void Object69::onMegaGroundPound()
{
	this->activeCollider.unlink();
	this->_42(0, 0x2000, -0x300, 0);
	this->func_ov054_0215de14();
}

s32 Object69::onCreate()
{
	u32 options = this->settings;
	this->_5b4 = options & 0xf;
	this->_58c = (options >> 8) & 0xf;
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return false;
	}
	this->func_ov054_0215d754(func_ov054_0215d77c);
	this->func_ov054_0215d7e8(this);
	this->_584 = this->position.y + 0x10000;
	this->_588 = this->position.y - 0x10000;
	this->func_ov054_0215db94();
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->_570.x = 0;
	this->_570.y = 0;
	this->_570.z = 0;
	this->_5ae = 0;
	this->_590 = 0;
	this->_57c = 0;
	this->_5b0 = 0;
	this->_5b2 = 0;
	this->scale.set(0x1000, 0x1000, 0x1000);
	this->collisionMgr.func_ov000_020ab010(this, data_ov054_0216c1f0, data_ov054_0216c1fc, data_ov054_0216c208, 0);
	this->activeCollider.init(this, data_ov054_0216c214, 0);
	this->activeCollider.link();
	this->activeSize.x = 0x10;
	this->activeSize.y = 0x28;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0xe;
	this->renderSize.x = 0x10;
	this->renderSize.y = 0x28;
	this->_4a0.x = 0;
	this->_4a0.y = 0xe000;
	this->_4ac.x = 0;
	this->_4ac.y = -0x1000;
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->_59a = 0;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->_3de = 1;
	this->_594 = 0x78;
	this->func_ov054_0215e238(&data_ov054_0217189c);
	return true;
}

void Object69::func_ov054_0215d304()
{
	this->modelAnm.getNodePosition(2, this->_550);
	this->_560 = this->_550;
	if (this->func_ov054_0215dca0() == -1) {
		return;
	}
	this->_560.x += data_ov054_0216c1d4[this->direction];
	this->_560.y += 0x10000;
	this->_560.z += data_ov054_0216c1dc[this->direction];
	Vec3_16 rot(this->_570);
	MTX::setTranslation(Game_modelMatrix, this->_560.x, this->_560.y, this->_560.z);
	MTX::rotateY(Game_modelMatrix, rot.y);
	MTX::rotateX(Game_modelMatrix, rot.x);
	MTX::rotateZ(Game_modelMatrix, rot.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
}

extern "C" void func_ov054_0215d77c(void *param)
{
	NodeRenderState *state = (NodeRenderState *)param;
	if (state->command[1] != 2) {
		return;
	}
	Object69 *self = state->model->owner;
	if (self == NULL) {
		return;
	}
	if (self->_5b0 == 0) {
		return;
	}
	state->joint->flags &= ~2;
	MTX::setRotationY(Game_modelMatrix, self->_590);
	func_0200b26c(&Game_modelMatrix, &state->joint->matrix);
}

void Object69::_23()
{
	this->direction = this->_3ee;
	this->activeCollider.unlink();
	if (this->_3de == 0) {
		this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	} else if (this->_3de == 1) {
		this->func_ov000_0209ab90(4, 0, 0x18000, this->linked_player);
	}
	func_02012398(0x70, &this->position);
	this->minVelocity.y = -0x4000;
	this->_42(data_ov000_020c4ed4[this->direction], 0x3000, -0x300, 0);
	this->func_ov054_0215de14();
}

void Object69::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (this->_340 == 2) {
		return;
	}
	s32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 0);
	if (result != 0) {
		if (result != 2) {
			this->_42(0, 0, -0x300, 1);
			this->func_ov000_0209cfc4((StageEntity *)player);
			this->linked_player = player->linked_player;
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

void Object69::func_ov054_0215de14()
{
	u32 item;
	u16 chance = ((Wifi::random() & 0x7fff) * 10) >> 15;
	if (this->_5b4 == 0) {
		if (chance <= 2) {
			item = 4;
		} else if (chance <= 5) {
			item = 5;
		} else if (chance <= 8) {
			item = 6;
		} else {
			item = 3;
		}
	} else {
		if (chance <= 1) {
			item = 4;
		} else if (chance <= 3) {
			item = 5;
		} else if (chance <= 5) {
			item = 6;
		} else {
			item = 7;
		}
	}
	Vec3_32 pos(this->position.x, this->position.y + 0x10000, 0);
	this->func_ov000_0209e49c(&pos, item, func_020205ec()->linked_player, 0x1000000, 1, 0);
	func_0201293c(0);
}

bool Object69::func_ov054_0215d7f0()
{
	if (this->_5bd == 0) {
		this->modelAnm.init(0, 0, 0x1000, 0);
		this->_5bd++;
		this->_5bc = 0;
		this->_5b6 = 0;
		this->_598 = 0;
	} else if (this->_5bd != -1) {
		u8 side = this->direction;
		this->func_ov054_0215db94();
		if (side != this->direction) {
			this->_5ae = 1;
		}
		this->_592++;
		if ((this->_592 & 0x40) != 0) {
			this->velocity.x = 0x300;
		} else {
			this->velocity.x = -0x300;
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->_5ba == 0) {
			if (this->collisionMgr.func_ov000_020a917c() != 0) {
				this->velocity.y = 0;
				if (this->_594 == 0) {
					this->_594 = ((this->random() >> 16) & 0x3e) + 0xc0;
					s32 index = 0;
					if (this->_58c != 0) {
						index = 2;
					} else {
						if (this->_588 > this->position.y) {
							index = 1;
						}
						if (this->_588 <= this->position.y && this->_584 >= this->position.y) {
							index = 1;
						}
					}
					this->velocity.y = data_ov054_0216c1e4[index];
					this->_5ba = data_ov054_0216c1cc[index];
				}
			}
			this->collisionMgr.func_01ffe778(0, 0);
			if (this->checkLavaCollision(&this->position)) {
				this->_35();
			}
		}
		if (this->_5b6 == 0) {
			if (this->_598 == 0) {
				this->_5b8 = 1;
				if (((Wifi::random() & 0x7fff) * 3) >> 15 != 0) {
					this->_5b8 = 3;
				}
				this->_5b6 = 1;
			}
		} else if (this->_5b6 == 1) {
			if (this->_598 == 0 && this->_5ae == 0) {
				this->func_ov054_0215dda4(0x10);
				this->_5b6 = 2;
			}
		} else if (this->_5b6 == 2) {
			this->_598 = 0xc;
		} else if (this->_5b6 == 3) {
			if (this->_598 == 0) {
				this->_5b8--;
				if (this->_5b8 == 0) {
					this->_5b6 = 0;
					this->_598 = 0x80;
				} else {
					this->_5b6 = 1;
					this->_598 = 0x10;
				}
			}
		}
		this->_570.y = data_ov054_0216c1c8[this->direction];
		if (this->func_ov054_0215dcd0() != -1) {
			Vec3_32 pos(this->_560);
			Vec3_32 scale(0x1000);
			func_ov010_020e6964(1, &pos, 0, this->direction | 0x10, &scale, 0);
			this->_5b6 = 3;
			func_02012398(0x135, &this->position);
		}
		this->func_ov054_0215db54();
		this->modelAnm.update();
	}
	return true;
}

void *Object69::create()
{
	return new Object69();
}

bool (Object69::*data_ov054_0217189c)() = &Object69::func_ov054_0215d7f0;

// 0x0216e16c
ActorProfile Object69_Profile = { Object69::create, 69, 81, Object69::loadResources };
