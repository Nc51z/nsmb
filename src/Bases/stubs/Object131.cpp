#include "Object131.hpp"
#include "../Player/PlayerBase.hpp"

void func_02012314(u32, u32);

// Joint being animated by a model
struct NodeJoint {
	u32 flags; // 0x00
	u8 _pad_4[0x24];
	Mat4x3 matrix; // 0x28
};

// Model being rendered
struct NodeModel {
	u8 _pad_0[0x2c];
	Object131 *owner; // 0x2c
};

// Rendering state given to the command callbacks of a model
struct NodeRenderState {
	u32 _0;
	NodeModel *model; // 0x04
	u32 flags; // 0x08
	u8 _pad_c[0xa2];
	u8 node; // 0xae
	u8 _pad_af[5];
	NodeJoint *joint; // 0xb4
};

// Particles of an effect, returned by func_02022a04
struct ParticleNode {
	ParticleNode *next; // 0x00
	u32 _4; // 0x04
	Vec3_32s position; // 0x08
	u8 _pad_14[0x24];
	Vec3_32s offset; // 0x38
};

struct ParticleEmitter {
	u32 _0[2];
	ParticleNode *particles; // 0x08
};

struct SpeedTable {
	s32 v[2];
};

struct SizeTable {
	s32 v[3];
};

struct ModelFileTable {
	s32 v[6];
};

struct AnimTable {
	u16 v[3];
};

struct OffsetTable {
	s32 v[2][2];
};

extern s8 data_ov013_0213be60;
extern s8 data_ov013_0213be64;
extern s8 data_ov000_020cac80;
extern u32 data_ov000_020ca8c0;
extern u8 data_ov000_020ca880;
extern u8 data_ov000_020ca898;
extern s16 data_ov013_0213b354[];
extern s16 data_ov013_0213b358[];
extern AnimTable data_ov013_0213b35c;
extern AnimTable data_ov013_0213b364;
extern AnimTable data_ov013_0213b36c;
extern AnimTable data_ov013_0213b374;
extern AnimTable data_ov013_0213b37c;
extern AnimTable data_ov013_0213b384;
extern AnimTable data_ov013_0213b38c;
extern AnimTable data_ov013_0213b394;
extern AnimTable data_ov013_0213b39c;
extern AnimTable data_ov013_0213b3a4;
extern AnimTable data_ov013_0213b3ac;
extern AnimTable data_ov013_0213b3b4;
extern AnimTable data_ov013_0213b3bc;
extern AnimTable data_ov013_0213b3c4;
extern AnimTable data_ov013_0213b3cc;
extern AnimTable data_ov013_0213b3d4;
extern AnimTable data_ov013_0213b3dc;
extern AnimTable data_ov013_0213b3e4;
extern AnimTable data_ov013_0213b3ec;
extern SpeedTable data_ov013_0213b3f4;
extern s32 data_ov013_0213b3fc[];
extern s32 data_ov013_0213b404[];
extern SpeedTable data_ov013_0213b40c;
extern SpeedTable data_ov013_0213b414;
extern SpeedTable data_ov013_0213b41c;
extern s32 data_ov013_0213b424[];
extern SpeedTable data_ov013_0213b42c;
extern s8 data_ov013_0213b434[];
extern s8 data_ov013_0213b43c[];
extern u32 data_ov013_0213b444[];
extern u32 data_ov013_0213b44c[];
extern u32 data_ov013_0213b454[];
extern u32 data_ov013_0213b45c[];
extern u32 data_ov013_0213b464[];
extern SpeedTable data_ov013_0213b484;
extern s16 data_ov013_0213b48c[];
extern SizeTable data_ov013_0213b498;
extern u32 data_ov013_0213b4a4[];
extern u32 data_ov013_0213b4b0[];
extern s32 data_ov013_0213b4bc[];
extern SizeTable data_ov013_0213b4c8;
extern s32 data_ov013_0213b4f8[];
extern s32 data_ov013_0213b504[];
extern s32 data_ov013_0213b510[];
extern SizeTable data_ov013_0213b540;
extern ModelFileTable data_ov013_0213b59c;
extern s16 *data_ov013_0213ba9c[];
extern s16 *data_ov013_0213baa8[];
extern OffsetTable data_ov013_0213b54c;
extern OffsetTable data_ov013_0213b55c;
extern u8 data_ov013_0213b4d4[];
extern u8 data_ov013_0213b4e0[];
extern u8 data_ov013_0213b4ec[];
extern s32 data_ov013_0213b51c[];
extern s32 data_ov013_0213b528[];
extern s32 data_ov013_0213b534[];
extern s32 data_ov013_0213b5b4[][2];
extern s32 data_ov013_0213b5b8[][2];
extern AcConfig data_ov013_0213b5cc;
extern AcConfig data_ov013_0213b5e8;
extern AcConfig data_ov013_0213b604;
extern AcConfig data_ov013_0213b620;
extern s32 data_ov013_0213b63c[][5];

extern "C" {
	void func_0202000c(s32);
	void func_0202002c(s32);
	void func_0202004c(Vec3_32 *);
	ParticleEmitter *func_02022a04(s32);
	void func_0200b26c(Mat4x3 *, Mat4x3 *);
	void func_020458b0(Vec3_32 *);
	s32 func_02021cfc();
	void func_02011f04(s32);
	s32 func_02043b6c(s32, s32);
	s32 func_0200aca0(s32);
	s32 func_0200acc4(s32);
	bool func_ov000_020a6d3c(Vec3_32 *, Vec3_32 *);
	void func_ov010_020e6964(s32, Vec3_32 *, s32, s32, s32, s32);
	void func_ov010_020f98f4();
	void func_ov013_021305ec(void *);
	void func_02022134(s32, Vec3_32 *);
	s32 func_02022824(s32, s32, Vec3_32 *, Vec3_16s *, s32, s32, s32);
	void func_020433f8(s16 *, s32, s32);
	bool func_ov010_020f982c(s32, s32);
	void func_ov010_020fa838(s32);
	void func_ov010_0211f2ec(void *);
	void func_ov013_0213a008();
	void func_ov013_0213a05c();
	void func_ov013_0213885c(s8);
	bool func_ov013_0213886c();
	s32 func_ov013_02138888();
	void func_ov013_02138898(s8);
}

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

extern void (Object131::*data_ov013_0213b700)(); // &Object131::func_ov013_02131230
extern void (Object131::*data_ov013_0213b708)(Vec3_32 *); // &Object131::func_ov013_02135150
extern void (Object131::*data_ov013_0213b710)(); // &Object131::func_ov013_021311c4
extern void (Object131::*data_ov013_0213b718)(); // &Object131::func_ov013_02132cfc
extern bool (Object131::*data_ov013_0213b720)(s32); // &Object131::func_ov013_02135948
extern void (Object131::*data_ov013_0213b728)(); // &Object131::func_ov013_02132a9c
extern bool (Object131::*data_ov013_0213b730)(s32); // &Object131::func_ov013_021360e4
extern void (Object131::*data_ov013_0213b738)(); // &Object131::func_ov013_021328bc
extern bool (Object131::*data_ov013_0213b740)(); // &Object131::func_ov013_02138b64
extern bool (Object131::*data_ov013_0213b748)(s32); // &Object131::func_ov013_021363f4
extern void (Object131::*data_ov013_0213b750)(PlayerBase *); // &Object131::func_ov013_02137e38
extern bool (Object131::*data_ov013_0213b758)(s32); // &Object131::func_ov013_021345b0
extern bool (Object131::*data_ov013_0213b760)(s32); // &Object131::func_ov013_02136aac
extern bool (Object131::*data_ov013_0213b768)(s32); // &Object131::func_ov013_02135710
extern bool (Object131::*data_ov013_0213b770)(s32); // &Object131::func_ov013_02134be4
extern void (Object131::*data_ov013_0213b778)(); // &Object131::func_ov013_02131504
extern bool (Object131::*data_ov013_0213b780)(s32); // &Object131::func_ov013_02134a44
extern bool (Object131::*data_ov013_0213b788)(s32); // &Object131::func_ov013_02136aac
extern bool (Object131::*data_ov013_0213b790)(s32); // &Object131::func_ov013_02134be4
extern void (Object131::*data_ov013_0213b798)(Vec3_32 *); // &Object131::func_ov013_02135210
extern void (Object131::*data_ov013_0213b7a0)(); // &Object131::func_ov013_02131d7c
extern void (Object131::*data_ov013_0213b7a8)(); // &Object131::func_ov013_021308bc
extern void (Object131::*data_ov013_0213b7b0)(); // &Object131::func_ov013_0213290c
extern void (Object131::*data_ov013_0213b7b8)(); // &Object131::func_ov013_02132a9c
extern void (Object131::*data_ov013_0213b7c0)(); // &Object131::func_ov013_02132cfc
extern void (Object131::*data_ov013_0213b7c8)(Vec3_32 *); // &Object131::func_ov013_021350d4
extern void (Object131::*data_ov013_0213b7d0)(); // &Object131::func_ov013_02131158
extern void (Object131::*data_ov013_0213b7d8)(); // &Object131::func_ov013_0213132c
extern void (Object131::*data_ov013_0213b7e0)(); // &Object131::func_ov013_02131408
extern bool (Object131::*data_ov013_0213b7e8)(s32); // &Object131::func_ov013_021354c8
extern bool (Object131::*data_ov013_0213b7f0)(s32); // &Object131::func_ov013_02134dd4
extern bool (Object131::*data_ov013_0213b7f8)(s32); // &Object131::func_ov013_02133fc4
extern void (Object131::*data_ov013_0213b800)(); // &Object131::func_ov013_02132934
extern void (Object131::*data_ov013_0213b808)(); // &Object131::func_ov013_02130a14
extern bool (Object131::*data_ov013_0213b810)(s32); // &Object131::func_ov013_02133f00
extern void (Object131::*data_ov013_0213b818)(); // &Object131::func_ov013_0213077c
extern void (Object131::*data_ov013_0213b820)(); // &Object131::func_ov013_02131d5c
extern void (Object131::*data_ov013_0213b828)(); // &Object131::func_ov013_0213132c
extern bool (Object131::*data_ov013_0213b830)(s32); // &Object131::func_ov013_021339f0
extern bool (Object131::*data_ov013_0213b838)(s32); // &Object131::func_ov013_02133008
extern bool (Object131::*data_ov013_0213b840)(s32); // &Object131::func_ov013_02136f50
extern bool (Object131::*data_ov013_0213b848)(s32); // &Object131::func_ov013_02132570
extern bool (Object131::*data_ov013_0213b850)(s32); // &Object131::func_ov013_02131fb0
extern bool (Object131::*data_ov013_0213b858)(s32); // &Object131::func_ov013_021360e4
extern bool (Object131::*data_ov013_0213b860)(s32); // &Object131::func_ov013_021346c8
extern bool (Object131::*data_ov013_0213b868)(s32); // &Object131::func_ov013_021343c8
extern bool (Object131::*data_ov013_0213b870)(s32); // &Object131::func_ov013_02135710
extern bool (Object131::*data_ov013_0213b878)(s32); // &Object131::func_ov013_021354c8
extern bool (Object131::*data_ov013_0213b880)(s32); // &Object131::func_ov013_02135eb4
extern void (Object131::*data_ov013_0213b888)(); // &Object131::func_ov013_021328e4
extern bool (Object131::*data_ov013_0213b890)(s32); // &Object131::func_ov013_0213340c
extern bool (Object131::*data_ov013_0213b898)(s32); // &Object131::func_ov013_02134be4
extern bool (Object131::*data_ov013_0213b8a0)(s32); // &Object131::func_ov013_02133f00
extern void (Object131::*data_ov013_0213b8a8)(); // &Object131::func_ov013_02132c0c
extern void (Object131::*data_ov013_0213b8b0)(); // &Object131::func_ov013_021311c4
extern bool (Object131::*data_ov013_0213b8b8)(s32); // &Object131::func_ov013_02134054
extern bool (Object131::*data_ov013_0213b8c0)(); // &Object131::func_ov013_02138b64
extern void (Object131::*data_ov013_0213b8c8)(); // &Object131::func_ov013_02131408
extern bool (Object131::*data_ov013_0213b8d0)(s32); // &Object131::func_ov013_02134054
extern bool (Object131::*data_ov013_0213b8d8)(); // &Object131::func_ov013_02131d0c
extern bool (Object131::*data_ov013_0213b8e0)(s32); // &Object131::func_ov013_02134dd4
extern bool (Object131::*data_ov013_0213b8e8)(s32); // &Object131::func_ov013_02134938
extern bool (Object131::*data_ov013_0213b8f0)(s32); // &Object131::func_ov013_021337c4
extern bool (Object131::*data_ov013_0213b8f8)(s32); // &Object131::func_ov013_02135eb4
extern bool (Object131::*data_ov013_0213b900)(s32); // &Object131::func_ov013_02134be4
extern s32 (Object131::*data_ov013_0213b908)(); // &Object131::func_ov013_02135d0c
extern void (Object131::*data_ov013_0213b910)(); // &Object131::func_ov013_021306e8
extern bool (Object131::*data_ov013_0213b918)(s32); // &Object131::func_ov013_02134be4
extern bool (Object131::*data_ov013_0213b920)(s32); // &Object131::func_ov013_02134be4
extern bool (Object131::*data_ov013_0213b928)(s32); // &Object131::func_ov013_02136ffc
extern bool (Object131::*data_ov013_0213b930)(s32); // &Object131::func_ov013_02134be4
extern bool (Object131::*data_ov013_0213b938)(s32); // &Object131::func_ov013_02134be4
extern void (Object131::*data_ov013_0213b940)(); // &Object131::func_ov013_021306e8
extern bool (Object131::*data_ov013_0213b948)(s32); // &Object131::func_ov013_02134dd4
extern bool (Object131::*data_ov013_0213b950)(s32); // &Object131::func_ov013_02135acc
extern void (Object131::*data_ov013_0213b958)(); // &Object131::func_ov013_02130ae4
extern bool (Object131::*data_ov013_0213b960)(s32); // &Object131::func_ov013_02135338
extern bool (Object131::*data_ov013_0213b968)(s32); // &Object131::func_ov013_02136b5c
extern bool (Object131::*data_ov013_0213b970)(s32); // &Object131::func_ov013_02134be4
extern void (Object131::*data_ov013_0213b978)(); // &Object131::func_ov013_021363c4
extern void (Object131::*data_ov013_0213b980)(); // &Object131::func_ov013_021363c4
extern void (Object131::*data_ov013_0213b988)(PlayerBase *); // &Object131::func_ov013_02137d88
extern void (Object131::*data_ov013_0213b990)(); // &Object131::func_ov013_0213128c
extern bool (Object131::*data_ov013_0213b998)(s32); // &Object131::func_ov013_02135338
extern bool (Object131::*data_ov013_0213b9a0)(s32); // &Object131::func_ov013_02136528
extern bool (Object131::*data_ov013_0213b9a8)(s32); // &Object131::func_ov013_021367e0
extern bool (Object131::*data_ov013_0213b9b0)(s32); // &Object131::func_ov013_02136690
extern bool (Object131::*data_ov013_0213b9b8)(s32); // &Object131::func_ov013_02136990
extern bool (Object131::*data_ov013_0213b9c0)(s32); // &Object131::func_ov013_02137114
extern void (Object131::*data_ov013_0213b9c8)(Vec3_32 *); // &Object131::func_ov013_02135210
extern void (Object131::*data_ov013_0213b9d0)(); // &Object131::func_ov013_021314a4
extern bool (Object131::*data_ov013_0213b9d8)(s32); // &Object131::func_ov013_02135acc
extern bool (Object131::*data_ov013_0213b9e0)(s32); // &Object131::func_ov013_02135338
extern bool (Object131::*data_ov013_0213b9e8)(); // &Object131::func_ov013_02138b64
extern bool (Object131::*data_ov013_0213b9f0)(s32); // &Object131::func_ov013_02135acc
extern s32 (Object131::*data_ov013_0213b9f8)(); // &Object131::func_ov013_02135d5c
extern s32 (Object131::*data_ov013_0213ba00)(); // &Object131::func_ov013_02135c90
extern void (Object131::*data_ov013_0213ba08)(); // &Object131::func_ov013_02131370
extern bool (Object131::*data_ov013_0213ba10)(s32); // &Object131::func_ov013_02135acc
extern bool (Object131::*data_ov013_0213ba18)(s32); // &Object131::func_ov013_02136b5c
extern void (Object131::*data_ov013_0213ba20)(PlayerBase *); // &Object131::func_ov013_02137e38
extern bool (Object131::*data_ov013_0213ba28)(s32); // &Object131::func_ov013_02135eb4
extern bool (Object131::*data_ov013_0213ba30)(s32); // &Object131::func_ov013_021322f4
extern bool (Object131::*data_ov013_0213ba38)(s32); // &Object131::func_ov013_021346c8
extern bool (Object131::*data_ov013_0213ba40)(s32); // &Object131::func_ov013_02134be4
extern void (Object131::*data_ov013_0213ba48)(); // &Object131::func_ov013_02131504
extern void (Object131::*data_ov013_0213ba50)(); // &Object131::func_ov013_021312e4
extern void (Object131::*data_ov013_0213ba58)(Vec3_32 *); // &Object131::func_ov013_021351c8
extern void (Object131::*data_ov013_0213ba60)(); // &Object131::func_ov013_0213128c
extern bool (Object131::*data_ov013_0213ba68)(s32); // &Object131::func_ov013_02133c9c
extern bool (Object131::*data_ov013_0213ba70)(s32); // &Object131::func_ov013_02133544

static inline u16 randomValue()
{
	return ((Wifi::random() & 0x7fff) * 0x7fff) >> 15;
}

static inline bool isInvincible(PlayerBase *player)
{
	return player->_79c != 0 || player->_7c1 != 0;
}

namespace Nitro
{
void Math_func_01ffb720(const Mat4x3 *, Mat4x3 *);
void Math_func_01ffbc54(Mat4x3 *, s32, s32);
void Math_func_01ffbc74(Mat4x3 *, s32, s32);
void Math_func_01ffbc90(Mat4x3 *, s32, s32);
void Math_func_01ffbcac(const Vec3_32s *, const Mat4x3 *, Vec3_32s *);
} // namespace Nitro

void Unk_ov013_02138988::func_ov013_0212fb14(Model *models)
{
	s32 id = this->_0;
	if (id < 0) {
		return;
	}
	if (id >= 6) {
		return;
	}
	const Vec3_32 &start = this->position;
	Vec3_32 pos = start;
	Vec3_16 rot = this->rotation;
	Vec3_32 scale(0x1000);
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotate(Game_modelMatrix, rot.x, rot.y, rot.z);
	Model *model = &models[id];
	model->matrix = Game_modelMatrix;
	model->render(&scale);
}

void Unk_ov013_02138988::func_ov013_0212fc14(Vec3_32 *position)
{
	this->position = *position;
	this->rotation.z += this->_10;
}

void Unk_ov013_02138988::func_ov013_0212fc40(Vec3_32 *position, s8 model)
{
	u32 random = ((Wifi::random() & 0x7fff) * 0x7fff) >> 15;
	this->_0 = model;
	this->rotation.x = 0;
	this->rotation.y = 0;
	this->rotation.z = (random & 0xf) * 0x1000 - 0x8000;
	this->_10 = 0x300;
	this->position = *position;
}

s32 Object131::onDestroy()
{
	this->_aec.unlink();
	this->_b9c.unlink();
	func_ov013_0213885c(2);
	return 1;
}

void Object131::func_ov013_0212fce8(Vec3_32 *positions, s32 effect, u32 count)
{
	ParticleEmitter *emitter = func_02022a04(effect);
	if (emitter == NULL) {
		return;
	}
	ParticleNode *node = emitter->particles;
	u32 i = 0;
	while (node != NULL) {
		s32 x = node->position.x + node->offset.x;
		s32 y = node->position.y + node->offset.y;
		s32 z = node->position.z + node->offset.z;
		positions->set(x, y, z);
		node = node->next;
		positions++;
		i++;
		if (i >= count) {
			return;
		}
	}
}

s32 Object131::func_ov013_0212fd78()
{
	OffsetTable offsets = data_ov013_0213b54c;
	return this->position.x + offsets.v[this->_a69][this->rotation.y < 0];
}

s32 Object131::func_ov013_0212fdcc()
{
	OffsetTable offsets = data_ov013_0213b55c;
	return this->position.x + offsets.v[this->_a69][this->rotation.y < 0];
}

void Object131::func_ov013_0212fe20()
{
	AnimTable anims = data_ov013_0213b3ec;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 10, FrameCtrl::Standard, 0x1000, 0);
}

void Object131::func_ov013_0212fe84()
{
	AnimTable anims = data_ov013_0213b3c4;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 0, FrameCtrl::Standard, 0x800, 0x22);
}

void Object131::func_ov013_0212fee8()
{
	AnimTable anims = data_ov013_0213b3a4;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 10, FrameCtrl::Standard, 0x800, 0);
}

void Object131::func_ov013_0212ff4c()
{
	AnimTable anims = data_ov013_0213b384;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 0, FrameCtrl::Standard, 0x800, 0);
}

void Object131::func_ov013_0212ffac()
{
	AnimTable anims = data_ov013_0213b374;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 10, FrameCtrl::Standard, 0x800, 0);
}

void Object131::func_ov013_02130010()
{
	if (this->_a68 == 0) {
		this->blendModelAnm.pushAnimation(12, 4, FrameCtrl::Looping, 0x800, 0);
	}
}

void Object131::func_ov013_02130054()
{
	AnimTable anims = data_ov013_0213b3ac;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 4, FrameCtrl::Looping, 0x800, 0);
}

void Object131::func_ov013_021300b4()
{
	AnimTable anims = data_ov013_0213b364;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 10, FrameCtrl::Looping, 0x800, 0);
}

void Object131::func_ov013_02130114()
{
	AnimTable anims = data_ov013_0213b37c;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 4, FrameCtrl::Standard, 0x800, 0);
}

void Object131::func_ov013_02130178()
{
	AnimTable anims = data_ov013_0213b36c;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 10, FrameCtrl::Standard, 0x800, 0);
}

void Object131::func_ov013_021301dc()
{
	AnimTable anims = data_ov013_0213b394;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 4, FrameCtrl::Standard, 0x800, 0);
}

void Object131::func_ov013_02130240()
{
	AnimTable anims = data_ov013_0213b35c;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 4, FrameCtrl::Looping, 0x800, 0);
}

void Object131::func_ov013_021302a0()
{
	AnimTable anims = data_ov013_0213b3d4;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 4, FrameCtrl::Standard, 0x800, 0);
}

void Object131::func_ov013_02130304()
{
	AnimTable anims = data_ov013_0213b3bc;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 10, FrameCtrl::Standard, 0x800, 0);
}

void Object131::func_ov013_02130368()
{
	if (this->_a68 == 1) {
		this->blendModelAnm.pushAnimation(16, 10, FrameCtrl::Standard, 0xc00, 0);
	}
}

void Object131::func_ov013_021303b0()
{
	AnimTable anims = data_ov013_0213b3cc;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 10, FrameCtrl::Standard, 0x800, 0);
}

void Object131::func_ov013_02130414()
{
	AnimTable anims = data_ov013_0213b3b4;
	AnimTable speeds = data_ov013_0213b3e4;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 10, FrameCtrl::Looping, -speeds.v[this->_a68], this->blendModelAnm.frameController.getFrameCount() - 1);
}

void Object131::func_ov013_021304bc()
{
	AnimTable anims = data_ov013_0213b3dc;
	AnimTable speeds = data_ov013_0213b39c;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 10, FrameCtrl::Looping, speeds.v[this->_a68], 0);
}

void Object131::func_ov013_02130540()
{
	AnimTable anims = data_ov013_0213b38c;
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 4, FrameCtrl::Looping, 0x800, 0);
}

void Object131::func_ov013_021305a0()
{
	AnimTable anims = { { 0, 0, 0 } };
	this->blendModelAnm.pushAnimation(anims.v[this->_a68], 10, FrameCtrl::Looping, 0x800, 0);
}

// Turns the head bone towards the player
extern "C" void func_ov013_021305ec(void *param)
{
	NodeRenderState *state = (NodeRenderState *)param;
	NodeJoint *joint = state->joint;
	NodeModel *model = state->model;
	s32 node = (state->flags & 0x10) ? state->node : -1;
	Object131 *self = model->owner;
	if (self->_ad1 == 0) {
		return;
	}
	if (node != 14) {
		return;
	}
	u16 angle = self->_ad2;
	joint->flags &= ~2;
	Mat4x3 result;
	Mat4x3 rotation;
	Nitro::Math_func_01ffb720(&joint->matrix, &result);
	s32 cos = _FixedCos(0);
	s32 sin = _FixedSin(0);
	Nitro::Math_func_01ffbc54(&rotation, sin, cos);
	ConcatMat4x3(&result, &rotation, &result);
	Nitro::Math_func_01ffbc74(&rotation, sin, cos);
	ConcatMat4x3(&result, &rotation, &result);
	Nitro::Math_func_01ffbc90(&rotation, _FixedSin(angle), _FixedCos(angle));
	ConcatMat4x3(&result, &rotation, &result);
	func_0200b26c(&result, &joint->matrix);
}

void Object131::func_ov013_021306e8()
{
	for (s32 i = 0; i < 8; i++) {
		this->_8c0[i].func_ov013_0212fb14(this->model);
	}
}

void Object131::func_ov013_02130718(Vec3_32 *position, s8 *models, s32 count)
{
	for (s32 i = 0; i < 8; i++) {
		if (i >= count) {
			this->_8c0[i].func_ov013_0212fc40(position, -1);
		} else {
			this->_8c0[i].func_ov013_0212fc40(position, models[i]);
		}
	}
}

void Object131::func_ov013_0213077c()
{
	Vec3_32 pos = this->position;
	Vec3_16 rot = this->rotation;
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotate(Game_modelMatrix, rot.x, rot.y, rot.z);
	this->blendModelAnm.matrix = Game_modelMatrix;
	this->renderModel();
	this->func_ov013_02131114();
	if (this->_a6a & 2) {
		this->func_ov013_0213108c();
	}
	if (this->_a6a & 4) {
		this->func_ov013_02131048();
	}
}

void Object131::func_ov013_021308bc()
{
	Vec3_32 pos = this->position;
	Vec3_16 rot = this->rotation;
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotate(Game_modelMatrix, rot.x, rot.y, rot.z);
	this->blendModelAnm.matrix = Game_modelMatrix;
	this->renderModel();
	this->func_ov013_02131114();
	if (this->_a6a & 1) {
		this->func_ov013_021310d0();
	}
	if (this->_a6a & 2) {
		this->func_ov013_0213108c();
	}
	if (this->_a6a & 4) {
		this->func_ov013_02131048();
	}
}

void Object131::func_ov013_02130a14()
{
	Vec3_32 pos = this->position;
	Vec3_16 rot = this->rotation;
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotate(Game_modelMatrix, rot.x, rot.y, rot.z);
	this->modelAnm.matrix = Game_modelMatrix;
	this->modelAnm.render(&this->scale);
}

void Object131::func_ov013_02130ae4()
{
	Vec3_32 pos = this->position;
	Vec3_16 rot = this->rotation;
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotate(Game_modelMatrix, rot.x, rot.y, rot.z);
	this->blendModelAnm.matrix = Game_modelMatrix;
	this->renderModel();
	this->func_ov013_02131114();
	if (this->_a6a & 2) {
		this->func_ov013_0213108c();
	}
	if (this->_a6a & 4) {
		this->func_ov013_02131048();
	}
}

s32 Object131::onRender()
{
	if (this->renderFunc == 0) {
		return 1;
	}
	(this->*renderFunc)();
	return 1;
}

bool Object131::_01()
{
	return false;
}

void Object131::pendingDestroy()
{
}

void Object131::_11()
{
	this->blendModelAnm.update();
}

bool Object131::onUpdate_0()
{
	if (this->_ada != 0) {
		this->_ada--;
		this->_ada &= 3;
		if (this->_ada == 0) {
			this->_ad7 ^= 1;
		}
	}
	if (this->_ac6 != 0) {
		this->_ac6--;
	}
	if (this->_ab5 == 0) {
		this->updateDamageCollider();
	}
	if (this->_ac4 != 0) {
		func_ov010_020fa838(this->position.x);
	}
	if (!this->isState(data_ov013_0213b760) && this->_ab5 != 2) {
		Vec3_32 pos;
		pos.set(this->_a6c.x, this->_a6c.y - 0x8000, this->_a6c.z);
		func_0202004c(&Vec3_32(pos));
		func_0202002c(1);
	}
	this->func_ov013_02137398(0);
	if (this->_ade >= 0) {
		this->_ade--;
		this->func_ov013_021379bc();
	}
	return true;
}

void Object131::func_ov013_02130e34()
{
	func_020433f8(&this->_ad2, -0x800, 0x400);
}

void Object131::func_ov013_02130e58()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
	Vec3_32 pos = player->func_ov011_0212bbdc();
	const Vec3_32s *p = (Vec3_32s *)((u8 *)player + 0x574);
	Vec3_32 unused;
	unused.x = p->x;
	unused.y = p->y;
	unused.z = p->z;
	if (pos.y - 0x10000 >= this->_a6c.y) {
		func_020433f8(&this->_ad2, -0x2000, 0x400);
	} else {
		func_020433f8(&this->_ad2, 0, 0x400);
	}
}

void Object131::func_ov013_02130f08()
{
	func_020433f8(&this->_ad2, 0, 0x400);
}

void Object131::func_ov013_02130f28()
{
	func_020433f8(&this->_ad2, 0, 0x400);
}

void Object131::func_ov013_02130f48()
{
	func_020433f8(&this->_ad2, 0, 0x400);
}

void Object131::func_ov013_02130f68()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
	Vec3_32 pos = player->func_ov011_0212bbdc();
	const Vec3_32s *p = (Vec3_32s *)((u8 *)player + 0x574);
	Vec3_32 unused;
	unused.x = p->x;
	unused.y = p->y;
	unused.z = p->z;
	s32 angle = func_02043b6c(pos.x - this->_a6c.x, -(pos.y - this->_a6c.y));
	s16 target;
	if (this->rotation.y < 0) {
		target = angle + 0x4200;
	} else {
		target = 0x4200 - angle;
	}
	func_020433f8(&this->_ad2, target, 0x400);
	if (this->_ad2 < -0x2000) {
		this->_ad2 = -0x2000;
	} else if (this->_ad2 > 0x2000) {
		this->_ad2 = 0x2000;
	}
}

void Object131::func_ov013_02131048()
{
	Mat4x3 matrix;
	this->blendModelAnm.getNodeMatrix(6, &matrix);
	Vec3_32s origin = { 0, 0, 0 };
	Nitro::Math_func_01ffbcac(&origin, &matrix, &this->_a9c);
}

void Object131::func_ov013_0213108c()
{
	Mat4x3 matrix;
	this->blendModelAnm.getNodeMatrix(3, &matrix);
	Vec3_32s origin = { 0, 0, 0 };
	Nitro::Math_func_01ffbcac(&origin, &matrix, &this->_a8c);
}

void Object131::func_ov013_021310d0()
{
	Mat4x3 matrix;
	this->blendModelAnm.getNodeMatrix(10, &matrix);
	Vec3_32s origin = { 0, 0, 0 };
	Nitro::Math_func_01ffbcac(&origin, &matrix, &this->_a7c);
}

void Object131::func_ov013_02131114()
{
	Mat4x3 matrix;
	this->blendModelAnm.getNodeMatrix(15, &matrix);
	Vec3_32s origin = { 0, 0, 0 };
	Nitro::Math_func_01ffbcac(&origin, &matrix, &this->_a6c);
}

void Object131::func_ov013_02131158()
{
	this->_aec.init(this, data_ov013_0213b5cc);
	Vec2_32 head(this->_a6c.x - this->position.x, this->_a6c.y - this->position.y);
	this->_aec.rect.x = head.x + 0x12000;
	this->_aec.rect.y = head.y - 0x1a000;
	this->_aec.rect.halfWidth = 0x14000;
	this->_aec.rect.halfHeight = 0x22000;
}

void Object131::func_ov013_021311c4()
{
	this->_aec.init(this, data_ov013_0213b5cc);
	Vec2_32 head(this->_a6c.x - this->position.x, this->_a6c.y - this->position.y);
	this->_aec.rect.x = head.x + 0x12000;
	this->_aec.rect.y = head.y - 0x12000;
	this->_aec.rect.halfWidth = 0xe000;
	this->_aec.rect.halfHeight = 0x1c000;
}

void Object131::func_ov013_02131230()
{
	this->_aec.init(this, data_ov013_0213b5cc);
	this->_aec.rect.x = 0x12000 - data_ov013_0213b604.rect.x;
	this->_aec.rect.y = data_ov013_0213b604.rect.y;
	this->_aec.rect.halfWidth = data_ov013_0213b604.rect.halfWidth + 0x9000;
	this->_aec.rect.halfHeight = data_ov013_0213b604.rect.halfHeight;
}

void Object131::func_ov013_0213128c()
{
	this->_aec.init(this, data_ov013_0213b5cc);
	this->_aec.rect.x = 0xd000 - data_ov013_0213b5cc.rect.x;
	this->_aec.rect.y = data_ov013_0213b5cc.rect.y;
	this->_aec.rect.halfWidth = data_ov013_0213b5cc.rect.halfWidth + 0x5000;
	this->_aec.rect.halfHeight = data_ov013_0213b5cc.rect.halfHeight;
}

void Object131::func_ov013_021312e4()
{
	this->_aec.init(this, data_ov013_0213b620);
	this->_aec.rect.x = 0;
	this->_aec.rect.y = 0x1b000;
	this->_aec.rect.halfWidth = 0x16000;
	this->_aec.rect.halfHeight = 0x1b000;
}

void Object131::func_ov013_0213132c()
{
	this->_aec.init(this, data_ov013_0213b620);
	this->_aec.rect.x = 0;
	this->_aec.rect.y = 0x14000;
	this->_aec.rect.halfWidth = 0x14000;
	this->_aec.rect.halfHeight = 0x14000;
}

void Object131::func_ov013_02131370()
{
	this->_b9c.init(this, data_ov013_0213b620);
	Vec2_32 head(this->_a6c.x - this->position.x, this->_a6c.y - this->position.y);
	if (this->rotation.y < 0) {
		head.x += data_ov013_0213b620.rect.x;
		head.y += data_ov013_0213b620.rect.y;
	} else {
		head.x -= data_ov013_0213b620.rect.x;
		head.y += data_ov013_0213b620.rect.y;
	}
	this->_b9c.rect.x = head.x;
	this->_b9c.rect.y = head.y;
	this->_b9c.rect.halfWidth = 0x16000;
	this->_b9c.rect.halfHeight = 0xd000;
}

void Object131::func_ov013_02131408()
{
	this->_b9c.init(this, data_ov013_0213b5e8);
	Vec2_32 head(this->_a6c.x - this->position.x, this->_a6c.y - this->position.y);
	if (this->rotation.y < 0) {
		head.x += data_ov013_0213b5e8.rect.x;
		head.y += data_ov013_0213b5e8.rect.y;
	} else {
		head.x -= data_ov013_0213b5e8.rect.x;
		head.y += data_ov013_0213b5e8.rect.y;
	}
	this->_b9c.rect.x = head.x;
	this->_b9c.rect.y = head.y;
	this->_b9c.rect.halfWidth = data_ov013_0213b5e8.rect.halfWidth;
	this->_b9c.rect.halfHeight = data_ov013_0213b5e8.rect.halfHeight;
}

void Object131::func_ov013_021314a4()
{
	this->_aec.init(this, data_ov013_0213b604);
	if (this->rotation.y >= 0) {
		this->_aec.rect.x = 0x8000 - data_ov013_0213b604.rect.x;
		this->_aec.rect.y = data_ov013_0213b604.rect.y;
		this->_aec.rect.halfWidth = data_ov013_0213b604.rect.halfWidth;
		this->_aec.rect.halfHeight = data_ov013_0213b604.rect.halfHeight;
	}
}

void Object131::func_ov013_02131504()
{
	this->_aec.init(this, data_ov013_0213b5cc);
	if (this->rotation.y >= 0) {
		this->_aec.rect.x = 0x8000 - data_ov013_0213b5cc.rect.x;
		this->_aec.rect.y = data_ov013_0213b5cc.rect.y;
		this->_aec.rect.halfWidth = data_ov013_0213b5cc.rect.halfWidth;
		this->_aec.rect.halfHeight = data_ov013_0213b5cc.rect.halfHeight;
	}
}

void Object131::func_ov013_02131564()
{
	switch (this->_a68) {
	case 0:
	case 1:
		this->_ab8 = (this->position.x & 0xf00000) + 0x40000;
		this->_abc = this->_ab8 + 0x84000;
		this->_ab8 -= 0x4000;
		this->_abc -= 0x4000;
		break;
	case 2:
		this->_ab8 = (this->position.x & 0xf00000) + 0x40000;
		this->_abc = this->_ab8 + 0x84000;
		this->_ab8 -= 0xa0000;
		this->_abc -= 0x90000;
		break;
	}
}

void Object131::func_ov013_021315f8()
{
	this->_a62 = 0;
	if (this->_a68 == 2) {
		this->_ae2 = 0x18;
	} else {
		this->_ae2 = 1;
	}
	this->_ae4 = 2;
	this->_ae6 = 4;
	if (this->_a68 == 2) {
		this->setState(data_ov013_0213b748, 1);
	} else if ((this->settings & 0xf) != 0) {
		this->func_ov013_0213772c();
	} else {
		this->setState(data_ov013_0213b788, 1);
	}
}

void Object131::func_ov013_02131694()
{
	this->collisionManager.func_ov000_020ab010(this, data_ov013_0213b4d4, data_ov013_0213b4e0, data_ov013_0213b4ec, 0);
}

void Object131::func_ov013_021316dc()
{
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov013_0213b358[this->direction];
}

void Object131::func_ov013_0213170c()
{
	if (this->object_id == 0x83) {
		this->_a68 = 0;
		this->_a69 = 0;
		this->renderFunc = data_ov013_0213b958;
		this->_9f0 = data_ov013_0213b980;
		this->_9f8 = data_ov013_0213b9c0;
		this->setSpawnFunc(data_ov013_0213b9c8, 0);
		this->_a08 = data_ov013_0213b9e8;
		this->_a10 = data_ov013_0213b9f8;
		this->_a18 = data_ov013_0213ba20;
		this->setColliderFuncs(data_ov013_0213ba48, data_ov013_0213b7e0, data_ov013_0213b7d8, data_ov013_0213b990, data_ov013_0213b710);
		this->setStepFuncs(data_ov013_0213b7c0, data_ov013_0213b7b8, data_ov013_0213b7b0);
	} else if (this->object_id == 0x84) {
		this->_a68 = 1;
		this->_a69 = 0;
		this->renderFunc = data_ov013_0213b7a8;
		this->_9f0 = data_ov013_0213b7a0;
		this->_9f8 = data_ov013_0213b928;
		this->setSpawnFunc(data_ov013_0213b798, 0);
		this->_a08 = data_ov013_0213b740;
		this->_a10 = data_ov013_0213b908;
		this->_a18 = data_ov013_0213b750;
		this->setColliderFuncs(data_ov013_0213b778, data_ov013_0213b8c8, data_ov013_0213b828, data_ov013_0213ba60, data_ov013_0213b8b0);
		this->setStepFuncs(data_ov013_0213b8a8, data_ov013_0213b800, data_ov013_0213b888);
	} else if (this->object_id == 0x85) {
		this->_a68 = 2;
		this->_a69 = 1;
		this->renderFunc = data_ov013_0213b818;
		this->_9f0 = data_ov013_0213b820;
		this->_9f8 = data_ov013_0213b840;
		this->setSpawnFunc(data_ov013_0213ba58, 1);
		this->_a08 = data_ov013_0213b8d8;
		this->_a10 = data_ov013_0213ba00;
		this->_a18 = data_ov013_0213b988;
		this->setColliderFuncs(data_ov013_0213b9d0, data_ov013_0213ba08, data_ov013_0213ba50, data_ov013_0213b700, data_ov013_0213b7d0);
		this->setStepFuncs(data_ov013_0213b718, data_ov013_0213b728, data_ov013_0213b738);
	}
}

bool Object131::func_ov013_02131d0c()
{
	if (!func_ov013_0213886c()) {
		return false;
	}
	this->setState(data_ov013_0213b858, 1);
	this->_a08 = data_ov013_0213b8c0;
	return true;
}

void Object131::func_ov013_02131d5c()
{
	this->_ae4 = 0x10;
	if (this->_ae2 > 0) {
		this->_ae2--;
	}
}

void Object131::func_ov013_02131d7c()
{
	if (this->_ae4 <= 0) {
		return;
	}
	if (this->_ae2 <= 0) {
		return;
	}
	if (this->_ae6 <= 0) {
		return;
	}
	this->_ae2--;
	this->_ae4--;
	this->_ae6--;
}

s32 Object131::onCreate()
{
	this->func_ov013_0213170c();
	SizeTable sizes = data_ov013_0213b540;
	if (!this->prepareResourcesSafe(sizes.v[this->_a68], Memory_gameHeap)) {
		return 0;
	}
	this->func_ov013_021316dc();
	this->scale.set(0x1200);
	this->func_ov013_02131694();
	this->updateBodyCollider();
	this->updateDamageCollider();
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->accelV = -0x300;
	this->minVelocity.x = 0x4000;
	this->minVelocity.y = -0x8000;
	this->minVelocity.z = 0;
	this->_ade = -1;
	this->_ad7 = 0;
	this->_ac4 = 0;
	this->_ad6 = 3;
	this->_ac6 = 0;
	this->_acc = NULL;
	this->_a6a = 0;
	this->_ada = 0;
	if (this->_a68 == 2) {
		this->health = 30;
	} else {
		this->health = 9;
	}
	this->func_ov013_02131564();
	s32 size = data_ov013_0213b424[this->_a69];
	this->scale.set(size);
	this->_ab4 = 0;
	this->_ab5 = 0;
	this->func_ov013_021315f8();
	func_ov013_02138898(0);
	func_ov013_0213885c(0);
	this->blendModelAnm.setCommandCallback(func_ov013_021305ec, NULL, 6, 2);
	this->blendModelAnm.setOwner(this);
	this->collisionType = 1;
	this->_3e6 = 1;
	return 1;
}

bool Object131::func_ov013_02131fb0(s32)
{
	if (this->step == 0) {
		this->velocity.x = 0;
		this->velocity.y = 0x2000;
		this->velocity.z = 0;
		this->position.z = -0x180000;
		this->func_ov013_02130054();
		this->_ad1 = 0;
		this->timer = 180;
		if (this->func_ov000_0209acd4(&this->position)) {
			this->_aac = -0x80;
			this->velocity.set(0x1400, 0x2c00, 0);
		} else {
			this->_aac = 0x80;
			this->velocity.set(-0x1400, 0x2c00, 0);
		}
		this->_ab5 = 1;
		this->step = 1;
	} else if (this->step == -1) {
		if (ProcessManager::getNextObjectByObjectID(0x71, NULL) == NULL) {
			this->destroy(true);
		}
	} else if (this->step == 1) {
		this->_11();
		this->updateVerticalVelocity();
		this->decelerate();
		this->stopAtRightLimit();
		this->func_ov000_0209c85c();
		if (this->updateTimer()) {
			this->func_ov013_02137328(9, 0xd7);
			this->timer = 60;
			this->step = 2;
		} else if (this->timer == 170) {
			func_02012398(0xd3, &this->position);
		} else if (this->timer == 146) {
			func_02012398(0xe1, &this->position);
		}
	} else if (this->step == 2) {
		if (this->updateTimer()) {
			Vec3_32 pos(data_ov000_020cae1c[data_02085a7c] + 0x80000, -0x1a0000, 0x101000);
			func_02022134(7, &pos);
			func_02022134(8, &pos);
			func_02022134(9, &pos);
			func_02022134(10, &pos);
			func_02022134(11, &pos);
			this->_ab5 = 2;
			this->timer = 60;
			this->step = 3;
		}
	} else if (this->step == 3) {
		if (this->updateTimer()) {
			this->step = -1;
		}
	}
	return true;
}

bool Object131::func_ov013_021322f4(s32)
{
	if (this->step == 0) {
		this->_ad1 = 0;
		this->renderFunc = data_ov013_0213b910;
		Vec3_32 pos;
		pos.set(this->position.x, Game::cameraY[data_02085a7c] - 0x90000, this->position.z);
		this->_d04 = 0;
		this->func_ov013_02130718(&pos, data_ov013_0213b434, 8);
		this->timer = 200;
		this->step++;
	} else if (this->step == -1) {
		this->destroy(true);
	} else if (this->step == 1) {
		Vec3_32 pos;
		pos.set(this->position.x, -0x90000 - Game::cameraY[data_02085a7c], 0x200000);
		this->_d04 = func_02022824(this->_d04, 2, &pos, NULL, 0, 0, func_02021cfc());
		Vec3_32 positions[7];
		this->func_ov013_0212fce8(positions, this->_d04, 7);
		this->_8c0[0].func_ov013_0212fc14(&positions[0]);
		this->_8c0[1].func_ov013_0212fc14(&positions[1]);
		this->_8c0[2].func_ov013_0212fc14(&positions[2]);
		this->_8c0[3].func_ov013_0212fc14(&positions[3]);
		this->_8c0[4].func_ov013_0212fc14(&positions[4]);
		this->_8c0[5].func_ov013_0212fc14(&positions[5]);
		this->_8c0[6].func_ov013_0212fc14(&positions[6]);
		if (this->timer != 0) {
			this->timer--;
		}
		if (this->timer < 190) {
			func_ov013_0213885c(2);
		}
		if (this->isTimerDone()) {
			this->renderFunc = NULL;
			this->step = -1;
		}
	}
	return true;
}

bool Object131::func_ov013_02132570(s32)
{
	if (this->step == 0) {
		this->velocity.x = 0;
		this->velocity.y = 0x2000;
		this->velocity.z = 0;
		this->position.z = -0x180000;
		this->func_ov013_02130054();
		this->_ad1 = 0;
		this->timer = 150;
		if (this->func_ov000_0209acd4(&this->position)) {
			this->_aac = -0x80;
			this->velocity.set(0x1400, 0x2c00, 0);
		} else {
			this->_aac = 0x80;
			this->velocity.set(-0x1400, 0x2c00, 0);
		}
		this->_ab5 = 1;
		this->step = 1;
	} else if (this->step == -1) {
	} else if (this->step == 1) {
		this->_11();
		this->updateVerticalVelocity();
		this->decelerate();
		this->stopAtRightLimit();
		this->func_ov000_0209c85c();
		if (this->updateTimer()) {
			this->func_ov013_02137328(6, 0xd5);
			this->timer = 60;
			this->step = 2;
		} else if (this->timer == 140) {
			func_02012398(0xd3, &this->position);
		} else if (this->timer == 122) {
			func_02012398(0xe1, &this->position);
		}
	} else if (this->step == 2) {
		if (this->updateTimer()) {
			this->setState(data_ov013_0213ba30, 1);
		}
	}
	return true;
}

void Object131::func_ov013_021327c0(Vec3_32 *position)
{
	func_02022134(data_ov013_0213b51c[this->_a68], position);
	func_02022134(data_ov013_0213b528[this->_a68], position);
	func_02022134(data_ov013_0213b534[this->_a68], position);
}

void Object131::func_ov013_02132828()
{
	switch (this->_ae8) {
	case 0:
		func_02022134(data_ov013_0213b5b4[this->_a68][0], &this->_a6c);
		func_02022134(data_ov013_0213b5b8[this->_a68][0], &this->_a6c);
		break;
	case 1:
	case 2:
		func_02022134(0x13, &this->_a6c);
		func_02022134(0x14, &this->_a6c);
		break;
	}
}

void Object131::func_ov013_021328bc()
{
	func_02022134(0x22, &this->position);
	this->func_ov013_02137328(3, 0xd7);
}

void Object131::func_ov013_021328e4()
{
	func_02022134(0xf, &this->position);
	this->func_ov013_02137328(0, 0xd9);
}

void Object131::func_ov013_0213290c()
{
	func_02022134(0xe, &this->position);
	this->func_ov013_02137328(3, 0xd7);
}

void Object131::func_ov013_02132934()
{
	Vec3_32 pos;
	if (this->_a6a & 2) {
		pos.set(this->_a8c.x + 0x3000, this->_a8c.y - 0x8000, this->_a8c.z + 0xa000);
		func_02022134(data_ov013_0213b504[this->_a68], &this->_a8c);
		func_02012398(0xd1, &this->position);
		this->_a6a &= 0xfd;
		return;
	}
	if (this->_a6a & 4) {
		pos.set(this->_a9c.x + 0x3000, this->_a9c.y - 0x8000, this->_a9c.z + 0xa000);
		func_02022134(data_ov013_0213b504[this->_a68], &this->_a9c);
		func_02012398(0xd1, &this->position);
		this->_a6a &= 0xfb;
		return;
	}
	u32 frame = this->getFrame();
	u32 lastFrame = frame - data_ov013_0213b510[this->_a68];
	if (frame >= 0x1800 && lastFrame < 0x1800) {
		this->_a6a |= 4;
	} else if (frame >= 0x8000 && lastFrame < 0x8000) {
		this->_a6a |= 2;
	}
}

void Object131::func_ov013_02132a9c()
{
	Vec3_32 pos;
	if (this->_a6a & 2) {
		pos.set(this->_a8c.x + 0x3000, this->_a8c.y - 0x8000, this->_a8c.z + 0xa000);
		func_02022134(data_ov013_0213b504[this->_a68], &this->_a8c);
		this->func_ov013_02137328(0, 0xd0);
		this->_a6a &= 0xfd;
		return;
	}
	if (this->_a6a & 4) {
		pos.set(this->_a9c.x + 0x3000, this->_a9c.y - 0x8000, this->_a9c.z + 0xa000);
		func_02022134(data_ov013_0213b504[this->_a68], &this->_a9c);
		this->func_ov013_02137328(0, 0xd0);
		this->_a6a &= 0xfb;
		return;
	}
	u32 frame = this->getFrame();
	u32 lastFrame = frame - data_ov013_0213b510[this->_a68];
	if (frame >= 0x7000 && lastFrame < 0x7000) {
		this->_a6a |= 4;
	} else if (frame >= 0x1800 && lastFrame < 0x1800) {
		this->_a6a |= 2;
	}
}

void Object131::func_ov013_02132c0c()
{
	u32 frame = this->getFrame();
	if (this->velocity.x < 0) {
		u32 lastFrame = frame - data_ov013_0213b510[this->_a68];
		if (frame >= 0x14000 && lastFrame < 0x14000) {
			func_02012398(0xd1, &this->position);
		} else if (frame >= 0x28000 && lastFrame < 0x28000) {
			func_02012398(0xd1, &this->position);
		}
	} else if (this->velocity.x > 0) {
		u32 lastFrame = frame + data_ov013_0213b510[this->_a68];
		if (frame <= 0x16000 && lastFrame > 0x16000) {
			func_02012398(0xd1, &this->position);
		} else if (frame <= 0x4000 && lastFrame > 0x4000) {
			func_02012398(0xd1, &this->position);
		}
	}
}

void Object131::func_ov013_02132cfc()
{
	Vec3_32 pos;
	if (this->_a6a & 2) {
		pos.set(this->_a8c.x, this->_a8c.y - 0x8000, this->_a8c.z + 0xa000);
		func_02022134(data_ov013_0213b504[this->_a68], &this->_a8c);
		this->func_ov013_02137328(0, 0xd0);
		this->_a6a &= 0xfd;
		return;
	}
	if (this->_a6a & 4) {
		pos.set(this->_a9c.x, this->_a9c.y - 0x8000, this->_a9c.z + 0xa000);
		func_02022134(data_ov013_0213b504[this->_a68], &this->_a9c);
		this->func_ov013_02137328(0, 0xd0);
		this->_a6a &= 0xfb;
		return;
	}
	u32 frame = this->getFrame();
	if (this->velocity.x < 0) {
		u32 lastFrame = frame - data_ov013_0213b510[this->_a68];
		if (frame >= 0x14000 && lastFrame < 0x14000) {
			this->_a6a |= 2;
		} else if (frame >= 0x28000 && lastFrame < 0x28000) {
			this->_a6a |= 4;
		}
	} else if (this->velocity.x > 0) {
		u32 lastFrame = frame + data_ov013_0213b510[this->_a68];
		if (frame <= 0x16000 && lastFrame > 0x16000) {
			this->_a6a |= 4;
		} else if (frame <= 0x4000 && lastFrame > 0x4000) {
			this->_a6a |= 2;
		}
	}
}

void Object131::func_ov013_02132ec0(Vec3_32 *position)
{
	s32 *effect = data_ov013_0213b63c[this->_a68];
	for (s32 i = 0; i < 5; i++, effect++) {
		func_02022134(*effect, position);
	}
}

void Object131::func_ov013_02132f04()
{
	Vec3_32 pos;
	pos.set(this->position.x, data_ov000_020cae0c[data_02085a7c], 0x200000);
	this->_d04 = func_02022824(this->_d04, 12, &pos, NULL, 0, 0, 0);
	this->_d08 = func_02022824(this->_d08, 13, &pos, NULL, 0, 0, 0);
}

void Object131::func_ov013_02132fa0()
{
	Vec3_32 pos;
	pos.set(this->position.x, data_ov000_020cae0c[data_02085a7c], 0x200000);
	func_02022134(16, &pos);
	func_02022134(17, &pos);
}

bool Object131::func_ov013_02133008(s32)
{
	if (this->step == 0) {
		this->_ad1 = 0;
		this->velocity.set(0, 0x1100, 0);
		this->func_ov013_02132f04();
		func_02012314(0xdc, (u32)&this->position);
		this->modelAnm.init(0, 0, 0x800, 0);
		this->renderFunc = data_ov013_0213b808;
		this->step++;
	} else if (this->step == -1) {
		this->destroy(true);
	} else if (this->step == 1) {
		this->modelAnm.frameController.update();
		func_02012314(0xdc, (u32)&this->position);
		this->func_ov013_02132f04();
		this->func_ov000_0209c85c();
		if (this->position.y + 0x50000 >= data_ov000_020cae0c[data_02085a7c]) {
			this->rotation.y = data_ov013_0213b358[this->func_ov000_0209acd4(&this->position)];
			this->step = 2;
		}
	} else if (this->step == 2) {
		this->modelAnm.frameController.update();
		this->func_ov000_0209c85c();
		func_02012314(0xdc, (u32)&this->position);
		this->func_ov013_02132f04();
		if (this->position.y + 0x30000 >= data_ov000_020cae0c[data_02085a7c] + 0x10000) {
			this->timer = 100;
			func_02012398(0xe0, &this->position);
			this->velocity.set(0, 0, 0);
			this->accelV = -0x30;
			this->step = 3;
		}
	} else if (this->step == 3) {
		this->modelAnm.frameController.update();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov013_02132f04();
		func_02012314(0xdc, (u32)&this->position);
		if (this->updateTimer()) {
			this->step = -1;
		}
	}
	return true;
}

bool Object131::func_ov013_02133240()
{
	bool finished = false;
	s32 y = data_ov000_020cae0c[data_02085a7c];
	switch (this->_ac1) {
	case 0:
		this->timer = 20;
		this->_ac1 = 1;
		break;
	case 1:
		if (this->updateTimer()) {
			this->velocity.set(0, 0x1100, 0);
			this->_ac1 = 2;
		}
		break;
	case 2:
		this->func_ov000_0209c85c();
		if (this->position.y + 0x50000 > y) {
			this->rotation.y = data_ov013_0213b358[this->func_ov000_0209acd4(&this->position)];
			func_02012398(0xe0, &this->position);
			this->_ac1 = 3;
		}
		break;
	case 3:
		this->func_ov000_0209c85c();
		if (this->position.y + 0x40000 > y + 0x20000) {
			this->timer = 14;
			this->_ac1 = 4;
		}
		break;
	case 4:
		if (this->updateTimer()) {
			this->velocity.set(0, -0xd00, 0);
			this->_ac1 = 5;
		}
		break;
	case 5:
		this->func_ov000_0209c85c();
		if (this->position.y + 0x50000 < y - 0x4000) {
			this->timer = 14;
			this->rotation.y = data_ov013_0213b358[this->func_ov000_0209acd4(&this->position)];
			finished = true;
			this->_ac1 = 1;
		}
		break;
	}
	return finished;
}

bool Object131::func_ov013_0213340c(s32)
{
	if (this->step == 0) {
		this->_ad1 = 0;
		this->func_ov013_02130010();
		this->func_ov013_02132f04();
		this->_ac1 = 0;
		this->_ac0 = 1;
		this->step++;
	} else if (this->step == -1) {
	} else if (this->step == 1) {
		this->_11();
		func_02012314(0xdc, (u32)&this->position);
		this->func_ov013_02132f04();
		if (this->func_ov013_02133240()) {
			this->_ac0--;
			if (this->_ac0 <= 0) {
				this->timer = 20;
				this->step = 2;
			}
		}
	} else if (this->step == 2) {
		this->_11();
		func_02012314(0xdc, (u32)&this->position);
		this->func_ov013_02132f04();
		if (this->updateTimer()) {
			this->setState(data_ov013_0213b838, 1);
		}
	}
	return true;
}

bool Object131::func_ov013_02133544(s32)
{
	if (this->step == 0) {
		this->position.z = -0x180000;
		if (this->func_ov000_0209acd4(&this->position)) {
			this->_aac = -0x80;
			this->velocity.set(0x1400, 0x2c00, 0);
		} else {
			this->_aac = 0x80;
			this->velocity.set(-0x1400, 0x2c00, 0);
		}
		this->position.z = 0x1ff000;
		this->timer = 10;
		this->func_ov013_02130054();
		this->_ad1 = 0;
		this->_ab5 = 1;
		this->step = 1;
	} else if (this->step == -1) {
	} else if (this->step == 1) {
		this->_11();
		this->updateVerticalVelocity();
		this->decelerate();
		this->stopAtRightLimit();
		this->func_ov000_0209c85c();
		this->func_ov013_02130f68();
		if (this->timer != 0 && this->updateTimer()) {
			func_02012398(0xd3, &this->position);
		}
		if (this->position.y < data_ov000_020cae0c[data_02085a7c]) {
			this->_d04 = 0;
			this->_d08 = 0;
			this->func_ov013_02132fa0();
			this->func_ov013_02132f04();
			func_02012398(0xd4, &this->position);
			this->step = 2;
		}
	} else if (this->step == 2) {
		this->_11();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->position.y + 0x50000 < data_ov000_020cae0c[data_02085a7c] - 0x4000) {
			this->func_ov013_02132f04();
			this->setState(data_ov013_0213b890, 1);
		}
	}
	return true;
}

bool Object131::func_ov013_021337c4(s32)
{
	if (this->step == 0) {
		this->func_ov013_021300b4();
		func_ov010_020f98f4();
		this->_ab5 = 1;
		this->_aec.unlink();
		this->_b9c.unlink();
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_ad1 = 0;
		this->timer = 90;
		this->step++;
	} else if (this->step == -1) {
	} else if (this->step == 1) {
		this->_11();
		func_02012314(0xd2, (u32)&this->position);
		this->turnRight();
		Vec3_32 pos;
		if (this->updateTimer()) {
			this->timer = 1;
			this->step++;
		} else if (this->position.x >= this->_abc - 0x8000) {
			this->timer = 0x40;
			this->step++;
		} else if (!func_ov000_020a6d3c(&this->position, &pos)) {
			this->timer = 38;
			this->step++;
		}
	} else if (this->step == 2) {
		this->_11();
		func_02012314(0xd2, (u32)&this->position);
		this->turnRight();
		if (this->updateTimer()) {
			this->func_ov013_02137550(1);
		}
	}
	return true;
}

bool Object131::func_ov013_021339f0(s32)
{
	if (this->step == 0) {
		this->_ad1 = 0;
		this->func_ov013_0212fee8();
		SpeedTable speeds = data_ov013_0213b42c;
		s32 speed = speeds.v[this->_a64 & 1];
		if (this->_ad0 != 0) {
			this->_aac = -speed / 80;
			this->velocity.set(speed, 0x2000, 0);
		} else {
			this->_aac = speed / 80;
			this->velocity.set(-speed, 0x2000, 0);
		}
		this->step++;
	} else if (this->step == -1) {
		this->_ad2 = 0;
	} else if (this->step == 1) {
		this->_11();
		this->decelerate();
		this->updateVerticalVelocity();
		this->stopAtLimits();
		this->func_ov000_0209c85c();
		this->stopOnGround();
		this->stopAtWall();
		if (this->blendModelAnm.frameController.finished()) {
			if (this->func_ov000_0209acd4(&this->position)) {
				this->setState(data_ov013_0213b7f0, 1);
			} else {
				this->setState(data_ov013_0213b898, 1);
			}
		}
	}
	return true;
}

bool Object131::func_ov013_02133c9c(s32)
{
	if (this->step == 0) {
		this->_ad1 = 0;
		this->func_ov013_0212fee8();
		if (this->_ad0 != 0) {
			this->_aac = -0x39;
			this->velocity.set(0x1200, 0x2000, 0);
		} else {
			this->_aac = 0x39;
			this->velocity.set(-0x1200, 0x2000, 0);
		}
		this->step++;
	} else if (this->step == -1) {
		this->_ad2 = 0;
	} else if (this->step == 1) {
		this->_11();
		this->decelerate();
		this->updateVerticalVelocity();
		this->stopAtLimits();
		this->func_ov000_0209c85c();
		this->stopOnGround();
		this->stopAtWall();
		if (this->blendModelAnm.frameController.finished()) {
			if (this->func_ov000_0209acd4(&this->position)) {
				this->setState(data_ov013_0213b948, 1);
			} else {
				this->setState(data_ov013_0213b770, 1);
			}
		}
	}
	return true;
}

bool Object131::func_ov013_02133f00(s32)
{
	if (this->step == 0) {
		this->blendModelAnm.pushAnimation(13, 2, FrameCtrl::Standard, 0x800, 0);
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_ad1 = 0;
		this->_ab5 = 1;
		this->step++;
	} else if (this->step != -1) {
		this->_11();
		if (this->blendModelAnm.frameController.finished()) {
			this->setState(data_ov013_0213b8b8, 1);
		}
	}
	return true;
}

bool Object131::func_ov013_02133fc4(s32)
{
	if (this->step == 0) {
		this->func_ov013_0212ffac();
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_ad1 = 0;
		this->_ab5 = 1;
		this->step++;
	} else if (this->step != -1) {
		this->_11();
		if (this->blendModelAnm.frameController.finished()) {
			this->func_ov013_02137550(1);
		}
	}
	return true;
}

bool Object131::func_ov013_02134054(s32)
{
	if (this->step == 0) {
		this->_d04 = 0;
		this->_d08 = 0;
		this->timer = 1;
		this->step = 1;
	} else if (this->step == -1) {
		this->destroy(true);
	} else if (this->step == 1) {
		Vec3_32 pos;
		pos.set(this->position.x, this->position.y + 0x18000, this->position.z);
		this->_d04 = func_02022824(this->_d04, 0, &pos, NULL, 0, 0, func_02021cfc());
		this->_d08 = func_02022824(this->_d08, 1, &pos, NULL, 0, 0, func_02021cfc());
		if (this->updateTimer()) {
			Vec3_32 start;
			start.set(this->position.x, this->position.y + 0x18000, this->position.z);
			this->func_ov013_02130718(&start, data_ov013_0213b43c, 8);
			this->timer = 200;
			this->renderFunc = data_ov013_0213b940;
			this->step = 2;
		}
	} else if (this->step == 2) {
		this->_11();
		Vec3_32 pos;
		pos.set(this->position.x, this->position.y + 0x18000, this->position.z);
		this->_d04 = func_02022824(this->_d04, 0, &pos, NULL, 0, 0, func_02021cfc());
		this->_d08 = func_02022824(this->_d08, 1, &pos, NULL, 0, 0, func_02021cfc());
		Vec3_32 first[1];
		Vec3_32 others[7];
		this->func_ov013_0212fce8(first, this->_d04, 1);
		this->func_ov013_0212fce8(others, this->_d08, 7);
		Vec3_32 partPos;
		for (u32 i = 0; i < 1; i++) {
			partPos.set(first[i].x, first[i].y, 0x270000);
			this->_8c0[i].func_ov013_0212fc14(&partPos);
		}
		for (u32 i = 0; i < 7; i++) {
			partPos.set(others[i].x, others[i].y, 0x270000);
			this->_8c0[i + 1].func_ov013_0212fc14(&partPos);
		}
		if (this->updateTimer()) {
			this->renderFunc = NULL;
			this->step = -1;
		}
	}
	return true;
}

bool Object131::func_ov013_021343c8(s32)
{
	if (this->step == 0) {
		this->func_ov013_0212fe20();
		this->_ad1 = 0;
		this->_aec.unlink();
		this->_b9c.unlink();
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_ac8 = 0x1000;
		this->_acc = (PlayerBase *)func_020205ec();
		this->_ab0 = this->_acc->velocity.x;
		((PlayerVirtuals *)this->_acc)->_45(1);
		this->step++;
	} else if (this->step == -1) {
	} else if (this->step == 1) {
		this->_11();
		s32 ratio = this->_ac8;
		this->scale.z = _FixedMul((ratio - 0x1000) / 12 + 0x1000, 0x1440);
		this->scale.y = 0x1440000 / ratio;
		Vec3_32 pos = this->_acc->position;
		pos.y = this->_a6c.y + 0xc000 / ratio;
		s32 x = pos.x;
		s32 y = pos.y;
		s32 z = pos.z;
		PlayerBase *player = this->_acc;
		player->position.x = x;
		player->position.y = y;
		player->position.z = z;
		this->_ac8 += 0x680;
		if (this->_ac8 >= 0x7180) {
			this->_ac8 = 0x7800;
			this->func_ov013_021372c0();
			this->_acc->virt_46();
			this->setState(data_ov013_0213b8d0, 1);
		}
	}
	return true;
}

bool Object131::func_ov013_021345b0(s32)
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		this->_11();
		s32 size = data_ov013_0213b424[this->_a69];
		s32 width = ((this->_ac8 - 0x1000) << 12) / 0x2400 + 0x1000;
		s32 ratio = _FixedMul(this->_ac8, 0xa00);
		if (ratio < 0x1000) {
			ratio = 0x1000;
		}
		this->scale.z = _FixedMul(width, size);
		this->scale.y = (size << 12) / ratio;
		this->_ac8 -= 0x16a8;
		if (this->_ac8 < 0x1000) {
			this->_ac8 = 0x1000;
			this->scale.set(size);
			this->func_ov013_02137550(1);
		}
	}
	return true;
}

bool Object131::func_ov013_021346c8(s32)
{
	if (this->step == 0) {
		this->func_ov013_0212fe20();
		this->_ad1 = 0;
		this->_aec.unlink();
		this->_b9c.unlink();
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_ac8 = 0x1000;
		this->_acc = (PlayerBase *)func_020205ec();
		this->_ab0 = this->_acc->velocity.x;
		((PlayerVirtuals *)this->_acc)->_45(1);
		this->step++;
	} else if (this->step == -1) {
	} else if (this->step == 1) {
		this->_11();
		SpeedTable heights = data_ov013_0213b40c;
		s32 size = data_ov013_0213b424[this->_a69];
		s32 height = heights.v[this->_a69];
		s32 width = ((this->_ac8 - 0x1000) << 12) / 0x2400 + 0x1000;
		s32 ratio = _FixedMul(this->_ac8, 0xa00);
		if (ratio < 0x1000) {
			ratio = 0x1000;
		}
		this->scale.z = _FixedMul(width, size);
		this->scale.y = (size << 12) / ratio;
		Vec3_32 pos = this->_acc->position;
		pos.y = this->_a6c.y + height / ratio;
		s32 x = pos.x;
		s32 y = pos.y;
		s32 z = pos.z;
		PlayerBase *player = this->_acc;
		player->position.x = x;
		player->position.y = y;
		player->position.z = z;
		this->_ac8 += 0x5aa;
		if (this->_ac8 > 0x3200) {
			this->_ac8 = 0x3200;
			this->_acc->velH = this->_ab0;
			this->_acc->virt_46();
			this->_acc->virt_20(0x5000, 0, 1, 1, 0);
			this->func_ov013_021372c0();
			this->setState(data_ov013_0213b758, 1);
		}
	}
	return true;
}

bool Object131::func_ov013_02134938(s32)
{
	if (this->step == 0) {
		this->_ad1 = 1;
		this->func_ov013_021301dc();
		this->step++;
	} else if (this->step != -1) {
		this->blendModelAnm.update();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->stopOnGround();
		this->stopAtWall();
		if (this->position.x > this->_abc - 0x12000) {
			this->velocity.x = 0;
		}
		this->func_ov013_02130e34();
		if (this->velocity.x > 0) {
			this->velocity.x -= 0x45;
		} else {
			this->velocity.x = 0;
			if (this->blendModelAnm.frameController.finished()) {
				this->setState(data_ov013_0213b8e0, 1);
			}
		}
	}
	return true;
}

bool Object131::func_ov013_02134a44(s32)
{
	if (this->step == 0) {
		this->_ad1 = 1;
		this->func_ov013_02130240();
		this->timer = 16;
		this->step++;
	} else if (this->step != -1) {
		this->_11();
		(this->*_a50)();
		if (this->position.x > this->_abc - 0x12000) {
			this->velocity.x = 0;
		} else {
			this->velocity.x += 0x42;
			if (this->velocity.x > 0x1080) {
				this->velocity.x = 0x1080;
			}
			this->updateVerticalVelocity();
		}
		if (this->timer != 0) {
			this->timer--;
			if (this->timer == 0) {
				(this->*_a38)();
				this->_aec.link();
			}
		}
		this->func_ov000_0209c85c();
		this->stopOnGround();
		this->stopAtWall();
		this->func_ov013_02130f68();
		if (this->direction != this->func_ov000_0209acd4(&this->position)) {
			this->setState(data_ov013_0213b8e8, 1);
		}
	}
	return true;
}

bool Object131::func_ov013_02134be4(s32)
{
	if (this->step == 0) {
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_ad1 = 1;
		this->func_ov013_021302a0();
		this->direction = 0;
		this->step++;
	} else if (this->step != -1) {
		this->blendModelAnm.update();
		this->velocity.x += 0x42;
		if (this->velocity.x > 0x1080) {
			this->velocity.x = 0x1080;
		}
		this->func_ov000_0209c85c();
		this->stopOnGround();
		this->stopAtWall();
		this->updateTurnCollider();
		if (this->position.x > this->_abc - 0x20000) {
			this->velocity.x = 0;
		}
		this->rotation.y += data_ov013_0213b354[0];
		this->func_ov013_02130e58();
		if (this->rotation.y >= data_ov013_0213b358[0]) {
			this->rotation.y = data_ov013_0213b358[0];
			this->updateBodyCollider();
			this->updateDamageCollider();
			if (this->blendModelAnm.frameController.finished()) {
				this->setState(data_ov013_0213b780, 1);
			}
		}
	}
	return true;
}

bool Object131::func_ov013_02134dd4(s32)
{
	if (this->step == 0) {
		this->velocity.x = 0;
		this->_ad1 = 1;
		this->func_ov013_02130540();
		this->direction = 1;
		this->step++;
	} else if (this->step != -1) {
		this->blendModelAnm.update();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->stopOnGround();
		this->updateTurnCollider();
		this->rotation.y += data_ov013_0213b354[this->direction];
		this->func_ov013_02130f08();
		if (this->rotation.y >= data_ov013_0213b358[0]) {
			this->rotation.y = data_ov013_0213b358[0];
			this->updateBodyCollider();
			this->updateDamageCollider();
			this->setState(data_ov013_0213b900, 1);
		} else if (this->rotation.y <= data_ov013_0213b358[1]) {
			this->rotation.y = data_ov013_0213b358[1];
			this->updateBodyCollider();
			this->updateDamageCollider();
			this->_a62 = 0;
			this->_a64 = 0;
			this->setState(data_ov013_0213b8f8, 1);
		}
	}
	return true;
}

s32 Object131::func_ov013_02135000()
{
	s32 side = this->_ad4;
	if (side > 0) {
		this->_ad4 = -1;
		this->_a62 = side;
		return side;
	}
	if ((this->_a64 >> 16) & 1) {
		s32 limit = this->_abc;
		if (this->func_ov013_0212fd78() >= limit) {
			side = 0;
		} else {
			side = 1;
		}
	} else {
		s32 limit = this->_ab8;
		side = this->func_ov013_0212fdcc() <= limit ? 1 : 0;
	}
	this->_ad4 = side;
	this->_a62 = side;
	return side;
}

bool Object131::func_ov013_02135080()
{
	if (this->updateTurnTimer() && !this->func_ov000_0209acd4(&this->position)) {
		return true;
	}
	return false;
}

void Object131::func_ov013_021350d4(Vec3_32 *position)
{
	position->x += 0xc000;
	position->y += 0xa000;
	s8 type = this->_a68;
	u32 angle = (data_ov013_0213b48c[this->_aea] << 4) & 0xffff0;
	s32 speed = 0x1400;
	Actor::spawnActor(0x4e, angle | 3 | (type << 28), position, NULL, &speed, NULL);
}

void Object131::func_ov013_02135150(Vec3_32 *position)
{
	s8 type = this->_a68;
	SizeTable settings = data_ov013_0213b4c8;
	s32 speed = 0x1400;
	for (s32 i = 0; i < 3; i++) {
		s32 setting = settings.v[i];
		Actor::spawnActor(0x4e, setting | (type << 28), position, NULL, &speed, NULL);
	}
}

void Object131::func_ov013_021351c8(Vec3_32 *position)
{
	u32 flags = this->_a68 << 28;
	s32 speed = 0x1400;
	Actor::spawnActor(0x4e, flags | 0x1001, position, NULL, &speed, NULL);
}

void Object131::func_ov013_02135210(Vec3_32 *position)
{
	u32 settings = this->_a68 << 28;
	s32 speed = 0x1000;
	Actor::spawnActor(0x4e, settings, position, NULL, &speed, NULL);
}

void Object131::func_ov013_02135250()
{
	Vec3_32 pos;
	pos.x = this->_a6c.x - 0xc000;
	pos.y = this->_a6c.y - 0x6000;
	pos.z = this->_a6c.z;
	func_02012398(0xe3, &pos);
	(this->*_a00)(&pos);
}

void Object131::func_ov013_021352cc()
{
	Vec3_32 pos;
	pos.set(this->_a7c.x, this->_a7c.y, this->_a7c.z - 0x10000);
	func_02012398(0x135, &pos);
	func_ov010_020e6964(4, &pos, 0, 0, 0, 0);
}

bool Object131::func_ov013_02135338(s32)
{
	if (this->step == 0) {
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_ad1 = 1;
		this->_adc = 0;
		this->func_ov013_02130368();
		this->_a6b = 3;
		this->step++;
	} else if (this->step == -1) {
	} else if (this->step == 1) {
		this->_11();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov013_02130f28();
		this->stopOnGround();
		u32 frame = this->getFrame();
		if (frame == 0x16800) {
			this->_a6a |= 1;
		} else if (frame == 0x18000) {
			this->_a6a &= 0xfe;
			this->func_ov013_021352cc();
		}
		if (this->_adc > 0) {
			if (this->func_ov013_02135080()) {
				this->setState(data_ov013_0213b790, 1);
				return true;
			}
		} else {
			this->startTurnTimer();
		}
		if (this->blendModelAnm.frameController.finished()) {
			this->_a6b--;
			if (this->_a6b != 0) {
				this->blendModelAnm.frameController.currentFrame = 0;
			} else {
				this->func_ov013_021376d8();
			}
		}
	}
	return true;
}

bool Object131::func_ov013_021354c8(s32)
{
	if (this->step == 0) {
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_ad1 = 1;
		this->_adc = 0;
		this->func_ov013_02130304();
		this->step++;
	} else if (this->step == -1) {
	} else if (this->step == 1) {
		this->_11();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov013_02130f48();
		this->stopOnGround();
		(this->*_a40)();
		this->_aec.link();
		u32 frame = this->getFrame();
		if (frame == 0x22000) {
			this->func_ov013_02132828();
		} else if (frame == 0x24000) {
			this->func_ov013_02135250();
		} else if (frame == 0x2f000) {
			(this->*_a58)();
		} else if (frame <= 0xd000 || frame >= 0x32000) {
			if (this->_adc > 0) {
				if (this->func_ov013_02135080()) {
					this->setState(data_ov013_0213b918, 1);
					return true;
				}
			} else {
				this->startTurnTimer();
			}
		}
		if (this->blendModelAnm.frameController.finished()) {
			this->updateBodyCollider();
			this->timer = 2;
			this->step = 2;
		}
	} else if (this->step == 2) {
		if (this->updateTimer()) {
			this->func_ov013_021376d8();
		}
	}
	return true;
}

bool Object131::func_ov013_02135710(s32)
{
	if (this->step == 0) {
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_ad1 = 1;
		this->_adc = 0;
		this->func_ov013_021303b0();
		this->step++;
	} else if (this->step == -1) {
	} else if (this->step == 1) {
		this->_11();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if ((this->*_a08)()) {
			return true;
		}
		this->func_ov013_02130f48();
		this->stopOnGround();
		u32 frame = this->getFrame();
		if (frame == 0x18000) {
			this->func_ov013_02132828();
		} else if (frame == 0x1a000) {
			this->func_ov013_02135250();
		}
		if (this->_adc > 0) {
			if (this->func_ov013_02135080()) {
				this->setState(data_ov013_0213b920, 1);
				return true;
			}
		} else {
			this->startTurnTimer();
		}
		if (this->blendModelAnm.frameController.finished()) {
			this->updateBodyCollider();
			this->func_ov013_021376d8();
			return true;
		}
	}
	return true;
}

void Object131::func_ov013_021358d4()
{
	SpeedTable speeds = data_ov013_0213b414;
	s32 speed = data_ov013_0213b4bc[this->_a68];
	this->_ad1 = 1;
	this->_adc = 0;
	this->velocity.set(speeds.v[this->func_ov013_02135000()], speed, 0);
	this->func_ov013_02130178();
}

bool Object131::func_ov013_02135948(s32)
{
	if (this->step == 0) {
		this->_adc = 0;
		this->func_ov013_02130114();
		this->_ac3 = 0;
		this->step++;
	} else if (this->step != -1) {
		this->_11();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->func_ov013_02130f68();
		if (this->collisionManager.func_ov000_020a917c()) {
			this->velocity.set(0, 0, 0);
			if (this->_ac3 == 0) {
				(this->*_a58)();
				this->_ac3 = 1;
			}
			if (this->_adc > 0) {
				if (this->func_ov013_02135080()) {
					this->setState(data_ov013_0213b930, 1);
					return true;
				}
			} else {
				this->startTurnTimer();
			}
			if (this->getFrame() >= 0x13800) {
				this->func_ov013_021376d8();
			}
		} else {
			s32 limit = this->_abc;
			if (this->func_ov013_0212fd78() >= limit + 0x8000) {
				this->velocity.x = 0;
			}
		}
	}
	return true;
}

bool Object131::func_ov013_02135acc(s32)
{
	if (this->step == 0) {
		this->func_ov013_021358d4();
		this->step++;
	} else if (this->step != -1) {
		if ((u32)this->getFrame() < data_ov013_0213b4a4[this->_a68]) {
			this->_11();
		}
		this->func_ov013_02130f68();
		if ((u32)this->getFrame() >= data_ov013_0213b4b0[this->_a68]) {
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			Vec3_32 pos;
			Vec3_32 ground;
			pos.set(this->position.x, this->position.y, this->position.z);
			bool found = func_ov000_020a6d3c(&pos, &ground);
			if (this->velocity.y < 0 && found && this->position.y - ground.y <= 0x10000) {
				this->setState(data_ov013_0213b720, 1);
				return true;
			}
			s32 limit = this->_abc;
			if (this->func_ov013_0212fd78() >= limit + 0x8000) {
				this->velocity.x = 0;
			}
		} else if (this->_adc > 0) {
			if (this->func_ov013_02135080()) {
				this->setState(data_ov013_0213b938, 1);
				return true;
			}
		} else {
			this->startTurnTimer();
		}
	}
	return true;
}

s32 Object131::func_ov013_02135c90()
{
	if (this->velocity.x < 0) {
		s32 value = this->_ab8;
		if (this->func_ov013_0212fdcc() <= value && this->blendModelAnm.frameController.currentFrame == 0x29800) {
			return 1;
		}
	} else if (this->velocity.x > 0) {
		s32 value = this->_abc;
		if (this->func_ov013_0212fd78() >= (value - 0x10000) && this->blendModelAnm.frameController.currentFrame == 0x2000) {
			return 1;
		}
	}
	return 0;
}

s32 Object131::func_ov013_02135d0c()
{
	if (this->velocity.x < 0) {
		s32 value = this->_ab8;
		if (this->func_ov013_0212fdcc() <= value) {
			return 1;
		}
	} else if (this->velocity.x > 0) {
		s32 value = this->_abc;
		if (this->func_ov013_0212fd78() >= (value - 0x2000)) {
			return 2;
		}
	}
	return 0;
}

s32 Object131::func_ov013_02135d5c()
{
	if (this->velocity.x < 0) {
		s32 value = this->_ab8;
		if (this->func_ov013_0212fdcc() <= value && this->blendModelAnm.frameController.currentFrame == 0x29800) {
			return 1;
		}
	} else if (this->velocity.x > 0) {
		s32 value = this->_abc;
		if (this->func_ov013_0212fd78() >= (value - 0x8000) && this->blendModelAnm.frameController.currentFrame == 0x2000) {
			return 1;
		}
	}
	return 0;
}

s32 Object131::func_ov013_02135dd8()
{
	return (this->*_a10)();
}

void Object131::func_ov013_02135e0c()
{
	this->_adc = 0;
	this->_ad1 = 1;
	SizeTable speeds = data_ov013_0213b498;
	if (this->func_ov013_02135000() == 0) {
		this->velocity.set(-speeds.v[this->_a68], 0, 0);
		this->func_ov013_021304bc();
	} else {
		this->velocity.set(speeds.v[this->_a68], 0, 0);
		this->func_ov013_02130414();
	}
}

bool Object131::func_ov013_02135eb4(s32)
{
	if (this->step == 0) {
		this->func_ov013_02135e0c();
		this->step++;
	} else if (this->step != -1) {
		this->_11();
		if ((this->*_a08)()) {
			return true;
		}
		(this->*_9f0)();
		if ((this->*_9f8)(1)) {
			return true;
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->stopOnGround();
		this->stopAtWall();
		(this->*_a48)();
		if (this->_adc > 0) {
			if (this->func_ov013_02135080()) {
				this->setState(data_ov013_0213b970, 1);
				return true;
			}
		} else {
			this->startTurnTimer();
		}
		this->func_ov013_02130f68();
		s32 result = this->func_ov013_02135dd8();
		if (result == 1) {
			this->setState(data_ov013_0213b968, 1);
		} else if (result == 2) {
			this->_ad4 = -1;
			this->_a62 = 0;
			this->func_ov013_021371c0();
			this->setState(data_ov013_0213b960, 1);
		}
	}
	return true;
}

bool Object131::func_ov013_021360e4(s32)
{
	if (this->step == 0) {
		this->_ad1 = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_ac3 = 0;
		this->blendModelAnm.pushAnimation(17, 8, FrameCtrl::Standard, 0x800, 0);
		this->_aea = 0;
		this->_d04 = 0;
		this->_d08 = 0;
		this->setSpawnFunc(data_ov013_0213b7c8, 3);
		this->step++;
	} else if (this->step == -1) {
		func_ov010_020f98f4();
		this->setSpawnFunc(data_ov013_0213b708, 2);
	} else if (this->step == 1) {
		this->_11();
		u32 nextFrame = this->_aea * 0xd800 + 0x1c000;
		u32 frame = this->getFrame();
		if (frame >= 0x1a000 && frame <= 0x4e000) {
			u16 angle = data_ov013_0213b48c[this->_aea];
			Vec3_32 dir(_FixedMul(_FixedCos(angle), 0xa000), _FixedMul(_FixedSin(angle), 0xa000), 0);
			func_020458b0(&dir);
			Vec3_16s rot;
			rot.x = dir.x;
			rot.y = dir.y;
			rot.z = dir.z;
			this->_d04 = func_02022824(this->_d04, 21, &this->_a6c, &rot, 0, 0, 0);
			this->_d08 = func_02022824(this->_d08, 22, &this->_a6c, &rot, 0, 0, 0);
		}
		if (frame >= nextFrame && frame <= 0x52000) {
			if (this->_aea == 0) {
				this->func_ov013_02137298();
				func_02012398(0xdb, &this->position);
			}
			this->func_ov013_02135250();
			this->_aea++;
		}
		if (this->blendModelAnm.frameController.finished()) {
			this->_ae2 = 12;
			this->_9f0 = data_ov013_0213b978;
			this->func_ov013_021376d8();
		}
	}
	return true;
}

void Object131::func_ov013_021363c4()
{
	if (this->_ae4 > 0 && this->_ae2 > 0) {
		this->_ae2--;
		this->_ae4--;
	}
}

bool Object131::func_ov013_021363f4(s32)
{
	if (this->step == 0) {
		this->_ad1 = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		func_0202000c(1);
		this->func_ov013_0212ff4c();
		this->_ac3 = 0;
		this->step++;
	} else if (this->step == -1) {
	} else if (this->step == 1) {
		this->_11();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionManager.func_ov000_020a917c()) {
			this->velocity.x = 0;
			this->velocity.y = 0;
			this->velocity.z = 0;
		}
		s32 frame = this->getFrame();
		if (frame == 0x17000) {
			this->func_ov013_021372ac();
			func_02012398(0xdb, &this->position);
		} else if (frame == 0x60000) {
			func_ov010_020f98f4();
			this->func_ov013_0213694c();
			data_ov000_020cac80 = 1;
			this->_ac4 = 1;
			((s8 *)ProcessManager::getNextObjectByObjectID(0x74, NULL))[0xacd] = 1;
		}
		if (this->blendModelAnm.frameController.finished()) {
			this->func_ov013_021376d8();
		}
	}
	return true;
}

bool Object131::func_ov013_02136528(s32)
{
	if (this->step == 0) {
		this->_ad1 = 1;
		this->blendModelAnm.pushAnimation(1, 10, FrameCtrl::Standard, 0xc00, 0);
		this->velocity.set(-0x840, 0, 0);
		data_ov000_020cac80 = 1;
		this->_ac4 = 1;
		this->func_ov013_0213694c();
		this->step++;
	} else if (this->step == -1) {
	} else if (this->step == 1) {
		this->_11();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->stopOnGround();
		this->stopAtWall();
		(this->*_a48)();
		this->func_ov013_02130f68();
		if (this->blendModelAnm.frameController.finished()) {
			this->setState(data_ov013_0213b998, 1);
		}
	}
	return true;
}

bool Object131::func_ov013_02136690(s32)
{
	if (this->step == 0) {
		this->_ad1 = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->func_ov013_0212ff4c();
		this->_ac3 = 0;
		func_02012398(0xd6, &this->position);
		this->step++;
	} else if (this->step == -1) {
	} else if (this->step == 1) {
		this->_11();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionManager.func_ov000_020a917c()) {
			this->velocity.x = 0;
			this->velocity.y = 0;
			this->velocity.z = 0;
			if (this->_ac3 == 0) {
				func_02022134(15, &this->position);
				func_0202000c(1);
				this->func_ov013_02137328(0, 0xd8);
				this->_ac3 = 1;
			}
		}
		s32 frame = this->getFrame();
		if (frame == 0x32000) {
			func_02011f04(7);
		} else if (frame == 0x36000) {
			func_02012398(0xda, &this->position);
		}
		if (this->blendModelAnm.frameController.finished()) {
			this->setState(data_ov013_0213b9a0, 1);
		}
	}
	return true;
}

bool Object131::func_ov013_021367e0(s32)
{
	if (this->step == 0) {
		this->_ad1 = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->func_ov013_0212ff4c();
		this->_ac3 = 0;
		this->step++;
	} else if (this->step == -1) {
	} else if (this->step == 1) {
		this->_11();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionManager.func_ov000_020a917c()) {
			this->velocity.x = 0;
			this->velocity.y = 0;
			this->velocity.z = 0;
			if (this->_ac3 == 0) {
				(this->*_a58)();
				func_0202000c(1);
				this->_ac3 = 1;
			}
		}
		s32 frame = this->getFrame();
		if (frame == 0x1c000) {
			this->func_ov013_021372ac();
			func_02012398(0xdb, &this->position);
			func_02011f04(7);
		} else if (frame == 0x5f000) {
			this->func_ov013_0213694c();
			data_ov000_020cac80 = 1;
			this->_ac4 = 1;
			func_ov010_020f98f4();
		}
		if (this->blendModelAnm.frameController.finished()) {
			this->func_ov013_021376d8();
		}
	}
	return true;
}

void Object131::func_ov013_0213694c()
{
	func_ov010_0211f2ec(Game::getPlayer(0));
	data_ov000_020ca880 &= ~1;
	data_ov000_020ca898 &= ~0x10;
}

bool Object131::func_ov013_02136990(s32)
{
	if (this->step == 0) {
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->func_ov013_0212fe84();
		this->_ad1 = 0;
		func_02012398(0xd6, &this->position);
		this->step++;
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		Vec3_32 pos;
		Vec3_32 ground;
		pos.set(this->position.x, this->position.y, this->position.z);
		if (func_ov000_020a6d3c(&pos, &ground) && this->position.y - ground.y <= 0x2000) {
			if (this->_a68 == 1) {
				this->setState(data_ov013_0213b9b0, 1);
			} else {
				this->setState(data_ov013_0213b9a8, 1);
			}
		}
	}
	return true;
}

bool Object131::func_ov013_02136aac(s32)
{
	if (this->step == 0) {
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_ad1 = 0;
		this->step++;
	} else if (this->step != -1) {
		if (data_0208af3c & ((u64)1 << (((u8 *)&this->_33c)[0] - 1))) {
			this->_a64 = 0;
			this->setState(data_ov013_0213b9b8, 1);
		}
	}
	return true;
}

bool Object131::func_ov013_02136b5c(s32)
{
	if (this->step == 0) {
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_ad1 = 1;
		this->_adc = 0;
		this->timer = (randomValue() & 0x3f) + 16;
		this->func_ov013_021305a0();
		this->step++;
	} else if (this->step != -1) {
		this->_11();
		if ((this->*_a08)()) {
			return true;
		}
		(this->*_9f0)();
		if ((this->*_9f8)(0)) {
			this->_a62++;
			this->_a62 &= 1;
			return true;
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->stopOnGround();
		this->stopAtWall();
		if (this->_adc > 0) {
			if (this->func_ov013_02135080()) {
				this->setState(data_ov013_0213ba40, 1);
				return true;
			}
		} else {
			this->startTurnTimer();
		}
		this->func_ov013_02130f68();
		if (this->updateTimer()) {
			this->func_ov013_0213772c();
		}
	}
	return true;
}

bool Object131::func_ov013_02136d9c()
{
	s32 left = this->_ab8 + 0x20000;
	s32 right = this->_abc - 0x20000;
	s32 x1, x2;
	s32 middle = (this->_ab8 + this->_abc) >> 1;
	x1 = this->func_ov013_0212fdcc();
	x2 = this->func_ov013_0212fd78();
	if (this->isState(data_ov013_0213ba18)) {
		if (this->position.x < middle) {
			this->_a64 = 0x10000;
		} else {
			this->_a64 = 0;
		}
	} else if (this->isState(data_ov013_0213ba28)) {
		if (this->velocity.x < 0) {
			if (x1 <= left - 0x18000) {
				return false;
			}
			this->_a64 = 0;
		} else if (this->velocity.x > 0) {
			u16 value = randomValue() & 3;
			if (value != 0) {
				if (x1 <= left - 0x18000) {
					this->_a64 = 0x10000;
				} else {
					this->_a64 = 0;
				}
			} else {
				if (x2 >= right) {
					return false;
				}
				this->_a64 = 0x10000;
			}
		}
	}
	return true;
}

bool Object131::func_ov013_02136f50(s32 arg)
{
	u32 frame = this->getFrame();
	if (this->_ae2 <= 0 && frame == data_ov013_0213b44c[arg]) {
		this->func_ov013_021375e8(1);
		this->func_ov013_02137228();
		return true;
	}
	if (this->_ae4 <= 0 && frame == data_ov013_0213b454[arg]) {
		this->func_ov013_021371d0();
		if (this->func_ov013_02136d9c()) {
			this->setState(data_ov013_0213ba10, 1);
			return true;
		}
	}
	return false;
}

bool Object131::func_ov013_02136ffc(s32 arg)
{
	u32 frame = this->getFrame();
	if (arg == 1 && this->velocity.x > 0) {
		u32 nextFrame = frame + 0xc00;
		if (frame > data_ov013_0213b444[arg] || nextFrame <= data_ov013_0213b444[arg]) {
			return false;
		}
	} else {
		u32 lastFrame = frame - 0xc00;
		if (frame < data_ov013_0213b444[arg] || lastFrame >= data_ov013_0213b444[arg]) {
			return false;
		}
	}
	if (this->_ae2 <= 0) {
		this->func_ov013_021375e8(1);
		this->func_ov013_02137228();
		return true;
	}
	if (this->_ae4 <= 0) {
		this->func_ov013_021371d0();
		if (this->func_ov013_02136d9c()) {
			this->setState(data_ov013_0213b9d8, 1);
			return true;
		}
	}
	if (this->_ae6 > 0) {
		return false;
	}
	this->setState(data_ov013_0213b9e0, 1);
	this->func_ov013_021371c0();
	return true;
}

bool Object131::func_ov013_02137114(s32 arg)
{
	u32 frame = this->getFrame();
	if (this->_ae2 <= 0 && frame == data_ov013_0213b464[arg]) {
		this->func_ov013_021375e8(1);
		this->func_ov013_02137228();
		return true;
	}
	if (this->_ae4 <= 0 && frame == data_ov013_0213b45c[arg]) {
		this->func_ov013_021371d0();
		if (this->func_ov013_02136d9c()) {
			this->setState(data_ov013_0213b9f0, 1);
			return true;
		}
	}
	return false;
}

void Object131::func_ov013_021371c0()
{
	this->_ae6 = 16;
}

void Object131::func_ov013_021371d0()
{
	s16 *delays = data_ov013_0213baa8[this->_a68];
	this->_ae4 = delays[randomValue() & 3];
}

void Object131::func_ov013_02137228()
{
	this->_ae2 = data_ov013_0213ba9c[this->_a68][this->_ae0];
	if (this->_a68 == 2 && func_ov013_02138888() == 0) {
		this->_ae2 += 180;
	}
	this->_ae0++;
	this->_ae0 &= 7;
}

void Object131::func_ov013_02137298()
{
	func_ov010_020f982c(8, this->_2be);
}

void Object131::func_ov013_021372ac()
{
	func_ov010_020f982c(7, this->_2be);
}

void Object131::func_ov013_021372c0()
{
	func_ov010_020f982c(3, func_020205ec()->_2be);
	Vec3_32 pos;
	pos.set(func_0200acc4(0), func_0200aca0(0), this->position.z);
	func_02012398(0xd7, &pos);
}

void Object131::func_ov013_02137328(s32 effect, s32 sound)
{
	func_ov010_020f982c(effect, func_020205ec()->_2be);
	Vec3_32 pos;
	pos.set(func_0200acc4(0), func_0200aca0(0), this->position.z);
	func_02012398(sound, &pos);
}

bool Object131::func_ov013_02137398(s32 arg)
{
	if (this->checkTrigger()) {
		if (this->_ab5 == 0) {
			this->_ac4 = 0;
			func_02020300(data_02085a7c, 4000);
			this->setState(data_ov013_0213b8f0, 1);
		} else if (this->_a68 == 2 && !func_ov013_0213886c()) {
			func_02020300(data_02085a7c, 4000);
		}
	}
	if (this->state == 0) {
		return true;
	}
	return (this->*state)(arg);
}

bool Object131::func_ov013_021374b8(s32)
{
	static StateFunc states[3] = { data_ov013_0213b860, data_ov013_0213b868, data_ov013_0213ba38 };
	return this->setState(states[this->_a68], 1);
}

bool Object131::func_ov013_02137550(s32)
{
	static StateFunc states[3] = { data_ov013_0213ba70, data_ov013_0213b848, data_ov013_0213b850 };
	return this->setState(states[this->_a68], 1);
}

bool Object131::func_ov013_021375e8(s32)
{
	static StateFunc states[4] = { data_ov013_0213b768, data_ov013_0213b878, data_ov013_0213b730, data_ov013_0213b870 };
	SpeedTable counts = data_ov013_0213b484;
	u32 random = (Wifi::random() & 0x7fff) * 0x7fff;
	s32 mask = counts.v[func_ov013_02138888()];
	return this->setState(states[mask & (u16)(random >> 15)], 1);
}

bool Object131::func_ov013_021376d8()
{
	SpeedTable values = data_ov013_0213b3f4;
	this->_a64 = values.v[this->_a62];
	this->setState(data_ov013_0213b880, 1);
	return true;
}

void Object131::func_ov013_0213772c()
{
	this->_a62++;
	this->_a62 &= 1;
	this->_ad4 = -1;
	this->func_ov013_021376d8();
}

bool Object131::func_ov013_0213775c(StateFunc func, s32 arg)
{
	if (this->state != func) {
		if (this->state != 0) {
			this->step = -1;
			(this->*state)(arg);
		}
		this->state = func;
		this->step = 0;
		(this->*state)(arg);
	}
	return true;
}

void Object131::func_ov013_02137830()
{
	if (this->_a68 == 2 && ProcessManager::getNextObjectByObjectID(0x71, NULL) != NULL) {
		return;
	}
	((PlayerBase *)Game::getPlayer(0))->_7b7 = 0;
	data_ov000_020ca298 = 0;
	data_ov000_020ca8c0 |= 1;
	func_02011e3c(60);
	func_ov010_020f98f4();
	this->_3e6 = 1;
}

void Object131::func_ov013_021378a4(PlayerBase *player)
{
	SpeedTable speeds = data_ov013_0213b41c;
	Vec2_32 velocity;
	velocity.set(speeds.v[this->func_ov000_0209acd4(&this->position)], 0x2000);
	((PlayerVirtuals *)player)->_27(&velocity);
}

void Object131::func_ov013_02137914(PlayerBase *player)
{
	s32 speed;
	if (player->velocity.x > 0) {
		this->_ad0 = 1;
		player->velH = -0x2b00;
		speed = 0x6000;
	} else if (player->velocity.x < 0) {
		this->_ad0 = 0;
		player->velH = 0x2b00;
		speed = 0x6000;
	} else {
		speed = 0x3000;
		if (player->position.x > this->position.x) {
			this->_ad0 = 0;
			player->velH = 0x1b00;
		} else {
			this->_ad0 = 1;
			player->velH = -0x1b00;
		}
	}
	player->func_ov011_0212beb8(speed, 0, 1, 1, 0);
}

void Object131::func_ov013_021379bc()
{
	s32 offset = 3 - (this->_ade & 3);
	if ((s16)((this->_ade >> 2) & 1) != 0) {
		offset = offset * 0xc0;
	} else {
		offset = 0x300 - offset * 0xc0;
	}
	s32 size = offset + data_ov013_0213b424[this->_a69];
	this->scale.z = size;
	this->scale.y = size;
}

void Object131::_31()
{
	if (this->isState(data_ov013_0213b7f8)) {
		return;
	}
	if (this->isFlashing()) {
		return;
	}
	this->_ad7 = 1;
	this->_ada = 4;
	func_02012398(0xdd, &this->position);
	this->_aec.resetCollisionState();
	this->_b9c.resetCollisionState();
	this->_ac6 = 40;
	if (this->_a68 == 2) {
		this->health -= 10;
	} else {
		this->health -= 3;
	}
	s32 player = data_02085a7c;
	this->_ad6--;
	this->func_ov000_0209ab90(data_ov013_0213b4f8[this->_ad6], 0, 0x18000, player);
	if (this->isDead()) {
		this->_aec.unlink();
		this->_b9c.unlink();
		this->func_ov013_02137830();
		this->_ac4 = 0;
		func_02012398(0x70, &this->position);
		func_ov013_0213885c(1);
		this->_a64 = 0;
		this->func_ov013_02137550(1);
	} else {
		this->_a64 = 2;
		this->setState(data_ov013_0213ba68, 1);
	}
}

void Object131::_23()
{
	if (this->_a68 == 1) {
		func_02012398(0x125, &this->position);
		return;
	}
	if (this->isFlashing()) {
		return;
	}
	this->_aec.resetCollisionState();
	this->_b9c.resetCollisionState();
	this->_ade = 24;
	func_02012398(0xdd, &this->position);
	this->health--;
	if (this->isDead()) {
		this->_aec.unlink();
		this->_b9c.unlink();
		this->func_ov000_0209ab90(6, 0, 0x18000, data_02085a7c);
		this->func_ov013_02137830();
		this->_ac4 = 0;
		func_ov013_0213885c(1);
		this->_a64 = 1;
		func_02012398(0x70, &this->position);
		this->func_ov013_02137550(1);
	} else {
		this->_ad7 = 1;
		this->_ada = 4;
	}
}

void Object131::func_ov013_02137d88(PlayerBase *player)
{
	if (this->_ac6 != 0) {
		return;
	}
	Vec2_32 velocity(-0x3800, 0x6000);
	if (this->canBeHit()) {
		player->virt_25(this, 0, 0x4000, 0);
	}
	player->_79c = 0x7f;
	((PlayerVirtuals *)player)->_29(&velocity, 0);
}

void Object131::func_ov013_02137e38(PlayerBase *player)
{
	if (this->_ac6 != 0) {
		return;
	}
	if (this->isFlashing()) {
		return;
	}
	if (isInvincible(player)) {
		return;
	}
	player->virt_25(this, 0, 0x4000, 0);
}

void Object131::func_ov013_02137ed0(PlayerBase *player)
{
	if (player->getShellStatus() == 1) {
		const Vec3_32 &playerPosition = player->position;
		Vec3_32 playerPos = playerPosition;
		const Vec3_32 &position = this->position;
		Vec3_32 pos = position;
		Vec3_32 hitPos;
		hitPos.x = ((playerPos.x + pos.x) >> 1) - 0x3000;
		hitPos.y = playerPos.y + 0x8000;
		hitPos.z = this->position.z;
		this->func_ov013_021327c0(&hitPos);
		Vec2_32 velocity;
		if (this->rotation.y < 0) {
			velocity.set(-data_ov013_0213b3fc[this->_a69], data_ov013_0213b404[this->_a69]);
		} else {
			velocity.set(data_ov013_0213b3fc[this->_a69], data_ov013_0213b404[this->_a69]);
		}
		((PlayerVirtuals *)player)->_29(&velocity, 0);
		this->_ac6 = 40;
	} else {
		(this->*_a18)(player);
	}
}

void Object131::func_ov013_0213804c(PlayerBase *player)
{
	func_02012398(0x151, &this->position);
	const Vec3_32 &playerPosition = func_020205ec()->position;
	Vec3_32 playerPos = playerPosition;
	const Vec3_32 &position = this->position;
	Vec3_32 pos = position;
	Vec3_32 hitPos;
	hitPos.x = ((playerPos.x + pos.x) >> 1) - 0x3000;
	hitPos.y = this->_a6c.y;
	hitPos.z = this->position.z;
	this->func_ov013_021327c0(&hitPos);
	this->_ad0 = this->func_ov000_0209acd4(&this->position);
	s32 speed = player->velocity.x;
	this->_a64 = 0;
	if (speed < 0) {
		speed = -speed;
	}
	if (speed > 0x3800) {
		this->_a64 = 1;
	}
	this->setState(data_ov013_0213b830, 1);
	this->func_ov013_021378a4(player);
}

void Object131::func_ov013_02138154(PlayerBase *player)
{
	this->func_ov000_0209ab90(6, 0, 0x18000, data_02085a7c);
	if (player->_778 & 0x800000) {
		func_02012398(0x14e, &this->position);
	}
	func_02012398(0xde, &this->position);
	Vec3_32 pos;
	if (this->_a68 == 1) {
		u32 frame = this->getFrame();
		if (this->isState(data_ov013_0213b950)) {
			if (frame >= 0x12000) {
				pos.set(this->position.x, this->position.y + 0x36000, this->position.z);
				this->func_ov013_02132ec0(&pos);
				this->setState(data_ov013_0213b8a0, 1);
				return;
			}
		} else if (this->isState(data_ov013_0213b7e8)) {
			if (frame >= 0x18000 && frame <= 0x2b000) {
				pos.set(this->position.x, this->position.y + 0x36000, this->position.z);
				this->func_ov013_02132ec0(&pos);
				this->setState(data_ov013_0213b810, 1);
				return;
			}
		}
	}
	pos.set(this->position.x, this->position.y + 0x4b000, this->position.z);
	this->func_ov013_02132ec0(&pos);
	this->func_ov013_021374b8(1);
}

bool Object131::func_ov013_02138388(ActiveCollider *collider, s32 arg)
{
	if ((u16)(collider->_1c0 & 1) == 0) {
		return false;
	}
	if (this->func_ov000_0209a4f0(collider, func_ov000_020a3d68(collider), arg)) {
		return true;
	}
	return false;
}

void Object131::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (this->_ab5 != 0) {
		return;
	}
	switch (player->powerup) {
	case 3:
		if (this->func_ov013_02138388(collider, 1) == true) {
			this->_ab5 = 1;
			this->_ac4 = 0;
			this->_aec.unlink();
			this->_b9c.unlink();
			this->func_ov013_02137830();
			func_020200d4(player->linked_player, 10);
			func_ov013_0213885c(1);
			this->func_ov013_02138154(player);
		} else {
			this->func_ov013_0213804c(player);
		}
		break;
	case 5:
		this->func_ov013_02137ed0(player);
		break;
	default:
		(this->*_a18)(player);
		break;
	}
}

bool Object131::playerCollision(ActiveCollider *, ActiveCollider *other)
{
	PlayerBase *player = (PlayerBase *)other->owner;
	this->isBehindTarget(player);
	if (player->actorType != 1) {
		return false;
	}
	if (player->getShellStatus() == 2 && this->func_ov000_0209ccd0(player)) {
		this->func_ov013_02137914(player);
		return true;
	}
	return false;
}

bool Object131::onHeapCreated()
{
	if (this->_a68 == 0) {
		void *bmd = FS::Cache::getFile(0x577);
		void *bca = FS::Cache::getFile(0x576);
		if (!this->blendModelAnm.create(bmd, bca, 0, 0, 0)) {
			return false;
		}
		bmd = FS::Cache::getFile(0x4d9);
		bca = FS::Cache::getFile(0x4da);
		if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
			return false;
		}
	} else if (this->_a68 == 1) {
		void *bmd = FS::Cache::getFile(0x4d9);
		void *bca = FS::Cache::getFile(0x4d8);
		if (!this->blendModelAnm.create(bmd, bca, 0, 0, 0)) {
			return false;
		}
		ModelFileTable files = data_ov013_0213b59c;
		for (s32 i = 0; i < 6; i++) {
			if (!this->model[i].create(FS::Cache::getFile(files.v[i]), 0, 0)) {
				return false;
			}
		}
	} else if (this->_a68 == 2) {
		void *bmd = FS::Cache::getFile(0x577);
		void *bca = FS::Cache::getFile(0x576);
		if (!this->blendModelAnm.create(bmd, bca, 0, 0, 0)) {
			return false;
		}
	}
	return true;
}

bool Object133::loadResources()
{
	func_ov013_0213a008();
	FS::Cache::loadFileToOverlay(0x577, false);
	FS::Cache::loadFile(0x576, false);
	return true;
}

bool Object132::loadResources()
{
	func_ov013_0213a05c();
	FS::Cache::loadFileToOverlay(0x4d9, false);
	FS::Cache::loadFile(0x4d8, false);
	FS::Cache::loadFileToOverlay(0x4d2, false);
	FS::Cache::loadFileToOverlay(0x4d3, false);
	FS::Cache::loadFileToOverlay(0x4d4, false);
	FS::Cache::loadFileToOverlay(0x4d5, false);
	FS::Cache::loadFileToOverlay(0x4d6, false);
	FS::Cache::loadFileToOverlay(0x4d7, false);
	return true;
}

bool Object131::loadResources()
{
	func_ov013_0213a05c();
	FS::Cache::loadFile(0x577, false);
	FS::Cache::loadFile(0x576, false);
	FS::Cache::loadFileToOverlay(0x4d9, false);
	FS::Cache::loadFileToOverlay(0x4da, false);
	return true;
}

extern "C" s32 func_ov013_0213884c()
{
	return data_ov013_0213be64;
}

extern "C" void func_ov013_0213885c(s8 value)
{
	data_ov013_0213be64 = value;
}

extern "C" bool func_ov013_0213886c()
{
	if (data_ov013_0213be60 == 1) {
		return true;
	}
	return false;
}

extern "C" s32 func_ov013_02138888()
{
	return data_ov013_0213be60;
}

extern "C" void func_ov013_02138898(s8 value)
{
	data_ov013_0213be60 = value;
}

void *Object131::create()
{
	return new Object131();
}

void *Object132::create()
{
	return new Object131();
}

void *Object133::create()
{
	return new Object131();
}

// 0x0213ba78
ActorProfile Object131_Profile = { Object131::create, 131, 149, Object131::loadResources };

// 0x0213ba84
ActorProfile Object132_Profile = { Object132::create, 132, 150, Object132::loadResources };

// 0x0213ba90
ActorProfile Object133_Profile = { Object133::create, 133, 151, Object133::loadResources };

void Object131::entityCollision(ActiveCollider *collider, StageEntity *other)
{
	if (this->_ab5 != 0) {
		return;
	}
	if (other->object_id != 94) {
		return;
	}
	func_02012398(0x70, &other->position);
	if (other->velocity.x >= 0) {
		other->_3ee = 1;
	} else {
		other->_3ee = 0;
	}
	other->collisionType |= 0x40;
}
