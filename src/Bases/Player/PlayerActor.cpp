#include "PlayerActor.hpp"
#include "../../Scenes/StageScene.hpp"
#include "../StageEntity.hpp"
#include "../Object18.hpp"

extern "C" u16 func_020433b0(void *);
extern u32 data_ov011_0212e250[];
extern s32 data_ov010_021226a8[];
extern u8 data_ov011_0212e224[];
extern "C" bool func_02020220(s32);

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
extern "C" bool func_02021f0c();
extern "C" u32 func_02022890(u32, u32, Vec3_32 *, s32, s32, s32, s32);
extern "C" bool func_ov000_020a6c68(void *);
extern "C" s32 func_ov000_020a7fd4(void *);
extern "C" bool func_ov000_020a9c8c(void *);
extern "C" bool func_ov054_02166b2c(void *);
extern "C" bool func_ov054_02166bf0(void *);
extern "C" u8 func_02043674(void *, s32, s32, s32, s32);
extern s8 data_ov010_02122ca0[][0x10];
extern s32 *data_ov010_02122c94[][4];
extern PlayerActor *Players[2];
extern s16 data_0208b350[];
extern "C" void func_ov010_02109610(ActiveCollider &, ActiveCollider &);
extern "C" void func_ov010_0210b06c(Vec3_32 *pos);
extern "C" void func_ov010_0210db4c(PlayerActor *player, s16 angle, s32 speed, Vec3_32 *pos);
extern "C" void func_ov010_0210ae28(PlayerActor *player, s32 *offset, u32 arg2);
extern "C" void func_ov010_0210ae5c(PlayerActor *player, s32 *offset, u32 arg2);
extern "C" void func_ov010_0211f2a4(PlayerActor *player);
extern "C" bool func_ov000_020a44b0(ActiveCollider *, u32);
extern s32 data_ov010_02122e04[][17];
extern s32 data_ov010_02122948[][5];
extern u32 data_ov000_020ca8c0;
extern u32 data_ov010_02122a70[][5];
extern u16 data_ov010_02122708[][2];
extern "C" bool func_ov000_020a805c(void *);
extern "C" bool func_ov010_0210abdc(PlayerActor *player);
extern "C" void func_ov010_0211f2ec(PlayerActor *player);
extern Vec3_32 data_ov010_0212afe0;
extern s32 data_ov010_0212af60;
extern s32 data_ov010_0212af64;
extern s32 data_ov010_0212af68;
extern s16 data_ov011_0212e214[];
extern "C" bool func_ov000_020a7684(s32, s32);
extern "C" bool func_ov000_020a7560(s32, s32, s32, s32);
extern "C" bool func_ov000_020a6b7c(void *);
extern u32 data_02085a7c;
extern u32 data_02085a84;
extern s32 data_ov010_021226b0[];
extern s32 data_ov010_02122688[];
extern s32 data_ov010_02122698[];
extern s32 data_0208b3a4;
extern Vec3_32 data_ov010_0212afa8;
extern Vec3_32 data_ov010_0212afd0;
extern "C" void func_020433c8(void *);
extern "C" u32 func_ov000_020a7e44(void *, u32);
extern "C" void func_ov010_0210ac18(PlayerActor *player, PlayerActor *other, s32 speed);
extern "C" void func_ov010_0210adc4(PlayerActor *player, PlayerActor *other, s32 *offset);
extern "C" void func_ov010_0210ad64(PlayerActor *player, PlayerActor *other, s32 *offset);
extern "C" void func_ov010_0210ae90(PlayerActor *player, PlayerActor *other, s32 *offset);
extern "C" void func_ov010_0210ac7c(PlayerActor *player, PlayerActor *other, s32 *offset);
extern "C" void func_ov010_0210acec(PlayerActor *player, PlayerActor *other, s32 *offset);
extern "C" bool func_ov010_0210ab3c(PlayerActor *player, PlayerActor *other, s32 *offset);
extern "C" bool func_ov010_0210aa0c(PlayerActor *player, PlayerActor *other, s32 *offset);
extern "C" void func_ov010_0210aef4(PlayerActor *player, s32 *speed, u32 arg2, bool effect);
extern "C" void func_ov010_0210af68(PlayerActor *player, s32 *speed);
extern "C" void func_ov010_0211f34c(PlayerActor *player, u32 arg1);
extern "C" bool func_ov010_0210dd18(PlayerActor *player);
extern "C" s32 func_ov010_0210affc(PlayerActor *player, PlayerActor *other);

extern u32 data_02085a84;
extern s32 data_ov010_02122aac[];
extern s32 data_ov010_02122aec[];
extern u32 data_02088bd8;
extern "C" void func_0201e744();
extern u32 data_02085a94;
extern u32 data_0208b09c;
extern u8 *data_0208b0a0[];
extern u32 data_ov000_020ca8d0;
extern "C" bool func_ov000_020a6bd0(void *);
extern "C" void func_ov010_0210dab4(PlayerActor *player, s16 angle);
extern "C" s32 func_ov000_020a7c34(void *, Vec3_32 *);
extern u8 data_ov000_020caccc[];
extern "C" s32 func_ov000_020a7e20(void *, u32);
extern s32 data_ov010_02122874[][3];
extern s32 data_ov000_020ca8b4;
extern u8 data_ov000_020cace0[];
extern Vec3_32 data_ov010_0212afa8;
extern "C" s32 func_02020570(s32);
extern s32 data_ov010_02122e8c[][7];
extern s32 data_ov010_02122f50[][7];
extern s16 data_0208b334[];
extern u8 data_02089508[];
extern "C" u32 func_02020260(s32);
extern "C" u8 func_02013b98(u32);
extern u8 data_ov000_020ca898;
extern u8 data_ov000_020caca0[];
extern s16 data_0208b344[];
extern s16 data_0208b334[];
extern u32 data_02088b8c[];
extern s32 data_ov011_0212e248[];
extern Vec3_32 data_ov010_0212afc0;
extern "C" bool func_ov000_020a6c34(void *);
extern "C" bool func_ov000_020a7fb4(void *, u32);
extern "C" bool func_ov010_0210a20c(PlayerActor *player, PlayerActor *other, s32 *offset);
extern s32 data_ov011_0212e258[];
extern s8 data_ov010_02122ca1[][0x10];
extern FxRect data_ov011_0212e268;
extern s32 data_ov011_0212e378[];
extern s32 data_ov011_0212e338[];
extern "C" void func_ov010_020f97dc(u32, u32, s8);
extern "C" void func_020226e4(s32, s32, s32);
extern "C" void func_ov000_020a9058(void *, u32, u32);
extern s32 data_ov011_0212e278[];
extern s32 data_ov010_021229fc[][2];
extern s32 data_ov010_021227bc[][2];
extern s32 data_ov010_021226d8[];
extern s32 data_ov010_021226c8[];
extern s32 data_ov010_02122e8c[][7];
extern s32 data_ov010_02122f50[][7];
extern u32 data_02085abc;
extern "C" bool func_ov010_02101b30(PlayerActor *player, s32 speed, u32 arg2);
extern s32 data_ov010_021284a8[];
extern s32 data_ov010_02122818[];
extern s32 data_ov010_02122804[];
extern s32 data_ov010_021227f0[];
extern s32 data_ov010_021227dc[];
extern s32 data_ov010_021226e8[];
extern s8 data_ov010_02129480[];
extern u8 data_ov010_0212ae76[][4];
extern "C" void func_ov010_020e3d90(s8, Vec3_32 *, u8);
extern "C" void func_ov000_020a70a0(void *, u32, u32, s8, u32);
extern "C" s32 func_ov000_020a6cbc(s32, u8);
extern s32 *data_ov010_02128484[];
extern s32 data_ov010_021228c4[];
extern s32 data_ov010_021228d4[];
extern s32 data_ov010_02122d04[];
extern s32 data_ov010_02122d84[];
extern s32 data_ov010_021226e0[];
extern s32 data_ov010_021226d0[];
extern s32 data_ov000_020cae60[][2];
extern s32 data_ov000_020cad6c[];
extern s32 data_ov000_020cadec[];
extern u8 data_ov000_020cacd4[];
extern s32 data_ov000_020cae64[][2];
extern s32 data_ov010_021227ac[];
extern s32 data_ov010_0212278c[];
extern u8 data_ov010_02122680[];
extern u8 data_ov010_02122684[];
extern s32 data_ov010_0212279c[][2];
extern s32 data_ov010_021226c0[];
extern "C" bool func_ov000_020a764c(s32, s32, u32);
extern u16 data_ov000_020caa30;
extern u16 data_ov000_020caa2c;
extern "C" u32 func_ov010_020e9018(BlendColor *, u32, u32);
extern u8 data_ov010_0212ae75[][4];
extern u32 data_02088bd4;
extern "C" s32 func_02021cfc();
extern s32 data_ov010_02122904[];
extern "C" void func_0201aeb4(void *);
extern "C" bool func_0201aed8(void *);
extern "C" void func_02020230(s8, u32);
extern "C" void func_ov000_020ab0b0(void *);
extern "C" void func_ov000_020a489c();
extern AcConfig data_ov010_0212288c;
extern "C" Vec2_32 func_0200b2ac(s32, s32, s16);
extern u8 data_02089504[];
extern u8 data_02089506[];
extern u8 data_ov000_020cbfc0[];
extern "C" bool func_ov010_0210a808(PlayerActor *player, PlayerActor *other, s32 *offset);
extern "C" u8 func_020201b8(s8);
extern "C" s32 func_0200acc4(s8);
extern u32 data_ov010_02122690[];
extern "C" bool func_ov054_02166d14(void *, s32);
struct Unk_ov054_02166f24 {
	u8 _0[0xe8];
	Unk_ov054_02166f24();
};
extern "C" void func_ov010_020d0cec(Vec3_32 *);
extern AcConfig data_ov010_021228a8;
extern "C" void func_0201af68(void *, Vec3_32 *, u32);
extern "C" void func_ov010_020f9e64(void *, PlayerActor *);
extern "C" bool func_ov010_0210a2e0(PlayerActor *player, PlayerActor *other, s32 *offset);
extern "C" void func_ov000_020ae454(u32, s8);
extern "C" bool func_01fff93c(CollisionManager *, u32);
extern "C" bool func_0202001c();
extern "C" void func_0202000c(u32);
extern s32 data_0208b3b0[];
extern s32 data_ov010_021226a0[];
extern s32 data_ov010_02122700[];
extern u8 data_ov000_020cacc0[];
extern "C" void func_020200c4(s8, u32);
extern "C" u32 func_020200b4(s8);
extern "C" s32 func_0201e020();
extern "C" void func_02011f04();
extern "C" s32 func_ov000_020a7a4c(CollisionManager *, Vec3_32 *);
extern "C" s32 func_ov000_020a7818(CollisionManager *, Vec3_32 *, u8);
extern "C" s32 func_ov000_020a76ec(CollisionManager *, Vec3_32 *);
extern "C" void func_ov000_020bffdc(s32, u8);
extern "C" void func_ov000_020a92c0(CollisionManager *, PlayerActor *);
extern u32 data_ov000_020cab18;
extern u8 data_0208b090[];
extern u8 data_0208b088[];
extern "C" u16 *func_ov010_020fa77c(u8);
extern "C" s32 func_02045e10(Vec2_32 *);
extern "C" s32 func_02043b6c(s32, s32);
extern "C" bool func_0202003c();
extern "C" void func_0202002c(u32);
extern "C" u32 func_ov000_020a7e68(void *, u32);
extern "C" u32 func_ov000_020a7e88(void *, u32);
extern "C" s32 func_ov000_020a7f5c(void *);
void func_02020128(u32, u32);
void func_020121e4(u32);
void func_ov000_020a189c(u32);
void func_02020150(u32, u32);

inline u32 PlayerActor::getTouchedWall(u8 side) const
{
	u32 wall = data_ov011_0212e250[side];
	return wall & (this->_788 & 0xc00);
}

// The direction key towards which the player looks, when it is held
inline u32 PlayerActor::getForwardKey() const
{
	u32 key = data_ov011_0212e238[this->direction];
	return key & this->_7a0;
}

inline void PlayerActor::updateHover()
{
	if (func_020433b0(&this->_b50) == 0) {
		this->st1 &= ~0x20;
	} else {
		this->accelV = 0;
		this->st1 |= 0x20;
	}
}

static inline BOOL isVsMode()
{
	return data_02085a84 != 0;
}

static inline u32 toRgb555(const BlendColor &color)
{
	return (u16)(color.r >> 8 | color.g >> 8 << 5 | color.b >> 8 << 10);
}

static inline void translate(Mat4x3 &matrix, const Vec3_32 &offset)
{
	MTX::translate(matrix, offset.x, offset.y, offset.z);
}

static inline u8 isNegative(s32 value)
{
	return value < 0;
}

// Random number from 0 to count - 1
static inline u32 randomBelow(u32 count)
{
	return (Wifi::random() & 0x7fff) * count >> 15;
}

// True when blocks push the player from above, or from the left and the right
static inline BOOL touchesBothWalls(u32 contacts)
{
	if ((contacts & 0x2a) != 0 && (contacts & 0x15) != 0) {
		return TRUE;
	}
	return FALSE;
}

SpinJumpArgs::~SpinJumpArgs()
{
}

SpinJumpArgs::SpinJumpArgs(s32 speed, s16 rotationSpeed, s32 voice)
{
	this->speed = speed;
	this->rotationSpeed = rotationSpeed;
	this->voice = voice;
}

SpinJumpArgs::SpinJumpArgs()
{
	this->speed = 0;
	this->rotationSpeed = 0;
	this->voice = true;
}

JumpArgs::~JumpArgs()
{
}

JumpArgs::JumpArgs(s32 speed, bool voice, bool b, bool c, s8 type)
{
	this->speed = speed;
	this->voice = voice;
	this->_9 = b;
	this->_a = c;
	this->type = type;
}

JumpArgs::JumpArgs()
{
	this->speed = 0;
	this->voice = true;
	this->_9 = true;
	this->_a = false;
	this->type = 0;
}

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

void PlayerActor::func_ov010_020fcf6c(u32 skip)
{
	this->model.render(Game_modelMatrix, &data_ov010_0212afd0, this->_bb6, skip, toRgb555(this->_6f4), toRgb555(this->_70c), this->_780 & 0x20);
}

void PlayerActor::func_ov010_020fd00c()
{
	Mat4x3 *matrix = &Game_modelMatrix;
	if (data_02085a98 == 1) {
		u32 skip = this->_7b5 == 0;
		this->func_ov010_020fcf6c(skip);
		s32 x = data_ov010_0212afc0.x;
		if (x < 0x30000) {
			data_ov010_0212afc0.x = x + 0x100000;
			matrix->s.m30 = x + 0x100000;
			this->func_ov010_020fcf6c(skip);
		} else if (x > 0xd0000) {
			data_ov010_0212afc0.x = x - 0x100000;
			matrix->s.m30 = x - 0x100000;
			this->func_ov010_020fcf6c(skip);
		}
	} else {
		u32 skip;
		if (this->_7b5 == 0) {
			skip = 1;
		} else if ((BOOL)(this->_7a9 == 5) != FALSE) {
			skip = 0;
		} else {
			skip = func_0200ae9c(&data_ov010_0212afc0, &this->_6c0, this->linked_player);
		}
		this->func_ov010_020fcf6c(skip);
	}
}

void PlayerActor::func_ov010_020fd0f0()
{
	this->func_ov011_0212b838(data_ov010_021228e4[this->powerup], &this->position);
}

void PlayerActor::func_ov010_020fd114()
{
	this->_914.x = 0;
	this->_914.y = 0;
	this->_914.z = 0;
	this->_920.x = 0;
	this->_920.y = 0;
	this->_920.z = 0;
}

bool PlayerActor::func_ov010_020fd138()
{
	if ((this->st1 & 1) != 0 && (this->_76c == 1 || this->_76c == 2 || this->_76c == 3 || this->_76c == 4 || this->_76c == 0x37 || this->_76c == 5 || this->_76c == 6 || this->_76c == 7 || this->_76c == 0x11 || (this->_76c == 0x1d && (this->_778 & 0x100) != 0))) {
		this->model.startPartialAnimation(8);
		this->model.updatePartialAnimation();
	} else {
		this->model.endPartialAnimation();
	}
	return true;
}

void PlayerActor::updateHeadTilt()
{
	s32 tilt;
	if (func_0202003c()) {
		switch (this->_76c) {
		case 0:
		case 2:
		case 3:
		case 4:
		case 0x8e:
		case 0x8f: {
			s32 *head = this->model.nodeTransforms.m[4].v[3];
			Vec3_32 pos;
			pos.x = head[0];
			pos.y = head[1];
			pos.z = head[2];
			this->_bcb = 1;
			if ((this->direction == 1 && pos.x <= data_0208b3b0[0]) || (this->direction == 0 && pos.x >= data_0208b3b0[0])) {
				tilt = 0;
			} else {
				s32 distance = data_0208b3b0[0] - pos.x;
				if (distance < 0) {
					distance = -distance;
				}
				tilt = func_02043b6c(-(data_0208b3b0[1] - pos.y), distance);
				if (tilt < -0x2000) {
					tilt = -0x2000;
				} else if (tilt > 0x1000) {
					tilt = 0x1000;
				}
			}
			break;
		}
		default:
			tilt = 0;
			break;
		}
		if ((this->_784 & 8) == 0 || tilt != 0) {
			if (func_02043674(&this->_b98, tilt, 4, 0x2000, 0x800) == 0 && this->_b98 == 0) {
				this->_bcb = 0;
			}
		}
		func_0202002c(0);
	} else {
		if (this->_bcb == 0 || (this->_784 & 8) != 0) {
			return;
		}
		if (func_02043674(&this->_b98, 0, 4, 0x2000, 0x800) == 0 && this->_b98 == 0) {
			this->_bcb = 0;
		}
	}
}

void PlayerActor::func_ov010_020fd8b0()
{
	if (this->func_ov011_0212c7a4() != 0 && this->func_ov011_0212c7d0() == 0) {
		this->_bb7 = 10;
	} else if (this->_bb7 != 0) {
		this->_bb7--;
	}
	func_020433c8(&this->_bba);
	if (this->func_ov011_0212c6e4() != 0) {
		this->_bba = 8;
	}
	if (this->func_ov011_0212c5c8() != 0) {
		if (this->_bc9 != 0) {
			this->_bc8++;
			if (this->_bc8 > 4) {
				this->_bc8 = 4;
			}
		}
	} else {
		this->_bc8 = 0;
		this->_bc9 = 0;
	}
}

void PlayerActor::func_ov010_020fd95c()
{
	func_020433b0(&this->_b7c);
	switch (this->_bb1) {
	case 0:
		if (Math::expLerp(&this->_b00, 0x1000, 0x800, 0x1000, 0x100) == 0) {
			this->_bb1++;
		}
		break;
	case 1:
		break;
	case 2:
		if (Math::expLerp(&this->_b00, 0x400, 0x800, 0x1000, 0x100) == 0) {
			this->_bb1++;
			this->_b7c = 0xb4;
		}
		break;
	default:
		if (this->_b7c == 0) {
			this->_bb1 = 0;
		}
		break;
	}
}

void PlayerActor::func_ov010_020fda30()
{
	if (this->_bc0 != 0) {
		return;
	}
	u32 index = data_02088bd8 >> 2 & 0xf;
	Vec3_32 pos = this->getCenteredPosition();
	pos.x += data_ov010_02122aac[index];
	pos.y += data_ov010_02122aec[index];
	if (func_ov010_020e657c(0x14, &pos, this->linked_player)) {
		this->_bc0 = 4;
	}
}

void PlayerActor::func_ov010_020fdad0()
{
	Vec3_32 pos = this->getCenteredPosition();
	this->_a04 = func_02022890(this->_a04, 0xfb, &pos, 0, 0, 0, 0);
	this->_a08 = func_02022890(this->_a08, 0xfc, &pos, 0, 0, 0, 0);
}

void PlayerActor::func_ov010_020fdb44()
{
	s32 *joint = this->model.nodeTransforms.s.leftArm.v[3];
	Vec3_32 pos;
	pos.x = joint[0];
	pos.y = joint[1];
	pos.z = joint[2];
	func_02022b64(0x73, &pos);
	joint = this->model.nodeTransforms.s.rightArm.v[3];
	pos.x = joint[0];
	pos.y = joint[1];
	pos.z = joint[2];
	func_02022b64(0x73, &pos);
}

void PlayerActor::func_ov010_020fdc24()
{
	Vec3_32 pos(this->position);
	func_02022b64(0xa9, &pos);
}

void PlayerActor::func_ov010_020fdc6c()
{
	Vec3_32 pos(this->position);
	func_02022b64(0x21, &pos);
	func_02022b64(0x22, &pos);
	func_02022b64(0x23, &pos);
	func_02022b64(0x24, &pos);
	func_02022b64(0x25, &pos);
	func_02022b64(0x26, &pos);
	func_02022b64(0x27, &pos);
	func_02022b64(0x28, &pos);
	func_02022b64(0x29, &pos);
	func_02022b64(0x2a, &pos);
	func_02022b64(0x2b, &pos);
	func_02022b64(0x2c, &pos);
}

void PlayerActor::func_ov010_020fdd38()
{
	Vec3_32 pos(this->position);
	switch (this->powerup) {
	case POWERUP_SMALL:
	case POWERUP_MINI:
		func_02022b64(0x103, &pos);
		break;
	default:
		func_02022b64(0x9f, &pos);
		break;
	}
}

void PlayerActor::func_ov010_020fddac()
{
	Vec3_32 pos(this->position);
	switch (this->powerup) {
	case POWERUP_SMALL:
	case POWERUP_MINI:
		this->_a14 = func_02022890(this->_a14, 0x101, &pos, 0, 0, 0, 0);
		this->_a18 = func_02022890(this->_a18, 0x102, &pos, 0, 0, 0, 0);
		break;
	case POWERUP_MEGA:
		this->_a8c = func_02022890(this->_a8c, 0x84, &pos, 0, 0, 0, 0);
		break;
	default:
		this->_a1c = func_02022890(this->_a1c, 0xd6, &pos, 0, 0, 0, 0);
		this->_a20 = func_02022890(this->_a20, 0xd7, &pos, 0, 0, 0, 0);
		break;
	}
}

void PlayerActor::func_ov010_020fded0()
{
	Vec3_32 pos(this->position);
	func_02022b64(0xf3, &pos);
	func_02022b64(0xf4, &pos);
}

void PlayerActor::func_ov010_020fdf24(Vec3_32 *arg0, u32 arg1)
{
	if (arg1 == 1) {
		this->_a10 = func_02022890(this->_a10, 0x10a, arg0, 0, 0, 0, 0);
	} else {
		this->_a0c = func_02022890(this->_a0c, 0x10b, arg0, 0, 0, 0, 0);
	}
}

void PlayerActor::func_ov010_020fdf9c(Vec3_32 *pos, u32 direction)
{
	if (direction == 1) {
		func_02022b64(0x104, pos);
		func_02022b64(0x105, pos);
		func_02022b64(0x106, pos);
	} else {
		func_02022b64(0x107, pos);
		func_02022b64(0x108, pos);
		func_02022b64(0x109, pos);
	}
}

void PlayerActor::func_ov010_020fe004(Vec3_32 *pos)
{
	func_02022b64(0x117, pos);
	func_02022b64(0x118, pos);
}

void PlayerActor::func_ov010_020fe028()
{
	this->_a40 = func_02022890(this->_a40, 0x5a, &this->position, 0, 0, 0, 0);
	this->_a44 = func_02022890(this->_a44, 0x5b, &this->position, 0, 0, 0, 0);
}

void PlayerActor::func_ov010_020fe084()
{
	this->_a38 = func_02022890(this->_a38, 0x58, &this->position, 0, 0, 0, 0);
	this->_a3c = func_02022890(this->_a3c, 0x59, &this->position, 0, 0, 0, 0);
}

void PlayerActor::func_ov010_020fe0e0()
{
	if (this->velH < 0) {
		this->func_ov010_020fe028();
	} else if (this->velH > 0) {
		this->func_ov010_020fe084();
	}
}

void PlayerActor::updateFootEffects()
{
	if (this->_76c == 0x41) {
		if ((this->_788 & 0x400000) != 0) {
			s32 depth = this->_768 - this->position.y;
			Vec3_32 pos(this->position.x, this->position.y + this->_7f0, this->position.z);
			if (depth > 0x30000) {
				if (this->animationPassing(0)) {
					if (this->direction == 1) {
						func_02022b64(0x8d, &pos);
						func_02022b64(0x8e, &pos);
					} else {
						func_02022b64(0x89, &pos);
						func_02022b64(0x8a, &pos);
					}
				} else if (this->animationPassing(0x13)) {
					if (this->direction == 1) {
						func_02022b64(0x8f, &pos);
						func_02022b64(0x90, &pos);
					} else {
						func_02022b64(0x8b, &pos);
						func_02022b64(0x8c, &pos);
					}
				}
			} else if (depth < 0x10000) {
				if (this->animationPassing(0) || this->animationPassing(0x13)) {
					s32 scale = 0x1800;
					pos.set(this->position.x + (this->direction == 1 ? -0x10000 : 0x10000), this->_768, this->position.z + 0x20000);
					func_02022b64(0x10e, &pos);
					func_02022b64(0x10f, &pos);
					func_02022b64(0x113, &pos);
					Actor::spawnActor(0x12e, 0, &pos, NULL, &scale, NULL);
					if (data_ov000_020cace0[this->linked_player] == 1) {
						func_ov054_021646e0(this->position.x, 2);
					}
				}
			}
			return;
		}
		if ((this->_788 & 0x30000) != 0) {
			return;
		}
		if (this->animationPassing(0)) {
			if (this->direction == 1) {
				func_02022b64(0x3b, &this->position);
			} else {
				func_02022b64(0x39, &this->position);
			}
		} else if (this->animationPassing(0x13)) {
			if (this->direction == 1) {
				func_02022b64(0x3c, &this->position);
			} else {
				func_02022b64(0x3a, &this->position);
			}
		}
	} else if ((this->_788 & 0x4000) != 0) {
		if ((this->_780 & 0x10000000) != 0) {
			return;
		}
		if (this->velH < 0) {
			this->_a50 = func_02022890(this->_a50, 0xbd, &this->position, 0, 0, 0, 0);
			this->_a54 = func_02022890(this->_a54, 0xbf, &this->position, 0, 0, 0, 0);
		} else if (this->velH > 0) {
			this->_a48 = func_02022890(this->_a48, 0xbe, &this->position, 0, 0, 0, 0);
			this->_a4c = func_02022890(this->_a4c, 0xc0, &this->position, 0, 0, 0, 0);
		}
	} else if ((this->_790 & 0x20) != 0) {
		if (this->velH < 0) {
			this->_a2c = func_02022890(this->_a2c, 0xf0, &this->position, 0, 0, 0, 0);
		} else if (this->velH > 0) {
			this->_a28 = func_02022890(this->_a28, 0xf1, &this->position, 0, 0, 0, 0);
		}
	} else if ((this->_790 & 0x40) != 0 || (this->_78c & 0x10000) != 0) {
		if (this->velH < 0) {
			this->_a34 = func_02022890(this->_a34, 0xec, &this->position, 0, 0, 0, 0);
		} else if (this->velH > 0) {
			this->_a30 = func_02022890(this->_a30, 0xed, &this->position, 0, 0, 0, 0);
		}
	} else if (this->hasPowerup(POWERUP_MINI) && (this->_788 & 0x400000) != 0 && (this->_780 & 0x400000) != 0) {
		this->func_ov010_020fe0e0();
	} else if ((this->_788 & 0x400000) != 0 && (this->_788 & 0x20) == 0) {
		this->func_ov010_020fe0e0();
	}
}

bool PlayerActor::isFootstep()
{
	switch ((s32)this->_76c) {
	case 1:
		if (this->_7aa == 1) {
			if (this->animationPassing(0xf) || this->animationPassing(0x2d)) {
				return true;
			}
		} else {
			if (this->animationPassing(9) || this->animationPassing(0x22)) {
				return true;
			}
		}
		break;
	case 0x1e:
		if (this->animationPassing(0xf) || this->animationPassing(0x2d)) {
			return true;
		}
		break;
	case 2:
		if (this->_7aa == 1) {
			if (this->animationPassing(0xf) || this->animationPassing(0x2d)) {
				return true;
			}
		} else {
			if (this->animationPassing(7) || this->animationPassing(0x26)) {
				return true;
			}
		}
		break;
	case 3:
	case 4:
		if (this->animationPassing(7) || this->animationPassing(0x28)) {
			return true;
		}
		break;
	case 0x41:
		if (this->animationPassing(5) || this->animationPassing(0x19)) {
			return true;
		}
		break;
	}
	return false;
}

void PlayerActor::func_ov010_020fe790()
{
	Vec3_32 pos = this->getCenteredPosition();
	switch (this->powerup) {
	case POWERUP_SMALL:
	case POWERUP_MINI:
		this->_9e0 = func_02022890(this->_9e0, 0x62, &pos, 0, 0, 0, func_02021cfc());
		this->_9e4 = func_02022890(this->_9e4, 0x63, &pos, 0, 0, 0, func_02021cfc());
		this->_9e8 = func_02022890(this->_9e8, 0x64, &pos, 0, 0, 0, func_02021cfc());
		this->_9ec = func_02022890(this->_9ec, 0x65, &pos, 0, 0, 0, func_02021cfc());
		break;
	default:
		this->_9f0 = func_02022890(this->_9f0, 0x66, &pos, 0, 0, 0, 0);
		this->_9f4 = func_02022890(this->_9f4, 0x67, &pos, 0, 0, 0, 0);
		this->_9f8 = func_02022890(this->_9f8, 0x68, &pos, 0, 0, 0, 0);
		this->_9fc = func_02022890(this->_9fc, 0x69, &pos, 0, 0, 0, 0);
		break;
	}
}

void PlayerActor::func_ov010_020fe908()
{
	Vec3_32 pos(this->position);
	this->_9d4 = func_02022890(this->_9d4, 0x82, &pos, 0, 0, 0, 0);
}

void PlayerActor::func_ov010_020fe96c()
{
}

void PlayerActor::updateWaterSplash()
{
	Vec3_32 pos(this->position.x, this->_768, this->position.z);
	s32 scale;
	switch (this->_bb3) {
	case 4:
	case 5:
		break;
	default:
		if ((this->_788 & 0x400000) != 0 && (this->_78c & 0x400000) == 0) {
			switch (this->powerup) {
			case POWERUP_SMALL:
			case POWERUP_MINI:
				scale = 0x1000;
				func_02022b64(0x114, &pos);
				func_02022b64(0x115, &pos);
				func_02022b64(0x116, &pos);
				break;
			case POWERUP_MEGA:
				scale = 0x3000;
				func_02022b64(0x110, &pos);
				func_02022b64(0x111, &pos);
				func_02022b64(0x112, &pos);
				break;
			default:
				scale = 0x1800;
				func_02022b64(0x10e, &pos);
				func_02022b64(0x10f, &pos);
				func_02022b64(0x113, &pos);
				break;
			}
			pos.y -= 0x8000;
			Actor::spawnActor(0x12e, 0, &pos, NULL, &scale, NULL);
			if (this->powerup == POWERUP_MINI) {
				this->func_ov011_0212b838(0x165, &this->position);
			} else {
				this->func_ov011_0212b838(0x164, &this->position);
			}
		} else if ((this->_788 & 0x400000) == 0 && (this->_78c & 0x400000) != 0) {
			switch (this->powerup) {
			case POWERUP_SMALL:
			case POWERUP_MINI:
				func_02022b64(0xe7, &pos);
				func_02022b64(0xe8, &pos);
				func_02022b64(0xe9, &pos);
				break;
			case POWERUP_MEGA:
			default:
				func_02022b64(0xe4, &pos);
				func_02022b64(0xe5, &pos);
				func_02022b64(0xe6, &pos);
				break;
			}
		}
		if (data_ov000_020cace0[this->linked_player] == 1) {
			if (((this->_788 & 0x400000) != 0 && (this->_78c & 0x400000) == 0) || ((this->_788 & 0x400000) == 0 && (this->_78c & 0x400000) != 0)) {
				func_ov054_021646e0(this->position.x, data_ov010_02122904[this->powerup]);
			}
		}
		break;
	}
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

void PlayerActor::func_ov010_020fec28()
{
	Vec3_32 pos(this->position.x, this->position.y + this->_7f0, this->position.z);
	func_02022b64(0x87, &pos);
	func_02022b64(0x88, &pos);
}

void PlayerActor::func_ov010_020fec84()
{
	if ((this->_768 - this->position.y) > 0x18000) {
		this->func_ov010_020fecb0();
	}
}

void PlayerActor::func_ov010_020fecb0()
{
	func_02022b64(0xee, &this->position);
	func_02022b64(0xef, &this->position);
}

void PlayerActor::func_ov010_020fecd4()
{
	if ((this->_788 & 0x400000) != 0) {
		return;
	}
	Vec3_32 pos(this->position.x, this->position.y, this->position.z + 0x40000);
	if (this->hasPowerup(POWERUP_MEGA)) {
		func_02022b64(0x2d, &pos);
		func_02022b64(0x2e, &pos);
		func_02022b64(0x2f, &pos);
		func_02022b64(0x30, &pos);
		func_02022b64(0x31, &pos);
	} else {
		func_02022b64(0xe1, &pos);
	}
}

void PlayerActor::func_ov010_020fed8c()
{
	if ((this->_788 & 0x400000) == 0) {
		Vec3_32 pos(this->position.x, this->position.y, this->position.z + 0x40000);
		func_02022b64(0xe2, &pos);
	}
}

void PlayerActor::func_ov010_020fede8()
{
	if ((this->_788 & 0x430000) == 0) {
		Vec3_32 pos(this->position.x, this->position.y, this->position.z + 0x40000);
		func_02022b64(0x34, &pos);
	}
}

void PlayerActor::func_ov010_020fee44()
{
	Vec3_32 pos(this->position);
	if (this->velH > 0) {
		this->_aa4 = func_02022890(this->_aa4, 0x33, &pos, 0, 0, 0, 0);
	} else if (this->velH < 0) {
		this->_aa8 = func_02022890(this->_aa8, 0x32, &pos, 0, 0, 0, 0);
	}
}

void PlayerActor::func_ov010_020feee4()
{
	Vec3_32 pos(this->position);
	this->_a70 = func_02022890(this->_a70, 0xc1, &pos, 0, 0, 0, 0);
	this->_a74 = func_02022890(this->_a74, 0xc2, &pos, 0, 0, 0, 0);
}

void PlayerActor::func_ov010_020fef6c()
{
	Vec3_32 pos(this->position.x, this->position.y, this->position.z + 0x40000);
	if (this->velH > 0) {
		this->_a58 = func_02022890(this->_a58, 0xc4, &pos, 0, 0, 0, 0);
		this->_a5c = func_02022890(this->_a5c, 0xc6, &pos, 0, 0, 0, 0);
		this->_a60 = func_02022890(this->_a60, 0xc8, &pos, 0, 0, 0, 0);
	} else if (this->velH < 0) {
		this->_a64 = func_02022890(this->_a64, 0xc3, &pos, 0, 0, 0, 0);
		this->_a68 = func_02022890(this->_a68, 0xc5, &pos, 0, 0, 0, 0);
		this->_a6c = func_02022890(this->_a6c, 0xc7, &pos, 0, 0, 0, 0);
	}
}

void PlayerActor::func_ov010_020ff0a0()
{
	Vec3_32 pos(this->position.x, this->position.y, this->position.z + 0x40000);
	if (this->hasPowerup(POWERUP_MEGA)) {
		if ((this->_788 & 0x30000) == 0) {
			if (this->velH < 0) {
				this->_a80 = func_02022890(this->_a80, 0x37, &pos, 0, 0, 0, 0);
				this->_a84 = func_02022890(this->_a84, 0x38, &pos, 0, 0, 0, 0);
			} else if (this->velH > 0) {
				this->_a78 = func_02022890(this->_a78, 0x35, &pos, 0, 0, 0, 0);
				this->_a7c = func_02022890(this->_a7c, 0x36, &pos, 0, 0, 0, 0);
			}
		}
	} else {
		func_020226e4(pos.x, pos.y, pos.z);
	}
}

void PlayerActor::func_ov010_020ff1c8()
{
	Vec3_32 pos = this->getCenteredPosition();
	pos.z += 0x40000;
	for (s32 i = 0; i < 3; i++) {
		if (this->_b92[i] != 0) {
			switch (this->powerup) {
			case POWERUP_SMALL:
			case POWERUP_MINI:
				(&this->_ac0)[i + 3] = func_02022890((&this->_ac0)[i + 3], 0x81, &pos, 0, 0, 0, 0);
				break;
			default:
				(&this->_ac0)[i] = func_02022890((&this->_ac0)[i], 0x80, &pos, 0, 0, 0, 0);
				break;
			}
			this->_b92[i]--;
		} else {
			(&this->_ac0)[i] = 0;
			(&this->_ac0)[i + 3] = 0;
		}
	}
}

bool PlayerActor::updateTimers()
{
	if ((BOOL)(this->_7a9 == 7) == FALSE) {
		if (data_0208b334[this->linked_player] != 0) {
			data_0208b334[this->linked_player]--;
			if (this->linked_player == data_02085a7c && data_0208b334[this->linked_player] == 0) {
				if (data_0208b350[this->linked_player] <= 0x3c) {
					this->func_ov011_0212b710();
				} else {
					this->func_ov011_0212b740(2);
				}
			}
		}
		if (data_0208b350[this->linked_player] != 0) {
			data_0208b350[this->linked_player]--;
			if (this->linked_player == data_02085a7c && data_0208b350[this->linked_player] == 0x3c) {
				if (data_0208b334[this->linked_player] == 0) {
					this->func_ov011_0212b710();
				} else {
					this->func_ov011_0212b740(3);
				}
			}
		}
	}
	s32 megaTimer = data_0208b334[this->linked_player];
	if (megaTimer != 0) {
		if (megaTimer < 0xf0) {
			u32 colorA;
			u32 colorB;
			if ((megaTimer >> 3 & 1) != 0) {
				colorA = 0;
				colorB = 0x3e0;
			} else {
				colorA = data_ov000_020caa30;
				colorB = data_ov000_020caa2c;
			}
			func_ov010_020e9018(&this->_6f4, colorA, 0x20);
			func_ov010_020e9018(&this->_70c, colorB, 0x20);
		}
		this->func_ov010_020fda30();
	} else {
		if (this->hasPowerup(POWERUP_MEGA)) {
			PlayerBase::applyPowerup(POWERUP_SUPER);
			this->_79c = 0x7f;
			this->_bc1 = 1;
			if (data_ov010_0212ae75[this->linked_player][0] != 0) {
				data_ov010_0212ae75[this->linked_player][0]--;
			}
		}
		func_ov010_020e9018(&this->_6f4, data_ov000_020caa30, 0x20);
		func_ov010_020e9018(&this->_70c, data_ov000_020caa2c, 0x20);
	}
	if (data_0208b350[this->linked_player] > 10) {
		this->_7b5 = 1;
		if (data_0208b350[this->linked_player] > 0x19) {
			this->func_ov010_020fdad0();
		}
		return true;
	}
	this->func_ov011_0212b984();
	if (data_0208b350[this->linked_player] != 0) {
		this->activeCollider._25 = 2;
	}
	this->_7b9 = 0;
	this->activeCollider._25 = 0;
	if ((this->st1 & 8) != 0) {
		this->_7b5 = 0;
	} else if ((BOOL)(this->_7a9 == 7) != FALSE) {
		this->_7b5 = 1;
	} else if ((s16)this->_b76 >= 0x3c) {
		if ((data_02088bd4 & 4) != 0) {
			this->_7b5 = 0;
		} else {
			this->_7b5 = 1;
		}
	} else if ((this->_784 & 2) == 0 && this->_79c != 0) {
		s32 mask = this->_79c < 0x1e ? 2 : 4;
		if ((this->_79c & mask) != 0) {
			this->_7b5 = 0;
		} else {
			this->_7b5 = 1;
		}
	} else {
		this->_7b5 = 1;
	}
	return false;
}

void PlayerActor::func_ov010_020ff638()
{
	if (this->isBaseAngle(0)) {
		this->_814._a4 = 0;
	} else {
		this->_814._a4 = 1;
	}
	this->func_ov010_02109600();
	func_ov000_020a44b0(&this->_814, 0);
}

void PlayerActor::func_ov010_020ff684()
{
	if (this->isBaseAngle(0)) {
		this->_814._a4 = 1;
	} else {
		this->_814._a4 = 0;
	}
	this->func_ov010_02109600();
	func_ov000_020a44b0(&this->_814, 0);
}

void PlayerActor::func_ov010_020ff6d0()
{
	if ((this->st1 & 0x200000) != 0) {
		return;
	}
	if ((this->_788 & 0x3c0) == 0) {
		this->setLayer(0xff);
	} else {
		this->updateLayer();
	}
	this->activeCollider.link();
}

bool PlayerActor::func_ov010_020ff75c()
{
	if ((data_ov000_020ca8b4 + 0xfff) >> 12 == 0 && (BOOL)(this->_7a9 == 5) == FALSE) {
		if (isVsMode()) {
			this->setTransition(&PlayerActor::func_ov010_0211b408, NULL);
		} else {
			this->setTransition(&PlayerActor::dieTransition, NULL);
			Actor::spawnActor(0x12, Object18::func_ov010_020fb5dc(3, this->_7aa, 0), NULL, NULL, NULL, NULL);
		}
		return true;
	}
	return false;
}

void PlayerActor::func_ov010_020ff838()
{
	this->updateWaterLevel();
	if ((this->_788 & 0x20) != 0) {
		this->_780 &= ~0x80000;
	}
}

void PlayerActor::reset()
{
	func_02020230(this->linked_player, 0);
	Action none = NULL;
	this->moveControl = none;
	this->substate = none;
	this->_770 = 0;
	this->_9c4 = 0;
	this->_bc8 = 0;
	this->_bc9 = 0;
	this->_754 = 0;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->velH = 0;
	this->minVelH = 0;
	this->_b10 = 0;
	this->_b7e = 0;
	this->_baf = this->powerup == POWERUP_SHELL;
	this->_9b0 = 0x8000;
	this->_b70 = 0;
	this->_ae4 = 0x1000;
	this->_ba0 = 3;
	this->_ba3 = 0;
	this->_b82 = 0;
	this->_baa = 2;
	this->_bab = 0;
	this->_ba6 = 0;
	this->_b7a = 0;
	this->rotation.y = this->func_ov011_0212c27c(this->direction);
	this->minVelV = -0x4000;
	this->_b72 = 0;
	this->_af4 = 0;
	this->accelV = this->gravityTable[0];
	this->loadPowerupParameters();
	this->_758 = this->_6bc->scale;
	this->_af8 = this->_6bc->_38;
	this->_afc = this->_6bc->_3c;
	this->_b00 = 0x1000;
	this->_b7c = 0;
	this->_bb1 = 0;
	this->_b0c = 0;
	this->_bc1 = 0;
	s32 size = _FixedMul(this->_758, 0xe66);
	this->scale.x = size;
	this->scale.y = size;
	this->scale.z = size;
	this->_bcb = 0;
	this->_b98 = 0;
	func_ov000_020ab0b0(&this->collisionMgr);
	s32 bodyScale = this->_758;
	this->_95c.x = _FixedMul(data_ov010_0212288c.rect.x, bodyScale);
	this->_95c.y = _FixedMul(data_ov010_0212288c.rect.y, bodyScale);
	this->func_ov010_02107e44(0);
	this->collisionMgr._64.x = this->collisionMgr._18->x;
	this->collisionMgr._64.y = this->collisionMgr._18->y;
	func_ov000_020a489c();
	this->_b9f = 1;
	this->_788 = 0;
	this->_78c = 0;
	this->_7b1 = 0;
	this->_7c1 = 0;
	this->_79c = 0;
	this->_7c2 = 0;
	this->_7b7 = 0;
	this->_7b8 = 0;
	this->_7b9 = 0;
	this->_7ba = 0;
	this->_7ba = 0;
	this->_b80 = 0;
	this->_bb9 = 0;
	this->_bbb = 0;
	this->_bbc = 0;
	this->_bba = 0;
	this->_b86 = 0;
	this->_bbf = 0;
	this->_bc0 = 0;
	this->_b88 = 0;
	this->_bc2 = 0;
	this->_bc4 = 0;
	this->_b8c = 0;
	this->_b90 = 0;
	this->_bc5 = 0;
	this->_bc6 = 0;
	this->_bc7 = 0;
	this->_bca = 0;
	this->_778 = 0;
	this->st1 = 0;
	this->_780 = 1;
	this->func_ov010_021002a0();
	this->_9c8 = 0;
	this->_9cc = 0;
	this->_9d0 = 0;
	this->_9d4 = 0;
	this->_9d8 = 0;
	this->_9dc = 0;
	this->_9e0 = 0;
	this->_9e4 = 0;
	this->_9e8 = 0;
	this->_9ec = 0;
	this->_9f0 = 0;
	this->_9f4 = 0;
	this->_9f8 = 0;
	this->_9fc = 0;
	this->_a00 = 0;
	this->_a04 = 0;
	this->_a08 = 0;
	this->_a0c = 0;
	this->_a10 = 0;
	this->_a14 = 0;
	this->_a18 = 0;
	this->_a1c = 0;
	this->_a20 = 0;
	this->_a24 = 0;
	this->_a28 = 0;
	this->_a2c = 0;
	this->_a30 = 0;
	this->_a34 = 0;
	this->_a38 = 0;
	this->_a3c = 0;
	this->_a40 = 0;
	this->_a44 = 0;
	this->_a48 = 0;
	this->_a4c = 0;
	this->_a50 = 0;
	this->_a54 = 0;
	this->_a58 = 0;
	this->_a5c = 0;
	this->_a60 = 0;
	this->_a64 = 0;
	this->_a68 = 0;
	this->_a6c = 0;
	this->_a70 = 0;
	this->_a74 = 0;
	this->_a78 = 0;
	this->_a7c = 0;
	this->_a80 = 0;
	this->_a84 = 0;
	this->_a88 = 0;
	this->_a8c = 0;
	this->_a90 = 0;
	this->_a94 = 0;
	this->_a98 = 0;
	this->_a9c = 0;
	this->_aa0 = 0;
	this->_aa4 = 0;
	this->_aa8 = 0;
	this->_aac = 0;
	this->_ab0 = 0;
	this->_ab4 = 0;
	this->_ab8 = 0;
	this->_abc = 0;
	for (s32 i = 0; i < 3; i++) {
		(&this->_ac0)[i] = 0;
		(&this->_ac0)[i + 3] = 0;
	}
}

void PlayerActor::func_ov010_02100260()
{
	if (this->isBaseAngle(0x8000)) {
		this->position.z = 0x100000;
	} else if (this->isBaseAngle(0)) {
		this->position.z = -0x80000;
	}
}

void PlayerActor::func_ov010_021002a0()
{
	if ((this->st1 & 0x40000) == 0) {
		this->func_ov010_02100260();
	}
}

void PlayerActor::func_ov010_02100418()
{
	if (this->substate != NULL) {
		(this->*substate)();
	}
}

void PlayerActor::setSubstate(Action substate)
{
	if (this->substate != substate) {
		this->substate = substate;
	}
}

void PlayerActor::func_ov010_021004b0()
{
	if (this->moveControl != NULL) {
		(this->*moveControl)();
	}
}

void PlayerActor::setMoveControl(Action control)
{
	if (this->moveControl != control) {
		this->moveControl = control;
	}
}

bool PlayerActor::updateState(void *arg)
{
	if (this->velocity.y < 0xc00) {
		this->_778 &= ~0x20;
	}
	this->_b9c = this->direction;
	if ((this->_778 & 0x200000) == 0 && (this->_778 & 0x40400020) == 0 && (this->st1 & 0x400) == 0 && this->_bbe == 0) {
		if (this->isState(&PlayerActor::slideState)) {
			if (this->velH * data_ov011_0212e230[this->direction] < 0) {
				this->direction ^= 1;
			}
		} else {
			u32 input = this->func_ov011_0212c61c();
			if (input != 0) {
				this->direction = data_ov011_0212e224[input];
			}
		}
	}
	if (this->state == NULL) {
		this->setState(&PlayerActor::groundState, NULL);
	}
	return (this->*state)(arg);
}

bool PlayerActor::setState(State newState, void *arg)
{
	if (this->state != newState) {
		if (this->state != NULL) {
			this->_b9e = -1;
			(this->*state)(arg);
		}
		this->setMoveControl(&PlayerActor::updateWalkSpeed);
		this->_7a9 = 0;
		this->previousState = this->state;
		this->state = newState;
		if (this->state != NULL) {
			this->_b9e = 0;
			(this->*state)(arg);
		}
	}
	return true;
}

bool PlayerActor::trySlide()
{
	if (this->velH > 0 || (this->_790 & 0x2000) == 0) {
		if ((this->_788 & 0x20) == 0 && (this->_788 & 0x100000) != 0) {
			this->setState(&PlayerActor::slideState, NULL);
			return true;
		}
	}
	return false;
}

bool PlayerActor::tryGroundAction()
{
	if ((this->_788 & 0x1000000) != 0) {
		this->setState(&PlayerActor::func_ov010_0211552c, NULL);
		return true;
	}
	if (this->trySlide()) {
		return true;
	}
	if (this->isState(&PlayerActor::fireballState)) {
		return false;
	}
	if (!this->isState(&PlayerActor::crouchState)) {
		if (this->func_ov010_02100f60()) {
			return true;
		}
		if (!this->isState(&PlayerActor::jumpState) && (this->_788 & 1) == 0) {
			if ((this->_788 & 0x20) != 0) {
				this->velocity.y = 0;
				if (this->_9b8 == 0) {
					this->setState(&PlayerActor::swimState, NULL);
					return true;
				}
			} else {
				this->velocity.y = 0;
				if (this->_9b8 == 0) {
					this->setState(&PlayerActor::jumpState, NULL);
					return true;
				}
			}
		}
	}
	if (!this->isState(&PlayerActor::skidState)) {
		if (!((BOOL)(this->_bb0 == 1) != FALSE && this->isState(&PlayerActor::groundState))) {
			if (this->func_ov011_0212c61c() != 0 && this->direction != this->_b9c) {
				this->setState(&PlayerActor::skidState, NULL);
				return true;
			}
		}
		if (this->tryCrouch(NULL)) {
			return true;
		}
	}
	return false;
}

bool PlayerActor::tryCrouch(void *arg)
{
	if (!this->isState(&PlayerActor::crouchState)) {
		if ((this->_788 & 0x20) == 0 && func_ov000_020a6b7c(&this->collisionMgr)) {
			if (this->isState(&PlayerActor::groundState)) {
				if (this->func_ov011_0212c610() != 0) {
					switch (this->powerup) {
					case POWERUP_SHELL:
						this->func_ov010_02104c9c();
						this->setState(&PlayerActor::shellState, NULL);
						return true;
					case POWERUP_MEGA:
						if (this->velH > 0 || (this->_790 & 0x2000) == 0) {
							this->setState(&PlayerActor::slideState, NULL);
							return true;
						}
						break;
					default:
						if (this->velH <= 0 && (this->_790 & 0x2000) != 0) {
							this->setState(&PlayerActor::crouchState, arg);
						} else {
							this->setState(&PlayerActor::slideState, NULL);
						}
						return true;
					}
				}
				if (func_ov000_020a805c(&this->collisionMgr) == 4 && (this->velH < 0 ? -this->velH : this->velH) < 0x1800) {
					switch (this->powerup) {
					case POWERUP_SHELL:
						this->func_ov010_02104c9c();
						this->setState(&PlayerActor::shellState, NULL);
						this->_bc4 = 9;
						return true;
					case POWERUP_MEGA:
						if (this->velH > 0 || (this->_790 & 0x2000) == 0) {
							this->setState(&PlayerActor::slideState, NULL);
							this->_bc4 = 9;
							return true;
						}
						break;
					default:
						if (this->velH <= 0 && (this->_790 & 0x2000) != 0) {
							this->setState(&PlayerActor::crouchState, arg);
						} else {
							this->setState(&PlayerActor::slideState, NULL);
							this->_bc4 = 9;
						}
						return true;
					}
				}
			}
		} else if ((this->_788 & 0x830000) == 0) {
			if (this->_bc7 == 0 || !func_ov000_020a7c34(&this->collisionMgr, NULL)) {
				if ((this->st1 & 0x100000) == 0 && this->func_ov011_0212c610() != 0) {
					switch (this->powerup) {
					case POWERUP_SHELL:
						this->func_ov010_02104c9c();
						this->func_ov011_0212b838(0x15a, &this->position);
						this->setState(&PlayerActor::shellState, NULL);
						break;
					case POWERUP_MINI:
						if ((this->_788 & 0x400000) != 0) {
							this->_780 &= ~0x400000;
						}
						return false;
					case POWERUP_MEGA:
						return false;
					default:
						if (this->isCarrying()) {
							return false;
						}
						this->setState(&PlayerActor::crouchState, arg);
						break;
					}
					return true;
				}
			}
		}
	}
	return false;
}

bool PlayerActor::func_ov010_02100f60()
{
	s32 arg = 0;
	if ((this->_788 & 1) != 0 && (this->_788 & 0x1000000) == 0) {
		if ((this->_788 & 0x20) != 0) {
			if (this->func_ov011_0212c63c() != 0) {
				this->setState(&PlayerActor::swimState, &arg);
				return true;
			}
		} else if (this->tryJump()) {
			return true;
		}
	}
	return false;
}

bool PlayerActor::tryThrowFireball()
{
	if ((BOOL)(this->powerup == 2) != FALSE && !this->isCarrying() && (BOOL)(data_ov010_02129480[this->linked_player] >= 2) == FALSE) {
		if (this->isState(&PlayerActor::groundState) || this->isState(&PlayerActor::swimState) || (this->isState(&PlayerActor::jumpState) && this->_ba0 != 2)) {
			if (this->func_ov011_0212c648() != 0) {
				this->setState(&PlayerActor::fireballState, NULL);
				return true;
			}
		}
	}
	return false;
}

bool PlayerActor::func_ov010_0210125c()
{
	if (this->hasPowerup(POWERUP_MEGA)) {
		return false;
	}
	if ((this->_778 & 0x10000) != 0) {
		if (!this->isState(&PlayerActor::func_ov010_0210d3bc) && this->tryJump()) {
			this->rotation.y = this->func_ov011_0212c27c(this->direction);
		}
		return true;
	}
	if (!this->isCarrying() && (this->_780 & 2) != 0 && this->velocity.y <= 0 && this->func_ov011_0212c8ec() != 0 && (this->_788 & 0xc0) != 0) {
		if ((this->collisionMgr._ab == 0 ? this->_790 & 0xc00 : 1) != 0) {
			this->setState(&PlayerActor::climbFenceState, NULL);
			return true;
		}
	}
	if (this->isState(&PlayerActor::climbPoleState)) {
		return true;
	}
	if (this->_bbd == 0 && !this->isCarrying() && (this->_788 & 0x10000000) != 0 && this->velocity.y <= 0) {
		this->setState(&PlayerActor::climbPoleState, NULL);
		return true;
	}
	return false;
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

bool PlayerActor::tryJump()
{
	if (this->func_ov011_0212c63c() != 0 && (this->_788 & 2) == 0) {
		if (!this->trySpinJump()) {
			JumpArgs args;
			args.voice = true;
			args._9 = true;
			args._a = false;
			args.type = 0;
			if ((this->_778 & 0x400000) != 0) {
				if (!this->isState(&PlayerActor::shellState)) {
					this->setState(&PlayerActor::shellState, NULL);
				}
				this->func_ov010_02111710();
			} else if ((this->_788 & 0x800000) != 0) {
				args.speed = this->_6bc->_20;
				this->setState(&PlayerActor::jumpState, &args);
				this->_b82 = this->_7c0;
			} else {
				args.speed = 0;
				this->setState(&PlayerActor::jumpState, &args);
			}
		}
		return true;
	}
	return false;
}

bool PlayerActor::func_ov010_02101968(u32, u32)
{
	if ((BOOL)(this->_7a9 == 5) == FALSE && (BOOL)(this->_7a9 == 4) == FALSE) {
		if (this->_bb2 != 0) {
			switch (this->_bb3) {
			case 4:
				return this->takeDamage(NULL, 0, 0, 2);
			case 5:
				return this->takeDamage(NULL, 0, 0, 4);
			case 6:
				if (this->hasPowerup(POWERUP_MEGA)) {
					this->func_ov010_0210200c();
					return true;
				}
				return this->takeDamage(NULL, 0, 0, 5);
			default:
				return this->virt_25(NULL, 0, 0, 0);
			}
		}
		return false;
	}
	return true;
}

void PlayerActor::func_ov010_02101a94(u32, u32 arg1)
{
	if ((BOOL)(this->_7a9 == 5) == FALSE && (BOOL)(this->_7a9 == 4) == FALSE && !this->func_ov010_02101968((BOOL)(this->_7a9 == 5), arg1) && (this->st1 & 2) == 0 && !this->func_ov010_0210125c() && !this->func_ov010_02101658() && !this->func_ov010_02101484() && !this->tryThrowFireball()) {
		this->func_ov010_021011b8();
	}
}

extern "C" bool func_ov010_02101b30(PlayerActor *player, s32 speed, u32 arg2)
{
	switch (player->getShellStatus()) {
	case 1:
		player->velH = speed;
		if (player->isState(&PlayerActor::shellState)) {
			player->minVelH = player->velH < 0 ? -0x2c00 : 0x2c00;
		} else {
			player->setState(&PlayerActor::shellState, NULL);
		}
		return true;
	case 2:
		if (arg2 != 0) {
			StageEntity::func_ov000_0209e13c(player, 0, 0);
			player->minVelH = 0;
			player->velH >>= 1;
			if (!player->isState(&PlayerActor::shellState)) {
				player->setState(&PlayerActor::shellState, NULL);
			}
			return true;
		}
		break;
	}
	return false;
}

bool PlayerActor::func_ov010_02102108()
{
	if (!this->hasPowerup(POWERUP_MEGA)) {
		return false;
	}
	this->func_ov010_0210200c();
	return true;
}

Vec3_32 PlayerActor::func_ov011_0212bf28()
{
	return Vec3_32(this->position.x, this->position.y + this->_7e0, this->position.z);
}

bool PlayerActor::func_ov011_0212bf50(s8 powerup)
{
	if ((BOOL)(this->_7a9 == 5) != FALSE || this->runtimePowerup == powerup || this->powerup == POWERUP_MEGA) {
		return false;
	}
	this->runtimePowerup = powerup;
	if (this->powerup == powerup) {
		return false;
	}
	this->applyPowerup(powerup);
	return true;
}

void PlayerActor::func_ov011_0212bf60(u8 environment)
{
	this->_7bf = environment;
	this->gravityTable = data_ov010_02122e04[this->hasPowerup(POWERUP_MINI) ? 1 : this->_7bf];
	this->fallSpeedTable = data_ov010_02122948[this->_7bf];
}

bool PlayerActor::func_ov011_0212bfb0()
{
	if (!this->hasPowerup(POWERUP_MEGA) && !this->hasStar() && this->func_ov011_0212bf6c()) {
		func_02020150(this->linked_player, 0);
		data_0208b350[this->linked_player] = 0;
		this->func_ov010_02104c9c();
		this->setState(&PlayerActor::shrinkMiniState, NULL);
		return true;
	}
	return false;
}

bool PlayerActor::func_ov011_0212bfb8(Vec3_32 *pos)
{
	this->_92c.set(pos->x, pos->y - 0x20000, pos->z);
	this->_9bc = 0;
	return this->setTransition(&PlayerActor::func_ov010_0211e44c, NULL);
}

void PlayerActor::func_ov011_0212bfbc(Vec3_32 *pos)
{
	this->_92c.x = pos->x;
	this->_92c.y = pos->y;
	this->_92c.z = pos->z;
	this->spin.pos.x = pos->x;
	this->spin.pos.y = pos->y;
	this->spin.pos.z = pos->z;
	this->setState(&PlayerActor::func_ov010_0210c380, NULL);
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

void PlayerActor::func_ov011_0212bfe4(s32 arg0, s16 arg1)
{
	this->st1 |= 0x4000;
	this->_b08 = arg0;
	this->_b84 = arg1;
}

bool PlayerActor::virt_51(s32 x, s32 y, s32 z)
{
	this->_8e0.pos.x = x;
	this->_8e0.pos.y = y;
	this->_8e0.pos.z = z;
}

bool PlayerActor::virt_50(bool arg0)
{
	if (arg0) {
		return;
	}
	this->func_ov010_0211f0ac();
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

u32 PlayerActor::virt_48(s32 x)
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
	if ((this->st1 & 0x200) != 0) {
		if (this->position.x > x) {
			this->direction = 1;
		} else {
			this->direction = 0;
		}
		this->func_ov010_0211f13c();
		return true;
	}
	return false;
}

bool PlayerActor::virt_47(s32 speed, Vec3_16 *rot, Vec3_32 *pos)
{
	this->_ae4 = speed;
	this->lastRotation.x = rot->x;
	this->lastRotation.y = rot->y;
	this->lastRotation.z = rot->z;
	this->rotation.x = rot->x;
	this->rotation.y = rot->y;
	this->rotation.z = rot->z;
	this->position.x = pos->x;
	this->position.y = pos->y;
	this->position.z = pos->z;
}

bool PlayerActor::virt_46()
{
	this->func_ov010_0211f1d0();
	return true;
}

bool PlayerActor::func_ov010_02102aec(u32 arg0)
{
	if (this->powerup != this->runtimePowerup || this->_ba6 != 0) {
		return false;
	}
	if ((BOOL)(this->_7a9 == 4) != FALSE || this->_7b0 != 0 || this->isTransition(&PlayerActor::func_ov010_0211870c)) {
		return false;
	}
	this->func_ov010_0211f274(arg0);
	return true;
}

bool PlayerActor::func_ov010_02102bc4()
{
	if (this->_7b0 != 0 || (this->_780 & 0x208000) != 0) {
		return false;
	}
	switch (this->_7a9) {
	case 0:
	case 1:
	case 2:
	case 3:
		break;
	case 4:
	case 5:
	case 6:
	case 7:
		return false;
	}
	s32 arg = 1;
	this->setState(&PlayerActor::swimState, &arg);
	return true;
}

bool PlayerActor::virt_45(u32 arg0)
{
	if (this->powerup != this->runtimePowerup || this->_ba6 != 0) {
		return false;
	}
	if (this->isInvincible() || (BOOL)(this->_7a9 == 4) != FALSE || this->_7b0 != 0 || this->isTransition(&PlayerActor::func_ov010_0211870c)) {
		return false;
	}
	this->func_ov010_0211f274(arg0);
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

bool PlayerActor::virt_43(Vec3_32 *target, s16 angle, u8 side)
{
	struct {
		s32 x;
		s32 y;
	} offset;
	s32 height = this->position.y - this->model.nodeTransforms.s.rightWrist.s.m31;
	offset.x = target->x - this->position.x;
	offset.y = target->y + height - this->position.y;
	Math::expLerp(&offset.x, 0, 0x800, 0x8000, 0x8000);
	Math::expLerp(&offset.y, 0, 0x800, 0x8000, 0x8000);
	this->position.x = target->x + offset.x;
	this->position.y = offset.y + (target->y + height);
	this->position.z = target->z;
	this->velocity.x = this->position.x - this->lastPosition.x;
	this->velocity.y = this->position.y - this->lastPosition.y;
	this->velocity.z = this->position.z - this->lastPosition.z;
	this->rotation.y = angle;
	this->direction = side;
	this->func_ov010_02103074(0);
}

void PlayerActor::updateMovement()
{
	if ((this->_780 & 0x10) != 0) {
		return;
	}
	func_0201aeb4(&this->_8c4);
	this->collisionMgr._a8 &= ~1;
	this->updateGravity();
	this->updateFallSpeedLimit();
	if ((this->_778 & 0x800) != 0) {
		this->func_ov010_021065b4();
		this->func_ov010_021071e0();
		this->applyHorizontalSpeed();
		this->func_ov010_021042fc();
		this->applyVelocity();
	} else if ((this->_778 & 0x10000) != 0) {
		this->stepVelocityClamped();
		this->applyVelocity();
		this->collisionMgr._a8 |= 1;
	} else {
		this->updateMoveControl();
		this->updateAcceleration();
		this->func_ov010_021042fc();
		this->func_ov010_02109180();
		if ((BOOL)(this->_7a9 == 6) == FALSE) {
			this->position.add3(this->_94c);
		}
		if (!this->hasPowerup(POWERUP_MEGA) && !this->isCarrying() && (this->st1 & 0x40) != 0) {
			if (func_0201aed8(&this->_8c4)) {
				this->virt_38();
			}
		}
	}
	this->attenuateAcceleration();
	this->func_ov010_02103074(1);
	if ((this->_788 & 0x8000000) != 0) {
		this->_bbb = 0;
		this->_bbc = 0;
	}
	this->updateWaterSplash();
	if ((this->st1 & 0x20000000) == 0 && (this->_788 & 1) != 0 && (this->_78c & 1) == 0) {
		if (this->hasPowerup(POWERUP_MEGA)) {
			this->func_ov011_0212b838(0x15b, &this->position);
		} else if ((this->_778 & 0x400000) == 0 && (this->_788 & 0x800000) != 0) {
			this->func_ov011_0212b838(1, &this->position);
		}
	}
	this->func_ov010_021002a0();
}

void PlayerActor::func_ov010_02103074(u32 arg0)
{
	u8 side = this->velH < 0;
	u32 flag;
	if (arg0 != 0 && (this->st1 & 4) != 0 && this->isState(&PlayerActor::groundState) && (this->velH < 0 ? -this->velH : this->velH) >= this->_6bc->walkSpeed && !this->isCarrying()) {
		flag = 1;
	} else {
		flag = 0;
		if (this->_b7a != 0 && this->collisionMgr._af != 0 && !func_02020220(this->linked_player)) {
			this->setState(&PlayerActor::func_ov010_02115948, NULL);
		}
	}
	func_ov000_020a9058(&this->collisionMgr, flag, side);
	this->virt_42(1);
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

void PlayerActor::updateWaterLevel()
{
	if (!this->hasPowerup(POWERUP_MINI)) {
		this->_780 &= ~0x400000;
	}
	if (func_ov000_020a6e70(this->position.x, this->position.y, (u32)&this->_768, -1)) {
		this->_788 |= 0x400000;
		if ((this->_788 & 2) != 0) {
			this->_780 &= ~0x400000;
		}
		if ((this->_780 & 0x400000) != 0 && this->velocity.y < 0) {
			this->position.y = this->_768;
			this->_788 |= 1;
		}
	}
	s32 top = this->position.y + this->_7e0;
	if (this->position.y + this->centerOffset.y <= this->_768) {
		this->_788 |= 0x20;
		if ((this->_78c & 0x20) == 0 && this->velocity.y < -0x3000) {
			this->func_ov010_02108dc8(-0x1000);
		}
	}
	if (top <= this->_768) {
		this->_790 |= 2;
	}
	if (this->position.y + this->_6bc->_34 <= this->_768) {
		this->_790 |= 0x200;
	}
}

void PlayerActor::func_ov010_021041b4()
{
	if (this->hasPowerup(POWERUP_MINI) && (this->_788 & 0x20) == 0) {
		this->_780 |= 0x400000;
	}
}

void PlayerActor::func_ov010_021041e8()
{
	if (isVsMode()) {
		if ((this->_784 & 4) == 0 && this->func_ov011_0212b2bc()) {
			this->func_ov010_02104c9c();
			this->setTransition(&PlayerActor::func_ov010_0211870c, (void *)1);
		}
	} else if (this->func_ov011_0212b2bc()) {
		this->func_ov010_02104c9c();
		this->setTransition(&PlayerActor::func_ov010_0211870c, (void *)1);
	}
}

void PlayerActor::func_ov010_02104284()
{
	if ((this->st1 & 0x2000000) != 0 || (BOOL)(this->_7a9 == 7) != FALSE) {
		return;
	}
	if (this->isOutOfViewVertical(&this->_6c0, this->linked_player) && !func_02020220(this->linked_player)) {
		this->setTransition(&PlayerActor::func_ov010_021196b0, NULL);
	}
}

void PlayerActor::func_ov010_021042fc()
{
	s32 slope = 0;
	this->velocity.z = 0;
	if (this->collisionMgr._af != 0) {
		slope = this->collisionMgr._8c;
	}
	func_02043674(&this->rotation.z, 0, 10, 0x2000, 0x400);
	func_02043674(&this->_b7a, slope, 100, 0x2000, 0x800);
}

bool PlayerActor::virt_41()
{
	if (this->velH > 0 || (this->_790 & 0x2000) == 0) {
		if ((this->_788 & 0x20) == 0 && (this->_788 & 1) != 0 && !this->isState(&PlayerActor::slideState)) {
			this->setState(&PlayerActor::slideState, NULL);
			return true;
		}
	}
	return false;
}

void PlayerActor::func_ov010_02104428()
{
	this->_780 |= 0x100;
	PlayerActor *other;
	if (this->linked_player == 0) {
		other = (PlayerActor *)Game::getPlayer(1);
	} else {
		other = (PlayerActor *)Game::getPlayer(0);
	}
	other->_784 |= 4;
}

void PlayerActor::func_ov010_02104474(Vec3_32 *arg0)
{
	this->_778 |= 0x2000;
	this->_92c.x = arg0->x;
	this->_92c.y = arg0->y;
	this->_92c.z = arg0->z;
}

bool PlayerActor::virt_30(void *arg)
{
	if (this->isState(&PlayerActor::groundKnockbackState)) {
		return false;
	}
	this->func_ov010_02104c9c();
	this->func_ov011_0212b838(0x150, &this->position);
	this->setState(&PlayerActor::groundKnockbackState, arg);
	return true;
}

bool PlayerActor::virt_29(Vec2_32 *knockback, u32 arg1)
{
	if (this->isState(&PlayerActor::knockbackState)) {
		return false;
	}
	this->func_ov010_02104c9c();
	this->func_ov011_0212b838(0x151, &this->position);
	struct {
		Vec2_32 *knockback;
		u32 _4;
	} args;
	args.knockback = knockback;
	args._4 = arg1;
	this->setState(&PlayerActor::knockbackState, &args);
	return true;
}

bool PlayerActor::virt_28(Vec2_32 *knockback)
{
	if ((this->_788 & 1) != 0) {
		this->virt_29(knockback, 0);
	} else {
		s32 speed = knockback->x < 0 ? -0x3400 : 0x3400;
		this->velH = speed;
		this->minVelH = speed;
	}
	return false;
}

bool PlayerActor::virt_27(Vec2_32 *knockback)
{
	if ((this->_788 & 1) != 0) {
		this->func_ov010_02104c9c();
		this->func_ov011_0212b838(0x150, &this->position);
		this->setState(&PlayerActor::groundKnockbackState, knockback);
	} else {
		s32 speed = knockback->x < 0 ? -0x2800 : 0x2800;
		this->velH = speed;
		this->minVelH = speed;
	}
	return false;
}

bool PlayerActor::virt_25(void *source, u32 speedX, u32 speedY, u32 kind)
{
	if (this->powerup != this->runtimePowerup || this->_ba6 != 0) {
		return false;
	}
	if (this->isState(&PlayerActor::func_ov010_0210d3bc) || this->isState(&PlayerActor::func_ov010_0210ce70)) {
		return false;
	}
	if (!this->isInvincible() && (this->_780 & 0x80000000) == 0 && !this->hasStar() && !this->hasPowerup(POWERUP_MEGA)) {
		return this->takeDamage((Actor *)source, speedX, speedY, kind);
	}
	return false;
}

bool PlayerActor::takeDamage(Actor *source, u32 speedX, u32 speedY, u32 kind)
{
	switch (this->_7a9) {
	case 4:
	case 5:
		return false;
	}
	if ((this->_780 & 0x100) == 0) {
		this->func_ov010_02104c9c();
		switch (kind) {
		case 2:
			this->setTransition(&PlayerActor::func_ov010_0211997c, NULL);
			break;
		case 3:
			this->setState(&PlayerActor::func_ov010_0210ff04, NULL);
			break;
		case 4:
			this->setTransition(&PlayerActor::func_ov010_021197fc, NULL);
			break;
		case 5:
			this->setTransition(&PlayerActor::dieTransition, NULL);
			break;
		case 6:
			this->setTransition(&PlayerActor::func_ov010_021196b0, NULL);
			break;
		default:
			switch (this->powerup) {
			case POWERUP_SMALL:
			case POWERUP_MINI:
				this->setTransition(&PlayerActor::dieTransition, NULL);
				break;
			default:
				StageEntity::func_ov000_0209e13c(this, 0, 0);
				this->losePowerup();
				if (kind == 1) {
					this->func_ov010_02104d28((StageEntity *)source, speedX, speedY);
				} else {
					this->_79c = 0x7f;
					if (this->isState(&PlayerActor::func_ov010_0210f9f8)) {
						this->setState(&PlayerActor::func_ov010_0210f8f8, NULL);
					}
				}
				break;
			}
			this->func_ov010_020fe96c();
			break;
		}
		this->_778 |= 1;
		this->func_ov011_0212bbcc();
		return true;
	}
	return false;
}

void PlayerActor::func_ov010_02104c9c()
{
	if ((BOOL)(this->linkedActor != 0) != FALSE) {
		this->dropCarried();
	}
}

bool PlayerActor::func_ov010_02104d28(StageEntity *source, s32 speedX, s32 speedY)
{
	struct {
		Vec2_32 speed;
		s16 behind;
	} args;
	args.speed.x = speedX;
	args.speed.y = speedY;
	if (source != NULL) {
		if ((source->position.x - this->position.x) * data_ov011_0212e230[this->direction] < 0) {
			args.behind = 1;
		} else {
			args.behind = 0;
		}
	} else {
		args.behind = 0;
	}
	this->rotation.y = this->func_ov011_0212c27c(this->direction);
	this->setState(&PlayerActor::func_ov010_02110b60, &args);
	return true;
}

void PlayerActor::losePowerup()
{
	switch (this->powerup) {
	case POWERUP_FIRE:
	case POWERUP_MEGA:
	case POWERUP_SHELL:
	case 6:
		this->applyPowerup(POWERUP_SUPER);
		break;
	case POWERUP_SMALL:
	case POWERUP_SUPER:
	case POWERUP_MINI:
	default:
		this->applyPowerup(POWERUP_SMALL);
		break;
	}
}

void PlayerActor::dropCarried()
{
	if (this->isCarrying()) {
		if (this->isCarriedEntity()) {
			StageEntity *entity = (StageEntity *)this->linkedActor;
			entity->_354 |= 1;
			entity->_3dc = this->direction;
		}
		this->func_ov011_0212bde0(this->linkedActor);
	}
}

void PlayerActor::func_ov010_02104e20()
{
	this->_754 = 0;
	this->_780 &= ~0x100000;
}

bool PlayerActor::trySpinJump()
{
	SpinJumpArgs args;
	if ((this->st1 & 0x4000) != 0 && this->_b84 != 0) {
		args.speed = 0x6000;
		args.rotationSpeed = 0x1200;
		args.voice = true;
		if (this->spinJump(&args)) {
			this->func_ov011_0212b838(data_ov010_02122698[this->_7aa], &this->position);
			return true;
		}
	}
	return false;
}

bool PlayerActor::spinJump(void *args)
{
	this->func_ov010_02104c9c();
	if (this->isState(&PlayerActor::spinJumpState)) {
		this->startSpinJump((SpinJumpArgs *)args);
	} else {
		this->setState(&PlayerActor::spinJumpState, args);
	}
	return true;
}

bool PlayerActor::virt_22(s32 speed)
{
	SpinJumpArgs args(speed, 0x1000, true);
	return this->spinJump(&args);
}

bool PlayerActor::bounceJump(s32 speed, s32 time, s32 voice, u8 arg3, s8 type)
{
	JumpArgs args;
	if (this->isState(&PlayerActor::func_ov010_0211552c)) {
		this->_bc3 = 1;
	}
	if (this->_bc3 != 0) {
		speed = 0x3008;
		type = 6;
	}
	if (!func_02020220(this->linked_player)) {
		this->_ba3 = 0;
		if (this->isState(&PlayerActor::jumpState)) {
			this->st1 &= ~0x80000000;
			if (speed != 0) {
				args.speed = speed;
				args.voice = voice;
				args._9 = arg3;
				args._a = false;
				args.type = type;
				this->startJump(&args);
			} else {
				this->startJump(NULL);
			}
		} else if (this->isState(&PlayerActor::fireballState)) {
			this->velocity.y = speed;
			if (voice) {
				this->func_ov010_020fd0f0();
			}
		} else if (this->isState(&PlayerActor::spinJumpState)) {
			SpinJumpArgs spinArgs(speed, this->_b8e, voice);
			this->spinJump(&spinArgs);
		} else {
			this->st1 &= ~0x80000000;
			args.speed = speed;
			args.voice = voice;
			args._9 = arg3;
			args._a = false;
			args.type = type;
			this->setState(&PlayerActor::jumpState, &args);
		}
		this->_778 &= ~0x80000;
		this->_780 &= ~0x40000;
		this->_788 &= ~1;
		this->_b82 = time;
		return true;
	}
	return false;
}

bool PlayerActor::func_ov010_02105338(s32 speed, s32 time, s32 arg2, u8 arg3, s8 type)
{
	if (this->_7b0 != 0 || (this->_780 & 0x208000) != 0) {
		return false;
	}
	switch (this->_7a9) {
	case 0:
	case 1:
	case 2:
	case 3:
		break;
	case 4:
	case 5:
	case 6:
	case 7:
		return false;
	}
	if ((this->_778 & 0x400000) != 0) {
		this->_788 &= ~1;
		this->_b82 = time;
		if (this->isState(&PlayerActor::shellState)) {
			this->velocity.y = speed;
		} else {
			this->velocity.y = speed;
			this->setState(&PlayerActor::shellState, NULL);
		}
		return true;
	}
	return this->bounceJump(speed, time, arg2, arg3, type);
}

bool PlayerActor::virt_20(s32 speed, s32 arg1, s32 arg2, u8 arg3, s8 type)
{
	if (this->_7b0 != 0 || (this->_780 & 0x208000) != 0) {
		return false;
	}
	switch (this->_7a9) {
	case 0:
	case 1:
	case 2:
	case 3:
		break;
	case 4:
	case 5:
	case 6:
	case 7:
		return false;
	}
	return this->bounceJump(speed, arg1, arg2, arg3, type);
}

bool PlayerActor::virt_21(s32 speed, s32 arg1, u8 arg2, u8 arg3, u8 arg4, s8 type)
{
	if (this->virt_20(speed, arg1, arg3, arg4, type)) {
		this->_bbe = arg2;
		return true;
	}
	return false;
}

bool PlayerActor::virt_37(StageEntity *, u16 arg1, s16 arg2, s16 arg3, u32 arg4, s32 arg5, s16 arg6)
{
	if (this->isState(&PlayerActor::func_ov010_0210cc6c)) {
		struct {
			s32 _0;
			s32 _4;
			s16 _8;
			s16 _a;
			s16 _c;
		} args;
		args._0 = arg1;
		args._4 = arg5;
		args._8 = 0x4000 - arg2;
		args._a = arg3;
		args._c = arg6;
		this->func_ov011_0212b26c(NULL);
		if (arg4 != 0) {
			this->func_ov010_0211f184(&args);
		} else {
			this->setState(&PlayerActor::func_ov010_0210c640, &args);
		}
		return true;
	}
	return false;
}

bool PlayerActor::virt_36(StageEntity *entity, Vec3_32 *pos, s16 arg2, s16 arg3)
{
	if (!this->isCarrying()) {
		this->spin.pos.x = pos->x;
		this->spin.pos.y = pos->y;
		this->spin.pos.z = pos->z;
		this->func_ov010_02105640(pos, arg2, arg3);
		this->setState(&PlayerActor::func_ov010_0210cc6c, NULL);
		this->func_ov011_0212b26c(entity);
		return true;
	}
	if (this->linkedActor == entity) {
		this->func_ov010_02105640(pos, arg2, arg3);
		return true;
	}
	return false;
}

bool PlayerActor::virt_34(Actor *actor)
{
	if (this->isCarrying()) {
		return false;
	}
	this->setState(&PlayerActor::func_ov010_0210cdac, NULL);
	this->func_ov011_0212b26c(actor);
	return true;
}

bool PlayerActor::virt_32(Actor *actor)
{
	if (this->hasPowerup(POWERUP_MINI) && !this->isCarrying()) {
		this->setState(&PlayerActor::func_ov010_0210ce70, NULL);
		this->func_ov011_0212b26c(actor);
		return true;
	}
	return false;
}

bool PlayerActor::func_ov010_02105e7c(u32 angle, u32 divisor)
{
	return func_02043674(&this->rotation.y, angle, divisor, 0x2000, 0x400);
}

void PlayerActor::updateGravity()
{
	if ((this->st1 & 0x20000) != 0) {
		return;
	}
	if ((this->st1 & 0x20) != 0) {
		this->accelV = 0;
		return;
	}
	if ((this->_788 & 0x20) != 0) {
		this->applySwimGravity();
		return;
	}
	if ((this->_788 & 1) != 0) {
		this->accelV = this->gravityTable[0];
		return;
	}
	this->updateAirGravity();
}

void PlayerActor::applySwimGravity()
{
	if (this->velocity.y < 0) {
		if (this->velocity.y < this->minVelV) {
			this->accelV = this->gravityTable[6];
		} else {
			this->accelV = this->gravityTable[5];
		}
	} else {
		this->accelV = this->gravityTable[4];
	}
}

void PlayerActor::updateAirGravity()
{
	if (this->_b82 != 0) {
		this->accelV = 0;
		return;
	}
	if (this->isState(&PlayerActor::swimState)) {
		this->accelV = data_ov010_02122e04[0][0];
		return;
	}
	if (this->isState(&PlayerActor::spinJumpState)) {
		this->func_ov010_02106250();
		return;
	}
	if ((this->_780 & 0x400) != 0) {
		this->updateJumpGravity();
		return;
	}
	if ((this->_778 & 0x80000) != 0) {
		this->func_ov010_02106220();
		return;
	}
	if ((this->_780 & 0x40000) != 0) {
		this->func_ov010_0210618c();
		return;
	}
	if ((this->_780 & 0x2000) == 0 && this->func_ov011_0212c630() != 0) {
		this->func_ov010_0210618c();
		return;
	}
	this->updateJumpGravity();
}

void PlayerActor::applyJumpGravity()
{
	bool nearApex = false;
	if (this->velocity.y < 0 && this->velocity.y > -0x2000) {
		nearApex = true;
	}
	this->accelV = nearApex ? this->gravityTable[3] : this->gravityTable[0];
}

void PlayerActor::updateJumpGravity()
{
	if (this->velocity.y <= 0x1800) {
		this->_780 &= ~0x2000;
	}
	if ((this->st1 & 0x40000000) != 0) {
		if (this->velocity.y < 0 && this->velocity.y > -0x2000) {
			this->accelV = this->gravityTable[15];
			return;
		}
		this->accelV = this->gravityTable[12];
	} else {
		this->applyJumpGravity();
	}
}

void PlayerActor::func_ov010_0210618c()
{
	if ((this->st1 & 0x40000000) != 0) {
		if (this->velocity.y > 0x2800) {
			this->accelV = this->gravityTable[13];
		} else if (this->velocity.y > 0x1800) {
			this->accelV = this->gravityTable[14];
		} else {
			this->accelV = this->gravityTable[12];
		}
	} else if (this->velocity.y > 0x2800) {
		this->accelV = this->gravityTable[1];
	} else if (this->velocity.y > 0x1800) {
		this->accelV = this->gravityTable[2];
	} else {
		this->applyJumpGravity();
	}
}

void PlayerActor::func_ov010_02106220()
{
	if (this->velocity.y > 0x1800) {
		this->accelV = this->gravityTable[1];
		return;
	}
	this->applyJumpGravity();
}

void PlayerActor::func_ov010_02106250()
{
	if (this->velocity.y > 0) {
		this->accelV = this->gravityTable[8];
	} else if ((this->st1 & 0x2000) != 0) {
		this->accelV = -0x400;
	} else {
		this->accelV = this->gravityTable[7];
	}
}

void PlayerActor::updateFallSpeedLimit()
{
	if ((this->st1 & 0x1000000) != 0) {
		return;
	}
	if ((BOOL)(this->_7a9 == 3) != FALSE) {
		this->minVelV = 0;
		return;
	}
	if (func_02020220(this->linked_player)) {
		this->minVelV = -0x4000;
		return;
	}
	if (this->isState(&PlayerActor::groundPoundState)) {
		if ((this->_788 & 0x20) != 0) {
			this->minVelV = -0x3000;
		} else {
			this->minVelV = -0x6000;
		}
		return;
	}
	if ((this->_788 & 0x20) != 0) {
		if ((data_02085abc & 8) != 0) {
			this->minVelV = 0x1000;
			return;
		}
		if ((this->_780 & 0x80000) != 0 || this->isCarrying()) {
			this->minVelV = 0x1000;
			return;
		}
		if (this->func_ov011_0212c7fc() != 0) {
			this->minVelV = -0x800;
		} else {
			this->minVelV = -0x1800;
		}
		return;
	}
	if (this->isState(&PlayerActor::spinJumpState)) {
		if ((this->st1 & 0x2000) != 0) {
			this->minVelV = -0x4000;
		} else {
			this->minVelV = -0xc00;
		}
		return;
	}
	s32 *table = this->isState(&PlayerActor::swimState) ? data_ov010_02122948[0] : (s32 *)this->fallSpeedTable;
	if ((this->_778 & 4) != 0) {
		this->minVelV = table[2];
		return;
	}
	if ((this->st1 & 0x40000000) != 0) {
		this->minVelV = table[4];
		return;
	}
	if (this->powerup == POWERUP_MINI && !this->isState(&PlayerActor::swimState)) {
		this->minVelV = -0x2800;
		return;
	}
	this->minVelV = table[0];
}

void PlayerActor::func_ov010_021065b4()
{
	if ((this->_778 & 0x1000) != 0) {
		this->minVelH = _FixedMul(this->_6bc->runSpeed, 0x1800);
		this->velH = _FixedMul(this->velH, 0x1800);
		if (this->minVelH < 0) {
			if (this->velH < this->minVelH) {
				this->velH = this->minVelH;
			}
		} else {
			if (this->velH > this->minVelH) {
				this->velH = this->minVelH;
			}
		}
	} else if (this->hasPowerup(POWERUP_MEGA)) {
		this->minVelH = this->_6bc->_8;
	} else if (this->func_ov011_0212c768() != 0) {
		this->minVelH = this->_6bc->runSpeed;
	} else {
		this->minVelH = this->_6bc->_8;
	}
}

void PlayerActor::updateMoveControl()
{
	if ((this->_778 & 0x400020) != 0) {
		return;
	}
	if ((this->st1 & 2) != 0) {
		return;
	}
	if ((this->_788 & 0x30000) != 0) {
		this->func_ov010_021069fc();
		return;
	}
	if ((this->_788 & 0x20) != 0) {
		this->updateSwimSpeed();
		return;
	}
	if ((this->_778 & 0x10) != 0) {
		this->func_ov010_02106a90();
	} else {
		this->func_ov010_021004b0();
	}
	if ((this->_788 & 1) != 0) {
		return;
	}
	s32 speed = this->velH < 0 ? -this->velH : this->velH;
	s32 limit = this->_6bc->runSpeed;
	if (speed > limit) {
		if (this->velH < 0) {
			this->velH = -limit;
		} else {
			this->velH = limit;
		}
	}
}

void PlayerActor::updateSwimSpeed()
{
	if ((this->_78c & 0x20) == 0) {
		this->_bca = 4;
	}
	if (this->hasPowerup(POWERUP_SHELL)) {
		if ((this->_788 & 1) != 0) {
			this->func_ov010_02106998(0xd80);
			if (this->isState(&PlayerActor::crouchState)) {
				this->minVelH = 0;
				return;
			}
			if (this->func_ov011_0212c61c() == 0) {
				this->minVelH = 0;
				return;
			}
			this->minVelH = data_ov011_0212e230[this->direction] * 0xd80;
		} else {
			this->func_ov010_02106998(0x1b00);
			if (this->func_ov011_0212c61c() == 0) {
				this->minVelH = 0;
				return;
			}
			this->minVelH = data_ov011_0212e230[this->direction] * 0x1b00;
		}
	} else if ((this->_788 & 1) != 0) {
		this->func_ov010_02106998(this->_6bc->_1c);
		if (this->isState(&PlayerActor::crouchState)) {
			this->minVelH = 0;
			return;
		}
		if (this->func_ov011_0212c61c() == 0) {
			this->minVelH = 0;
			return;
		}
		this->minVelH = data_ov011_0212e230[this->direction] * this->_6bc->_1c;
	} else {
		this->func_ov010_02106998(0x1200);
		if (this->func_ov011_0212c61c() == 0) {
			this->minVelH = 0;
			return;
		}
		this->minVelH = data_ov011_0212e230[this->direction] * 0x1200;
	}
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

void PlayerActor::func_ov010_021069fc()
{
	u32 input = this->func_ov011_0212c61c();
	if ((this->_788 & 0x30000) == 0) {
		return;
	}
	if (input != 0) {
		this->minVelH = data_ov010_021226b0[data_ov011_0212e224[input]];
		s32 limit = this->minVelH;
		s32 speed = this->velH;
		if (((speed ^ limit) & 0x80000000) != 0) {
			return;
		}
		if (limit < 0) {
			if (speed < limit) {
				this->velH = limit;
				return;
			}
		}
		if (limit > 0 && speed > limit) {
			this->velH = limit;
		}
	} else {
		this->velH = 0;
		this->minVelH = 0;
	}
}

void PlayerActor::func_ov010_02106a84()
{
	this->minVelH = 0;
}

void PlayerActor::func_ov010_02106a90()
{
	if ((this->_788 & 1) != 0) {
		this->minVelH = 0;
		return;
	}
	if (this->func_ov011_0212c61c() != 0) {
		if (this->hasPowerup(POWERUP_MEGA)) {
			this->minVelH = data_ov011_0212e230[this->direction] * this->_6bc->walkSpeed;
		} else if (this->func_ov011_0212c768() != 0) {
			this->minVelH = data_ov011_0212e230[this->direction] * this->_6bc->runSpeed;
		} else {
			this->minVelH = data_ov011_0212e230[this->direction] * this->_6bc->walkSpeed;
		}
	} else {
		this->minVelH = 0;
	}
}

void PlayerActor::func_ov010_02106b54()
{
	u32 input = this->func_ov011_0212c61c();
	if (input != 0) {
		u8 side = data_ov011_0212e224[input];
		s32 speed;
		if (this->hasPowerup(POWERUP_MEGA)) {
			speed = data_ov011_0212e230[side] * 0x1400;
		} else if (this->func_ov011_0212c768() != 0) {
			speed = data_ov011_0212e230[side] * 0x1400;
		} else {
			speed = data_ov011_0212e230[side] * 0x1000;
		}
		this->minVelH = _FixedMul(speed, func_ov000_020a7e44(&this->collisionMgr, side));
	} else {
		this->minVelH = 0;
	}
}

void PlayerActor::updateWalkSpeed()
{
	if ((this->st1 & 2) != 0) {
		return;
	}
	if (this->_bbe != 0) {
		return;
	}
	u32 input = this->func_ov011_0212c61c();
	if (input != 0) {
		u8 side = data_ov011_0212e224[input];
		s32 sign = data_ov011_0212e230[side];
		s32 speed;
		if (this->hasPowerup(POWERUP_MEGA)) {
			if (this->_7bf == 1) {
				speed = this->_6bc->waterWalkSpeed * sign;
			} else {
				speed = this->_6bc->walkSpeed * sign;
			}
			this->minVelH = _FixedMul(speed, func_ov000_020a7e44(&this->collisionMgr, side));
		} else if ((this->_788 & 1) == 0) {
			s32 current = this->velH;
			if ((this->_778 & 0x80000000) != 0) {
				this->minVelH = sign * 0x1800;
			} else {
				s32 walk;
				s32 run;
				if (this->_7bf == 1) {
					walk = this->_6bc->waterWalkSpeed;
					run = this->_6bc->waterRunSpeed;
				} else {
					switch (this->_bc3) {
					case 1:
						walk = 0x1000;
						run = 0x1400;
						break;
					case 0:
					default:
						walk = this->_6bc->walkSpeed;
						run = this->_6bc->runSpeed;
						break;
					}
				}
				if (sign < 0) {
					if (current <= -run) {
						this->minVelH = -run;
					} else if (this->func_ov011_0212c768() != 0) {
						this->minVelH = -run;
					} else if (this->velH < -walk) {
						this->minVelH = this->velH;
					} else {
						this->minVelH = -walk;
					}
				} else {
					if (current >= run) {
						this->minVelH = run;
					} else if (this->func_ov011_0212c768() != 0) {
						this->minVelH = run;
					} else if (this->velH > walk) {
						this->minVelH = this->velH;
					} else {
						this->minVelH = walk;
					}
				}
			}
		} else {
			if ((BOOL)(this->_7a9 == 1) != FALSE) {
				if ((this->st1 & 0x8000) != 0) {
					if (this->func_ov011_0212c768() != 0 && (this->st1 & 0x10000) == 0) {
						speed = sign * 0x1900;
						if ((this->_790 & 1) != 0) {
							this->minVelH = speed;
						} else {
							this->minVelH = _FixedMul(speed, func_ov000_020a7e20(&this->collisionMgr, side));
						}
					} else {
						if (this->_7bf == 1) {
							speed = this->_6bc->waterWalkSpeed * sign;
						} else {
							speed = this->_6bc->walkSpeed * sign;
						}
						if ((this->_790 & 1) != 0) {
							this->minVelH = speed;
						} else {
							this->minVelH = _FixedMul(speed, func_ov000_020a7e44(&this->collisionMgr, side));
						}
					}
				} else {
					speed = sign * 0xc00;
					if ((this->_790 & 1) != 0) {
						this->minVelH = speed;
					} else {
						this->minVelH = _FixedMul(speed, func_ov000_020a7e44(&this->collisionMgr, side));
					}
				}
			} else if ((this->_788 & 0x800000) == 0 && this->func_ov011_0212c768() != 0) {
				if (this->_7bf == 1) {
					speed = this->_6bc->waterRunSpeed * sign;
				} else if (this->hasStar()) {
					speed = this->_6bc->starRunSpeed * sign;
				} else {
					speed = this->_6bc->runSpeed * sign;
				}
				if ((this->_790 & 1) != 0) {
					this->minVelH = speed;
				} else {
					this->minVelH = _FixedMul(speed, func_ov000_020a7e20(&this->collisionMgr, side));
				}
			} else {
				if (this->_7bf == 1) {
					speed = this->_6bc->waterWalkSpeed * sign;
				} else {
					speed = this->_6bc->walkSpeed * sign;
				}
				if ((this->_790 & 1) != 0) {
					this->minVelH = speed;
				} else {
					this->minVelH = _FixedMul(speed, func_ov000_020a7e44(&this->collisionMgr, side));
				}
				if ((this->_788 & 0x800000) != 0) {
					this->limitSpeedToTarget();
				}
			}
			if ((this->_790 & 1) != 0) {
				if (this->hasPowerup(POWERUP_MINI)) {
					this->minVelH >>= 1;
				} else {
					this->minVelH >>= 2;
				}
				this->limitSpeedToTarget();
			}
		}
	} else {
		if (this->isStopped()) {
			this->velH = 0;
			this->minVelH = 0;
		} else if (func_ov000_020a6bd0(&this->collisionMgr)) {
			if (func_ov000_020a7fd4(&this->collisionMgr) != 0) {
				this->minVelH = -0x400;
			} else {
				this->minVelH = 0x400;
			}
		} else {
			this->minVelH = 0;
		}
	}
	if (this->powerup == POWERUP_MEGA) {
		if ((this->_788 & 0x80000000) != 0) {
			if (this->minVelH < 0) {
				this->minVelH = -0x3000;
				if (this->velH < -0x3000) {
					this->velH = -0x3000;
				}
			} else if (this->minVelH > 0) {
				this->minVelH = 0x3000;
				if (this->velH > 0x3000) {
					this->velH = 0x3000;
				}
			}
		} else if ((this->_788 & 0x4000000) != 0) {
			if (this->minVelH < 0) {
				this->minVelH = -0x2c00;
				if (this->velH < -0x2c00) {
					this->velH = -0x2c00;
				}
			} else if (this->minVelH > 0) {
				this->minVelH = 0x2c00;
				if (this->velH > 0x2c00) {
					this->velH = 0x2c00;
				}
			}
		}
	}
}

void PlayerActor::func_ov010_021071e0()
{
	this->accelH = data_ov011_0212e3b8[18];
}

void PlayerActor::updateAcceleration()
{
	this->func_ov011_0212c61c();
	s32 speed = this->velH < 0 ? -this->velH : this->velH;
	if ((this->_788 & 0x20) != 0) {
		if (this->hasPowerup(POWERUP_SHELL)) {
			if (this->minVelH != 0) {
				if (((this->velH ^ this->minVelH) & 0x80000000) != 0) {
					this->accelH = 0x100;
					return;
				}
				if (speed > (this->minVelH < 0 ? -this->minVelH : this->minVelH)) {
					this->accelH = 0x100;
				} else {
					this->accelH = 0xe0;
				}
				return;
			}
			if (this->isState(&PlayerActor::crouchState) && (this->_788 & 1) != 0) {
				this->accelH = 0xe0;
				return;
			}
			this->accelH = 0x40;
			return;
		}
		if (this->minVelH != 0) {
			if (((this->velH ^ this->minVelH) & 0x80000000) != 0) {
				this->accelH = data_ov011_0212e3b8[15];
				return;
			}
			if (speed > (this->minVelH < 0 ? -this->minVelH : this->minVelH)) {
				this->accelH = data_ov011_0212e3b8[15];
			} else {
				this->accelH = data_ov011_0212e3b8[14];
			}
			return;
		}
		if (this->isState(&PlayerActor::crouchState) && (this->_788 & 1) != 0) {
			this->accelH = data_ov011_0212e3b8[14];
			return;
		}
		this->accelH = data_ov011_0212e3b8[13];
		return;
	}
	if ((this->_788 & 1) != 0) {
		if (this->isState(&PlayerActor::groundKnockbackState)) {
			this->accelH = data_ov011_0212e3b8[16];
			return;
		}
		if ((BOOL)(this->_7a9 == 4) != FALSE) {
			this->accelH = data_ov011_0212e3b8[16];
			return;
		}
		this->updateGroundMovement();
	} else {
		this->updateAirAcceleration();
	}
}

void PlayerActor::updateAirAcceleration()
{
	if ((this->st1 & 2) != 0 || this->_bbe != 0) {
		this->accelH = 0;
		return;
	}
	u32 input = this->func_ov011_0212c61c();
	s32 speed = this->velH;
	s32 forward = speed * data_ov011_0212e258[input];
	if ((BOOL)(this->_7a9 == 4) != FALSE) {
		this->accelH = 0;
		return;
	}
	if (input != 0) {
		if (forward < 0) {
			this->accelH = data_ov011_0212e3b8[12];
			return;
		}
		if (speed < 0) {
			speed = -speed;
		}
		if (speed < 0x800) {
			this->accelH = 0x120;
			return;
		}
		if (speed < this->_6bc->walkSpeed) {
			if (this->func_ov011_0212c768() != 0) {
				this->accelH = data_ov011_0212e3b8[1];
			} else {
				this->accelH = data_ov011_0212e3b8[0];
			}
		} else if (speed < this->_6bc->_8) {
			this->accelH = data_ov011_0212e3b8[2];
		} else {
			this->accelH = data_ov011_0212e3b8[3];
		}
	} else {
		this->accelH = 0;
	}
}

void PlayerActor::func_ov010_021075b8()
{
	if ((this->_788 & 0x4000) == 0) {
		return;
	}
	s32 speed = this->velH;
	s32 target = this->minVelH;
	s32 magnitude = speed < 0 ? -speed : speed;
	if (target != 0) {
		if (speed != 0 && ((speed ^ target) & 0x80000000) != 0) {
			if (magnitude < this->_6bc->walkSpeed) {
				this->accelH = _FixedMul(this->accelH, 0x200);
			} else {
				this->accelH = _FixedMul(this->accelH, 0x600);
			}
		} else if ((this->st1 & 0x10) == 0 && magnitude < 0x800) {
			this->accelH = _FixedMul(this->accelH, 0x400);
		}
	} else if (this->isState(&PlayerActor::skidState)) {
		if (this->_76c == 0xc) {
			this->accelH = _FixedMul(this->accelH, 0x600);
		} else {
			this->accelH = _FixedMul(this->accelH, 0x300);
		}
	} else if (magnitude < 0x800) {
		this->accelH = 0x10;
	} else {
		this->accelH = _FixedMul(this->accelH, 0x600);
	}
}

void PlayerActor::updateGroundMovement()
{
	if ((this->_788 & 0x800000) != 0) {
		this->accelH = data_ov011_0212e3b8[5];
	} else if (!func_ov000_020a6c68(&this->collisionMgr) && (this->velH < 0 ? -this->velH : this->velH) > this->_6bc->runSpeed) {
		if ((this->st1 & 0x10) == 0) {
			this->accelH = data_ov011_0212e3b8[4] << 2;
		} else {
			this->updateSlopeAcceleration(0);
		}
	} else if ((this->st1 & 0x10) != 0) {
		this->updateSlopeAcceleration(0);
	} else if (this->isState(&PlayerActor::skidState)) {
		this->func_ov010_021079e4();
	} else {
		this->updateSlopeAcceleration(1);
	}
	if ((BOOL)(this->_7a9 == 1) != FALSE) {
		if (this->minVelH > 0) {
			if (this->velH < this->minVelH) {
				this->accelH >>= 2;
			}
		} else if (this->minVelH < 0) {
			if (this->velH > this->minVelH) {
				this->accelH >>= 2;
			}
		}
	}
	if (!this->isState(&PlayerActor::skidState)) {
		this->func_ov010_021075b8();
	}
}

void PlayerActor::func_ov010_021079e4()
{
	u32 side;
	if (this->velH < 0) {
		side = 1;
	} else if (this->velH > 0) {
		side = 0;
	} else {
		side = this->direction;
	}
	if (this->_76c == 0xc) {
		if (func_ov000_020a6c34(&this->collisionMgr)) {
			if (!func_ov000_020a7fb4(&this->collisionMgr, side)) {
				this->accelH = data_ov011_0212e3b8[7];
				this->func_ov010_021075b8();
				return;
			}
			if ((this->_788 & 0x4000) != 0) {
				this->accelH = 0x160;
			} else {
				this->accelH = 0x180;
			}
			return;
		}
		this->accelH = data_ov011_0212e3b8[7];
		this->func_ov010_021075b8();
		return;
	}
	if (this->_76c == 0xd) {
		this->accelH = 0x400;
	} else {
		this->updateGroundAcceleration();
	}
	this->func_ov010_021075b8();
}

void PlayerActor::updateSlopeAcceleration(u32 normal)
{
	u8 side = this->direction;
	if (func_ov000_020a6c34(&this->collisionMgr)) {
		if (!func_ov000_020a7fb4(&this->collisionMgr, side)) {
			if ((this->st1 & 0x10) != 0 && (this->_788 & 0x200000) != 0) {
				this->accelH = 0;
				return;
			}
			if (this->func_ov011_0212c61c() != 0) {
				this->accelH = data_ov010_02122818[func_ov000_020a805c(&this->collisionMgr)];
			} else {
				this->accelH = data_ov010_02122804[func_ov000_020a805c(&this->collisionMgr)];
			}
			return;
		}
		if (this->func_ov011_0212c61c() != 0) {
			this->accelH = data_ov010_021227f0[func_ov000_020a805c(&this->collisionMgr)];
		} else {
			this->accelH = data_ov010_021227dc[func_ov000_020a805c(&this->collisionMgr)];
		}
		if ((this->_778 & 0x400000) != 0) {
			this->accelH <<= 1;
		}
		return;
	}
	if ((this->st1 & 0x10) != 0 && (this->_788 & 0x200000) != 0) {
		this->accelH = 0;
		return;
	}
	if (normal != 0 || (this->_788 & 0x4000) != 0) {
		this->updateGroundAcceleration();
		if ((this->_778 & 0x400000) != 0) {
			this->accelH <<= 1;
		}
		return;
	}
	this->accelH = 0x120;
}

void PlayerActor::updateGroundAcceleration()
{
	s32 target = this->minVelH;
	s32 speed = this->velH;
	s32 product = _FixedMul(speed, target);
	if (target == 0) {
		if (speed * data_ov011_0212e230[this->direction] < 0) {
			this->accelH = data_ov011_0212e3b8[6];
		} else {
			this->accelH = data_ov011_0212e3b8[0];
		}
		return;
	}
	if (product < 0) {
		this->accelH = data_ov011_0212e3b8[4];
		return;
	}
	if (speed < 0) {
		speed = -speed;
	}
	if (speed < 0x800) {
		if (this->hasPowerup(POWERUP_MEGA)) {
			this->accelH = 0x400;
		} else {
			this->accelH = 0x120;
		}
		return;
	}
	if (speed < this->_6bc->walkSpeed) {
		if (this->func_ov011_0212c768() != 0) {
			this->accelH = data_ov011_0212e3b8[1];
		} else {
			this->accelH = data_ov011_0212e3b8[0];
		}
	} else if (speed < this->_6bc->_8) {
		this->accelH = data_ov011_0212e3b8[2];
	} else {
		this->accelH = data_ov011_0212e3b8[3];
	}
}

void PlayerActor::applyHorizontalSpeed()
{
	s32 target = this->minVelH;
	s32 speed = this->velH;
	if (speed < target) {
		speed += this->accelH;
		this->velH = speed > target ? target : speed;
	} else if (speed > target) {
		speed -= this->accelH;
		this->velH = speed < target ? target : speed;
	}
	s32 angle = this->func_ov010_02107e28();
	if ((this->_778 & 0x1000) == 0 && angle > 0x1800) {
		angle = 0x1800;
	}
	this->velocity.x = _FixedMul(_FixedMul(this->velH, _FixedCos((u16)angle)), _FixedSin((u16)this->lastRotation.y));
	this->velocity.y = _FixedMul(this->velH, _FixedSin((u16)angle));
}

s32 PlayerActor::func_ov010_02107e28()
{
	s16 pitch = this->lastRotation.x;
	if ((this->_778 & 0x1000) != 0) {
		return pitch;
	}
	if (pitch > 0x1800) {
		pitch = 0x1800;
	}
	return pitch;
}

void PlayerActor::loadPowerupParameters()
{
	this->_6bc = (UnkPlayer6bc *)data_ov010_02122c94[this->powerup][0];
	this->_b9d = data_ov010_02122ca0[this->powerup][0];
	this->model.modelState = this->_b9d;
	this->_bb6 = data_ov010_02122ca1[this->powerup][0];
	this->accelH = data_ov011_0212e3b8[0];
	s32 scale;
	if (this->hasPowerup(POWERUP_MEGA)) {
		scale = data_ov011_0212e378[0];
	} else {
		scale = data_ov011_0212e338[0];
	}
	this->_6c0.x = data_ov011_0212e268.x;
	this->_6c0.y = data_ov011_0212e268.y;
	this->_6c0.halfWidth = data_ov011_0212e268.halfWidth;
	this->_6c0.halfHeight = data_ov011_0212e268.halfHeight;
	this->_6c0.x = _FixedMul(this->_6c0.x, scale);
	this->_6c0.y = _FixedMul(this->_6c0.y, scale);
	this->_6c0.halfWidth = _FixedMul(this->_6c0.halfWidth, scale);
	this->_6c0.halfHeight = _FixedMul(this->_6c0.halfHeight, scale);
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

bool PlayerActor::clampToScreen()
{
	s8 player = this->linked_player;
	if ((u8)(data_0208b168._0->_2 & 0x20) == 0) {
		if (this->position.x <= data_ov000_020cae60[player][0]) {
			this->position.x = data_ov000_020cae60[player][0];
			this->_790 |= 0x2000;
			if (this->velH < 0) {
				if (this->direction == 1) {
					this->velH = -1;
				} else {
					this->velH = 0;
				}
				return true;
			}
		} else if (this->position.x >= data_ov000_020cae64[player][0] - 0x1000) {
			this->position.x = data_ov000_020cae64[player][0] - 0x1000;
			this->_790 |= 0x4000;
			if (this->velH > 0) {
				if (this->direction == 0) {
					this->velH = 1;
				} else {
					this->velH = 0;
				}
				return true;
			}
		}
	}
	if (data_ov000_020cad6c[player] != 0 && this->position.x <= data_ov000_020cad6c[player]) {
		this->position.x = data_ov000_020cad6c[player];
		this->_790 |= 0x2000;
		if (this->velH < 0) {
			if (this->direction == 1) {
				this->velH = -1;
			} else {
				this->velH = 0;
			}
			if (data_ov000_020cacd4[player] == 0) {
				return true;
			}
		}
	}
	if (data_ov000_020cadec[player] != 0 && this->position.x >= data_ov000_020cadec[player]) {
		this->position.x = data_ov000_020cadec[player];
		this->_790 |= 0x4000;
		if (this->velH > 0) {
			if (this->direction == 0) {
				this->velH = 1;
			} else {
				this->velH = 0;
			}
			if (data_ov000_020cacd4[player] == 0) {
				return true;
			}
		}
	}
	return false;
}

void PlayerActor::incPosX(u32 arg0)
{
	this->position.x += arg0;
	this->clampToScreen();
}

void PlayerActor::setPosX(u32 arg0)
{
	this->position.x = arg0;
	this->clampToScreen();
}

void PlayerActor::func_ov010_02109600()
{
	this->_814._2c = func_ov010_02109610;
}

extern "C" void func_ov010_02109610(ActiveCollider &, ActiveCollider &)
{
}

extern "C" bool func_ov010_0210a20c(PlayerActor *player, PlayerActor *other, s32 *offset)
{
	Vec2_32 speed;
	if (player->hasStar() && other->hasStar()) {
		func_ov010_0210ae90(player, other, offset);
		return true;
	}
	switch (player->powerup) {
	case POWERUP_MINI:
		return func_ov010_0210a808(player, other, offset);
	case POWERUP_MEGA:
		return func_ov010_0210ab3c(player, other, offset);
	default:
		return func_ov010_0210a2e0(player, other, offset);
	}
}

extern "C" bool func_ov010_0210a2e0(PlayerActor *player, PlayerActor *other, s32 *offset)
{
	if (func_ov010_0210aa0c(player, other, offset)) {
		return true;
	}
	switch (other->powerup) {
	case POWERUP_MINI:
		if (other->hasStar()) {
			player->virt_25(other, 0, 0x4000, 0);
			return true;
		}
		switch (data_ov010_0212af64) {
		case 3:
			if (func_ov010_0210abdc(other)) {
				func_ov010_0210ae5c(player, offset, 1);
				return true;
			}
			func_ov010_0210af68(other, NULL);
			return true;
		case 2:
			if (func_ov010_0210abdc(player)) {
				other->virt_25(player, 0, 0x4000, 0);
				return true;
			}
			break;
		}
		switch (player->getShellStatus()) {
		case 2:
			func_ov010_0210ac18(player, other, *offset < 0 ? 0x2c00 : -0x2c00);
			break;
		case 1:
		default:
			func_ov010_0210ac7c(player, other, offset);
			break;
		}
		return true;
	case POWERUP_MEGA:
		player->virt_25(other, 0, 0x4000, 0);
		return true;
	default:
		if (other->hasStar()) {
			player->virt_25(other, 0, 0x4000, 0);
			return true;
		}
		switch (data_ov010_0212af64) {
		case 3:
			if (func_ov010_0210abdc(other)) {
				func_ov010_0210ae5c(player, offset, 1);
				return true;
			}
			switch (player->getShellStatus()) {
			case 1:
			case 2:
				func_ov010_0210ad64(player, other, offset);
				return true;
			}
			switch (other->getShellStatus()) {
			case 2:
				func_ov010_0210ac18(other, player, *offset < 0 ? -0x2c00 : 0x2c00);
				return true;
			case 1:
				func_ov010_0210acec(player, other, offset);
				return true;
			}
			break;
		case 2:
			if (func_ov010_0210abdc(player)) {
				func_ov010_0210ae28(other, offset, 1);
				return true;
			}
			switch (player->getShellStatus()) {
			case 2:
				if (other->getShellStatus() != 0) {
					func_ov010_0210adc4(player, other, offset);
				} else {
					func_ov010_0210ac18(player, other, *offset < 0 ? 0x2c00 : -0x2c00);
				}
				return true;
			case 1:
				switch (other->getShellStatus()) {
				case 1:
				case 2:
					func_ov010_0210adc4(player, other, offset);
					break;
				default:
					func_ov010_0210ae28(other, offset, 0);
					break;
				}
				return true;
			default:
				switch (other->getShellStatus()) {
				case 1:
				case 2:
					func_ov010_0210adc4(player, other, offset);
					return true;
				}
				break;
			}
			break;
		default:
			switch (player->getShellStatus()) {
			case 2:
				switch (other->getShellStatus()) {
				case 1:
				case 2:
					func_ov010_0210ae90(player, other, offset);
					return true;
				default:
					func_ov010_0210ac18(player, other, *offset < 0 ? 0x2c00 : -0x2c00);
					return true;
				}
			case 1:
				switch (other->getShellStatus()) {
				case 1:
				case 2:
					func_ov010_0210ae90(player, other, offset);
					return true;
				default:
					func_ov010_0210ac7c(player, other, offset);
					return true;
				}
			default:
				switch (other->getShellStatus()) {
				case 2:
					func_ov010_0210ac18(other, player, *offset < 0 ? -0x2c00 : 0x2c00);
					return true;
				case 1:
					func_ov010_0210acec(player, other, offset);
					return true;
				}
				break;
			}
			break;
		}
		break;
	}
	return false;
}

extern "C" bool func_ov010_0210a808(PlayerActor *player, PlayerActor *other, s32 *offset)
{
	if (func_ov010_0210aa0c(player, other, offset)) {
		return true;
	}
	switch (other->powerup) {
	case POWERUP_MINI:
		switch (data_ov010_0212af64) {
		case 2:
			if (func_ov010_0210abdc(player)) {
				other->virt_25(player, 0, 0x4000, 0);
				return true;
			}
			break;
		case 3:
			if (func_ov010_0210abdc(other)) {
				player->virt_25(other, 0, 0x4000, 0);
				return true;
			}
			break;
		}
		break;
	case POWERUP_MEGA:
		player->virt_25(other, 0, 0x4000, 0);
		return true;
	default:
		switch (data_ov010_0212af64) {
		case 2:
			if (func_ov010_0210abdc(player)) {
				func_ov010_0210ae28(other, offset, 1);
				return true;
			}
			func_ov010_0210af68(player, NULL);
			return true;
		case 3:
			if (func_ov010_0210abdc(other)) {
				player->virt_25(other, 0, 0x4000, 0);
				return true;
			}
			break;
		}
		switch (other->getShellStatus()) {
		case 2:
			func_ov010_0210ac18(other, player, *offset < 0 ? -0x2c00 : 0x2c00);
			break;
		case 1:
		default:
			func_ov010_0210acec(player, other, offset);
			break;
		}
		return true;
	}
	return false;
}

extern "C" bool func_ov010_0210aa0c(PlayerActor *player, PlayerActor *other, s32 *offset)
{
	if (player->hasStar()) {
		if (other->hasPowerup(POWERUP_MEGA)) {
			func_ov010_0210ae5c(player, offset, 0);
			return true;
		}
		if (other->hasStar()) {
			func_ov010_0210ae90(player, other, offset);
			return true;
		}
		other->virt_25(player, 0, 0x4000, 0);
		return true;
	}
	if (other->hasStar()) {
		player->virt_25(other, 0, 0x4000, 0);
		return true;
	}
	return false;
}

extern "C" bool func_ov010_0210ab3c(PlayerActor *player, PlayerActor *other, s32 *offset)
{
	if (!other->hasPowerup(POWERUP_MEGA)) {
		if (other->hasStar()) {
			func_ov010_0210ae28(other, offset, 0);
		} else {
			other->virt_25(player, 0, 0x4000, 0);
		}
		return true;
	}
	return false;
}

extern "C" bool func_ov010_0210abdc(PlayerActor *player)
{
	if ((player->_778 & 0x800000) != 0) {
		return true;
	}
	return player->isMegaPounding() != FALSE;
}

extern "C" void func_ov010_0210ac18(PlayerActor *player, PlayerActor *other, s32 speed)
{
	other->virt_25(player, 0x2000, 0x4000, 1);
	player->velH = -player->velH;
	player->minVelH = -player->minVelH;
	player->velocity.y = 0x3000;
	player->_788 &= ~1;
}

extern "C" void func_ov010_0210ac7c(PlayerActor *player, PlayerActor *other, s32 *offset)
{
	s32 speed = *offset < 0 ? -0x2c00 : 0x2c00;
	if (!func_ov010_02101b30(player, speed, 0)) {
		speed = *offset < 0 ? 0x2000 : -0x2000;
		func_ov010_0210aef4(other, &speed, 0, true);
	}
}

extern "C" void func_ov010_0210acec(PlayerActor *player, PlayerActor *other, s32 *offset)
{
	s32 speed = *offset < 0 ? 0x2c00 : -0x2c00;
	if (!func_ov010_02101b30(other, speed, 0)) {
		speed = *offset < 0 ? -0x2000 : 0x2000;
		func_ov010_0210aef4(player, &speed, 0, true);
	}
}

extern "C" void func_ov010_0210ad64(PlayerActor *player, PlayerActor *other, s32 *offset)
{
	if (player->getShellStatus() == 1) {
		func_ov010_02101b30(player, *offset < 0 ? -0x2c00 : 0x2c00, 1);
	} else {
		func_ov010_0210ae5c(player, offset, 0);
	}
	func_ov010_0210af68(other, NULL);
}

extern "C" void func_ov010_0210adc4(PlayerActor *player, PlayerActor *other, s32 *offset)
{
	if (other->getShellStatus() == 1) {
		func_ov010_02101b30(other, *offset < 0 ? 0x2c00 : -0x2c00, 1);
	} else {
		func_ov010_0210ae28(other, offset, 0);
	}
	func_ov010_0210af68(player, NULL);
}

extern "C" void func_ov010_0210ae28(PlayerActor *player, s32 *offset, u32 arg2)
{
	s32 speed = *offset < 0 ? 0x2000 : -0x2000;
	func_ov010_0210aef4(player, &speed, arg2, true);
}

extern "C" void func_ov010_0210ae5c(PlayerActor *player, s32 *offset, u32 arg2)
{
	s32 speed = *offset < 0 ? -0x2000 : 0x2000;
	func_ov010_0210aef4(player, &speed, arg2, true);
}

extern "C" void func_ov010_0210ae90(PlayerActor *player, PlayerActor *other, s32 *offset)
{
	s32 speed = *offset < 0 ? 0x2000 : -0x2000;
	func_ov010_0210aef4(other, &speed, 0, true);
	speed *= -1;
	func_ov010_0210aef4(player, &speed, 0, false);
}

extern "C" void func_ov010_0210aef4(PlayerActor *player, s32 *speed, u32 arg2, bool effect)
{
	Vec2_32 knockback(*speed, player->func_ov011_0212b210(0x3000));
	player->virt_29(&knockback, arg2);
	if (effect) {
		func_ov010_0210b06c(&data_ov010_0212afe0);
	}
}

extern "C" void func_ov010_0210af68(PlayerActor *player, s32 *speed)
{
	if ((player->_788 & 2) != 0) {
		return;
	}
	if (speed != NULL) {
		s32 value = *speed;
		if (value > 0x4000) {
			value = 0x4000;
		}
		player->func_ov011_0212bc50(value);
	}
	player->_ba0 = 0;
	player->_ba1 = 4;
	if (player->func_ov010_02105338(player->func_ov010_02114770(), 8, 1, 0, 0)) {
		player->func_ov011_0212b838(0x6e, &player->position);
	}
}

extern "C" s32 func_ov010_0210affc(PlayerActor *player, PlayerActor *other)
{
	Vec3_32 *a = &player->position;
	Vec3_32 *b = &other->position;
	if (a->y != b->y && data_ov010_0212af60 < data_ov010_0212af68) {
		return a->y < b->y ? 3 : 2;
	}
	if (a->x < b->x) {
		return 0;
	}
	return 1;
}

extern "C" void func_ov010_0210b06c(Vec3_32 *pos)
{
	func_02022b64(0x5c, pos);
	func_02022b64(0x5d, pos);
}

bool PlayerActor::climbPoleState(void *)
{
	switch (this->_b9e) {
	case 0:
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		this->direction ^= 1;
		this->_b14 = (this->position.x & ~0xffff) + 0x8000;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->velH = 0;
		this->minVelH = 0;
		this->func_ov010_0210b5a8();
		this->st1 |= 0x1060000;
		this->_7a9 = 2;
		this->setMoveControl(NULL);
		break;
	case -1:
		this->st1 &= ~0x20000;
		this->st1 &= ~0x40000;
		this->st1 &= ~0x1000000;
		this->_bbd = 5;
		break;
	default:
		if ((this->_788 & 1) != 0) {
			this->rotation.y = this->func_ov011_0212c27c(this->direction);
			this->setState(&PlayerActor::groundState, NULL);
			return true;
		}
		if ((this->_788 & 0x10000000) == 0) {
			this->rotation.y = this->func_ov011_0212c27c(this->direction);
			this->setState(&PlayerActor::jumpState, NULL);
			return true;
		}
		if (this->func_ov011_0212c63c() != 0) {
			JumpArgs args;
			this->rotation.y = this->func_ov011_0212c27c(this->direction);
			args.speed = 0;
			args._a = false;
			args.voice = true;
			args._9 = true;
			this->setState(&PlayerActor::jumpState, &args);
			this->velH = this->_6bc->walkSpeed * data_ov011_0212e230[this->direction];
			return true;
		}
		this->position.x = this->_b14;
		if (this->velocity.y < 0) {
			this->func_ov011_0212b864(0x15f, (u32)&this->position);
		}
		if (this->_b9e != 1) {
			this->func_ov010_0210b3b8();
			if (this->velocity.y < 0) {
				this->setAnimation(0x2c, 1, 0, 0x800, 0);
			} else if (this->velocity.y > 0) {
				this->setAnimation(0x2b, 0, 0, 0x1000, 0);
				if (this->func_ov011_0212c768() != 0) {
					this->setAnimationSpeed(0x1e00);
				} else {
					this->setAnimationSpeed(0x1800);
				}
			} else {
				this->setAnimation(0x2a, 1, 0, 0x800, 0);
			}
		}
		switch (this->_b9e) {
		case 0:
			break;
		case 1:
			this->func_ov010_0210b588();
			break;
		case 2:
			this->func_ov010_0210b52c();
			break;
		case 3:
			this->func_ov010_0210b49c();
			break;
		case 4:
			this->func_ov010_0210b44c();
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0210b3b8()
{
	s16 old = this->rotation.y;
	if (this->direction == 1) {
		s32 target = this->func_ov011_0212c27c(0);
		this->rotation.y -= 0x2000;
		if (old >= target && this->rotation.y <= target) {
			this->rotation.y = target;
			return true;
		}
	} else {
		s32 target = this->func_ov011_0212c27c(1);
		this->rotation.y += 0x2000;
		if (old <= target && this->rotation.y >= target) {
			this->rotation.y = target;
			return true;
		}
	}
	return false;
}

void PlayerActor::func_ov010_0210b44c()
{
	if (this->func_ov011_0212c8ec() != 0) {
		this->func_ov010_0210b518();
	} else if (this->velocity.y == 0) {
		this->func_ov010_0210b568();
	}
}

void PlayerActor::func_ov010_0210b484()
{
	this->_b9e = 4;
	this->minVelV = -0x2000;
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

void PlayerActor::func_ov010_0210b518()
{
	this->_b9e = 3;
	this->minVelV = 0x1000;
}

void PlayerActor::func_ov010_0210b52c()
{
	if (this->func_ov011_0212c8dc() != 0) {
		this->func_ov010_0210b484();
	} else if (this->func_ov011_0212c8ec() != 0) {
		this->func_ov010_0210b518();
	}
}

void PlayerActor::func_ov010_0210b568()
{
	this->_b9e = 2;
	this->accelV = this->gravityTable[0];
	this->minVelV = 0;
}

void PlayerActor::func_ov010_0210b588()
{
	if (this->animationFinished()) {
		this->func_ov010_0210b568();
	}
}

void PlayerActor::func_ov010_0210b5a8()
{
	this->_b9e = 1;
	this->accelV = this->gravityTable[0];
	this->minVelV = 0;
	this->setAnimation(0x29, 0, 0, 0x800, 0);
}

bool PlayerActor::func_ov010_0210bab4()
{
	if (this->direction == 1) {
		this->rotation.y += 0x800;
		s16 target = data_ov011_0212e214[0];
		if (this->rotation.y >= target) {
			this->rotation.y = target;
			return true;
		}
	} else {
		this->rotation.y -= 0x800;
		s16 target = data_ov011_0212e214[1];
		if (this->rotation.y <= target) {
			this->rotation.y = target;
			return true;
		}
	}
	return false;
}

bool PlayerActor::func_ov010_0210bb20()
{
	if ((this->_b52 & 4) != 0) {
		this->func_ov010_0210bdd4();
	} else {
		this->func_ov010_0210beb0();
		if (this->func_ov011_0212c768() != 0) {
			this->_b14 = -0x1800;
			this->setAnimationSpeed(-0x1e00);
		} else {
			this->_b14 = -0x1000;
			this->setAnimationSpeed(-0x1800);
		}
		if (this->func_ov011_0212c78c() != 0) {
			this->func_ov010_0210bcc4();
		} else if ((this->_b48 & 8) != 0 || this->func_ov011_0212c774() == 0) {
			this->func_ov010_0210bdd4();
		}
	}
	return false;
}

void PlayerActor::func_ov010_0210bbd8()
{
	this->_b9e = 4;
	this->setAnimation(0x2b, 0, 0, -0x1800, 0);
	this->_b14 = -0x1000;
}

void PlayerActor::func_ov010_0210bc20()
{
	if ((this->_b52 & 4) != 0) {
		this->func_ov010_0210bdd4();
		return;
	}
	this->func_ov010_0210beb0();
	if (this->func_ov011_0212c768() != 0) {
		this->_b14 = 0x1800;
		this->setAnimationSpeed(0x1e00);
	} else {
		this->_b14 = 0x1000;
		this->setAnimationSpeed(0x1800);
	}
	if (this->func_ov011_0212c774() != 0) {
		this->func_ov010_0210bbd8();
		return;
	}
	if ((this->_b48 & 5) == 0 && this->func_ov011_0212c78c() != 0) {
		return;
	}
	this->func_ov010_0210bdd4();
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

void PlayerActor::func_ov010_0210beb0()
{
	if (this->animationPassing(0) || this->animationPassing(10)) {
		this->func_ov011_0212b838(0, &this->position);
	}
}

bool PlayerActor::func_ov010_0210bef0(void *)
{
	switch (this->_b9e) {
	case 0:
		this->st1 |= 0x420002;
		this->_780 |= 0x8000;
		this->velocity.y = 0;
		this->accelV = 0;
		this->velH = 0;
		this->minVelH = 0;
		this->func_ov010_0210c31c();
		break;
	case -1:
		this->st1 &= ~0x420002;
		this->_780 &= ~0x8000;
		break;
	default:
		if ((this->_788 & 0x40000) == 0 || this->func_ov011_0212c8dc() != 0) {
			this->setState(&PlayerActor::jumpState, NULL);
			return true;
		}
		this->turnToDirection(0);
		u32 input = this->_7a0 & 0x30;
		if (input == 0) {
			this->velH = 0;
			this->minVelH = 0;
		}
		switch (this->_b9e) {
		case 1:
			this->func_ov010_0210c2b4(input);
			break;
		case 2:
			this->func_ov010_0210c258(input);
			break;
		case 3:
			this->func_ov010_0210c1fc(input);
			break;
		case 4:
			this->func_ov010_0210c0e4(input);
			break;
		case 5:
			this->func_ov010_0210c044(input);
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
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

void PlayerActor::func_ov010_0210c094()
{
	this->_b9e = 5;
	this->setAnimation(0x35, 0, 0, 0x1000, 0);
	this->func_ov010_0210c184();
	this->func_ov011_0212b838(2, &this->position);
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

void PlayerActor::func_ov010_0210c134()
{
	this->_b9e = 4;
	this->setAnimation(0x34, 0, 0, 0x1000, 0);
	this->func_ov010_0210c184();
	this->func_ov011_0212b838(2, &this->position);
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

bool PlayerActor::func_ov010_0210c380(void *)
{
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->setAnimation(0, 0, 0, 0, 0);
		this->st1 |= 2;
		this->st1 |= 0x400;
		this->st1 |= 0x20000;
		this->st1 |= 0x200000;
		this->st1 |= 0x40000;
		this->_b9f = 0;
		this->_7a9 = 7;
		this->_7b2 = 2;
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.y = 0;
		this->accelV = 0;
		this->position.z = this->_92c.z;
		this->func_ov011_0212b838(0x16a, &this->position);
		this->setMoveControl(NULL);
		break;
	case -1:
		this->st1 &= ~2;
		this->st1 &= ~0x400;
		this->st1 &= ~0x20000;
		this->st1 &= ~0x80000;
		this->st1 &= ~0x200000;
		this->st1 &= ~0x40000;
		this->_b9f = 1;
		this->_7a9 = 0;
		this->_7b2 = 6;
		break;
	default:
		if (this->func_ov010_0211753c(0x800, 0)) {
			this->func_ov010_02113f14(NULL);
			return true;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0210c504(void *)
{
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->setAnimation(0, 0, 0, 0, 0);
		this->st1 |= 0x260402;
		this->_b9f = 0;
		this->_7a9 = 7;
		this->_7b2 = 2;
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.y = 0;
		this->accelV = 0;
		this->position.z = this->_92c.z;
		this->func_ov011_0212b838(0x16a, &this->position);
		this->setMoveControl(NULL);
		break;
	case -1:
		this->st1 &= ~0x2e0402;
		this->_b9f = 1;
		this->_7a9 = 0;
		break;
	default:
		if (this->_b9e == 1) {
			if (this->func_ov010_0211761c(0x800)) {
				this->_b9e++;
			}
		} else if (this->func_ov010_0211753c(0x800, -0x20000)) {
			this->st1 |= 0x80000;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0210cc6c(void *)
{
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->setAnimation(0x3d, 0, 0, 0x800, 0);
		this->st1 |= 2;
		this->st1 |= 0x400;
		this->st1 |= 0x20000;
		this->st1 |= 0x200000;
		this->st1 |= 0x40000;
		this->st1 |= 8;
		this->_7b5 = 0;
		this->_b9f = 0;
		this->_7a9 = 7;
		this->_7b2 = 2;
		this->velH = 0;
		this->velocity.y = 0;
		this->accelV = 0;
		this->setMoveControl(NULL);
		break;
	case -1:
		this->st1 &= ~2;
		this->st1 &= ~0x400;
		this->st1 &= ~0x20000;
		this->st1 &= ~0x200000;
		this->st1 &= ~0x40000;
		this->st1 &= ~8;
		this->_b9f = 1;
		this->_7a9 = 0;
		break;
	default:
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0210cdac(void *)
{
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->setAnimation(0x31, 0, 0, 0x800, 0);
		this->_780 |= 0x10;
		break;
	case -1:
		this->_780 &= ~0x10;
		break;
	default:
		if (this->_b9e == 1 && this->animationFinished()) {
			this->_b9e++;
			this->setAnimation(0x32, 0, 0, 0x800, 0);
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0210ce70(void *)
{
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->setAnimation(0, 0, 0, 0x800, 0);
		this->_780 |= 0x10;
		break;
	case -1:
		this->_780 &= ~0x10;
		break;
	default:
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::pushWallState(void *)
{
	s32 landed;
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->setAnimation(0x2e, 1, 0, 0x800, 0);
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		this->_7a9 = 1;
		break;
	case -1:
		this->_7a9 = 0;
		break;
	default:
		if (this->tryJump()) {
			this->_b70 = 0;
			return true;
		}
		if (this->_b70 == 0 || this->getForwardKey() == 0) {
			landed = 1;
			this->setState(&PlayerActor::groundState, &landed);
			return true;
		}
		s32 speed = _FixedMul(this->velH < 0 ? -this->velH : this->velH, 0x1000);
		if (speed < 0x800) {
			speed = 0x800;
		}
		this->setAnimation(0x2e, 0, 1, speed, 0);
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::punchFenceState(void *)
{
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->_b50 = 0;
		this->_778 |= 0x10000;
		this->setAnimation(0x74, 0, 0, 0x1000, 0);
		this->accelV = 0;
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->position.z = 0;
		this->_aec = this->position.x - this->_93c.x;
		this->_af0 = this->position.z - this->_93c.z;
		this->st1 |= 0x60000;
		this->func_ov010_0210d9e4();
		data_ov000_020caccc[this->linked_player] = 1;
		break;
	case -1:
		this->accelV = this->gravityTable[0];
		this->_778 &= ~0x10000;
		this->st1 &= ~0x60000;
		this->_780 &= ~0x8000;
		data_ov000_020caccc[this->linked_player] = 0;
		break;
	default:
		this->func_ov010_0210d9e4();
		u32 frame = this->getCurrentAnimationFrame();
		s32 x = _FixedMul(data_ov010_021227ac[0], this->_758);
		s32 y = _FixedMul(data_ov010_021227ac[1], this->_758);
		if (this->func_ov011_0212c75c() != 0) {
			this->_b50 = 1;
		}
		if (this->animationPassing(3)) {
			Vec3_32 pos;
			s32 *hand = this->model.nodeTransforms.s.rightWrist.v[3];
			pos.x = hand[0];
			pos.y = hand[1];
			pos.z = hand[2];
			if (func_ov000_020a764c(pos.x, pos.y, 0x4000000)) {
				this->func_ov010_020fe004(&pos);
				this->func_ov011_0212b838(0xf3, &this->position);
			}
		}
		if (frame >= 0xb) {
			if ((this->_780 & 0x4000) != 0) {
				this->setState(&PlayerActor::func_ov010_0210d3bc, (void *)1);
				return true;
			}
			if (this->func_ov011_0212c90c() != 0) {
				this->setState(&PlayerActor::climbFenceState, NULL);
				return true;
			}
		}
		if (this->animationFinished()) {
			if ((this->_780 & 0x4000) != 0) {
				this->setState(&PlayerActor::func_ov010_0210d3bc, NULL);
			} else {
				this->setState(&PlayerActor::climbFenceState, NULL);
			}
			return true;
		}
		if (frame < 0x18) {
			this->_814.rect.x = x;
			this->_814.rect.y = y;
			s32 scale = this->_758;
			this->_814.rect.halfWidth = _FixedMul(data_ov010_021227ac[2], scale);
			this->_814.rect.halfHeight = _FixedMul(data_ov010_021227ac[3], scale);
			this->_814._25 = 9;
			this->_7bc = 0;
			this->func_ov010_020ff638();
		}
		if ((this->_780 & 0x4000) == 0 && frame >= 0x17 && this->_b50 != 0) {
			this->setCurrentAnimationFrame(0);
			this->_b50 = 0;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0210d3bc(void *arg)
{
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->_778 |= 0x10000;
		if (arg == NULL) {
			this->_b9e++;
			this->func_ov010_0210d4f8();
		}
		this->accelV = 0;
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_b9f = 0;
		this->st1 |= 0x60000;
		this->_780 |= 0x8000;
		data_ov000_020caccc[this->linked_player] = 1;
		break;
	case -1:
		this->accelV = this->gravityTable[0];
		this->_778 &= ~0x10000;
		this->_b9f = 1;
		this->virt_42(0);
		this->st1 &= ~0x60000;
		this->_780 &= ~0x8000;
		data_ov000_020caccc[this->linked_player] = 0;
		break;
	default:
		if (this->_b9e == 1 && this->animationFinished()) {
			this->func_ov010_0210d4f8();
		}
		this->updateAnimation();
		break;
	}
	return true;
}

void PlayerActor::func_ov010_0210d4f8()
{
	if (this->collisionMgr._ab == 1) {
		this->setAnimation(0x71, 0, 0, 0x800, 0);
	} else {
		this->setAnimation(0x92, 0, 0, 0x800, 0);
	}
}

bool PlayerActor::climbFenceState(void *arg)
{
	s32 landed;
	u32 keys = this->func_ov011_0212c90c();
	u32 idleAnimation = this->collisionMgr._ab == 1 ? 0x71 : 0x92;
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->_778 |= 0x10000;
		this->accelV = 0;
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->rotation.y = this->_9b0;
		this->position.z = 0;
		if (this->collisionMgr._ab == 1) {
			this->_b50 = 1;
			this->setAnimation(idleAnimation, 0, 0, 0x800, 0);
			this->_b9e++;
		} else {
			this->_b50 = 0;
			if (arg == NULL) {
				this->setAnimation(0x91, 0, 0, 0x1000, 0);
				this->startFenceClimb();
			} else {
				this->setAnimation(idleAnimation, 0, 0, 0x800, 0);
				this->_b9e++;
			}
		}
		this->st1 |= 0x60000;
		this->func_ov010_0210d9e4();
		data_ov000_020caccc[this->linked_player] = 1;
		break;
	case -1:
		this->accelV = this->gravityTable[0];
		this->_778 &= ~0x10000;
		this->st1 &= ~0x60000;
		this->_780 &= ~0x8000;
		data_ov000_020caccc[this->linked_player] = 0;
		break;
	default:
		this->func_ov010_0210d9e4();
		BOOL leave;
		if (this->_b50 != 0) {
			leave = (this->_788 & 0x3c0) == 0;
		} else {
			leave = (this->_790 & 0xc00) == 0;
		}
		if (leave || ((this->_788 & 1) != 0 && this->func_ov011_0212c8ec() == 0)) {
			this->rotation.y = this->func_ov011_0212c27c(this->direction);
			landed = 0;
			this->setState(&PlayerActor::groundState, &landed);
			return true;
		}
		if (this->collisionMgr._ab == 1 && this->func_ov011_0212c75c() != 0) {
			this->setState(&PlayerActor::punchFenceState, NULL);
			return true;
		}
		s32 speed = this->func_ov011_0212c768() != 0 ? 0x1800 : 0x1000;
		this->velocity.y = 0;
		if ((keys & 0x40) != 0) {
			this->velocity.y = speed;
		} else if ((keys & 0x80) != 0) {
			this->velocity.y = -speed;
		}
		this->velH = 0;
		if (this->collisionMgr._ab == 1) {
			speed = this->func_ov011_0212c768() != 0 ? 0x1400 : 0xe00;
			if ((this->_788 & 0x400) == 0 && (keys & 0x20) != 0) {
				this->velH = -speed;
			} else if ((this->_788 & 0x800) == 0 && (keys & 0x10) != 0) {
				this->velH = speed;
			}
		} else {
			speed = this->func_ov011_0212c768() != 0 ? 0xb00 : 0x800;
			if ((keys & 0xc0) == 0) {
				if ((this->_788 & 0x400) == 0 && (keys & 0x20) != 0) {
					this->velH = -speed;
				} else if ((this->_788 & 0x800) == 0 && (keys & 0x10) != 0) {
					this->velH = speed;
				}
			}
		}
		if (this->_b9e == 1) {
			if (this->animationFinished()) {
				this->_b9e++;
				this->setAnimation(idleAnimation, 0, 0, 0x800, 0);
			}
		} else if (this->velocity.x != 0 || this->velocity.y != 0) {
			s32 animSpeed;
			if (this->func_ov011_0212c768() != 0) {
				animSpeed = this->velocity.y < 0 ? 0x1e00 : -0x1e00;
			} else {
				animSpeed = this->velocity.y < 0 ? 0x1800 : -0x1800;
			}
			if (this->_724.x != 0 || this->_724.y != 0) {
				this->func_ov010_0210da18(this->_b50);
			}
			u32 id;
			if (this->collisionMgr._ab == 1) {
				id = this->velocity.y != 0 ? 0x70 : 0x75;
			} else {
				id = 0x90;
			}
			this->setAnimation(id, 0, 0, animSpeed, 0);
		} else {
			this->setAnimation(idleAnimation, 0, 0, 0x800, 0);
		}
		this->updateAnimation();
		break;
	}
	return true;
}

void PlayerActor::func_ov010_0210d9e4()
{
	if (this->hasPowerup(POWERUP_MINI)) {
		this->_780 &= ~0x8000;
	} else {
		this->_780 |= 0x8000;
	}
}

void PlayerActor::startFenceClimb()
{
	if (this->collisionMgr._ab == 1) {
		this->func_ov011_0212b838(0xf2, &this->position);
	} else {
		this->func_ov011_0212b838(0, &this->position);
	}
}

extern "C" void func_ov010_0210dab4(PlayerActor *player, s16 angle)
{
	s32 arg = 0;
	player->_9b0 = (u16)(player->_9b0 + angle);
	player->rotation.y = player->_9b0;
	player->_ae4 = 0x1000;
	player->_b0c = 0;
	player->updateLayer();
	player->setState(&PlayerActor::climbFenceState, &arg);
}

extern "C" void func_ov010_0210db4c(PlayerActor *player, s16 angle, s32 speed, Vec3_32 *pos)
{
	player->rotation.y = player->_9b0 + angle;
	player->position.x = pos->x;
	player->position.y = pos->y;
	player->position.z = pos->z;
	player->_ae4 = speed;
}

void PlayerActor::func_ov010_0210db78(s32 angle, s32 speed, s32 arg2)
{
	this->rotation.y = this->_9b0 + angle;
	s16 sin = _FixedSin((u16)angle);
	s16 cos = _FixedCos((u16)angle);
	s32 x = this->_aec;
	s32 z = this->_af0;
	this->position.x = this->_93c.x + (_FixedMul(cos, x) + _FixedMul(sin, z));
	this->position.z = this->_93c.z + (_FixedMul(cos, z) - _FixedMul(sin, x));
	this->_ae4 = speed;
	this->_b0c = arg2;
}

bool PlayerActor::func_ov010_0210dc3c(Vec3_32 *center)
{
	if (!this->isState(&PlayerActor::func_ov010_0210d3bc)) {
		this->setState(&PlayerActor::func_ov010_0210d3bc, NULL);
	}
	this->position.z = 0;
	this->_93c.x = center->x;
	this->_93c.y = center->y;
	this->_93c.z = center->z;
	this->_9b0 = (u16)this->rotation.y;
	this->_aec = this->position.x - this->_93c.x;
	this->_af0 = this->position.z - this->_93c.z;
	return true;
}

extern "C" bool func_ov010_0210dd18(PlayerActor *player)
{
	if (player->isState(&PlayerActor::func_ov010_0210d3bc)) {
		return true;
	}
	player->_780 |= 0x4000;
	return false;
}

bool PlayerActor::swimState(void *arg)
{
	s32 landed;
	this->_7b7 = 0;
	switch (this->_b9e) {
	case 0:
		if ((this->_788 & 0x20) != 0 && (this->_78c & 0x20) == 0) {
			this->_780 |= 0x80000;
		}
		this->_b50 = 0;
		this->_b52 = 0;
		if ((this->st1 & 1) != 0) {
			this->func_ov010_0210e580();
			if (arg != NULL) {
				if (*(s32 *)arg == 1) {
					this->velocity.y = 0;
				} else {
					this->velocity.y = 0x1400;
				}
			}
		} else if (arg != NULL) {
			if (*(s32 *)arg == 1) {
				this->velocity.y = 0;
				if (this->func_ov011_0212c630() != 0) {
					this->func_ov010_0210e5fc(1);
				} else {
					this->func_ov010_0210e70c(1);
				}
			} else {
				this->velocity.y = 0x1400;
				if (this->func_ov011_0212c630() != 0) {
					this->func_ov010_0210e5fc(1);
				} else {
					this->func_ov010_0210e630(1);
				}
			}
		} else if (this->func_ov011_0212c630() != 0) {
			this->func_ov010_0210e5fc(1);
		} else {
			this->func_ov010_0210e70c(1);
		}
		this->_780 |= 0x8000084;
		this->_788 &= ~1;
		break;
	case -1:
		this->_780 &= 0xf7f7ff7b;
		break;
	default:
		if (this->tryReleaseCarried()) {
			return true;
		}
		if ((this->_788 & 0x20) != 0 && (this->_790 & 2) == 0) {
			this->func_ov010_0210e404();
		}
		BOOL leave;
		if ((this->st1 & 1) != 0) {
			if (this->position.y + this->centerOffset.y > this->_768 - 0x10000) {
				if (this->_b52 == 0) {
					this->_b52 = this->func_ov011_0212c63c();
				}
			} else {
				this->_b52 = 0;
			}
			leave = (this->_788 & 0x20) == 0 && this->velocity.y >= 0 && this->_b52 != 0;
			this->func_ov010_0210e580();
		} else {
			this->_b52 = 0;
			leave = (this->_788 & 0x20) == 0 && this->velocity.y >= 0;
		}
		if ((this->_788 & 1) == 0 && leave) {
			JumpArgs args;
			switch (this->powerup) {
			case POWERUP_MINI:
				args.speed = 0x2a00;
				break;
			case POWERUP_MEGA:
				args.speed = this->_7bf == 1 ? 0x37b0 : 0x4200;
				break;
			default:
				args.speed = this->_7bf == 1 ? 0x2f40 : 0x3800;
				break;
			}
			args.voice = true;
			args._9 = true;
			args._a = false;
			this->setState(&PlayerActor::jumpState, &args);
			this->_780 |= 0x40000;
			this->_780 |= 0x20000;
			return true;
		}
		if ((data_02085abc & 8) == 0 && (this->_788 & 1) != 0) {
			if (this->hasPowerup(POWERUP_MEGA)) {
				if (!this->func_ov010_0210e518()) {
					this->func_ov010_020febfc();
					landed = 1;
					this->setState(&PlayerActor::groundState, &landed);
					return true;
				}
			} else {
				this->func_ov010_020fec84();
				landed = 1;
				this->setState(&PlayerActor::groundState, &landed);
				return true;
			}
		}
		this->turnToDirection(0);
		if ((this->_788 & 0x20) != 0) {
			if (this->func_ov011_0212c63c() != 0) {
				if ((data_02085abc & 8) != 0) {
					this->velocity.y -= 0x1400;
					if (this->velocity.y < -0x2000) {
						this->velocity.y = -0x2000;
					}
				} else {
					this->velocity.y += 0x1400;
					if (this->velocity.y > 0x2000) {
						this->velocity.y = 0x2000;
					}
				}
				this->func_ov011_0212b838(0x153, &this->position);
				this->_b50 = 1;
			}
			if ((this->_788 & 2) != 0 && (this->_790 & 4) != 0) {
				this->velocity.y = -0x1e00;
			}
		}
		if ((this->_780 & 0x80000) != 0 && this->velocity.y >= -0x400) {
			this->_780 &= ~0x80000;
		}
		if (this->_b50 != 0) {
			if (this->_76c == 0x25) {
				if (this->getCurrentAnimationFrame() > 9) {
					this->setCurrentAnimationFrame(0);
					this->_b50 = 0;
				}
			} else {
				this->func_ov010_0210e630(0);
				this->_b50 = 0;
			}
		}
		switch (this->_b9e) {
		case 0:
			break;
		case 1:
			if (this->func_ov011_0212c630() != 0) {
				this->func_ov010_0210e5fc(0);
			}
			break;
		case 2:
			if (this->animationFinished()) {
				if (this->func_ov011_0212c630() != 0) {
					this->func_ov010_0210e5fc(0);
				} else {
					this->func_ov010_0210e5c8();
				}
			}
			break;
		case 3:
			this->setAnimationSpeed(this->hasPowerup(POWERUP_MEGA) ? 0x800 : 0x1000);
			if (this->func_ov011_0212c630() == 0) {
				this->func_ov010_0210e5c8();
			}
			break;
		case 4:
			if (this->animationFinished()) {
				this->func_ov010_0210e70c(0);
			}
			break;
		case 5:
			if (!this->isCarrying()) {
				if (this->func_ov011_0212c630() != 0) {
					this->func_ov010_0210e5fc(0);
				} else {
					this->func_ov010_0210e70c(0);
				}
			}
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

void PlayerActor::func_ov010_0210e404()
{
	Vec3_32 pos(this->model.nodeTransforms.s.face.s.m30, this->_768, this->position.z);
	switch (this->powerup) {
	case POWERUP_MEGA:
		if (this->velH < 0) {
			this->_a98 = func_02022890(this->_a98, 0x5e, &pos, 0, 0, 0, 0);
		} else if (this->velH > 0) {
			this->_a94 = func_02022890(this->_a94, 0x5f, &pos, 0, 0, 0, 0);
		}
		break;
	default:
		if (this->velH < 0) {
			this->_aa0 = func_02022890(this->_aa0, 0x60, &pos, 0, 0, 0, 0);
		} else if (this->velH > 0) {
			this->_a9c = func_02022890(this->_a9c, 0x61, &pos, 0, 0, 0, 0);
		}
		break;
	}
}

bool PlayerActor::func_ov010_0210e518()
{
	s32 y = this->position.y + this->_7f0 + 0x68000;
	for (s32 x = this->_7e8; x < this->_7ec; x += 0x10000) {
		if (func_ov000_020a7684(this->position.x + x, y)) {
			return true;
		}
	}
	return func_ov000_020a7684(this->position.x + this->_7ec, y);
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

void PlayerActor::func_ov010_0210e630(u32 start)
{
	this->_b9e = 2;
	this->setAnimation(0x25, start, 0, 0x1000, 0);
	this->func_ov011_0212b838(0x153, &this->position);
	if (this->hasPowerup(POWERUP_MEGA) && (this->_790 & 2) == 0 && data_ov000_020cace0[this->linked_player] == 1) {
		s32 *face = this->model.nodeTransforms.s.face.v[3];
		Vec3_32 pos;
		pos.x = face[0];
		pos.y = face[1];
		pos.z = face[2];
		func_ov054_021646e0(pos.x, 3);
	}
}

void PlayerActor::func_ov010_0210e70c(u32 arg0)
{
	this->_b9e = 1;
	this->setAnimation(0x24, arg0, 0, 0x1000, 0);
}

bool PlayerActor::throwState(void *)
{
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		if ((this->_788 & 0x20) != 0 && (this->_788 & 1) == 0) {
			this->setAnimation(0x3a, 0, 0, 0x1000, 0);
			this->_b50 = 0xc;
		} else {
			this->setAnimation(0x1f, 0, 0, 0x1000, 0);
			this->_b50 = 5;
		}
		this->_b52 = this->direction;
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		this->func_ov011_0212b838(data_ov010_0212279c[this->_7aa][randomBelow(2)], &this->position);
		this->_780 |= 0x80;
		break;
	case -1:
		this->dropCarried();
		this->_778 &= ~0x100;
		this->_778 &= ~0x200;
		this->_778 &= ~0x80;
		this->_780 &= ~0x80;
		break;
	default:
		if (this->animationFinished()) {
			this->st1 &= ~1;
			if ((this->_788 & 1) != 0) {
				this->func_ov010_0210ef80();
			} else if (this->velocity.y < 0) {
				this->setState(&PlayerActor::jumpState, NULL);
			} else {
				JumpArgs args;
				args.speed = this->velocity.y;
				args.voice = false;
				args._9 = true;
				args._a = false;
				this->setState(&PlayerActor::jumpState, &args);
			}
			return true;
		}
		if (this->func_ov011_0212c63c() != 0 && (this->_788 & 1) != 0) {
			this->setJumpSpeed();
			this->func_ov010_020fd0f0();
			this->_788 &= ~1;
		}
		if ((s32)this->getCurrentAnimationFrame() >= this->_b50 && this->isCarrying()) {
			StageEntity *entity = (StageEntity *)this->linkedActor;
			if ((BOOL)(entity->actorType == 2) != FALSE) {
				entity->_354 |= 3;
				entity->_32c = 0x3900;
				entity->_330 = 0;
				entity->_3dc = this->_b52;
			}
			this->func_ov011_0212bde0(this->linkedActor);
			this->_778 &= ~0x100;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0210eb10(void *)
{
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->setAnimation(0x39, 0, 0, 0x1000, 0);
		this->_780 |= 0x80;
		break;
	case -1:
		this->_780 &= ~0x80;
		break;
	default:
		if (this->animationFinished()) {
			this->setState(&PlayerActor::swimState, NULL);
			return true;
		}
		this->updateAnimation();
		this->turnToDirection(0);
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0210ebcc(void *)
{
	switch (this->_b9e) {
	case -1:
		break;
	case 0:
		this->_b9e++;
		this->setAnimation(0x1c, 0, 0, 0x1000, 0);
		this->setCurrentAnimationFrame(6);
		this->_778 &= ~0x80;
		this->_778 &= ~0x100;
		this->_778 &= ~0x200;
		break;
	default:
		if (this->animationFinished()) {
			this->func_ov010_0210ef80();
			return true;
		}
		this->updateAnimation();
		this->turnToDirection(0);
		break;
	}
	return true;
}

bool PlayerActor::tryReleaseCarried()
{
	if ((this->st1 & 1) == 0) {
		return false;
	}
	if ((this->_778 & 0x100) == 0) {
		BOOL released;
		if ((BOOL)(this->linkedActor->actorType == 1) != FALSE) {
			switch (data_02085a0c) {
			case 0:
			case 3:
				released = this->func_ov011_0212c720() == 0;
				break;
			default:
				released = this->func_ov011_0212c6e4();
				break;
			}
		} else {
			if (data_02085a0c == 0 || data_02085a0c == 3 || data_02085a0c == 4) {
				released = this->func_ov011_0212c6b0() == 0;
			} else {
				released = this->func_ov011_0212c67c();
			}
		}
		if (released) {
			this->_778 |= 0x80;
			if (this->isCarrying()) {
				u16 id = this->linkedActor->object_id;
				if ((id == 0x23 || id == 0xed) && (this->velH < 0 ? -this->velH : this->velH) < 0x1000 && this->isState(&PlayerActor::groundState)) {
					this->dropCarried();
				} else {
					this->setState(&PlayerActor::throwState, NULL);
					return true;
				}
			}
		}
	}
	return false;
}

void PlayerActor::func_ov010_0210ee44(Actor *actor, void *arg)
{
	this->func_ov011_0212b26c(actor);
	this->st1 |= 1;
	if (arg != NULL) {
		this->_778 |= 0x100;
		this->_778 |= 0x200;
		this->_778 |= 0x80;
		this->func_ov010_02120a34(1);
	} else {
		this->_778 &= ~0x80;
		this->_778 &= ~0x100;
		this->_778 &= ~0x200;
		this->func_ov010_02120a34(0);
	}
	if (this->isState(&PlayerActor::swimState)) {
		this->setState(&PlayerActor::func_ov010_0210eb10, arg);
	} else if (this->velH == 0) {
		this->setState(&PlayerActor::func_ov010_0210ebcc, arg);
	}
}

void PlayerActor::stopSlide()
{
	this->_b9e++;
	this->velH = 0;
	this->minVelH = 0;
	this->setAnimation(0x15, 0, 0, 0x1000, 0);
	this->func_ov011_0212b838(0x11d, &this->position);
}

void PlayerActor::func_ov010_0210f688(void *arg)
{
	if (this->func_ov011_0212c8cc() != 0 && this->direction != 1 && this->velH > 0) {
		this->direction = 1;
		this->rotation.y = this->func_ov011_0212c27c(0);
		this->setState(&PlayerActor::skidState, NULL);
		return;
	}
	if (this->func_ov011_0212c8bc() != 0 && this->direction != 0 && this->velH < 0) {
		this->direction = 0;
		this->rotation.y = this->func_ov011_0212c27c(1);
		this->setState(&PlayerActor::skidState, NULL);
		return;
	}
	this->setState(&PlayerActor::groundState, &arg);
}

bool PlayerActor::func_ov010_0210f77c()
{
	if ((this->_788 & 1) != 0 && this->_bc4 == 0) {
		switch (func_ov000_020a805c(&this->collisionMgr)) {
		case 0:
			if (this->func_ov011_0212c8dc() == 0 && (this->_7a0 & 0x70) != 0) {
				return true;
			}
			break;
		case 4:
			break;
		default:
			if (func_ov000_020a805c(&this->collisionMgr) != 4 && this->func_ov011_0212c8dc() == 0) {
				u16 keys = this->_7a0;
				if ((keys & data_ov011_0212e248[func_ov000_020a7fd4(&this->collisionMgr)]) != 0 || this->func_ov011_0212c8ec() != 0) {
					return true;
				}
			}
			break;
		}
	}
	return false;
}

s32 PlayerActor::getSlideSpeed(u8)
{
	if (func_ov000_020a6c68(&this->collisionMgr)) {
		if (this->_7bf == 1) {
			return data_ov011_0212e230[func_ov000_020a7fd4(&this->collisionMgr)] * this->_6bc->waterRunSpeed;
		}
		return data_ov011_0212e230[func_ov000_020a7fd4(&this->collisionMgr)] * 0x4000;
	}
	return 0;
}

void PlayerActor::func_ov010_0210f8c0(u32 arg0)
{
	if (this->linked_player == data_02085a7c) {
		func_020210dc(arg0);
	}
}

bool PlayerActor::func_ov010_0210f8f8(void *)
{
	s32 arg;
	switch (this->_b9e) {
	case -1:
		break;
	case 0:
		this->_b9e++;
		this->setAnimation(0x7f, 1, 0, 0x1000, 0);
		break;
	default:
		if (this->animationFinished()) {
			arg = 1;
			this->setState(&PlayerActor::groundState, &arg);
			return true;
		}
		if (this->getCurrentAnimationFrame() > 0x14) {
			if (this->func_ov011_0212c61c() != 0) {
				arg = 1;
				this->setState(&PlayerActor::groundState, &arg);
				return true;
			}
			if (this->tryGroundAction()) {
				return true;
			}
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0210f9f8(void *)
{
	s32 landed;
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->func_ov011_0212b838(data_ov010_021226c0[this->_7aa], &this->position);
		this->setAnimation(0x7e, 0, 0, 0x1000, 0);
		this->st1 |= 0x1020402;
		this->_780 |= 0x10000;
		this->velH = 0;
		this->minVelH = 0;
		this->minVelV = -0x4000;
		this->accelV = -0x580;
		if (this->velocity.y > 0) {
			this->velocity.y = 0;
		}
		break;
	case -1:
		this->st1 &= 0xfefdfbfd;
		this->_780 &= ~0x10000;
		break;
	default:
		switch (this->_b9e) {
		case 1:
			if (this->animationFinished()) {
				this->_b9e++;
				this->setAnimation(0x7c, 1, 0, 0x1000, 0);
				this->_b50 = 0xb4;
			}
			break;
		case 2:
			if (this->func_ov011_0212c52c() != 0) {
				this->_b50 -= 7;
			} else {
				this->_b50--;
			}
			if (this->_b50 < 0) {
				this->_b50 = 0;
			}
			if (this->_b50 == 0 && (this->_788 & 1) != 0) {
				this->_b9e++;
				this->setAnimation(0x7d, 1, 0, 0x1000, 0);
				this->_780 &= ~0x10000;
			}
			break;
		default:
			if (this->animationFinished()) {
				landed = 1;
				this->setState(&PlayerActor::groundState, &landed);
				return true;
			}
			if (this->getCurrentAnimationFrame() > 0xf) {
				if (this->func_ov011_0212c61c() != 0) {
					landed = 1;
					this->setState(&PlayerActor::groundState, &landed);
					return true;
				}
				if (this->tryGroundAction()) {
					return true;
				}
			}
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0210fc7c(void *)
{
	s32 arg;
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.y = 0;
		this->rotation.y = 0;
		this->setAnimation(0x3e, 0, 0, 0x800, 0);
		this->func_ov011_0212b838(data_ov010_021226c8[this->_7aa], &this->position);
		this->st1 |= 2;
		this->st1 |= 0x20000;
		this->_780 |= 0x200;
		break;
	case -1:
		this->_7a9 = 0;
		this->st1 &= ~2;
		this->st1 &= ~0x20000;
		break;
	default:
		this->velH = 0;
		this->accelV = 0;
		this->minVelV = 0;
		if ((this->_780 & 0x200) == 0) {
			this->rotation.y = this->func_ov011_0212c27c(this->direction);
			arg = 1;
			this->setState(&PlayerActor::groundState, &arg);
			return true;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::shrinkMiniState(void *)
{
	s32 landed;
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.y = 0;
		this->rotation.y = 0;
		this->setAnimation(0x3e, 0, 0, 0x800, 0);
		this->_7a9 = 4;
		this->st1 |= 2;
		this->st1 |= 0x20000;
		this->st1 |= 0x8000000;
		break;
	case -1:
		this->_7a9 = 0;
		this->st1 &= ~2;
		this->st1 &= ~0x20000;
		this->st1 &= ~0x8000000;
		break;
	default:
		this->velH = 0;
		this->accelV = 0;
		this->minVelV = 0;
		this->func_ov010_020fe790();
		if ((this->st1 & 0x8000000) == 0) {
			this->rotation.y = this->func_ov011_0212c27c(this->direction);
			landed = 1;
			this->setState(&PlayerActor::groundState, &landed);
			this->_79c = 0x7f;
			PlayerBase::applyPowerup(POWERUP_MINI);
			data_0208b344[this->linked_player] = 0x168;
			return true;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0210ff04(void *)
{
	s32 arg;
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->func_ov011_0212b838(data_ov010_021226c8[this->_7aa], &this->position);
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.y = 0;
		this->rotation.y = 0;
		this->setAnimation(0x3e, 0, 0, 0x800, 0);
		switch (this->powerup) {
		case POWERUP_SMALL:
			this->_b50 = 0x1e;
			break;
		default:
			this->_b50 = 0x3c;
			break;
		}
		this->_7a9 = 4;
		this->st1 |= 2;
		this->st1 |= 0x20000;
		this->func_ov011_0212c130();
		break;
	case -1:
		this->_7a9 = 0;
		this->st1 &= ~2;
		this->st1 &= ~0x20000;
		this->_780 &= ~0x40000000;
		this->func_ov011_0212c110();
		break;
	default:
		switch (this->_b9e) {
		case 1:
			func_020433b0(&this->_b50);
			if (this->_b50 > 1) {
				this->func_ov010_020fe790();
			}
			this->velH = 0;
			this->accelV = 0;
			this->minVelV = 0;
			if (this->_b50 == 0) {
				arg = 1;
				this->setState(&PlayerActor::groundState, &arg);
				if (this->hasPowerup(POWERUP_SMALL) || this->hasPowerup(POWERUP_MINI)) {
					this->setTransition(&PlayerActor::dieTransition, NULL);
				} else {
					this->_780 |= 0x40000000;
					this->losePowerup();
					this->_79c = 0x7f;
				}
				return true;
			}
			break;
		case 2:
		case 3:
			if ((this->_788 & 1) != 0) {
				this->_b9e++;
				this->setAnimation(0x73, 0, 0, 0x800, 0);
			}
			break;
		default:
			if (this->animationFinished()) {
				arg = 1;
				this->setState(&PlayerActor::groundState, &arg);
				this->_79c = 0x7f;
				return true;
			}
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_02110194(void *)
{
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->velH = 0;
		this->minVelH = 0;
		this->st1 |= 2;
		this->_780 |= 0x80;
		this->_7b2 = 1;
		this->_7a9 = 6;
		break;
	case -1:
		this->st1 &= ~2;
		this->_780 &= ~0x80;
		this->spin.active = 0;
		this->_7b2 = 6;
		this->_7a9 = 0;
		break;
	default:
		if (this->spin._21 != 0) {
			this->rotation.y = this->spin.angle;
		} else {
			this->setState(this->previousState, NULL);
		}
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_02110264(void *)
{
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.y = 0;
		this->accelV = 0;
		this->st1 |= 2;
		this->st1 |= 0x20000;
		this->_780 |= 0x80000000;
		this->_7b2 = 1;
		this->_7a9 = 6;
		break;
	case -1:
		this->st1 &= ~2;
		this->st1 &= ~0x20000;
		this->_780 &= ~0x80000000;
		this->spin.active = 0;
		this->_7b2 = 6;
		this->_7a9 = 0;
		break;
	default:
		if (this->spin._21 == 0) {
			SpinJumpArgs args(0x5800, 0x1000, 0);
			this->setState(&PlayerActor::spinJumpState, &args);
			this->_bbe = 0x1e;
			this->func_ov011_0212b838(0x66, &this->position);
			s32 limit = this->_6bc->_8;
			s32 speed = this->spin._14;
			if (speed < -limit) {
				speed = -limit;
			} else if (speed > limit) {
				speed = limit;
			}
			this->velH = speed;
		} else {
			this->rotation.y = this->spin.angle;
		}
		break;
	}
	return true;
}

bool PlayerActor::knockbackState(void *arg)
{
	struct Args {
		Vec2_32 *knockback;
		u32 _4;
	} *args = (Args *)arg;
	s32 landed;
	switch (this->_b9e) {
	case 0: {
		this->_b9e++;
		this->func_ov010_02104c9c();
		this->_788 &= ~1;
		this->st1 |= 2;
		this->st1 |= 0x4000000;
		this->_780 |= 0x400;
		this->accelV = this->gravityTable[0];
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		u32 kind;
		if (args != NULL) {
			this->velH = args->knockback->x;
			this->velocity.y = args->knockback->y;
			kind = args->_4;
		} else {
			this->velH = data_ov011_0212e230[this->direction] << 12;
			this->velocity.y = 0x2000;
			kind = 0;
		}
		StageEntity::func_ov000_0209e13c(this, 0, kind);
		if (isVsMode() && !this->hasPowerup(POWERUP_MEGA)) {
			this->_7c1 = 2;
		}
		this->minVelH = this->velH;
		s32 sign = data_ov011_0212e230[this->direction];
		if (sign * this->velH >= 0) {
			this->_b50 = 1;
		} else {
			this->_b50 = 0;
		}
		this->setAnimation(data_ov010_02122680[this->_b50], 0, 0, 0x800, 0);
		if (!this->hasPowerup(POWERUP_MEGA)) {
			this->func_ov010_020fe96c();
		}
		break;
	}
	case -1:
		this->_bc2 = 0x3c;
		this->activeCollider._28 &= ~2;
		this->st1 &= ~2;
		this->st1 &= ~0x4000000;
		this->_780 &= ~0x400;
		this->_7a9 = 0;
		if (isVsMode() && !this->hasPowerup(POWERUP_MEGA)) {
			this->_79c = 0x3c;
		}
		break;
	default:
		if ((this->_788 & 1) != 0) {
			this->minVelH = 0;
		}
		switch (this->_b9e) {
		case 1:
			this->updateAnimation();
			if (this->getCurrentAnimationFrame() >= data_ov010_02122684[this->_b50]) {
				this->_b9e++;
			}
			break;
		case 2:
			if ((this->_788 & 1) != 0 && (this->velH < 0 ? -this->velH : this->velH) < 0x800) {
				this->_b9e++;
			}
			break;
		case 3:
			if (this->animationFinished()) {
				landed = 1;
				this->velH = 0;
				this->setState(&PlayerActor::groundState, &landed);
				return true;
			}
			this->updateAnimation();
			break;
		}
		break;
	}
	return true;
}

bool PlayerActor::groundKnockbackState(void *arg)
{
	Vec2_32 *knockback = (Vec2_32 *)arg;
	s32 landed;
	switch (this->_b9e) {
	case 0: {
		this->_b9e++;
		StageEntity::func_ov000_0209e13c(this, 0, 0);
		this->func_ov010_02104c9c();
		this->st1 |= 2;
		this->_780 |= 0x400;
		this->accelV = this->gravityTable[0];
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		BOOL grounded = (this->_788 & 1) != 0 && this->velocity.y <= 0;
		if (knockback != NULL) {
			this->velH = knockback->x;
			this->velocity.y = knockback->y;
		} else {
			this->velH = data_ov011_0212e230[this->direction] << 12;
			this->velocity.y = 0x2000;
		}
		this->minVelH = this->velH;
		s32 sign = data_ov011_0212e230[this->direction];
		s32 speed = sign * this->velH;
		if (grounded) {
			if (speed >= 0) {
				this->_b50 = 3;
			} else {
				this->_b50 = 2;
			}
			this->_b9e = 3;
		} else {
			if (speed >= 0) {
				this->_b50 = 1;
			} else {
				this->_b50 = 0;
			}
			this->_788 &= ~1;
		}
		this->setAnimation(data_ov010_02122680[this->_b50], 0, 0, 0x800, 0);
		if (!this->hasPowerup(POWERUP_MEGA)) {
			this->func_ov010_020fe96c();
		}
		break;
	}
	case -1:
		this->st1 &= ~2;
		this->_780 &= ~0x400;
		this->_7a9 = 0;
		if (isVsMode() && !this->hasPowerup(POWERUP_MEGA)) {
			this->_79c = 0x3c;
		}
		break;
	default:
		if ((this->_788 & 1) != 0) {
			this->minVelH = 0;
		}
		switch (this->_b9e) {
		case 1:
			this->updateAnimation();
			if (this->getCurrentAnimationFrame() >= data_ov010_02122684[this->_b50]) {
				this->_b9e++;
			}
			break;
		case 2:
			if ((this->_788 & 1) != 0 && (this->velH < 0 ? -this->velH : this->velH) < 0x800) {
				this->_b9e++;
			}
			break;
		case 3:
			if (this->animationFinished()) {
				landed = 1;
				this->velH = 0;
				this->setState(&PlayerActor::groundState, &landed);
				return true;
			}
			this->updateAnimation();
			break;
		}
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_021109d0(void *)
{
	s32 landed;
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->st1 |= 2;
		this->setAnimation(0x37, 0, 0, 0x1000, 0);
		this->setAnimationSpeed(0x1000);
		this->velH = 0;
		this->minVelH = 0;
		this->_b50 = 0x10;
		this->func_ov010_020fe96c();
		break;
	case -1:
		this->st1 &= ~2;
		break;
	default:
		this->turnToDirection(0);
		if (this->_b9e == 1) {
			if (this->animationFinished()) {
				this->_b9e++;
				this->setAnimation(0x11, 0, 0, 0x1000, 0);
			}
		} else if (func_020433b0(&this->_b50) == 0) {
			this->setAnimation(0x37, 0, 0, 0x1000, 0);
			this->setCurrentAnimationFrame(this->model.getAnimationFrameCount() - 1);
			this->setAnimationSpeed(-0x1000);
			landed = 1;
			this->setState(&PlayerActor::groundState, &landed);
			return true;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_02110b60(void *arg)
{
	struct Args : public Vec2_32 {
		s16 behind;
	} *args = (Args *)arg;
	s32 landed;
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->st1 |= 2;
		if (args != NULL) {
			this->_b50 = args->behind;
			this->velH = data_ov011_0212e230[this->direction] * (args->x * data_ov010_0212278c[this->_b50]);
			this->velocity.y = args->y;
		} else {
			this->_b50 = 0;
			this->velH = data_ov011_0212e230[this->direction] * (data_ov010_0212278c[this->_b50] * 0x3000);
			this->velocity.y = 0x4000;
		}
		this->setAnimation(data_ov010_02122680[this->_b50], 0, 0, 0x800, 0);
		this->minVelH = this->velH;
		this->accelV = this->gravityTable[0];
		this->_778 |= 0x10000000;
		this->_7a9 = 4;
		this->st1 |= 0x20000;
		this->_780 |= 0x80;
		break;
	case -1:
		this->st1 &= ~2;
		this->_778 &= ~0x10000000;
		this->st1 &= ~0x20000;
		this->_780 &= ~0x80;
		this->_7a9 = 0;
		this->_79c = 0x3c;
		break;
	default:
		if ((this->_788 & 1) != 0) {
			this->minVelH = 0;
		}
		switch (this->_b9e) {
		case 1:
			this->updateAnimation();
			if (this->getCurrentAnimationFrame() >= data_ov010_02122684[this->_b50]) {
				this->_b9e++;
			}
			break;
		case 2:
			if ((this->_788 & 1) != 0 && (this->velH < 0 ? -this->velH : this->velH) < 0x800) {
				this->_b9e++;
			}
			break;
		default:
			if (this->animationFinished()) {
				landed = 1;
				this->setState(&PlayerActor::groundState, &landed);
				return true;
			}
			this->updateAnimation();
			break;
		}
		break;
	}
	return true;
}

bool PlayerActor::fireballState(void *)
{
	s32 arg;
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->setAnimation(0x12, 0, 0, 0x1000, 0);
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		this->_b50 = this->direction;
		this->_780 |= 0x80;
		this->func_ov010_02111120();
		break;
	case -1:
		this->st1 &= ~0x40;
		this->_780 &= ~0x80;
		break;
	default:
		if ((this->_788 & 1) != 0) {
			this->st1 &= ~0x40;
		} else {
			this->st1 |= 0x40;
		}
		if (this->animationPassing(4)) {
			Vec3_32 pos;
			s32 *hand = this->model.nodeTransforms.s.leftWrist.v[3];
			pos.x = hand[0];
			pos.y = hand[1];
			pos.z = hand[2];
			pos.y -= 0x4000;
			if ((u8)(data_0208b168._0->_2 & 0x20) != 0) {
				pos.x &= data_02085aa4;
			}
			u8 side;
			if ((this->_780 & 0x200000) != 0) {
				side = this->direction;
			} else {
				side = this->_b50;
			}
			this->func_ov011_0212b838(0x168, &this->position);
			func_ov010_020e3d90(this->linked_player, &pos, side);
		}
		if (this->getCurrentAnimationFrame() >= 5) {
			if ((this->_788 & 1) != 0) {
				if (this->func_ov010_02100f60()) {
					return true;
				}
				if (this->velH != 0) {
					this->setState(&PlayerActor::groundState, NULL);
					return true;
				}
			} else if (this->getCurrentAnimationFrame() >= 10) {
				this->setState(&PlayerActor::jumpState, NULL);
				return true;
			}
			if ((BOOL)(this->powerup == 2) != FALSE && (BOOL)(data_ov010_02129480[this->linked_player] >= 2) == FALSE && this->func_ov011_0212c648() != 0) {
				this->setCurrentAnimationFrame(0);
			}
		} else {
			this->func_ov010_02111120();
		}
		if (this->animationFinished()) {
			if ((this->_788 & 1) != 0) {
				if (this->previousState == &PlayerActor::jumpState) {
					arg = 1;
					this->setState(&PlayerActor::groundState, &arg);
				} else {
					this->setState(this->previousState, NULL);
				}
				return true;
			}
			if (this->velocity.y <= 0) {
				this->setState(&PlayerActor::jumpState, NULL);
				return true;
			}
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_02111120()
{
	if ((this->_788 & 1) != 0 && this->func_ov011_0212c63c() != 0) {
		if ((this->_788 & 0x20) != 0) {
			this->velocity.y = 0x1400;
		} else {
			this->func_ov010_020fd0f0();
			this->setJumpSpeed();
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
	this->setJumpSpeed();
	this->_788 &= ~1;
	this->_78c &= ~1;
	this->velH += this->_b10;
	this->_754 = 0;
	this->_780 &= ~0x100000;
}

void PlayerActor::func_ov010_02111774()
{
	this->rotation.y = this->func_ov011_0212c27c(this->direction);
	if ((this->_788 & 1) != 0) {
		this->setState(&PlayerActor::groundState, NULL);
	} else {
		JumpArgs args;
		args.speed = this->velocity.y;
		args.voice = false;
		args._9 = true;
		args._a = false;
		this->setState(&PlayerActor::jumpState, &args);
	}
}

s32 PlayerActor::func_ov010_0211184c()
{
	if (!func_ov000_020a6c68(&this->collisionMgr)) {
		return 0;
	}
	return data_ov011_0212e230[func_ov000_020a7fd4(&this->collisionMgr)] * 0x2c00;
}

bool PlayerActor::crouchState(void *arg)
{
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		if (arg == (void *)1) {
			if (this->powerup == POWERUP_MEGA) {
				this->setAnimation(0x80, 0, 0, 0x1000, 0);
			} else {
				this->setAnimation(0x37, 0, 2, 0x1000, 4);
			}
		} else {
			this->setAnimation(0x37, 0, 0, 0x1000, 0);
		}
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		this->func_ov011_0212b838(0x159, &this->position);
		this->_b76 = 0;
		this->_780 |= 4;
		this->setMoveControl(&PlayerActor::func_ov010_02106a90);
		break;
	case -1:
		if (this->_b52 != 0) {
			this->_b52 = 0;
		}
		this->_b76 = 0;
		this->_780 &= ~4;
		break;
	default:
		if (this->isCarrying()) {
			s32 released;
			if ((BOOL)(this->linkedActor->actorType == 1) != FALSE) {
				released = this->func_ov011_0212c6e4();
			} else {
				released = this->func_ov011_0212c6b0() == 0;
			}
			if (released) {
				this->func_ov010_02104c9c();
			}
		}
		switch (this->powerup) {
		case POWERUP_SHELL:
			this->setState(&PlayerActor::shellState, NULL);
			return true;
		case POWERUP_MINI:
			this->setState(&PlayerActor::groundState, NULL);
			return true;
		}
		if (this->trySlide()) {
			return true;
		}
		if ((this->_788 & 0x30000) != 0) {
			this->func_ov010_02111e80();
			return true;
		}
		if ((this->_788 & 1) != 0) {
			this->st1 &= ~0x40;
			this->func_ov010_02111f08();
			if ((this->_78c & 1) == 0) {
				if (this->hasPowerup(POWERUP_MEGA)) {
					func_ov010_020f97dc(1, this->_2be, this->linked_player);
				}
				if ((this->_788 & 0x1000000) != 0) {
					this->setState(&PlayerActor::func_ov010_02114e9c, (void *)1);
					return true;
				}
			}
			if ((this->_788 & 0x1000000) != 0) {
				this->setState(&PlayerActor::func_ov010_0211552c, NULL);
				return true;
			}
			if ((this->_788 & 0x800000) != 0) {
				this->func_ov010_02111e80();
				return true;
			}
			if (this->func_ov011_0212c63c() != 0) {
				if (this->trySpinJump()) {
					return true;
				}
				if (this->func_ov010_02111dec()) {
					return true;
				}
			} else {
				if (this->func_ov010_02111d78()) {
					return true;
				}
				if (this->velH != 0 && (this->_788 & 0x20) == 0) {
					if ((this->_788 & 0x4000) == 0) {
						this->func_ov010_020ff0a0();
					}
					this->func_ov011_0212b864(0x14b, (u32)&this->position);
				}
				if ((this->_780 & 0x200000) != 0) {
					if (this->func_ov011_0212c610() == 0) {
						this->func_ov010_02111e80();
						return true;
					}
				} else if (this->func_ov010_02115f10(0) && this->func_ov011_0212c610() == 0) {
					this->func_ov010_02111e80();
					return true;
				}
			}
			this->_780 &= ~0x400000;
		} else {
			this->_b90 = 0;
			this->turnToDirection(0);
			if (this->velocity.y < 0 && this->func_ov011_0212c610() == 0) {
				JumpArgs args;
				args.speed = this->velocity.y;
				args.voice = false;
				args._9 = true;
				args._a = false;
				this->func_ov010_021041b4();
				this->setState(&PlayerActor::jumpState, &args);
				return true;
			}
		}
		if (this->_b9e == 1 && this->animationFinished()) {
			this->_b9e++;
			this->setAnimation(0x11, 0, 0, 0x1000, 0);
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_02111d78()
{
	if (this->velH > 0 || (this->_790 & 0x2000) == 0) {
		if (this->func_ov011_0212c610() != 0 && (this->_788 & 0x20) == 0 && func_ov000_020a6b7c(&this->collisionMgr)) {
			this->setState(&PlayerActor::slideState, NULL);
			return true;
		}
	}
	return false;
}

bool PlayerActor::func_ov010_02111f08()
{
	s32 scale = this->_758;
	s32 halfWidth = _FixedMul(scale, 0x4000);
	s32 height = _FixedMul(scale, 0x8000);
	return func_ov000_020a7560(this->position.x - halfWidth, this->position.y + height + 0x1000, halfWidth * 2, 0x48990000);
}

bool PlayerActor::groundPoundState(void *arg)
{
	s32 landed;
	switch (this->_b9e) {
	case 0:
		this->_bc8 = 0;
		this->_bc9 = 0;
		this->_ba0 = 0;
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		this->velH = 0;
		this->minVelH = 0;
		this->accelV = 0;
		this->_b52 = 0;
		if (arg != NULL) {
			this->func_ov010_021128b4();
		} else {
			this->func_ov010_02112980();
		}
		this->setMoveControl(&PlayerActor::func_ov010_02106a84);
		this->st1 |= 0x20000;
		this->_780 |= 0x84;
		this->_780 &= 0xffbffffd;
		break;
	case -1:
		this->minVelV = -0x4000;
		this->_778 &= ~0xc00000;
		this->st1 &= ~0x20000;
		this->_780 &= 0xfeffff7b;
		break;
	default:
		func_020433b0(&this->_b50);
		if ((this->_790 & 0x200) != 0) {
			this->_780 &= ~0x80;
		}
		if (this->_b9e >= 4 && (this->_788 & 1) != 0 && this->tryJump()) {
			return true;
		}
		switch (this->_b9e) {
		case 1:
			if (this->animationFinished()) {
				this->func_ov010_021128b4();
			}
			break;
		case 2:
			if (this->_b50 == 0) {
				this->func_ov010_0211287c();
				this->startGroundPoundDrop();
			}
			break;
		case 3:
			if ((this->_788 & 1) != 0) {
				if (this->func_ov011_0212c8dc() == 0 && !this->hasPowerup(POWERUP_MEGA)) {
					this->_780 &= ~0x1000000;
				}
				if ((this->_788 & 0x1000000) != 0) {
					this->func_ov010_020fecd4();
					this->setState(&PlayerActor::func_ov010_02114e9c, (void *)1);
					return true;
				}
				if (this->_b52 == 0 && this->_754 == 0) {
					this->func_ov010_020fecd4();
					switch (this->powerup) {
					case POWERUP_MEGA:
						func_ov010_020f97dc(2, this->_2be, this->linked_player);
						StageEntity::func_ov000_0209e038();
						if (data_ov000_020ca2b0 == 0) {
							this->func_ov011_0212b838(0x14e, &this->position);
						}
						break;
					case POWERUP_MINI:
						if (data_ov000_020ca2b0 == 0) {
							this->func_ov011_0212b838(0x14f, &this->position);
						}
						break;
					default:
						if (data_ov000_020ca2b0 == 0) {
							this->func_ov011_0212b838(0x14d, &this->position);
						}
						break;
					}
				}
				if (func_ov000_020a6b7c(&this->collisionMgr)) {
					this->_778 &= ~0x800000;
					if (func_ov000_020a805c(&this->collisionMgr) >= 2) {
						this->velH = this->getSlideSpeed(func_ov000_020a7fd4(&this->collisionMgr));
					} else {
						this->velH = this->getSlideSpeed(func_ov000_020a7fd4(&this->collisionMgr)) >> 1;
					}
					if (this->hasPowerup(POWERUP_SHELL)) {
						this->velH = this->velH < 0 ? -0x2c00 : 0x2c00;
						this->setState(&PlayerActor::shellState, NULL);
					} else {
						this->setState(&PlayerActor::slideState, NULL);
					}
					return true;
				}
				if (this->func_ov011_0212c8dc() == 0 || (this->_788 & 0x800000) != 0) {
					if (this->startGroundPoundFall()) {
						return true;
					}
				} else if (this->_b52 > 0) {
					if (this->startGroundPoundFall()) {
						return true;
					}
				} else {
					this->_b52++;
					this->velocity.y = 0;
					this->accelV = 0;
				}
			} else {
				if (this->func_ov011_0212c8dc() != 0) {
					this->startGroundPoundDrop();
				}
				if (this->_b50 == 0) {
					this->accelV = this->gravityTable[0];
				}
				this->_b52 = 0;
				if (this->func_ov011_0212c8ec() != 0) {
					this->setState(&PlayerActor::jumpState, NULL);
					return true;
				}
			}
			break;
		case 4:
			if (this->func_ov011_0212c610() == 0) {
				if (this->hasPowerup(POWERUP_SHELL)) {
					this->setState(&PlayerActor::shellState, NULL);
					return true;
				}
				if (this->animationFinished()) {
					this->setAnimation(0x15, 0, 0, 0x1000, 0);
					this->_b9e = 6;
					break;
				}
			} else if ((this->_788 & 1) == 0) {
				this->func_ov010_0211287c();
				this->velocity.y = 0;
			}
			this->func_ov010_021127b0();
			if ((this->_788 & 1) != 0) {
				if ((this->_788 & 0x800000) != 0) {
					if (this->animationFinished()) {
						this->setAnimation(0x15, 0, 0, 0x1000, 0);
						this->_b9e = 6;
						break;
					}
				} else if (func_ov000_020a6b7c(&this->collisionMgr)) {
					this->_778 &= ~0x800000;
					this->velH = this->getSlideSpeed(func_ov000_020a7fd4(&this->collisionMgr)) >> 1;
					if (this->hasPowerup(POWERUP_SHELL)) {
						this->velH = this->velH < 0 ? -0x2c00 : 0x2c00;
						this->setState(&PlayerActor::shellState, NULL);
					} else {
						this->setState(&PlayerActor::slideState, NULL);
					}
					return true;
				}
				this->func_ov010_02115f10(0);
			}
			break;
		case 5:
			if (this->getCurrentAnimationFrame() > 0x11) {
				this->_b9e = 6;
			}
			this->func_ov010_02115f10(0);
			break;
		case 0:
		case 6:
		default:
			if (this->tryCrouch((void *)1)) {
				return true;
			}
			if (this->animationFinished()) {
				landed = 1;
				this->setState(&PlayerActor::groundState, &landed);
				return true;
			}
			this->func_ov010_02115f10(0);
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

void PlayerActor::startGroundPoundDrop()
{
	switch (this->powerup) {
	case POWERUP_SMALL:
	case POWERUP_MINI:
		this->_780 &= ~0x1000000;
		break;
	default:
		if (this->velocity.y < 0) {
			this->_780 |= 0x1000000;
		}
		break;
	}
}

bool PlayerActor::startGroundPoundFall()
{
	switch (this->powerup) {
	case POWERUP_SHELL:
		this->_b9e = 4;
		this->setAnimation(0x6e, 0, 0, 0x1000, 0);
		this->_778 |= 0x400000;
		break;
	case POWERUP_MEGA:
		this->_b9e = 5;
		this->setAnimation(0x46, 0, 0, 0x1000, 0);
		break;
	default:
		this->_b9e = 4;
		this->setAnimation(0x10, 0, 0, 0x1000, 0);
		break;
	}
	this->_778 &= ~0x800000;
	this->minVelV = -0x4000;
	this->velocity.y = this->minVelV;
	return false;
}

void PlayerActor::func_ov010_021127b0()
{
	switch (this->powerup) {
	case POWERUP_SHELL:
		if (this->_76c != 0x6e) {
			this->setAnimation(0x6e, 0, 0, 0x1000, 0);
			this->_778 |= 0x400000;
		}
		break;
	case POWERUP_MEGA:
		if (this->_76c != 0x46) {
			this->setAnimation(0x46, 0, 0, 0x1000, 0);
		}
		break;
	default:
		if (this->_76c != 0x10) {
			this->setAnimation(0x10, 0, 0, 0x1000, 0);
		}
		break;
	}
}

void PlayerActor::func_ov010_0211287c()
{
	this->_b9e = 3;
	this->accelV = this->gravityTable[0];
	this->minVelV = this->fallSpeedTable[3];
	this->velocity.y = this->minVelV;
	this->_778 |= 0x800000;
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

bool PlayerActor::spinJumpState(void *arg)
{
	JumpArgs jumpArgs;
	SpinJumpArgs spinArgs;
	switch (this->_b9e) {
	case 0:
		this->startSpinJump((SpinJumpArgs *)arg);
		this->func_ov010_020fded0();
		data_ov010_0212ae76[this->linked_player][0]++;
		this->_778 |= 0x80000000;
		this->_780 |= 4;
		break;
	case -1:
		this->setSubstate(NULL);
		this->_778 &= ~0x80000000;
		this->st1 &= ~0x2000;
		this->_780 &= 0xffffdf7b;
		if (data_ov010_0212ae76[this->linked_player][0] != 0) {
			data_ov010_0212ae76[this->linked_player][0]--;
		}
		data_ov000_020caccc[this->linked_player] = 0;
		this->func_ov010_02107e44(0);
		break;
	default:
		this->setSubstate(NULL);
		switch (this->_b9e) {
		case 1:
			this->_780 &= ~0x80;
			if ((this->_788 & 1) != 0) {
				if (this->tryCrouch(NULL)) {
					return true;
				}
				this->_b9e = 3;
				this->rotation.y = this->func_ov011_0212c27c(this->direction);
				this->setAnimation(0x30, 0, 0, 0x800, 0);
				this->st1 &= ~0x2000;
				data_ov000_020caccc[this->linked_player] = 0;
			} else if (this->_bbe == 0 && this->func_ov011_0212c5c8() != 0 && this->velocity.y < 0) {
				this->_b9e = 2;
				this->setAnimation(0x50, 0, 0, 0x800, 0);
				this->setSubstate(&PlayerActor::func_ov010_020fddac);
				this->func_ov010_020fdd38();
				this->st1 |= 0x2000;
				this->velH = 0;
			} else {
				this->_b54 = 1;
				if (this->_b50 < this->_b8e) {
					this->_b50 += 0x400;
					if (this->_b50 > this->_b8e) {
						this->_b50 = this->_b8e;
					}
				} else if (this->_b50 > this->_b8e) {
					this->_b50 -= 0x400;
					if (this->_b50 < this->_b8e) {
						this->_b50 = this->_b8e;
					}
				}
				this->rotation.y += this->_b50;
				if ((BOOL)this->isAnimation(0x2f) == FALSE) {
					this->setAnimation(0x2f, 0, 0, 0x800, 0);
				}
				this->st1 &= ~0x2000;
			}
			break;
		case 2:
			if ((this->hasPowerup(POWERUP_MEGA) ? this->_788 & 0x20 : this->_790 & 0x200) != 0) {
				this->_780 &= ~0x80;
			} else {
				this->_780 |= 0x80;
			}
			if ((this->_790 & 0x100) != 0) {
				this->velocity.y = 0;
				this->_788 &= ~1;
			} else if ((this->_788 & 1) != 0 && (this->_794 & 0x100) == 0) {
				if (this->tryCrouch(NULL)) {
					return true;
				}
				this->_b9e = 3;
				this->rotation.y = this->func_ov011_0212c27c(this->direction);
				this->setAnimation(0x30, 0, 0, 0x800, 0);
				this->st1 &= ~0x2000;
				data_ov000_020caccc[this->linked_player] = 0;
			} else {
				if ((this->_788 & 0x400000) != 0) {
					s32 step = this->hasPowerup(POWERUP_MEGA) ? 0x400 : 0x1000;
					if (this->_b50 < 0) {
						this->_b50 += step;
						if (this->_b50 > 0) {
							this->_b50 = 0;
						}
					} else if (this->_b50 > 0) {
						this->_b50 -= step;
						if (this->_b50 < 0) {
							this->_b50 = 0;
						}
					}
				} else if (this->_b50 > 0x6000) {
					this->_b50 -= 0x400;
					if (this->_b50 < 0x6000) {
						this->_b50 = 0x6000;
					}
				} else if (this->_b50 < 0x6000) {
					this->_b50 += 0x400;
					if (this->_b50 > 0x6000) {
						this->_b50 = 0x6000;
					}
				}
				this->rotation.y += this->_b50;
				if ((BOOL)this->isAnimation(0x50) == FALSE) {
					this->setAnimation(0x50, 0, 0, 0x800, 0);
				}
				this->setSubstate(&PlayerActor::func_ov010_020fddac);
				this->func_ov011_0212b864(0x158, (u32)&this->position);
				this->st1 |= 0x2000;
			}
			break;
		default:
			if (this->func_ov011_0212c63c() != 0) {
				if (!this->trySpinJump()) {
					jumpArgs.speed = 0;
					jumpArgs.voice = true;
					jumpArgs._9 = true;
					jumpArgs._a = false;
					this->setState(&PlayerActor::jumpState, &jumpArgs);
				}
				return true;
			}
			if (this->animationFinished() || this->velH != 0) {
				this->func_ov010_0210ef80();
				return true;
			}
			if (this->velH == 0 && (this->st1 & 0x4000) != 0) {
				this->func_ov010_02115f50();
			}
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

void PlayerActor::startSpinJump(SpinJumpArgs *args)
{
	this->_b9e = 1;
	this->setAnimation(0x6d, 0, 0, 0x800, 0);
	this->_ba0 = 0;
	if (args != NULL) {
		this->velocity.y = args->speed;
		if (args->voice) {
			this->func_ov010_020fd0f0();
		}
		this->_b8e = args->rotationSpeed;
		this->_b50 = args->rotationSpeed;
	} else {
		this->setJumpSpeed();
		this->func_ov010_020fd0f0();
		this->_b8e = 0x1000;
		this->_b50 = 0x1000;
	}
	this->_b52 = 5;
	this->_b54 = 1;
	data_ov000_020caccc[this->linked_player] = 1;
	this->_788 &= ~1;
	this->func_ov010_021041b4();
}

bool PlayerActor::wallJumpState(void *)
{
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->st1 |= 0x400;
		this->st1 |= 0x20000;
		this->_778 |= 4;
		this->func_ov010_021041b4();
		this->setAnimation(0x21, 0, 0x40000000, 0x1000, 0);
		this->_b50 = 3;
		this->accelV = 0;
		this->velocity.y = 0;
		this->direction ^= 1;
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		this->minVelH = 0;
		this->velH = 0;
		{
			Vec3_32 pos(this->position.x - this->_800 * data_ov011_0212e230[this->direction], this->position.y, this->position.z + 0x40000);
			this->func_ov010_020fdf9c(&pos, this->direction);
		}
		this->_7b7 = 0;
		this->_778 &= ~0x80000;
		this->_780 &= ~0x40000;
		this->st1 &= 0x3fffffff;
		break;
	case -1:
		this->_778 &= ~4;
		this->st1 &= ~0x400;
		this->st1 &= ~0x20000;
		this->accelV = this->gravityTable[0];
		break;
	default:
		this->velH = 0;
		this->velH = data_ov011_0212e230[this->direction] * this->_6bc->wallJumpSpeed;
		this->minVelH = this->velH;
		this->_778 &= ~4;
		this->_778 |= 0x20;
		{
			JumpArgs args(this->hasPowerup(POWERUP_MINI) ? 0x2d80 : 0x3800, false, true, false, 0);
			this->setState(&PlayerActor::jumpState, &args);
			this->func_ov011_0212b838(data_ov010_02122874[this->_7aa][randomBelow(3)], &this->position);
			this->_bbb = 0;
			this->_bbc = 0;
			this->_bbf = 0x10;
		}
		return true;
	}
	return true;
}

bool PlayerActor::wallSlideState(void *)
{
	Vec3_32 pos;
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->setAnimation(0x22, 0, 0, 0x1000, 0);
		this->st1 |= 0x400;
		this->st1 |= 0x20000;
		this->_778 |= 4;
		this->_b50 = 0x14;
		this->accelV = this->gravityTable[0];
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		break;
	case -1:
		this->_778 &= ~4;
		this->st1 &= ~0x400;
		this->st1 &= ~0x20000;
		this->accelV = this->gravityTable[0];
		break;
	default:
		if ((this->_788 & 1) != 0) {
			this->func_ov010_0210ef80();
			return true;
		}
		if ((this->direction == 0 ? this->_bbc : this->_bbb) == 0 || (this->_788 & 0x8000000) != 0) {
			this->setState(&PlayerActor::jumpState, NULL);
			return true;
		}
		if (this->func_ov011_0212c63c() != 0) {
			this->setState(&PlayerActor::wallJumpState, NULL);
			return true;
		}
		pos.x = this->position.x;
		pos.y = this->position.y + this->centerOffset.y;
		pos.z = this->position.z + 0x40000;
		this->func_ov010_020fdf24(&pos, this->direction);
		this->func_ov011_0212b864(0x14b, (u32)&this->position);
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::jumpState(void *arg)
{
	switch (this->_b9e) {
	case 0:
		this->_780 |= 2;
		this->minVelocity.x = 0;
		this->_b52 = 0;
		this->_b54 = 0;
		if ((this->st1 & 1) != 0) {
			this->_bae = 1;
		}
		if (arg == NULL) {
			this->startFall();
		} else {
			this->func_ov010_02114150(arg);
		}
		break;
	case -1:
		this->rotation.x = 0;
		this->_bc3 = 0;
		if (this->_b50 != 0) {
			this->_ba3 = 8;
			this->func_ov010_02114780();
		}
		this->_778 &= 0xfff7ffdf;
		this->st1 &= 0xbfffffbf;
		this->_780 &= 0xfffbf7fd;
		break;
	default:
		if (this->hasPowerup(POWERUP_MEGA)) {
			this->st1 |= 0x40000000;
		}
		if (this->tryReleaseCarried()) {
			return true;
		}
		if (this->tryLandingJump()) {
			return true;
		}
		if ((this->st1 & 1) != 0) {
			this->_bae = 1;
		}
		if (this->func_ov010_02113e2c()) {
			return true;
		}
		switch (this->_b9e) {
		case 1:
		case 2:
			if (this->updateJumpLanding()) {
				return true;
			}
			break;
		case 3:
			if (this->func_ov010_0211375c()) {
				return true;
			}
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211375c()
{
	this->func_ov010_02114248();
	if (this->tryCrouch(NULL)) {
		return true;
	}
	bool done;
	if (this->_b52 != 0) {
		this->velH = 0;
		if (this->func_ov011_0212c61c() != 0) {
			done = this->getCurrentAnimationFrame() >= 10;
		} else {
			done = this->animationFinished();
		}
	} else {
		if (this->velH != 0) {
			this->func_ov010_02113f14(NULL);
			return true;
		}
		done = this->animationFinished();
	}
	if (done) {
		this->func_ov010_02113f14(NULL);
		return true;
	}
	return false;
}

bool PlayerActor::updateJumpLanding()
{
	this->func_ov010_02114248();
	if ((this->_788 & 1) != 0) {
		if ((this->_788 & 0x1000000) != 0) {
			switch (this->powerup) {
			case POWERUP_MEGA: {
				Vec3_32 pos;
				s32 *foot = this->model.nodeTransforms.s.leftAnkle.v[3];
				pos.x = foot[0];
				pos.y = foot[1];
				pos.z = foot[2];
				func_02022b64(0x92, &pos);
				foot = this->model.nodeTransforms.s.rightAnkle.v[3];
				pos.x = foot[0];
				pos.y = foot[1];
				pos.z = foot[2];
				func_02022b64(0x92, &pos);
				break;
			}
			case POWERUP_MINI:
				break;
			default:
				func_02022b64(0x10c, &this->position);
				break;
			}
			if (this->_bc3 == 0) {
				this->func_ov011_0212b838(data_ov010_021226d0[this->_7aa], &this->position);
				this->setState(&PlayerActor::func_ov010_02114e9c, (void *)1);
				return true;
			}
			this->setState(&PlayerActor::func_ov010_0211552c, NULL);
			return true;
		}
		if (this->tryCrouch(NULL)) {
			return true;
		}
		switch (this->powerup) {
		case POWERUP_MINI:
			if ((this->_788 & 0x20) != 0 && (this->_788 & 0x400000) != 0) {
				this->func_ov010_020fec84();
			}
			break;
		case POWERUP_MEGA:
			if ((this->_788 & 0x400000) != 0) {
				this->func_ov010_020febfc();
			}
			break;
		default:
			if ((this->_788 & 0x400000) != 0) {
				this->func_ov010_020fec84();
			}
			break;
		}
		this->st1 &= ~0x40;
		this->rotation.x = 0;
		if (!this->hasPowerup(POWERUP_MINI) && !this->isCarrying() && this->_b50 != 0 && (this->_788 & 0x1000) != 0) {
			this->_b52 = 1;
			this->velH = 0;
			this->_b9e = 3;
			this->setAnimation(0xa, 0, 0, 0x2000, 0);
		} else {
			if (this->_ba0 == 2 && this->func_ov011_0212c61c() == 0) {
				this->velH = 0;
			}
			if (this->velH != 0) {
				if (this->hasPowerup(POWERUP_MEGA)) {
					func_ov010_020f97dc(1, this->_2be, this->linked_player);
					this->func_ov010_020fede8();
				}
				this->func_ov010_02113f14(NULL);
				return true;
			}
			if (this->hasPowerup(POWERUP_MEGA)) {
				this->setAnimation(0x43, 0, 0, 0x1000, 0);
				this->func_ov010_02108dc8(0);
				func_ov010_020f97dc(1, this->_2be, this->linked_player);
				this->func_ov010_020fede8();
			} else if ((this->_788 & 0x800000) != 0) {
				this->setAnimation(0x67, 0, 0, 0x1000, 0);
			} else if (this->_7bf == 1) {
				this->setAnimation(0x6b, 0, 0, 0x1000, 0);
			} else {
				s32 index;
				switch (this->_ba0) {
				case 0:
					index = this->_ba1;
					break;
				case 1:
					index = this->_ba2;
					break;
				default:
					index = 0;
					break;
				}
				this->setAnimation(data_ov010_02128484[this->_ba0][index], 0, 0, 0x1000, 0);
				if (this->_ba0 == 2) {
					this->func_ov010_020fed8c();
				}
			}
			this->_b9e = 3;
		}
	} else {
		if (this->_b80 == 0) {
			this->st1 |= 0x40;
		}
		if (this->_7bf == 1) {
			if (this->func_ov011_0212c768() != 0) {
				this->setAnimationSpeed(0x2000);
			} else {
				this->setAnimationSpeed(0x1000);
			}
		}
	}
	this->updateJump();
	return false;
}

void PlayerActor::updateJump()
{
	this->updateAirGravity();
	if (this->_b9e != 1) {
		return;
	}
	if (this->_ba0 == 1) {
		if (this->animationFinished() || (this->_788 & 2) != 0) {
			this->setAnimation(0x57, 0, 0, 0x800, 0);
			this->_b9e++;
		}
		return;
	}
	if (this->velocity.y >= 0) {
		return;
	}
	if ((this->_778 & 2) == 0 && this->_ba0 == 0) {
		if (this->hasPowerup(POWERUP_MEGA)) {
			this->setAnimation(0x65, 0, 0, 0x1000, 0);
		} else if (this->_7bf == 1 || this->hasPowerup(POWERUP_MINI)) {
			this->setAnimation(0x6a, 1, 0, 0x1000, 0);
		} else {
			s32 id;
			switch (this->_ba0) {
			case 0:
				id = data_ov010_021284a8[this->_ba1];
				break;
			case 1:
				id = 0x57;
				break;
			default:
				id = 9;
				break;
			}
			this->setAnimation(id, 1, 0, 0x800, 0);
		}
	}
	this->_b9e++;
}

bool PlayerActor::func_ov010_02113e2c()
{
	if (this->isCarrying()) {
		return false;
	}
	if (!this->hasPowerup(POWERUP_MEGA) && this->velocity.y >= 0 && (this->_788 & 0x40000) != 0) {
		this->setState(&PlayerActor::func_ov010_0210bef0, NULL);
		return true;
	}
	if ((this->st1 & 0x80000000) == 0 && (this->_788 & 0x8000001) == 0) {
		if (this->func_ov011_0212c5ec() != 0) {
			this->_bc9 = 1;
		}
		if (this->_bc8 >= 4 && this->_b80 == 0) {
			this->setState(&PlayerActor::groundPoundState, NULL);
			return true;
		}
	}
	return false;
}

void PlayerActor::startFall()
{
	this->_b50 = 0;
	this->_ba0 = 0;
	this->_b9e = 2;
	if (this->hasPowerup(POWERUP_MEGA)) {
		this->setAnimation(0x65, 0, 0, 0x1000, 0);
	} else if (this->_7bf == 1 || this->hasPowerup(POWERUP_MINI)) {
		this->setAnimation(0x6a, 1, 0, 0x1000, 0);
	} else {
		u32 start;
		switch (this->_76c) {
		case 0x12:
		case 0x4c:
		case 0x4d:
		case 0x4e:
			start = 1;
			break;
		default:
			start = 0;
			break;
		}
		this->setAnimation(6, start, 0, 0x1000, 0);
	}
	this->func_ov010_0211436c();
}

void PlayerActor::func_ov010_02114150(void *arg)
{
	JumpArgs *args = (JumpArgs *)arg;
	bool voice;
	s8 type;
	bool combo;
	this->func_ov010_021041b4();
	this->rotation.x = 0;
	this->_b50 = 1;
	if (this->hasStar()) {
		this->_778 |= 2;
	} else {
		this->_778 &= ~2;
	}
	if (args != NULL) {
		voice = args->voice;
		type = args->type;
		combo = args->_9;
	} else {
		voice = true;
		type = -1;
		combo = voice;
	}
	this->updateJumpCombo(combo, type);
	if (args != NULL) {
		if (args->_a) {
			this->velocity.y = args->speed;
		} else if (args->speed != 0) {
			this->velocity.y = args->speed;
		} else {
			this->setJumpSpeed();
		}
	} else {
		this->setJumpSpeed();
	}
	this->startJumpAnimation(voice);
	this->_788 &= ~1;
	this->func_ov010_021143b8();
	this->func_ov010_0211436c();
	this->func_ov010_02104e20();
}

void PlayerActor::func_ov010_02114248()
{
	if (this->_bc3 != 1) {
		this->turnToDirection(0);
	}
}

void PlayerActor::startJump(void *arg)
{
	JumpArgs *args = (JumpArgs *)arg;
	bool voice;
	s8 type;
	bool combo;
	this->func_ov010_021041b4();
	this->rotation.x = 0;
	if (this->hasStar()) {
		this->_778 |= 2;
	} else {
		this->_778 &= ~2;
	}
	if (args != NULL) {
		voice = args->voice;
		type = args->type;
		combo = args->_9;
	} else {
		voice = true;
		type = 0;
		combo = voice;
	}
	this->updateJumpCombo(combo, type);
	if (args != NULL) {
		if (args->_a) {
			this->velocity.y = args->speed;
		} else if (args->speed != 0) {
			this->velocity.y = args->speed;
		} else {
			this->setJumpSpeed();
		}
	} else {
		this->setJumpSpeed();
	}
	this->startJumpAnimation(voice);
	this->_b72 = 0;
	this->_788 &= ~1;
	this->func_ov010_021143b8();
	this->func_ov010_0211436c();
	this->func_ov010_02104e20();
}

void PlayerActor::func_ov010_0211436c()
{
	this->velH += this->_b10;
	if (this->velH < 0 && (this->_788 & 0x400) != 0) {
		this->velH = 0;
	} else if (this->velH > 0 && (this->_788 & 0x800) != 0) {
		this->velH = 0;
	}
}

void PlayerActor::func_ov010_021143b8()
{
	switch (this->_bc3) {
	case 1:
		this->rotation.y = 0;
		break;
	default:
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		break;
	}
}

void PlayerActor::startJumpAnimation(u32 voice)
{
	this->_b9e = 1;
	if (this->hasPowerup(POWERUP_MEGA)) {
		this->setAnimation(0x42, 0, 0, 0x1000, 0);
	} else if ((this->st1 & 1) == 0 && (this->_778 & 2) != 0) {
		this->setAnimation(0x6f, 0, 0, 0x1000, 0);
	} else if (this->_7bf == 1) {
		this->setAnimation(0x69, 0, 0, 0x1000, 0);
	} else {
		s32 *entry;
		s32 id;
		s32 speed;
		switch (this->_ba0) {
		case 0:
			entry = data_ov010_021229fc[this->_ba1];
			id = entry[0];
			speed = entry[1];
			break;
		case 1:
			id = 0x56;
			speed = 0x800;
			break;
		default:
			id = 0xb;
			speed = 0x800;
			break;
		}
		this->setAnimation(id, 0, 0, speed, 0);
	}
	if (voice) {
		this->func_ov010_020fd0f0();
		switch (this->_ba0) {
		case 1:
			this->func_ov011_0212b838(data_ov010_021227bc[this->_7aa][randomBelow(2)], &this->position);
			break;
		case 2:
			this->func_ov011_0212b838(data_ov010_021226d8[this->_7aa], &this->position);
			break;
		}
	}
}

void PlayerActor::setJumpSpeed()
{
	s32 speed = this->getJumpSpeed();
	if (this->hasPowerup(POWERUP_MEGA)) {
		this->st1 |= 0x40000000;
	}
	if (this->_ba0 == 2) {
		speed = _FixedMul(speed, 0x10d0);
	}
	this->velocity.y = speed;
}

s32 PlayerActor::getJumpSpeed()
{
	s32 jump;
	if ((this->_790 & 1) != 0) {
		s32 index = (this->velH < 0 ? -this->velH : this->velH) >> 11 & 0xf;
		if (this->hasPowerup(POWERUP_MEGA)) {
			jump = data_ov011_0212e278[index] + 0x5000;
		} else {
			jump = data_ov011_0212e278[index] + 0x3000;
		}
	} else if ((this->_788 & 0x30000) != 0) {
		if ((this->_788 & 0x20000) != 0) {
			jump = this->_6bc->_2c;
		} else {
			jump = this->_6bc->_28;
		}
	} else if ((this->velH < 0 ? -this->velH : this->velH) >= this->_6bc->runSpeed) {
		jump = this->_6bc->_20 + 0x480;
	} else {
		jump = this->_6bc->_20 + data_ov011_0212e278[(this->velH < 0 ? -this->velH : this->velH) >> 11 & 0xf];
	}
	if (this->hasPowerup(POWERUP_MINI)) {
		jump = _FixedMul(jump, 0xd00);
	} else if (this->_7bf == 1) {
		jump = _FixedMul(jump, 0xd80);
	}
	return jump;
}

s32 PlayerActor::func_ov010_02114770()
{
	return this->func_ov011_0212b210(0x3800);
}

void PlayerActor::func_ov010_02114780()
{
	this->_ba0++;
	if (this->_ba0 > 2) {
		this->_ba0 = 0;
	}
}

void PlayerActor::updateJumpCombo(bool combo, s8 type)
{
	if (this->hasPowerup(POWERUP_MEGA)) {
		this->_ba0 = 0;
		this->_ba1 = 0;
		return;
	}
	s32 speed = this->velH < 0 ? -this->velH : this->velH;
	if (combo) {
		if ((this->_790 & 1) != 0 || (this->_788 & 0x30000) != 0 || this->_ba3 == 0 || (this->st1 & 1) != 0 || speed < 0x3000) {
			this->_ba0 = 0;
		}
		if ((this->_790 & 1) != 0 || (this->_788 & 0x30000) != 0 || this->_ba3 == 0 || (this->st1 & 1) != 0) {
			this->_ba1 = 0;
		}
	}
	if (type >= 0) {
		this->_ba1 = type;
	}
}

bool PlayerActor::tryLandingJump()
{
	if ((this->_788 & 1) != 0) {
		if (this->trySlide()) {
			return true;
		}
		if (this->func_ov011_0212c63c() != 0) {
			if ((this->_788 & 0x1000000) != 0) {
				JumpArgs args(0x3008, true, true, false, 6);
				this->_bc3 = 1;
				this->startJump(&args);
				this->_778 &= ~0x80000;
				this->_780 &= ~0x40000;
				return true;
			}
			if ((this->_788 & 0x100000) == 0) {
				if (!this->trySpinJump()) {
					this->func_ov010_02114780();
					this->_ba3 = 8;
					this->startJump(NULL);
					this->_778 &= ~0x80000;
					this->_780 &= ~0x40000;
				}
				return true;
			}
		}
	}
	return false;
}

void PlayerActor::func_ov010_02114d9c()
{
	if ((this->_b52 ^ 1) == this->direction) {
		this->rotation.y = data_ov010_0212267c[this->_b52];
	} else {
		this->rotation.y = data_ov010_0212267c[this->direction];
	}
}

bool PlayerActor::turnToDirection(u32 front)
{
	s32 step;
	s32 target;
	switch (this->powerup) {
	case POWERUP_MEGA:
		step = 0x1600;
		break;
	default:
		step = 0x2000;
		break;
	}
	if (front) {
		target = data_ov011_0212e21c[this->direction];
	} else {
		target = this->func_ov011_0212c27c(this->direction);
	}
	if (this->rotation.y == target) {
		return true;
	}
	if (this->rotation.y < target) {
		this->rotation.y += step;
		if (this->rotation.y >= target) {
			this->rotation.y = target;
			return true;
		}
	} else if (this->rotation.y > target) {
		this->rotation.y -= step;
		if (this->rotation.y <= target) {
			this->rotation.y = target;
			return true;
		}
	}
	return false;
}

bool PlayerActor::func_ov010_02114e9c(void *arg)
{
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->func_ov010_02104c9c();
		this->_b50 = 0;
		if (arg != NULL) {
			this->setAnimation(0x79, 0, 0, 0x1000, 0);
		} else {
			this->setAnimation(0x4a, 0, 0, 0x1000, 0);
		}
		this->rotation.y = -0x8000;
		this->_780 |= 8;
		this->setMoveControl(&PlayerActor::func_ov010_02106b54);
		break;
	case -1:
		this->_780 &= ~8;
		break;
	default:
		if ((this->_788 & 1) == 0) {
			if (this->_9cc == 0x9406 || this->_9cc == 0x9407) {
				this->rotation.y = this->func_ov011_0212c27c(this->direction);
				this->setState(&PlayerActor::jumpState, NULL);
				return true;
			}
		}
		switch (this->_b9e) {
		case 1: {
			BOOL done;
			if (this->_76c == 0x79) {
				done = this->animationFinished() || this->getCurrentAnimationFrame() > 9;
				if (this->animationPassing(3)) {
					this->func_ov010_020fdb44();
				}
			} else {
				done = this->animationFinished();
				if (done) {
					switch (this->powerup) {
					case POWERUP_MEGA: {
						Vec3_32 pos;
						s32 *hand = this->model.nodeTransforms.s.leftWrist.v[3];
						pos.x = hand[0];
						pos.y = hand[1];
						pos.z = hand[2];
						func_02022b64(0x91, &pos);
						hand = this->model.nodeTransforms.s.rightWrist.v[3];
						pos.x = hand[0];
						pos.y = hand[1];
						pos.z = hand[2];
						func_02022b64(0x91, &pos);
						break;
					}
					case POWERUP_MINI:
						break;
					default:
						func_02022b64(0x10c, &this->position);
						break;
					}
				}
			}
			if (done) {
				this->_b9e++;
				this->setAnimation(0x4c, 0, 0, 0x800, 0);
			}
			break;
		}
		case 2: {
			u32 input = this->func_ov011_0212c61c();
			if (this->func_ov011_0212c8ec() != 0 || (input != 0 && this->getTouchedWall(data_ov011_0212e224[input]) != 0)) {
				this->_b9e++;
				this->func_ov011_0212b838(data_ov010_021226e0[this->_7aa], &this->position);
				this->setAnimation(0x4b, 0, 0, this->hasPowerup(POWERUP_MEGA) ? 0x1000 : 0x3000, 0);
				switch (this->powerup) {
				case POWERUP_MEGA: {
					Vec3_32 pos;
					s32 *hand = this->model.nodeTransforms.s.leftWrist.v[3];
					pos.x = hand[0];
					pos.y = hand[1];
					pos.z = hand[2];
					func_02022b64(0x91, &pos);
					hand = this->model.nodeTransforms.s.rightWrist.v[3];
					pos.x = hand[0];
					pos.y = hand[1];
					pos.z = hand[2];
					func_02022b64(0x91, &pos);
					break;
				}
				case POWERUP_MINI:
					break;
				default:
					func_02022b64(0x10c, &this->position);
					break;
				}
			} else {
				this->func_ov010_021152d0();
			}
			break;
		}
		default:
			if (this->animationFinished()) {
				this->setAnimation(0x47, 0, 0, 0x800, 0);
				this->setState(&PlayerActor::func_ov010_0211552c, NULL);
				return true;
			}
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

void PlayerActor::func_ov010_021152d0()
{
	u32 loop = 1;
	u32 blend = 0;
	s32 animSpeed;
	s32 speed = this->velH;
	animSpeed = data_ov010_02122d84[(speed < 0 ? -speed : speed) >> 8 & 0x1f];
	if (this->hasPowerup(POWERUP_MEGA)) {
		animSpeed >>= 1;
		if (animSpeed < 0x1000) {
			animSpeed = 0x1000;
		}
	}
	if (speed != 0) {
		switch (this->powerup) {
		case POWERUP_MEGA: {
			Vec3_32 pos;
			s32 *hand = this->model.nodeTransforms.s.leftWrist.v[3];
			pos.x = hand[0];
			pos.y = hand[1];
			pos.z = hand[2];
			this->_ab0 = func_02022890(this->_ab0, 0x93, &pos, 0, 0, 0, 0);
			hand = this->model.nodeTransforms.s.rightWrist.v[3];
			pos.x = hand[0];
			pos.y = hand[1];
			pos.z = hand[2];
			this->_aac = func_02022890(this->_aac, 0x93, &pos, 0, 0, 0, 0);
			break;
		}
		case POWERUP_MINI:
			break;
		default:
			this->_abc = func_02022890(this->_abc, 0x10d, &this->position, 0, 0, 0, 0);
			break;
		}
	}
	if (speed < 0) {
		if (this->_76c != 0x4d) {
			loop = 0;
			blend = 1;
		}
		this->setAnimation(0x4d, blend, loop, animSpeed, 0);
		if (this->animationPassing(1)) {
			this->func_ov011_0212b838(0x11b, &this->position);
		}
	} else if (speed > 0) {
		if (this->_76c != 0x4e) {
			loop = 0;
			blend = 1;
		}
		this->setAnimation(0x4e, blend, loop, animSpeed, 0);
		if (this->animationPassing(1)) {
			this->func_ov011_0212b838(0x11b, &this->position);
		}
	} else {
		if (this->_76c != 0x4c) {
			loop = 0;
			blend = 1;
		}
		this->setAnimation(0x4c, blend, loop, 0x800, 0);
	}
}

bool PlayerActor::func_ov010_0211552c(void *)
{
	switch (this->_b9e) {
	case -1:
		break;
	case 0:
		this->_b9e++;
		this->func_ov010_02104c9c();
		this->setCurrentAnimationFrame(0);
		this->_b50 = 0;
		this->updateTrampolineBalance();
		this->rotation.y = 0;
		this->func_ov010_02106b54();
		if (((this->velH ^ this->minVelH) & 0x80000000) != 0) {
			if (this->velH < 0 && this->velH < -0x1400) {
				this->velH = -0x1400;
			} else if (this->velH > 0 && this->velH > 0x1400) {
				this->velH = 0x1400;
			}
		} else if (this->minVelH == 0) {
			this->velH = this->minVelH;
		} else if (this->minVelH < 0 && this->velH < this->minVelH) {
			this->velH = this->minVelH;
		} else if (this->minVelH > 0 && this->velH > this->minVelH) {
			this->velH = this->minVelH;
		}
		this->setMoveControl(&PlayerActor::func_ov010_02106b54);
		break;
	default:
		if ((this->_788 & 0x1000000) == 0) {
			this->setState(&PlayerActor::groundState, NULL);
			return true;
		}
		if (this->func_ov011_0212c8dc() != 0) {
			this->func_ov011_0212b838(data_ov010_021226e8[this->_7aa], &this->position);
			this->setState(&PlayerActor::func_ov010_02114e9c, NULL);
			return true;
		}
		if (this->func_ov011_0212c63c() != 0) {
			JumpArgs args(0x3008, true, true, false, 6);
			this->_bc3 = 1;
			this->setState(&PlayerActor::jumpState, &args);
			return true;
		}
		this->updateTrampolineBalance();
		this->updateAnimation();
		break;
	}
	return true;
}

void PlayerActor::updateTrampolineBalance()
{
	u32 loop = 1;
	u32 blend = 0;
	s32 animSpeed;
	s32 speed = this->velH;
	animSpeed = data_ov010_02122d04[(speed < 0 ? -speed : speed) >> 8 & 0x1f];
	if (speed != 0) {
		switch (this->powerup) {
		case POWERUP_MEGA: {
			Vec3_32 pos;
			s32 *foot = this->model.nodeTransforms.s.leftAnkle.v[3];
			pos.x = foot[0];
			pos.y = foot[1];
			pos.z = foot[2];
			this->_ab8 = func_02022890(this->_ab8, 0x94, &pos, 0, 0, 0, 0);
			foot = this->model.nodeTransforms.s.rightAnkle.v[3];
			pos.x = foot[0];
			pos.y = foot[1];
			pos.z = foot[2];
			this->_ab4 = func_02022890(this->_ab4, 0x94, &pos, 0, 0, 0, 0);
			break;
		}
		case POWERUP_MINI:
			break;
		default:
			this->_abc = func_02022890(this->_abc, 0x10d, &this->position, 0, 0, 0, 0);
			break;
		}
	}
	if (speed > 0) {
		if (this->_76c != 0x48) {
			loop = 0;
			blend = 1;
		}
		this->setAnimation(0x48, blend, loop, animSpeed, 0);
		this->func_ov010_02115918();
	} else if (speed < 0) {
		if (this->_76c != 0x49) {
			loop = 0;
			blend = 1;
		}
		this->setAnimation(0x49, blend, loop, animSpeed, 0);
		this->func_ov010_02115918();
	} else {
		if (this->_76c != 0x47) {
			loop = 0;
			blend = 1;
		}
		this->setAnimation(0x47, blend, loop, 0x800, 0);
	}
}

void PlayerActor::func_ov010_02115918()
{
	if (this->animationPassing(1)) {
		this->func_ov011_0212b838(0x11b, &this->position);
	}
}

bool PlayerActor::func_ov010_02115948(void *)
{
	Vec2_32 offset;
	switch (this->_b9e) {
	case 0:
		this->_b9e++;
		this->st1 |= 2;
		this->_b9f = 0;
		this->_b14 = this->position.x + this->centerOffset.x;
		this->_b18 = this->position.y + this->centerOffset.y;
		this->_b1c = -this->centerOffset.x;
		this->_b20 = -this->centerOffset.y;
		this->_b50 = this->_b7a;
		break;
	case -1:
		this->st1 &= ~2;
		this->_b9f = 1;
		break;
	default:
		this->accelH = 0;
		this->velH = 0;
		this->velocity.y = 0;
		offset = func_0200b2ac(this->_b1c, this->_b20, this->_b7a - this->_b50);
		this->position.x = this->_b14 + offset.x;
		this->position.y = this->_b18 + offset.y;
		if (this->_b7a == 0) {
			this->setState(&PlayerActor::groundState, NULL);
			return true;
		}
		break;
	}
	return true;
}

bool PlayerActor::groundState(void *arg)
{
	switch (this->_b9e) {
	case 0:
		if (arg != NULL) {
			this->func_ov010_02115ed4(*(u32 *)arg);
		} else {
			this->func_ov010_02115ed4(0);
		}
		this->_780 |= 2;
		this->_780 |= 0x80;
		break;
	case -1:
		this->_780 &= ~2;
		this->_780 &= ~0x80;
		if (this->_76c == 0x82) {
			this->func_ov011_0212b810(data_ov010_021226f0[this->_7aa]);
		}
		break;
	default:
		if (this->tryReleaseCarried()) {
			return true;
		}
		if (this->tryGroundAction()) {
			return true;
		}
		switch (this->_b9e) {
		case 1:
			this->updateIdle();
			break;
		case 2:
			if (this->updateWalk()) {
				return true;
			}
			break;
		case 3:
			this->func_ov010_02115c30();
			break;
		}
		this->func_ov010_02115bc8();
		break;
	}
	return true;
}

void PlayerActor::func_ov010_02115bc8()
{
	this->updateAnimation();
	this->getCurrentAnimationFrame();
	if (this->isAnimation(0x40)) {
		if (this->animationPassing(0x11) || this->animationPassing(0x2b)) {
			this->func_ov011_0212b838(1, &this->position);
		}
	}
}

void PlayerActor::func_ov010_02115c30()
{
	if ((BOOL)(this->_bb0 == 1) == FALSE) {
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		this->func_ov010_02115ed4(0);
	}
}

bool PlayerActor::updateWalk()
{
	this->func_ov010_021041b4();
	this->turnToDirection(0);
	this->func_ov010_021160a4(1, 0);
	this->updateFootEffects();
	switch (this->powerup) {
	case POWERUP_MEGA:
		if ((this->_788 & 1) != 0 && (this->animationPassing(5) || this->animationPassing(0x19))) {
			func_ov010_020f97dc(0, this->_2be, this->linked_player);
		}
		break;
	case POWERUP_SHELL:
		if ((this->velH < 0 ? -this->velH : this->velH) >= 0x2c00) {
			this->func_ov010_02104c9c();
			this->setState(&PlayerActor::shellState, NULL);
			return true;
		}
		break;
	}
	if ((this->func_ov011_0212c61c() == 0 || (this->_788 & 4) != 0) && this->velH == 0) {
		this->func_ov010_02115e84();
		this->func_ov010_02115fb0(1);
	}
	return false;
}

void PlayerActor::func_ov010_02115d88()
{
	this->_b9e = 2;
}

void PlayerActor::updateIdle()
{
	if ((this->st1 & 0x100) != 0 && this->velH == 0) {
		this->st1 |= 0x200;
	}
	if (this->velH != 0) {
		this->func_ov010_021160a4(1, 0);
		this->func_ov010_02115d88();
		return;
	}
	if ((this->st1 & 1) != 0) {
		if ((this->_778 & 0x100) != 0) {
			this->_bae = 1;
		}
		if (this->_76c != 0x1d) {
			this->setAnimation(0x1d, 0, 0, 0x800, 0);
		}
	} else {
		this->func_ov010_02115fb0(0);
	}
	this->func_ov010_02115f10(0);
	if (func_020433b0(&this->_b50) == 0) {
		this->_b8c = 8;
	}
	if (func_020433b0(&this->_b90) == 0) {
		this->_780 &= ~0x400000;
	}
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

void PlayerActor::func_ov010_02115ed4(u32 arg0)
{
	if (this->velH != 0) {
		this->func_ov010_02115d88();
	} else {
		this->func_ov010_02115e84();
	}
	this->func_ov010_02115fb0(arg0);
}

bool PlayerActor::func_ov010_02115f10(u32 arg0)
{
	if (this->velH == 0) {
		if ((this->st1 & 0x4000) != 0) {
			this->func_ov010_02115f50();
		} else {
			return this->turnToDirection(arg0);
		}
	}
	return true;
}

void PlayerActor::updateIdleAnimation(u32 blend, s32 speed)
{
	if ((this->func_ov011_0212c8bc() != 0 && (this->_788 & 0x800) == 0) || (this->func_ov011_0212c8cc() != 0 && (this->_788 & 0x400) == 0)) {
		if ((this->st1 & 1) != 0) {
			this->_bae = 1;
			if (this->_76c != 0x1e) {
				this->setAnimation(0x1e, 0, 1, speed >> 1, 0);
			} else {
				this->setAnimationSpeed(speed >> 1);
			}
		} else if ((this->_788 & 0x800000) != 0) {
			if (this->_76c != 0x40) {
				this->setAnimation(0x40, 0, 0, speed, 0);
			} else {
				this->setAnimationSpeed(speed);
			}
		} else if ((this->_788 & 0x4000) != 0) {
			if (this->_76c != 2) {
				this->setAnimation(2, blend, 0, speed, 0);
			} else {
				this->setAnimationSpeed(speed);
			}
		} else if ((this->_788 & 0x20) != 0) {
			if (this->_76c != 0x7a) {
				this->setAnimation(0x7a, 1, 0, speed, 0);
			} else {
				this->setAnimationSpeed(speed);
			}
		} else {
			if (this->_76c != 2) {
				this->setAnimation(2, blend, 0, speed, 0);
			} else {
				this->setAnimationSpeed(speed);
			}
		}
		return;
	}
	if ((this->st1 & 1) != 0) {
		if ((this->_778 & 0x100) != 0) {
			this->_bae = 1;
		}
		this->setAnimation(0x1d, 0, 0, 0x800, 0);
	} else if ((this->_788 & 0x800000) != 0) {
		if (this->_b50 < 0x64) {
			if (this->_76c == 0x66) {
				blend = 1;
			}
			if (this->_76c != 0x82) {
				this->func_ov011_0212b838(data_ov010_021226f0[this->_7aa], &this->position);
				this->setAnimation(0x82, blend, 0, 0x1000, 0);
			}
		} else if (this->_76c != 0x66) {
			this->setAnimation(0x66, blend, 0, 0x1000, 0);
		}
	} else if ((this->_788 & 0x20) != 0) {
		this->setAnimation(0x7b, 1, 0, 0x1000, 0);
	} else {
		this->setAnimation(0, blend, 0, 0x1000, 0);
	}
}

void PlayerActor::func_ov010_02116ba0(u32 start, s32 speed)
{
	if ((this->func_ov011_0212c8bc() != 0 && (this->_788 & 0x800) == 0) || (this->func_ov011_0212c8cc() != 0 && (this->_788 & 0x400) == 0)) {
		if (this->_76c != 0x41) {
			this->func_ov010_02116c44(speed);
		} else {
			this->setAnimationSpeed(speed);
		}
	} else {
		this->setAnimation(0x83, start, 0, 0x1000, 0);
	}
}

void PlayerActor::func_ov010_02116c44(s32 speed)
{
	u32 start;
	switch (this->_76c) {
	case 0x24:
	case 0x25:
	case 0x26:
	case 0x27:
	case 0x39:
	case 0x83:
		start = 1;
		break;
	default:
		start = 0;
		break;
	}
	this->setAnimation(0x41, start, 1, speed, 0);
}

bool PlayerActor::func_ov010_02116cb4()
{
	this->position.y -= 0x2000;
	func_ov000_020a9c8c(&this->collisionMgr);
	if (this->position.x > data_0208b3a4) {
		this->position.x -= 0x1000;
		if (this->position.x <= data_0208b3a4) {
			this->position.x = data_0208b3a4;
			return true;
		}
	} else if (this->position.x < data_0208b3a4) {
		this->position.x += 0x1000;
		if (this->position.x >= data_0208b3a4) {
			this->position.x = data_0208b3a4;
			return true;
		}
	} else {
		return true;
	}
	return false;
}

bool PlayerActor::func_ov010_02116d48()
{
	this->turnToDirection(0);
	this->stepVelocityClamped();
	this->applyVelocity();
	this->_788 = 0;
	this->_790 = 0;
	if ((func_ov000_020a9c8c(&this->collisionMgr) & 0x1f40) != 0) {
		switch ((s32)this->collisionMgr.func_ov000_020a8140()) {
		case 0x1000:
			this->_788 |= 0x4000;
			break;
		case 0x2000:
			this->_790 |= 0x20;
			break;
		case 0xe000:
			this->_790 |= 0x40;
			break;
		case 0xf000:
			this->_790 |= 0x80;
			break;
		case 0x9000:
			this->_788 |= 0x1000000;
			break;
		}
		this->velH = 0x2000;
		this->minVelH = 0x2000;
	} else if (this->hasPowerup(POWERUP_MINI)) {
		this->velH = 0;
		this->minVelH = 0;
	}
	this->func_ov010_02116ec8();
	return false;
}

void PlayerActor::func_ov010_02116e4c()
{
	this->direction = 0;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->velH = 0x2000;
	this->minVelH = 0x2000;
	this->accelH = 0xe0;
	this->accelV = -0x580;
	this->minVelV = -0x4000;
	this->func_ov010_02116ec8();
	if (!this->hasPowerup(POWERUP_MINI)) {
		this->_7e8 = -0x8000;
		this->_7ec = 0x7000;
	}
}

void PlayerActor::func_ov010_02116ec8()
{
	s32 speed = this->velH < 0 ? -this->velH : this->velH;
	s32 rate;
	if (speed < this->_6bc->walkSpeed) {
		rate = 0x2000;
	} else {
		rate = _FixedMul(speed, 0x1800);
		if (rate < 0x800) {
			rate = 0x800;
		}
	}
	if (this->hasPowerup(POWERUP_MINI)) {
		rate <<= 1;
	}
	this->setAnimation(3, 0, 0, rate, 0);
	this->func_ov010_02118484();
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

bool PlayerActor::func_ov010_0211706c()
{
	if (this->velocity.y > 0x2800) {
		this->accelV = -0x100;
	} else if (this->velocity.y > 0x800) {
		this->accelV = -0x400;
	} else if (this->velocity.y > -0x800) {
		this->accelV = -0xc0;
	} else {
		this->accelV = -0x580;
	}
	this->position.y += this->velocity.y;
	this->StepVelocityYClamped();
	return func_020433b0(&this->_b60) == 0;
}

void PlayerActor::func_ov010_021170ec(u32 kind)
{
	if (kind == 1) {
		this->setAnimation(0x36, 0, 0, 0x800, 0);
		this->velocity.x = 0;
		this->velocity.y = 0x3400;
		this->velocity.z = 0;
		this->minVelV = -0x4000;
	} else if (this->position.y + 0x20000 <= this->_768) {
		this->setAnimation(0x81, 0, 0, 0x1000, 0);
		this->velocity.x = 0;
		this->velocity.y = 0x3000;
		this->velocity.z = 0;
		this->minVelV = -0x1000;
	} else {
		this->setAnimation(0x5e, 0, 0, 0x1800, 0);
		this->velocity.x = 0;
		this->velocity.y = 0x3400;
		this->velocity.z = 0;
		this->minVelV = -0x4000;
	}
	this->model.flags |= 8;
	this->accelV = -0x200;
	this->_b60 = 0x4d;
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

bool PlayerActor::followPipePath(u16 *angle)
{
	u8 path = data_0208b090[this->linked_player];
	u8 way = data_0208b088[this->linked_player];
	u16 *entry = func_ov010_020fa77c(path);
	Vec2_32 delta;
	UnkPathNode_0208b168 *node = &data_0208b168.nodes[entry[1] + this->_b60];
	*angle = node->_e;
	this->_b62--;
	if (this->_b62 < 0) {
		this->position.x = node->x << 12;
		this->position.y = -node->y << 12;
		if (way == 1) {
			this->_b60--;
			if (this->_b60 < 0) {
				return true;
			}
		} else {
			this->_b60++;
			if (this->_b60 >= entry[2]) {
				return true;
			}
		}
		node = &data_0208b168.nodes[entry[1] + this->_b60];
		*angle = node->_e;
		delta.x = (node->x << 12) - this->position.x;
		delta.y = (-node->y << 12) - this->position.y;
		s32 distance = func_02045e10(&delta) & ~0xfff;
		this->_b62 = distance >> 13;
		s32 y = FixedDiv(delta.y, distance) << 1;
		s32 x = FixedDiv(delta.x, distance) << 1;
		this->_974.x = x;
		this->_974.y = y;
	} else {
		this->position.x += this->_974.x;
		this->position.y += this->_974.y;
	}
	return false;
}

bool PlayerActor::func_ov010_0211753c(s32 speed, s32 offset)
{
	s32 target = this->_92c.y + offset;
	if (this->position.y < target) {
		this->position.y += speed;
		if (this->position.y >= target) {
			this->position.y = target;
			return true;
		}
		return false;
	}
	if (this->position.y > target) {
		this->position.y -= speed;
		if (this->position.y <= target) {
			this->position.y = target;
			return true;
		}
		return false;
	}
	return true;
}

bool PlayerActor::func_ov010_021175a0(s32 speed, s32 range)
{
	s32 left = this->_92c.x - range;
	s32 right = this->_92c.x + range;
	if (this->position.x < left) {
		this->position.x += speed;
		if (this->position.x >= left) {
			this->position.x = left;
			return true;
		}
		return false;
	}
	if (this->position.x > right) {
		this->position.x -= speed;
		if (this->position.x <= right) {
			this->position.x = right;
			return true;
		}
		return false;
	}
	return true;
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

bool PlayerActor::func_ov010_02117684(u32 inShell)
{
	this->stepVelocityClamped();
	this->applyVelocity();
	this->_788 = 0;
	this->_790 = 0;
	if ((func_ov000_020a9c8c(&this->collisionMgr) & 0x1f40) != 0) {
		switch ((s32)this->collisionMgr.func_ov000_020a8140()) {
		case 0x1000:
			this->_788 |= 0x4000;
			break;
		case 0x2000:
			this->_790 |= 0x20;
			break;
		case 0xe000:
			this->_790 |= 0x40;
			break;
		case 0xf000:
			this->_790 |= 0x80;
			break;
		case 0x9000:
			this->_788 |= 0x1000000;
			break;
		}
	}
	if (this->collisionMgr.func_01ffe778(&this->velH, 0)) {
		this->_ae4 = 0x1000;
		this->velH = 0;
		this->minVelH = 0;
		this->setAnimation(0, 0, 0, 0x1000, 0);
		return true;
	}
	if (inShell != 0) {
		this->rotation.y += this->velH >> 1;
		if (this->_b62 != 0) {
			this->func_ov010_020ff0a0();
			this->func_ov011_0212b84c(0x162, (u32)&this->position, 0x7f);
		}
	} else {
		this->turnToDirection(0);
		this->func_ov010_02117854(inShell);
	}
	return false;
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

void PlayerActor::func_ov010_02117854(u32 arg0)
{
	if (arg0 != 0) {
		this->_ae4 = 0xf00;
		this->setAnimation(0x6e, 0, 0, 0x1000, 0);
		return;
	}
	s32 speed = this->velH < 0 ? -this->velH : this->velH;
	s32 animSpeed;
	if (this->powerup == POWERUP_MEGA) {
		if (speed < this->_6bc->walkSpeed) {
			animSpeed = 0x1000;
		} else {
			speed = _FixedMul(speed, 0x1400);
			if (speed < 0x800) {
				speed = 0x800;
			}
			speed >>= 2;
			if (speed < 0x1000) {
				animSpeed = 0x1000;
			} else {
				animSpeed = _FixedMul(speed, 0x1800);
			}
		}
	} else {
		if (speed < this->_6bc->walkSpeed) {
			animSpeed = 0x2000;
		} else {
			animSpeed = _FixedMul(speed, 0x1800);
			if (animSpeed < 0x800) {
				animSpeed = 0x800;
			}
		}
	}
	switch (this->powerup) {
	case POWERUP_MEGA:
		this->setAnimation(0x41, 1, 1, animSpeed, 0);
		return;
	case POWERUP_MINI:
		animSpeed <<= 1;
		break;
	}
	this->setAnimation(2, 0, 1, animSpeed, 0);
	this->func_ov010_02118484();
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

bool PlayerActor::func_ov010_02117bc8()
{
	u16 frame = this->getCurrentAnimationFrame();
	if (frame > 0x28 && frame < 0x69) {
		this->model.flags |= F_RenderSeparateCap;
	} else {
		this->model.flags &= ~F_RenderSeparateCap;
	}
	if (this->linked_player == data_02085a7c && this->animationPassing(0x29)) {
		func_02012290(data_ov010_021226f8[this->_7aa], NULL);
	}
	if (this->animationPassing(0x3b)) {
		this->setAnimationSpeed(0);
		return true;
	}
	return false;
}

bool PlayerActor::func_ov010_02117c70()
{
	u16 frame = this->getCurrentAnimationFrame();
	if (frame > 0x28 && frame < 0x69) {
		this->model.flags |= F_RenderSeparateCap;
	} else {
		this->model.flags &= ~F_RenderSeparateCap;
	}
	if (this->linked_player == data_02085a7c && this->animationPassing(0x29)) {
		func_02012290(data_ov010_021226f8[this->_7aa], NULL);
	}
	return this->animationFinished();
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

bool PlayerActor::func_ov010_02117d94()
{
	this->stepVelocityClamped();
	this->applyVelocity();
	this->_788 = 0;
	this->_790 = 0;
	if ((func_ov000_020a9c8c(&this->collisionMgr) & 0x1f40) != 0) {
		switch ((s32)this->collisionMgr.func_ov000_020a8140()) {
		case 0x1000:
			this->_788 |= 0x4000;
			break;
		case 0x2000:
			this->_790 |= 0x20;
			break;
		case 0xe000:
			this->_790 |= 0x40;
			break;
		case 0xf000:
			this->_790 |= 0x80;
			break;
		case 0x9000:
			this->_788 |= 0x1000000;
			break;
		}
		this->velH = 0;
		this->minVelH = 0;
		return true;
	}
	return false;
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

bool PlayerActor::func_ov010_02117ee4()
{
	return func_020433b0(&this->_b60) == 0;
}

bool PlayerActor::func_ov010_02117f08()
{
	if (func_020433b0(&this->_b60) == 0 && (this->_778 & 0x8000) != 0) {
		if (!this->func_ov010_02105e7c(-0x4000, 10)) {
			this->_b60 = 10;
			return true;
		}
	}
	return false;
}

void PlayerActor::func_ov010_02117f60()
{
	this->setAnimation(0x2a, 0, 0, 0x800, 0);
	this->_b60 = 10;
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

void PlayerActor::func_ov010_02118128(s32 speed)
{
	this->setAnimation(5, 0, 0, 0x800, 0);
	this->velocity.y = speed;
	this->minVelV = -0x4000;
	this->func_ov010_0210618c();
}

bool PlayerActor::func_ov010_02118174()
{
	Vec3_32 target(this->_8e0.getPos());
	bool done = false;
	this->position.y += this->velocity.y;
	this->position.z += this->velocity.z;
	if (this->velocity.y < 0 && this->position.y <= target.y) {
		this->position.y = target.y;
		done = true;
	}
	this->func_ov010_0210618c();
	this->StepVelocityYClamped();
	return done;
}

void PlayerActor::func_ov010_02118218()
{
	Vec3_32 target(this->_8e0.getPos());
	this->setAnimation(5, 0, 0, 0x800, 0);
	this->velocity.z = -0x7000;
	this->velocity.y = 0x3800;
	this->minVelV = -0x4000;
	this->func_ov010_0210618c();
}

bool PlayerActor::func_ov010_021182a8()
{
	bool done = false;
	if (!func_02043674(&this->rotation.y, this->_b60, 0x100, 0x1000, 0x800)) {
		done = true;
	}
	return done;
}

void PlayerActor::func_ov010_021182e8()
{
	Vec3_32 target;
	target.z = this->_8e0.pos.z;
	if (this->position.z > target.z) {
		this->_b60 = -0x8000;
	} else {
		this->_b60 = 0;
	}
}

bool PlayerActor::func_ov010_0211831c()
{
	bool done = false;
	if (this->turnToDirection(0)) {
		Vec3_32 target(this->_8e0.getPos());
		s32 distance = target.x - this->position.x;
		if (distance < 0) {
			distance = -distance;
		}
		if (distance == 0) {
			this->velH = 0;
			this->minVelH = 0;
			done = true;
		} else if (distance < 0x20000) {
			this->minVelH = 0x800;
		}
		this->StepVelocityXClamped();
		this->velocity.x = this->velH;
		this->position.x += this->velocity.x;
		if (this->velH < 0) {
			if (this->position.x < target.x) {
				this->position.x = target.x;
			}
		} else {
			if (this->position.x > target.x) {
				this->position.x = target.x;
			}
		}
		this->func_ov010_021160a4(0, 1);
	}
	return done;
}

void PlayerActor::func_ov010_02118410()
{
	Vec3_32 target;
	target.x = this->_8e0.pos.x;
	bool side = this->position.x > target.x;
	this->direction = side;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->minVelH = data_ov011_0212e230[side] * this->_6bc->_8;
	this->accelH = data_ov011_0212e3b8[0];
	this->accelV = 0;
	this->minVelV = -0x4000;
}

void PlayerActor::func_ov010_02118484()
{
	if (!this->isFootstep()) {
		return;
	}
	if ((this->_790 & 0x20) != 0) {
		this->func_ov011_0212b820(0x157, (u32)&this->position, 0x7f);
		this->_a28 = func_02022890(this->_a28, 0xf1, &this->position, 0, 0, 0, 0);
	} else if ((this->_790 & 0x40) != 0) {
		this->func_ov011_0212b820(0x156, (u32)&this->position, 0x7f);
		this->_a30 = func_02022890(this->_a30, 0xed, &this->position, 0, 0, 0, 0);
	} else {
		this->func_ov011_0212b838(0x154, &this->position);
	}
}

bool PlayerActor::func_ov010_02118554(void *)
{
	Vec3_32 unused;
	s8 player = this->linked_player;
	switch (this->_bad) {
	case -1:
		break;
	case 0:
		this->_bad++;
		data_02089504[player] &= ~1;
		data_02089504[player] |= 2;
		data_02089506[player] |= 0x28;
		break;
	default:
		switch (this->_bad) {
		case 1:
			if ((BOOL)((data_02089506[player] & 8) == 0) != FALSE) {
				this->_bad++;
			}
			break;
		case 2:
			data_ov000_020cbfc0[player] = 1;
			this->func_ov010_02118f0c(data_0208b0a0[player][0xe]);
			this->_bad++;
			break;
		case 3:
			if (data_ov000_020cbfc0[player] == 0 || (Input::consoleKeys[Input::localConsoleID][0] & 0x2000) != 0) {
				this->_bad++;
				data_02089506[player] |= 5;
			}
			break;
		case 4:
			if ((BOOL)((data_02089506[player] & 1) == 0) != FALSE) {
				data_02089504[player] |= 1;
				data_02089504[player] &= ~2;
				this->func_ov010_021191f0(data_0208b0a0[player][0xe]);
			}
			break;
		}
		break;
	}
	return true;
}

void PlayerActor::func_ov010_02118e6c()
{
	if (isVsMode()) {
		return;
	}
	StageEntity *entity = NULL;
	while ((entity = (StageEntity *)ProcessManager::getNextObjectByType(2, entity)) != NULL) {
		if ((BOOL)(entity->actorType == 2) != FALSE && !entity->isInActiveView()) {
			entity->destroy(entity->_3e4);
		}
	}
}

void PlayerActor::func_ov010_02119468(u32 kind)
{
	switch ((s32)kind) {
	case 5:
	case 6:
	case 0x12:
	case 0x13:
		if (this->hasPowerup(POWERUP_SHELL)) {
			this->setAnimation(0x6e, 0, 0, 0x1000, 0);
			this->_b0c = 0x1000;
		} else {
			this->setAnimation(0x5d, 0, 0, 0x1000, 0);
		}
		break;
	case 2:
	case 0xe:
	case 0xf:
		this->setAnimation(0x62, 0, 0, 0x1000, 0);
		this->_6f4.r = 0;
		this->_6f4.g = 0;
		this->_6f4.b = 0;
		this->_6f4._a = -1;
		this->_6f4._c = -1;
		this->_6f4._e = -1;
		this->_70c.r = 0;
		this->_70c.g = 0;
		this->_70c.b = 0;
		this->_70c._a = -1;
		this->_70c._c = -1;
		this->_70c._e = -1;
		break;
	default:
		this->setAnimation(0, 0, 0, 0x1000, 0);
		break;
	}
}

void PlayerActor::func_ov010_021195e8(u32)
{
	u8 count = data_0208b0a0[this->linked_player][0x13];
	if (count != 0) {
		if (count != 0xff) {
			save.game.currentWorldNode = count - 1;
		}
		func_ov000_020a189c(0);
	} else if (data_0208b09c == data_02085a94) {
		data_ov000_020ca8d0 |= 0x2000;
		this->setTransition(&PlayerActor::func_ov010_0211870c, NULL);
	} else if (data_0208b09c == 0xff) {
		data_0208b09c = data_02085a94;
		this->setTransition(&PlayerActor::func_ov010_02118554, NULL);
	} else {
		func_0201e744();
		this->_7a8 = 1;
	}
}

bool PlayerActor::func_ov010_021196b0(void *)
{
	Vec3_32 pos;
	this->func_ov010_021207d8();
	switch (this->_bad) {
	case 0:
		this->_bad++;
		this->func_ov011_0212b908();
		this->accelV = 0;
		this->velH = 0;
		this->_94c.x = 0;
		this->_94c.y = 0;
		this->_94c.z = 0;
		this->velocity.y = 0;
		this->rotation.y = 0;
		this->position.z = 0x180000;
		pos.set(this->position.x, -(Game::cameraY[this->linked_player] + Game::cameraZoomY[this->linked_player]), this->position.z);
		this->func_ov011_0212b838(0x152, &pos);
		this->func_ov010_0210f8c0(5);
		this->func_ov010_02119c8c();
		this->_b68 = 0x78;
		this->st1 |= 8;
		this->_7b5 = 0;
		break;
	case -1:
		this->st1 &= ~8;
		break;
	default:
		this->func_ov010_0211ecec();
		if (func_020433b0(&this->_b68) == 0) {
			this->func_ov010_021041e8();
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_021197fc(void *)
{
	this->func_ov010_021207d8();
	switch (this->_bad) {
	case 0:
		this->_bad++;
		this->func_ov011_0212b908();
		if (this->hasPowerup(POWERUP_MEGA)) {
			this->func_ov010_0211ebe4();
		}
		break;
	case -1:
		this->model.flags &= ~F_RenderDeadHead;
		break;
	default:
		this->func_ov010_0211ecec();
		switch (this->_bad) {
		case 1:
			if (!this->updatePowerupChange()) {
				this->_bad++;
				this->func_ov010_02117204();
				this->func_ov011_0212b838(0x152, &this->position);
				this->func_ov011_0212b7bc(0);
				this->func_ov010_02119c8c();
			}
			break;
		case 2:
			if (this->func_ov010_021171fc()) {
				this->_bad++;
				this->_b60 = 0x1e;
				this->func_ov010_0210f8c0(5);
			}
			break;
		case 3:
			if (this->func_ov010_02117ee4()) {
				this->_bad++;
				this->func_ov010_021170ec(0);
			}
			break;
		default:
			if (this->func_ov010_0211706c()) {
				this->func_ov010_021041e8();
			}
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211997c(void *)
{
	switch (this->_bad) {
	case 0:
		this->_bad++;
		this->func_ov011_0212b908();
		if (this->hasPowerup(POWERUP_MEGA)) {
			this->func_ov010_0211ebe4();
		}
		break;
	case -1:
		this->model.flags &= ~F_RenderDeadHead;
		break;
	default:
		this->func_ov010_0211ecec();
		switch (this->_bad) {
		case 1:
			if (!this->updatePowerupChange()) {
				this->_bad++;
				this->func_ov010_02117204();
				this->func_ov011_0212b838(0x152, &this->position);
				this->func_ov010_0210f8c0(5);
				this->func_ov010_02119c8c();
			}
			break;
		case 2:
			if (this->func_ov010_021171fc()) {
				this->_bad++;
				this->_b60 = 0x1e;
			}
			break;
		case 3:
			if (this->func_ov010_02117ee4()) {
				this->_bad++;
				this->model.flags &= ~F_RenderDeadHead;
				this->func_ov010_021170ec(1);
				this->func_ov011_0212b838(data_ov010_02122700[this->_7aa], &this->position);
				this->rotation.y = this->func_ov011_0212c27c(this->direction);
			}
			break;
		default:
			if (this->func_ov010_0211706c()) {
				this->func_ov010_021041e8();
			}
			this->func_ov010_020fe908();
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::dieTransition(void *arg)
{
	this->func_ov010_021207d8();
	switch (this->_bad) {
	case 0:
		this->_bad++;
		this->func_ov011_0212b908();
		this->_b68 = arg != NULL;
		this->func_ov010_02117204();
		this->func_ov011_0212b810(data_ov010_021226a0[this->_7aa]);
		this->func_ov011_0212b838(0x152, &this->position);
		this->func_ov011_0212b7bc(0);
		this->func_ov010_02119c8c();
		break;
	case -1:
		this->model.flags &= ~F_RenderDeadHead;
		break;
	default:
		this->func_ov010_0211ecec();
		switch (this->_bad) {
		case 1:
			if (this->func_ov010_021171fc()) {
				this->_bad++;
				this->_b60 = 0x1e;
				this->func_ov010_0210f8c0(5);
			}
			break;
		case 2:
			if (this->func_ov010_02117ee4()) {
				this->_bad++;
				this->func_ov010_021170ec(0);
			}
			break;
		default:
			if (this->func_ov010_0211706c()) {
				this->func_ov010_021041e8();
			}
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_02119d74(void *)
{
	switch (this->_bad) {
	case -1:
		break;
	case 0:
		this->_bad++;
		this->func_ov010_02118410();
		this->func_ov011_0212b908();
		this->func_ov011_0212c130();
		break;
	default:
		switch (this->_bad) {
		case 1:
			if (this->func_ov010_0211831c()) {
				this->_bad++;
				this->func_ov010_021182e8();
			}
			break;
		case 2:
			if (this->func_ov010_021182a8()) {
				this->_bad++;
				this->func_ov010_02118218();
			}
			break;
		default:
			this->func_ov010_02118174();
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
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
			this->turnToDirection(0);
			this->updateAnimation();
		}
	}
	return true;
}

bool PlayerActor::func_ov010_02119ed4(void *arg)
{
	KnockAwayArgs *args = (KnockAwayArgs *)arg;
	switch (this->_bad) {
	case 0:
		this->_bad++;
		this->setAnimation(0x3d, 0, 0, 0x800, 0);
		if (args != NULL) {
			this->lastRotation.x = args->angleV;
			this->lastRotation.y = args->angleH;
			this->velocity.y = _FixedMul(args->speed, _FixedSin((u16)this->lastRotation.x));
			this->velH = _FixedMul(args->speed, _FixedCos((u16)this->lastRotation.x));
			this->velocity.x = _FixedMul(this->velH, _FixedSin((u16)this->lastRotation.y));
			this->velocity.z = _FixedMul(this->velH, _FixedCos((u16)this->lastRotation.y));
		}
		this->rotation.x = this->lastRotation.x;
		this->rotation.y = this->lastRotation.y;
		this->_b68 = 0x3c;
		this->_b6a = 0x4f;
		this->_b04 = 0;
		this->accelV = 0;
		this->minVelV = -0x4000;
		this->func_ov011_0212b908();
		this->_7b2 = 6;
		data_ov000_020caccc[this->linked_player] = 1;
		break;
	case -1:
		this->st1 &= ~8;
		break;
	default:
		switch (this->_bad) {
		case 1:
		case 2:
			this->lastRotation.x = func_02043b6c(this->velocity.y, this->velH);
			this->rotation.x = this->lastRotation.x;
			this->applyVelocity();
			if (func_020433b0(&this->_b68) == 0) {
				if (this->velocity.y < 0x1000) {
					this->accelV = -0x100;
				} else {
					this->accelV = -0x200;
				}
			}
			this->_b04 += this->velocity.z;
			this->velocity.y += this->accelV;
			this->_ae4 = (this->_b04 >> 8) + 0x1000;
			if (func_020433b0(&this->_b6a) != 0) {
				s16 scale = (this->_b04 >> 8) + 0x2000;
				this->_a90 = func_02022890(this->_a90, 0x7f, &this->position, 0, 0, (s32)&scale, 0);
			}
			if (this->_ae4 < 0) {
				this->_ae4 = 0;
			}
			switch (this->_bad) {
			case 1:
				if (this->velocity.y < -0x2400) {
					this->_bad++;
					this->st1 |= 8;
					this->_b60 = 2;
				}
				break;
			case 2:
				if (this->func_ov010_02117ee4()) {
					this->_bad++;
					this->_b60 = 0x1e;
				}
				break;
			}
			break;
		case 3:
			if (this->func_ov010_02117ee4()) {
				Vec3_32 pos(this->position.x + 0x3000, this->position.y, this->position.z);
				this->_bad++;
				this->_b60 = 0x5a;
				func_02022b64(0x7e, &this->position);
				this->func_ov011_0212b838(0x1a1, &this->position);
			}
			break;
		case 4:
			if (this->func_ov010_02117ee4()) {
				this->_bad++;
				func_ov000_020a189c(9);
			}
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211a2b0(void *arg)
{
	switch (this->_bad) {
	case 0:
		if (arg != NULL) {
			if (*(u8 *)arg != 0) {
				this->st1 &= ~8;
			} else {
				this->st1 |= 8;
			}
		} else {
			this->st1 &= ~8;
		}
		if ((this->st1 & 8) != 0) {
			this->_7b5 = 0;
		} else {
			this->_7b5 = 1;
		}
		this->_bad++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->velH = 0;
		this->func_ov011_0212b908();
		break;
	case -1:
		this->st1 &= ~8;
		break;
	default:
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211a370(void *)
{
	switch (this->_bad) {
	case 0: {
		this->_bad++;
		this->func_ov011_0212b908();
		this->setAnimation(0, 0, 0, 0x1000, 0);
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->rotation.x = 0;
		this->_b60 = 0;
		this->_6f4.set(data_ov000_020caa30);
		this->_70c.set(data_ov000_020caa2c);
		switch (this->powerup) {
		case POWERUP_MEGA:
			this->_bc1 = 1;
			this->func_ov010_0211ebe4();
			break;
		case POWERUP_MINI:
			if ((this->_784 & 1) != 0) {
				this->_bc1 = 1;
				this->applyPowerup(1);
			}
			break;
		}
		break;
	}
	case -1:
		break;
	default:
		switch (this->_bad) {
		case 1:
			this->func_ov010_021182a8();
			bool ready = this->func_ov010_02116cb4();
			if (!this->updatePowerupChange() && ready) {
				this->_bad++;
			}
			this->func_ov010_02107e44(0);
			break;
		case 2:
			if (this->func_ov010_021182a8()) {
				this->_bad++;
				this->func_ov010_02117b2c();
				if ((this->_784 & 1) != 0) {
					func_020210dc(0x13);
					this->setAnimationSpeed(0);
					this->_b60 = 0xc8;
				} else {
					func_020210dc(0x16);
					this->_b60 = 0;
				}
				data_ov000_020ca8c0 |= 0x20000;
			}
			break;
		case 3:
			if (this->func_ov010_02117ee4()) {
				this->setAnimationSpeed(0x1000);
				if (this->animationFinished()) {
					this->_bad++;
				}
			}
			break;
		case 4:
			if ((data_ov000_020ca8c0 & 0x20000) == 0) {
				if ((this->_784 & 1) != 0) {
					this->_bad = 0xe;
				} else {
					this->_bad++;
				}
				data_ov000_020ca8c0 |= 0x80000;
			}
			break;
		case 5:
			if ((data_ov000_020ca8c0 & 0x4000000) != 0) {
				if (this->_76c != 0) {
					this->setAnimation(0, 1, 0, 0x800, 0);
				}
				if (!this->func_ov010_02105e7c(this->func_ov011_0212c27c(0), 4)) {
					this->_bad++;
				}
			}
			break;
		case 6:
			if ((data_ov000_020ca8c0 & 0x40000) != 0) {
				this->_bad++;
				this->func_ov010_02117800(0);
				this->velH = 0x2000;
				this->minVelH = 0x2000;
			}
			break;
		case 7:
			this->func_ov010_02117684(0);
			if ((data_ov000_020ca8c0 & 0x40000) == 0) {
				this->_bad++;
				this->func_ov010_0211807c();
			}
			break;
		case 8:
			if ((data_ov000_020ca8c0 & 0x200000) != 0) {
				this->_bad++;
				this->func_ov010_02117018();
			} else if ((data_ov000_020ca8c0 & 0x40000) != 0) {
				this->_bad = 0xc;
				this->direction = 0;
				this->velocity.x = 0;
				this->velocity.y = 0;
				this->velocity.z = 0;
				this->velH = 0x2000;
				this->minVelH = 0x2000;
				this->accelH = 0xe0;
				this->accelV = -0x580;
				this->minVelV = -0x4000;
			}
			break;
		case 9:
			if (this->animationFinished()) {
				this->_bad++;
				this->func_ov010_02116fc4();
			}
			break;
		case 10:
			if ((data_ov000_020ca8c0 & 0x200000) == 0) {
				this->_bad++;
				this->func_ov010_02116f70();
			}
			break;
		case 11:
			if ((data_ov000_020ca8c0 & 0x40000) != 0 || this->animationFinished()) {
				this->_bad++;
				this->func_ov010_02116e4c();
			}
			break;
		case 12:
			this->func_ov010_02116d48();
			if ((data_ov000_020ca8c0 & 0x400000) != 0) {
				this->_bad++;
				this->func_ov010_02118128(0x5000);
			}
			break;
		case 13:
			this->func_ov010_021180c0(1);
			break;
		case 14:
			if ((data_ov000_020ca8c0 & 0x1000000) != 0) {
				this->_bad++;
				this->func_ov010_02117ab8();
			}
			break;
		case 15:
			this->func_ov010_02105e7c(this->func_ov011_0212c27c(1), 4);
			if ((data_ov000_020ca8c0 & 0x1000000) == 0) {
				this->_bad++;
				this->func_ov010_02117a8c();
			}
			break;
		case 16:
			this->func_ov010_02105e7c(0, 4);
			this->func_ov010_02117a58();
			if (this->animationPassing(0x77)) {
				this->_bad++;
				this->setAnimationSpeed(0);
			}
			break;
		case 17:
			this->func_ov010_02105e7c(0, 4);
			this->func_ov010_02117a58();
			if ((data_ov000_020ca8c0 & 0x8000000) != 0) {
				this->setAnimationSpeed(0x1000);
				if (this->animationFinished()) {
					this->_bad++;
					this->func_ov010_02117a2c();
				}
			}
			break;
		case 18:
			this->func_ov010_02117a20();
			if ((data_ov000_020ca8c0 & 0x2000000) != 0) {
				this->_bad++;
				this->func_ov010_021179f4();
			}
			break;
		case 19:
			this->func_ov010_021179e8();
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211a9a8(void *)
{
	switch (this->_bad) {
	case 0:
		this->_bad++;
		func_01fff93c(&this->collisionMgr, 0);
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			this->setAnimation(0, 0, 0, 0x1000, 0);
		} else {
			this->setAnimation(6, 0, 0, 0x1000, 0);
		}
		this->velH = 0;
		this->velocity.x = 0;
		this->velocity.z = 0;
		if (this->velocity.y > 0) {
			this->velocity.y = 0;
		}
		this->accelV = -0x580;
		this->minVelV = -0x4000;
		this->func_ov011_0212b908();
		data_ov000_020ca8c0 |= 0x80010000;
		break;
	case -1:
		break;
	default:
		if ((this->_784 & 1) != 0) {
			this->func_ov010_02116cb4();
		}
		if (this->_bad == 1) {
			if (this->func_ov010_02117d94()) {
				this->_bad++;
				this->setAnimation(0, 0, 0, 0x1000, 0);
				this->direction = 0;
			}
		} else {
			this->direction = this->position.x > data_0208b3b0[0];
			this->func_ov010_02105e7c(this->func_ov011_0212c27c(this->direction), 4);
			if ((this->_780 & 0x800000) != 0) {
				this->setTransition(&PlayerActor::func_ov010_0211a370, NULL);
				return true;
			}
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211ab7c(void *)
{
	switch (this->_bad) {
	case 0:
		this->_bad++;
		func_01fff93c(&this->collisionMgr, 0);
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			this->setAnimation(0x8e, 1, 0, 0x1000, 0);
		} else {
			this->setAnimation(6, 0, 0, 0x1000, 0);
		}
		this->velH = 0;
		this->velocity.x = 0;
		this->velocity.z = 0;
		if (this->velocity.y > 0) {
			this->velocity.y = 0;
		}
		this->accelV = -0x580;
		this->minVelV = -0x4000;
		this->func_ov011_0212b908();
		data_ov000_020ca8c0 |= 0x80010000;
		break;
	case -1:
		break;
	default:
		if (this->_bad == 1) {
			if (this->func_ov010_02117d94()) {
				this->_bad++;
				this->setAnimation(0x8e, 1, 0, 0x1000, 0);
				this->direction = 0;
			}
		} else {
			this->turnToDirection(0);
			if (this->_76c == 0x8f) {
				if (this->animationFinished()) {
					this->setAnimation(0x8e, 1, 0, 0x1000, 0);
				}
			} else if (func_0202001c()) {
				func_0202000c(0);
				this->setAnimation(0x8f, 1, 0, 0x1000, 0);
			}
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211ad44(void *)
{
	switch (this->_bad) {
	case 0:
		this->_bad++;
		func_01fff93c(&this->collisionMgr, 0);
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			this->setAnimation(0, 0, 0, 0x1000, 0);
		} else {
			this->setAnimation(6, 0, 0, 0x1000, 0);
		}
		this->velH = 0;
		this->velocity.x = 0;
		this->velocity.z = 0;
		if (this->velocity.y > 0) {
			this->velocity.y = 0;
		}
		this->accelV = -0x580;
		this->minVelV = -0x4000;
		this->func_ov011_0212b908();
		data_ov000_020ca8c0 |= 0x80010000;
		break;
	case -1:
		break;
	default:
		if (this->_bad == 1) {
			if (this->func_ov010_02117d94()) {
				this->_bad++;
				this->setAnimation(0, 0, 0, 0x1000, 0);
				this->direction = 0;
			}
		} else {
			this->turnToDirection(0);
			if ((this->_780 & 0x800000) != 0) {
				this->setTransition(&PlayerActor::func_ov010_0211a370, NULL);
				return true;
			}
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211aec8(void *)
{
	switch (this->_bad) {
	case 0: {
		this->_bad++;
		this->func_ov011_0212b908();
		this->setAnimation(0, 0, 0, 0x1000, 0);
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->rotation.x = 0;
		this->_b60 = 0;
		this->_6f4.set(data_ov000_020caa30);
		this->_70c.set(data_ov000_020caa2c);
		break;
	}
	case -1:
		break;
	default:
		switch (this->_bad) {
		case 1:
			if (this->func_ov010_021182a8()) {
				this->_bad++;
				this->func_ov010_02117ae4();
				func_020210dc(0x16);
			}
			break;
		case 2:
			if (this->animationFinished()) {
				this->_bad++;
				this->setAnimationSpeed(0x1000);
				data_ov000_020ca8c0 |= 0x20000;
			}
			break;
		case 3:
			this->_bad++;
			if (this->hasPowerup(POWERUP_MEGA)) {
				this->_bc1 = 1;
				this->func_ov010_0211ebe4();
			}
			break;
		case 4:
			if (!this->updatePowerupChange()) {
				this->_bad++;
			}
			break;
		case 5:
			if ((data_ov000_020ca8c0 & 0x20000) == 0) {
				this->_bad++;
				this->setAnimation(0x8e, 1, 0, 0x1000, 0);
				this->_b60 = 0x1e;
			}
			break;
		case 6:
			if (this->func_ov010_02117ee4()) {
				this->_bad++;
				data_ov000_020ca8c0 |= 0x80000;
				this->_b60 = 0x3c;
			}
			break;
		case 7:
			if (this->func_ov010_02117ee4()) {
				this->_bad++;
				this->setAnimation(0x8f, 1, 0, 0x1000, 0);
				this->_784 |= 8;
				this->direction = this->position.x > data_0208b3b0[0];
			}
			break;
		case 8:
			this->turnToDirection(0);
			if (this->animationFinished()) {
				this->_bad++;
				this->setAnimation(0x8e, 1, 0, 0x1000, 0);
			}
			break;
		case 9: {
			u8 side = this->position.x > data_0208b3b0[0];
			if (this->direction != side && side == 0) {
				this->_bad++;
				this->direction = side;
				this->setAnimation(0x8f, 1, 2, 0x1000, 0xa);
			}
			break;
		}
		default:
			if (this->_76c == 0x8f && this->animationFinished()) {
				this->setAnimation(0x8e, 1, 0, 0x1000, 0);
			}
			if (this->rotation.y != 0x5000) {
				if (this->rotation.y > 0x5000) {
					this->rotation.y -= 0x800;
					if (this->rotation.y < 0x5000) {
						this->rotation.y = 0x5000;
					}
				} else {
					this->rotation.y -= 0x800;
				}
			}
			break;
		}
		this->updateAnimation();
		break;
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

bool PlayerActor::func_ov010_0211b32c(void *)
{
	switch (this->_bad) {
	case -1:
		break;
	case 0:
		this->_bad++;
		this->func_ov011_0212b908();
		data_ov000_020ca8d0 |= 1 << this->linked_player;
		this->_b68 = 0x12c;
		this->func_ov011_0212b7f0(0);
		u32 settings;
		if (this->linked_player == data_02085a7c) {
			settings = Object18::func_ov010_020fb5dc(5, this->_7aa, 0);
		} else {
			settings = Object18::func_ov010_020fb5dc(6, this->_7aa ^ 1, 0);
		}
		Actor::spawnActor(0x12, settings, NULL, NULL, NULL, NULL);
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211b408(void *)
{
	switch (this->_bad) {
	case -1:
		break;
	case 0:
		this->_bad++;
		this->func_ov011_0212b908();
		data_ov000_020ca8d0 |= 1 << this->linked_player;
		this->_b68 = 0x1f4;
		if (this->linked_player == data_02085a7c) {
			this->func_ov011_0212b838(0x152, &this->position);
			this->func_ov011_0212b7f0(0);
			Actor::spawnActor(0x12, Object18::func_ov010_020fb5dc(4, this->_7aa, 0), NULL, NULL, NULL, NULL);
		}
		break;
	default:
		if (func_020433b0(&this->_b68) == 0) {
			func_ov000_020a189c(0);
		}
		break;
	}
	return true;
}

void PlayerActor::func_ov010_0211be18()
{
	this->_bad = 0x12;
	this->func_ov010_02117b80();
	data_ov000_020ca8c0 |= 4 << this->linked_player;
	this->_b6a = this->func_ov010_0211c0a8();
	this->_b68 = 0x168;
}

u32 PlayerActor::func_ov010_0211c0a8()
{
	s32 time = (data_ov000_020ca8b4 + 0xfff) >> 12;
	s32 digits = time % 100;
	s32 count = time % 10;
	switch (digits) {
	case 11:
	case 22:
	case 33:
	case 44:
	case 55:
	case 66:
	case 77:
	case 88:
	case 99:
		func_020210dc(0x1c);
		return count;
	default:
		func_020210dc(4);
		return 0;
	}
}

void PlayerActor::func_ov010_0211c2e8()
{
	this->st1 &= ~8;
	this->_780 |= 1;
	this->direction = 0;
	this->rotation.y = -0x8000;
}

bool PlayerActor::func_ov010_0211c318(void *)
{
	switch (this->_bad) {
	case -1:
		break;
	case 0:
		this->_bad++;
		this->func_ov010_0211810c();
		this->_79c = 0x23;
		this->func_ov010_0211c398();
		this->func_ov011_0212b908();
		break;
	default:
		if (this->func_ov010_021180c0(0)) {
			this->func_ov010_0211eedc();
			return true;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

void PlayerActor::func_ov010_0211c398()
{
	this->st1 &= ~8;
	this->_780 |= 1;
	this->direction = 0;
	this->rotation.y = this->func_ov011_0212c27c(this->direction);
}

bool PlayerActor::func_ov010_0211c3d0(void *)
{
	switch (this->_bad) {
	case -1:
		break;
	case 0:
		this->_bad++;
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->func_ov011_0212b908();
		this->func_ov011_0212c130();
		break;
	default:
		this->func_ov010_021195e8(0);
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211c434(void *)
{
	s8 player = this->linked_player;
	Vec3_32 pos;
	switch (this->_bad) {
	case 0:
		this->_bad++;
		this->_92c.set(this->position.x, this->position.y + 0x30000, this->position.z);
		this->func_ov010_0211c5d4();
		this->func_ov011_0212b908();
		pos.set(this->position.x, this->position.y, 0);
		Actor::spawnActor(0x10b, 0, &pos, NULL, NULL, &player);
		this->position.y += 0x8000;
		func_020200c4(player, 1);
		break;
	case -1:
		this->st1 &= ~8;
		break;
	default:
		if ((this->_784 & 4) != 0) {
			return true;
		}
		switch (this->_bad) {
		case 1:
			if (func_020200b4(this->linked_player) == 2) {
				this->st1 &= ~8;
				this->func_ov011_0212b838(0x16a, &this->position);
				this->_bad++;
			}
			break;
		case 2:
			if (this->func_ov010_0211753c(0xc00, 0)) {
				this->func_ov010_0211efb0();
				func_020200c4(player, 3);
				if (player == data_02085a7c) {
					func_0201e020();
					func_02011f04();
				}
			}
			break;
		}
		break;
	}
	return true;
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

bool PlayerActor::func_ov010_0211c61c(void *arg)
{
	switch (this->_bad) {
	case 0:
		this->_bad++;
		this->setAnimation(0x62, 0, 0, 0x1000, 0);
		switch ((u32)arg) {
		case 1:
			this->func_ov010_0211c8dc();
			break;
		case 2:
			this->func_ov010_0211c8b8();
			break;
		default:
			this->func_ov010_0211c8f4();
			break;
		}
		this->func_ov011_0212b908();
		break;
	case -1:
		this->_780 &= ~0x2000000;
		func_ov000_020ae454(data_ov000_020cad40, this->linked_player);
		this->_784 |= 2;
		this->func_ov010_0211f020();
		if ((this->_788 & 0x20) != 0) {
			this->_780 &= ~0x80000;
		}
		break;
	default:
		this->updateAnimation();
		switch (this->_bad) {
		case 1:
			switch (this->_b68) {
			case 1:
				this->_bad++;
				this->st1 &= ~8;
				break;
			case 2:
			default:
				if (this->_7c4 != NULL) {
					if (func_ov054_02166bf0(this->_7c4)) {
						this->_bad++;
						this->st1 &= ~8;
					}
				} else {
					this->_bad++;
					this->st1 &= ~8;
				}
				break;
			}
			break;
		case 2: {
			u32 doneA = func_ov010_020e9018(&this->_6f4, data_ov000_020caa30, 0x10);
			u32 doneB = func_ov010_020e9018(&this->_70c, data_ov000_020caa2c, 0x10);
			if (doneA == 1 && doneB == 1) {
				this->_bad++;
			}
			break;
		}
		case 3:
			switch (this->_b68) {
			case 1:
				this->_bad++;
				break;
			case 2:
			default:
				if (this->_7c4 != NULL) {
					if (func_ov054_02166b2c(this->_7c4)) {
						this->_bad++;
						this->_780 &= ~0x2000000;
					}
				} else {
					this->_bad++;
				}
				break;
			}
			break;
		default: {
			s32 angle = this->func_ov011_0212c27c(this->direction);
			if (!this->func_ov010_02105e7c(angle, 0xa)) {
				this->rotation.y = angle;
				this->func_ov010_0211efb0();
			}
			break;
		}
		}
		break;
	}
	return true;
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

bool PlayerActor::func_ov010_0211c9f0(void *arg)
{
	this->func_ov010_021207d8();
	switch (this->_bad) {
	case -1:
		break;
	case 0:
		this->func_ov010_0211cdf4(arg);
		break;
	default:
		this->updateAnimation();
		switch (this->_bad) {
		case 1:
			this->func_ov010_02105e7c(-0x8000, 2);
			this->func_ov010_0211cd50();
			break;
		case 2:
			this->func_ov010_0211cb84();
			break;
		case 3:
			this->func_ov010_02105e7c(-0x8000, 2);
			this->func_ov010_0211cac0();
			break;
		default:
			this->func_ov010_021195e8(2);
			break;
		}
		break;
	}
	return true;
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

void PlayerActor::func_ov010_0211cb84()
{
	s32 distance = this->position.x - this->_92c.x;
	if (distance < 0x4000 && distance > -0x4000) {
		this->func_ov010_02105e7c(-0x8000, 2);
		if (this->position.x < this->_92c.x) {
			this->position.x += 0x1000;
			if (this->position.x > this->_92c.x) {
				this->position.x = this->_92c.x;
			}
		} else if (this->position.x > this->_92c.x) {
			this->position.x -= 0x1000;
			if (this->position.x < this->_92c.x) {
				this->position.x = this->_92c.x;
			}
		}
		if (this->_76c != 0x62) {
			this->setAnimation(0x62, 0, 0, 0x1000, 0);
		}
		u32 doneA = func_ov010_020e9018(&this->_6f4, 0, 0x10);
		u32 doneB = func_ov010_020e9018(&this->_70c, 0, 0x10);
		if (doneA == 1 && doneB == 1) {
			this->_bad++;
			this->st1 |= 8;
		}
		return;
	}
	if (this->position.x < this->_92c.x) {
		this->func_ov010_02105e7c(this->func_ov011_0212c27c(0), 2);
		this->position.x += 0x1000;
		if (this->position.x > this->_92c.x) {
			this->position.x = this->_92c.x;
		}
	} else {
		this->func_ov010_02105e7c(this->func_ov011_0212c27c(1), 2);
		this->position.x -= 0x1000;
		if (this->position.x < this->_92c.x) {
			this->position.x = this->_92c.x;
		}
	}
	this->setAnimation(2, 0, 1, 0x2000, 0);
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

void PlayerActor::func_ov010_0211cdf4(void *arg)
{
	this->_bad++;
	this->velH = 0;
	this->minVelH = 0;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->position.z = 0x100000;
	this->setAnimation(0x62, 0, 0, 0x1000, 0);
	this->_ae4 = 0x1000;
	this->rotation.x = 0;
	this->func_ov011_0212b908();
	this->func_ov011_0212c130();
	this->_b68 = (u32)arg;
	this->_b6a = 0;
	Vec3_32 pos(this->_92c.x, this->_92c.y, 0);
	Actor *target;
	switch (this->_b68) {
	case 1:
		break;
	case 2:
		target = (Actor *)this->_7c8;
		if (target != NULL) {
			target->velH = pos.x;
			target->minVelH = pos.y;
			target->accelV = pos.z;
			func_ov054_02166bf0(this->_7c8);
			this->_780 |= 0x4000000;
		}
		break;
	default:
		target = (Actor *)this->_7c4;
		if (target != NULL) {
			target->velH = pos.x;
			target->minVelH = pos.y;
			target->accelV = pos.z;
			func_ov054_02166bf0(this->_7c4);
			this->_780 |= 0x2000000;
		}
		break;
	}
	data_ov000_020cacc0[this->linked_player] = 1;
}

bool PlayerActor::func_ov010_0211cf44(void *arg)
{
	switch (this->_bad) {
	case 0:
		this->_bad++;
		if (this->hasPowerup(POWERUP_SHELL)) {
			this->setAnimation(0x6e, 0, 0, 0x1000, 0);
			this->_b0c = 0x1000;
		} else {
			this->setAnimation(0x5d, 0, 0, 0x1000, 0);
		}
		switch ((u32)arg) {
		case 3:
			this->_92c.set(this->position.x + 0xc000, this->position.y, this->position.z);
			this->_b68 = 0;
			this->_79c = 0x23;
			break;
		case 2:
			this->_92c.set(this->position.x + 0xc000, this->position.y, this->position.z);
			this->_b68 = 0;
			this->_79c = 0x23;
			break;
		case 1:
			this->_92c.set(this->position.x + 0x18000, this->position.y, this->position.z);
			this->_b68 = 0;
			this->_79c = 0;
			break;
		default:
			this->_92c.set(this->position.x + 0x18000, this->position.y, this->position.z);
			this->_b68 = 0;
			this->_79c = 0x23;
			break;
		}
		this->func_ov010_0211d1ac();
		this->func_ov011_0212b908();
		break;
	case -1:
		func_ov000_020ae454(data_ov000_020cad40, this->linked_player);
		this->_780 &= ~0x400000;
		this->_784 |= 2;
		this->func_ov010_0211f020();
		if ((this->_788 & 0x20) != 0) {
			this->_780 &= ~0x80000;
		}
		this->_b0c = 0;
		break;
	default:
		if (this->_bad == 1) {
			this->func_ov011_0212b838(0x16a, &this->position);
			this->_bad++;
		}
		if (func_020433b0(&this->_b68) == 0) {
			this->updateAnimation();
			if (this->func_ov010_0211761c(0xc00)) {
				this->func_ov010_0211efb0();
			}
		}
		break;
	}
	return true;
}

void PlayerActor::func_ov010_0211d1ac()
{
	this->st1 &= ~8;
	this->_780 |= 1;
	this->direction = 0;
	this->rotation.y = this->func_ov011_0212c27c(this->direction);
	this->position.z = -0x80000;
}

bool PlayerActor::func_ov010_0211d1f0(void *)
{
	u16 angle;
	this->func_ov010_021207d8();
	switch (this->_bad) {
	case 0:
		this->_bad++;
		if (this->hasPowerup(POWERUP_SHELL)) {
			this->setAnimation(0x6e, 0, 0, 0x1000, 0);
			this->_b0c = 0x1000;
		} else {
			this->setAnimation(0x5d, 0, 0, 0x1000, 0);
		}
		this->setCurrentAnimationFrame(0);
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->position.z = -0x80000;
		this->rotation.x = 0;
		this->func_ov011_0212b838(0x16a, &this->position);
		this->func_ov011_0212b908();
		this->func_ov011_0212c130();
		data_ov000_020ca8d0 |= 0x2000;
		break;
	case -1:
		this->_b0c = 0;
		break;
	default:
		switch (this->_bad) {
		case 1:
			if (!this->func_ov010_02105e7c(this->func_ov011_0212c27c(this->direction), 0xa)) {
				this->updateAnimation();
				if (this->func_ov010_0211761c(0xc00)) {
					this->func_ov010_0211743c();
					this->st1 |= 8;
					this->_bad++;
				}
			}
			break;
		case 2:
			if (this->followPipePath(&angle)) {
				this->st1 &= ~8;
				this->func_ov010_0211e5a8(angle);
				return true;
			}
			break;
		}
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211d3c8(void *)
{
	this->func_ov010_021207d8();
	switch (this->_bad) {
	case 0:
		this->_bad++;
		if (this->hasPowerup(POWERUP_SHELL)) {
			this->setAnimation(0x6e, 0, 0, 0x1000, 0);
			this->_b0c = 0x1000;
		} else {
			this->setAnimation(0x5d, 0, 0, 0x1000, 0);
		}
		this->setCurrentAnimationFrame(0);
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->position.z = -0x80000;
		this->rotation.x = 0;
		this->func_ov011_0212b838(0x16a, &this->position);
		this->func_ov011_0212b908();
		this->func_ov011_0212c130();
		data_ov000_020cacc0[this->linked_player] = 1;
		break;
	case -1:
		this->_b0c = 0;
		break;
	default:
		if (!this->func_ov010_02105e7c(this->func_ov011_0212c27c(this->direction), 0xa)) {
			this->updateAnimation();
			if (this->func_ov010_0211761c(0xc00)) {
				this->func_ov010_021195e8(6);
			}
		}
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211d53c(void *arg)
{
	switch (this->_bad) {
	case 0:
		this->_bad++;
		if (this->hasPowerup(POWERUP_SHELL)) {
			this->setAnimation(0x6e, 0, 0, 0x1000, 0);
			this->_b0c = 0x1000;
		} else {
			this->setAnimation(0x5d, 0, 0, 0x1000, 0);
		}
		switch ((u32)arg) {
		case 3:
			this->_92c.set(this->position.x - 0xc000, this->position.y, this->position.z);
			this->_b68 = 0;
			this->_79c = 0x23;
			break;
		case 2:
			this->_92c.set(this->position.x - 0xc000, this->position.y, this->position.z);
			this->_b68 = 0;
			this->_79c = 0x23;
			break;
		case 1:
			this->_92c.set(this->position.x - 0x18000, this->position.y, this->position.z);
			this->_b68 = 0;
			this->_79c = 0;
			break;
		default:
			this->_92c.set(this->position.x - 0x18000, this->position.y, this->position.z);
			this->_b68 = 0;
			this->_79c = 0x23;
			break;
		}
		this->func_ov010_0211d7a4();
		this->func_ov011_0212b908();
		break;
	case -1:
		func_ov000_020ae454(data_ov000_020cad40, this->linked_player);
		this->_780 &= ~0x400000;
		this->_784 |= 2;
		this->func_ov010_0211f020();
		if ((this->_788 & 0x20) != 0) {
			this->_780 &= ~0x80000;
		}
		this->_b0c = 0;
		break;
	default:
		if (this->_bad == 1) {
			this->func_ov011_0212b838(0x16a, &this->position);
			this->_bad++;
		}
		if (func_020433b0(&this->_b68) == 0) {
			this->updateAnimation();
			if (this->func_ov010_0211761c(0xc00)) {
				this->func_ov010_0211efb0();
			}
		}
		break;
	}
	return true;
}

void PlayerActor::func_ov010_0211d7a4()
{
	this->st1 &= ~8;
	this->_780 |= 1;
	this->direction = 1;
	this->rotation.y = this->func_ov011_0212c27c(this->direction);
	this->position.z = -0x80000;
}

bool PlayerActor::func_ov010_0211d7e8(void *)
{
	u16 angle;
	this->func_ov010_021207d8();
	switch (this->_bad) {
	case 0:
		this->_bad++;
		if (this->hasPowerup(POWERUP_SHELL)) {
			this->setAnimation(0x6e, 0, 0, 0x1000, 0);
			this->_b0c = 0x1000;
		} else {
			this->setAnimation(0x5d, 0, 0, 0x1000, 0);
		}
		this->setCurrentAnimationFrame(0);
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->position.z = -0x80000;
		this->rotation.x = 0;
		this->func_ov011_0212b838(0x16a, &this->position);
		this->func_ov011_0212b908();
		this->func_ov011_0212c130();
		data_ov000_020ca8d0 |= 0x2000;
		break;
	case -1:
		this->_b0c = 0;
		break;
	default:
		switch (this->_bad) {
		case 1:
			if (!this->func_ov010_02105e7c(this->func_ov011_0212c27c(this->direction), 0xa)) {
				this->updateAnimation();
				if (this->func_ov010_0211761c(0xc00)) {
					this->func_ov010_0211743c();
					this->st1 |= 8;
					this->_bad++;
				}
			}
			break;
		case 2:
			if (this->followPipePath(&angle)) {
				this->st1 &= ~8;
				this->func_ov010_0211e5a8(angle);
				return true;
			}
			break;
		}
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211d9c0(void *)
{
	this->func_ov010_021207d8();
	switch (this->_bad) {
	case 0:
		this->_bad++;
		if (this->hasPowerup(POWERUP_SHELL)) {
			this->setAnimation(0x6e, 0, 0, 0x1000, 0);
			this->_b0c = 0x1000;
		} else {
			this->setAnimation(0x5d, 0, 0, 0x1000, 0);
		}
		this->setCurrentAnimationFrame(0);
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->position.z = -0x80000;
		this->rotation.x = 0;
		this->func_ov011_0212b838(0x16a, &this->position);
		this->func_ov011_0212b908();
		this->func_ov011_0212c130();
		data_ov000_020cacc0[this->linked_player] = 1;
		break;
	case -1:
		this->_b0c = 0;
		break;
	default:
		if (!this->func_ov010_02105e7c(this->func_ov011_0212c27c(this->direction), 0xa)) {
			this->updateAnimation();
			if (this->func_ov010_0211761c(0xc00)) {
				this->func_ov010_021195e8(5);
			}
		}
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211db34(void *arg)
{
	switch (this->_bad) {
	case 0:
		this->_bad++;
		this->setAnimation(0, 0, 0, 0x1000, 0);
		if (arg == (void *)1) {
			this->_b68 = 0;
			this->_79c = 0;
		} else {
			this->_b68 = 0;
			this->_79c = 0x23;
		}
		s32 height;
		switch (this->powerup) {
		case POWERUP_SMALL:
			height = 0x14000;
			break;
		case POWERUP_MINI:
			height = 0xc000;
			break;
		default:
			height = this->_6bc->_34;
			break;
		}
		this->_92c.set(this->position.x, this->position.y - height, this->position.z);
		this->func_ov010_0211dcdc();
		this->func_ov011_0212b908();
		break;
	case -1:
		func_ov000_020ae454(data_ov000_020cad40, this->linked_player);
		this->_780 &= ~0x400000;
		this->_784 |= 2;
		this->func_ov010_0211f020();
		if ((this->_788 & 0x20) != 0) {
			this->_780 &= ~0x80000;
		}
		break;
	default:
		if (this->_bad == 1) {
			this->func_ov011_0212b838(0x16a, &this->position);
			this->_bad++;
		}
		if (func_020433b0(&this->_b68) == 0) {
			if (this->func_ov010_0211753c(0xc00, 0)) {
				this->func_ov010_0211efb0();
			}
		}
		break;
	}
	return true;
}

void PlayerActor::func_ov010_0211dcdc()
{
	this->st1 &= ~8;
	this->_780 |= 1;
	this->position.y += 0x2000;
	this->position.z = -0x80000;
}

bool PlayerActor::func_ov010_0211dd10(void *arg)
{
	u16 angle;
	this->func_ov010_021207d8();
	switch (this->_bad) {
	case 0:
		this->_bad++;
		if ((this->_9bc & 0x10) != 0) {
			this->_b28 = 0;
		} else {
			this->_b28 = 0x4000;
		}
		this->setAnimation(0, 0, 0, 0x1000, 0);
		this->model.bodyAnmBlendRatio = 0x1000;
		this->setCurrentAnimationFrame(0);
		this->position.z = -0x80000;
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->rotation.x = 0;
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		this->func_ov011_0212b838(0x16a, &this->position);
		this->func_ov011_0212b908();
		this->func_ov011_0212c130();
		data_ov000_020ca8d0 |= 0x2000;
		break;
	case -1:
		break;
	default:
		switch (this->_bad) {
		case 1:
			if (this->func_ov010_021175a0(0x1000, this->_b28)) {
				this->_bad++;
			}
			break;
		case 2:
			if (this->func_ov010_0211753c(0xc00, 0)) {
				this->_bad++;
				this->func_ov010_0211743c();
				this->st1 |= 8;
			}
			break;
		case 3:
			if (this->followPipePath(&angle)) {
				this->st1 &= ~8;
				this->func_ov010_0211e5a8(angle);
				return true;
			}
			break;
		}
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211decc(void *)
{
	this->func_ov010_021207d8();
	switch (this->_bad) {
	case 0:
		this->_bad++;
		if ((this->_9bc & 0x10) != 0) {
			this->_b28 = 0;
		} else {
			this->_b28 = 0x4000;
		}
		this->setAnimation(0, 0, 0, 0x1000, 0);
		this->model.bodyAnmBlendRatio = 0x1000;
		this->setCurrentAnimationFrame(0);
		this->position.z = -0x80000;
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->rotation.x = 0;
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		this->func_ov011_0212b838(0x16a, &this->position);
		this->func_ov011_0212b908();
		this->func_ov011_0212c130();
		data_ov000_020cacc0[this->linked_player] = 1;
		break;
	case -1:
		break;
	default:
		if (this->_bad == 1) {
			if (this->func_ov010_021175a0(0x1000, this->_b28)) {
				this->_bad++;
			}
		} else if (this->func_ov010_0211753c(0xc00, 0x2000)) {
			this->func_ov010_021195e8(4);
		}
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211e024(void *arg)
{
	switch (this->_bad) {
	case 0:
		this->_bad++;
		this->setAnimation(0, 0, 0, 0x1000, 0);
		switch ((u32)arg) {
		case 3:
			this->_b68 = 0;
			this->_92c.set(this->position.x, this->position.y + 0x10000, this->position.z);
			this->_79c = 0x23;
			break;
		case 2:
			this->_b68 = 0;
			this->_92c.set(this->position.x, this->position.y + 0x10000, this->position.z);
			this->_79c = 0x23;
			break;
		case 1:
			this->_b68 = 0;
			this->_92c.set(this->position.x, this->position.y + 0x20000, this->position.z);
			this->_79c = 0;
			break;
		default:
			this->_b68 = 0;
			this->_92c.set(this->position.x, this->position.y + 0x20000, this->position.z);
			this->_79c = 0x23;
			break;
		}
		this->func_ov010_0211e234();
		this->func_ov011_0212b908();
		break;
	case -1:
		func_ov000_020ae454(data_ov000_020cad40, this->linked_player);
		this->_780 &= ~0x400000;
		this->_784 |= 2;
		this->func_ov010_0211f020();
		if ((this->_788 & 0x20) != 0) {
			this->_780 &= ~0x80000;
		}
		break;
	default:
		if (this->_bad == 1) {
			this->func_ov011_0212b838(0x16a, &this->position);
			this->_bad++;
		}
		if (func_020433b0(&this->_b68) == 0) {
			if (this->func_ov010_0211753c(0xc00, 0)) {
				this->func_ov010_0211efb0();
			}
		}
		break;
	}
	return true;
}

void PlayerActor::func_ov010_0211e234()
{
	this->st1 &= ~8;
	this->_780 |= 1;
	this->position.z = -0x80000;
	this->position.y -= 0x2000;
}

bool PlayerActor::func_ov010_0211e268(void *arg)
{
	u16 angle;
	this->func_ov010_021207d8();
	switch (this->_bad) {
	case 0:
		this->_bad++;
		if ((this->_9bc & 0x10) != 0) {
			this->_b28 = 0;
		} else {
			this->_b28 = 0x4000;
		}
		this->setAnimation(0, 0, 0, 0x1000, 0);
		this->model.bodyAnmBlendRatio = 0x1000;
		this->setCurrentAnimationFrame(0);
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->position.z = -0x80000;
		this->rotation.x = 0;
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		this->func_ov011_0212b838(0x16a, &this->position);
		this->func_ov011_0212b908();
		this->func_ov011_0212c130();
		data_ov000_020ca8d0 |= 0x2000;
		switch ((u32)arg) {
		case 1:
			this->_b24 = -0x12000;
			break;
		default:
			this->_b24 = -0x22000;
			break;
		}
		break;
	case -1:
		break;
	default:
		switch (this->_bad) {
		case 1:
			if (this->func_ov010_021175a0(0x1000, this->_b28)) {
				this->_bad++;
			}
			break;
		case 2:
			if (this->func_ov010_0211753c(0xc00, this->_b24)) {
				this->_bad++;
				this->func_ov010_0211743c();
				this->st1 |= 8;
			}
			break;
		case 3:
			if (this->followPipePath(&angle)) {
				this->st1 &= ~8;
				this->func_ov010_0211e5a8(angle);
				return true;
			}
			break;
		}
		break;
	}
	return true;
}

bool PlayerActor::func_ov010_0211e44c(void *)
{
	this->func_ov010_021207d8();
	switch (this->_bad) {
	case 0:
		this->_bad++;
		if ((this->_9bc & 0x10) != 0) {
			this->_b28 = 0;
		} else {
			this->_b28 = 0x4000;
		}
		this->setAnimation(0, 0, 0, 0x1000, 0);
		this->model.bodyAnmBlendRatio = 0x1000;
		this->setCurrentAnimationFrame(0);
		this->velH = 0;
		this->minVelH = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->position.z = -0x80000;
		this->rotation.x = 0;
		this->rotation.y = this->func_ov011_0212c27c(this->direction);
		this->func_ov011_0212b838(0x16a, &this->position);
		this->func_ov011_0212b908();
		this->func_ov011_0212c130();
		data_ov000_020cacc0[this->linked_player] = 1;
		break;
	case -1:
		break;
	default:
		if (this->_bad == 1) {
			if (this->func_ov010_021175a0(0x1000, this->_b28)) {
				this->_bad++;
			}
		} else if (this->func_ov010_0211753c(0xc00, -0x2000)) {
			this->func_ov010_021195e8(3);
		}
		break;
	}
	return true;
}

void PlayerActor::func_ov010_0211e5a8(u32 kind)
{
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, &arg);
	switch (kind) {
	case 0:
		this->setTransition(&PlayerActor::func_ov010_0211db34, (void *)1);
		break;
	case 1:
		this->setTransition(&PlayerActor::func_ov010_0211cf44, (void *)1);
		break;
	case 2:
		this->setTransition(&PlayerActor::func_ov010_0211e024, (void *)1);
		break;
	case 3:
	default:
		this->setTransition(&PlayerActor::func_ov010_0211d53c, (void *)1);
		break;
	}
}

bool PlayerActor::checkTransitions(void *)
{
	switch (this->_bad) {
	case 0:
		this->_bad++;
		this->_bb8 = 8;
		this->_bc7 = 0xf;
		this->func_ov011_0212b8bc();
		this->func_ov011_0212c110();
		this->st1 &= ~8;
		StageScene::func_ov000_020a140c();
		break;
	case -1:
		this->_754 = 0;
		this->_780 &= ~0x100000;
		break;
	default:
		func_020433c8(&this->_bc7);
		if ((this->_788 & 1) != 0) {
			if (this->func_ov011_0212c5a4()) {
				this->_bc6++;
				if (this->_bc6 > 10) {
					this->_bc6 = 10;
				}
			} else {
				this->_bc6 = 0;
			}
			if (this->func_ov011_0212c598()) {
				this->_bc5++;
				if (this->_bc5 > 10) {
					this->_bc5 = 10;
				}
			} else {
				this->_bc5 = 0;
			}
		}
		if (this->_bb8 != 0) {
			this->_bb8--;
			break;
		}
		if (this->_7b0 != 0) {
			return false;
		}
		if (this->func_ov010_020ff75c()) {
			return true;
		}
		if (isVsMode()) {
			if (this->func_ov010_0211ecec()) {
				return true;
			}
			if (this->func_ov010_0211ecb0()) {
				return true;
			}
		}
		if (this->isChangingPowerup() || (BOOL)(this->_7a9 == 4) != FALSE || (BOOL)(this->_7a9 == 6) != FALSE) {
			return false;
		}
		if ((this->_778 & 0x2000) != 0) {
			this->func_ov010_02104c9c();
			this->setTransition(&PlayerActor::func_ov010_0211b5c8, NULL);
			return true;
		}
		if ((this->_778 & 0x1000000) != 0) {
			if ((this->_788 & 1) != 0 && (this->_788 & 0x30000) == 0 && this->_bb2 == 0) {
				this->setTransition(&PlayerActor::func_ov010_0211aec8, NULL);
				return true;
			}
			return false;
		}
		if ((this->_780 & 0x800000) != 0) {
			this->st1 |= 0x80;
			this->velH = 0;
			this->minVelH = 0;
			if (this->velocity.y > 0) {
				this->velocity.y = 0;
			}
			if ((this->_788 & 1) == 0) {
				return false;
			}
			this->setTransition(&PlayerActor::func_ov010_0211a370, NULL);
			return true;
		}
		if (this->func_ov010_02102534()) {
			if (this->func_ov011_0212c5bc()) {
				this->_9bc = func_ov000_020a7c34(&this->collisionMgr, &this->_92c);
				switch (this->_9bc & 0xf) {
				case 1:
					this->setTransition(&PlayerActor::func_ov010_0211e44c, NULL);
					return true;
				case 2:
					this->setTransition(&PlayerActor::func_ov010_0211e268, NULL);
					return true;
				}
			}
			if (this->func_ov011_0212c5b0()) {
				this->_9bc = func_ov000_020a7a4c(&this->collisionMgr, &this->_92c);
				switch (this->_9bc & 0xf) {
				case 1:
					this->setTransition(&PlayerActor::func_ov010_0211decc, NULL);
					return true;
				case 2:
					this->setTransition(&PlayerActor::func_ov010_0211dd10, NULL);
					return true;
				}
			}
			if ((this->_788 & 1) != 0) {
				if (this->_bc6 >= 10 && this->direction == 0) {
					this->_9bc = func_ov000_020a7818(&this->collisionMgr, &this->_92c, this->direction);
					switch (this->_9bc & 0xf) {
					case 1:
						this->setTransition(&PlayerActor::func_ov010_0211d9c0, NULL);
						return true;
					case 2:
						this->setTransition(&PlayerActor::func_ov010_0211d7e8, NULL);
						return true;
					}
				}
				if (this->_bc5 >= 10 && this->direction == 1) {
					this->_9bc = func_ov000_020a7818(&this->collisionMgr, &this->_92c, this->direction);
					switch (this->_9bc & 0xf) {
					case 1:
						this->setTransition(&PlayerActor::func_ov010_0211d3c8, NULL);
						return true;
					case 2:
						this->setTransition(&PlayerActor::func_ov010_0211d1f0, NULL);
						return true;
					}
				}
				if (this->func_ov011_0212c56c() && (this->_78c & 1) != 0 && (this->position.y & 0xf000) == 0) {
					s32 door = func_ov000_020a76ec(&this->collisionMgr, &this->_92c);
					this->_92c.y &= ~0xfff;
					if ((this->_780 & 0x20000000) == 0 && door != 0) {
						this->setTransition(&PlayerActor::func_ov010_0211c9f0, (void *)(door - 1));
						return true;
					}
				}
			}
		}
		break;
	}
	return false;
}

void PlayerActor::func_ov010_0211ed40(void *arg)
{
	if (this->transition == NULL) {
		this->setTransition(&PlayerActor::checkTransitions, NULL);
	}
	(this->*transition)(arg);
}

bool PlayerActor::setTransition(State newTransition, void *arg)
{
	if (this->transition != newTransition) {
		if (this->transition != NULL) {
			this->_bad = -1;
			(this->*transition)(arg);
		}
		this->func_ov011_0212b908();
		this->transition = newTransition;
		this->_bad = 0;
		(this->*transition)(arg);
	}
	return true;
}

void PlayerActor::func_ov010_0211ee7c()
{
	this->func_ov010_02103074(0);
	this->position.z = 0;
	this->setState(NULL, NULL);
	this->setTransition(&PlayerActor::checkTransitions, NULL);
	this->setState(&PlayerActor::climbFenceState, (void *)1);
}

bool PlayerActor::func_ov010_0211ef3c(void *)
{
	this->func_ov010_02103074(0);
	this->position.z = 0;
	this->setState(NULL, NULL);
	this->setTransition(&PlayerActor::checkTransitions, NULL);
	this->virt_20(0, 0, 1, 1, 0);
}

bool PlayerActor::func_ov010_0211efb0()
{
	this->position.z = 0;
	this->setState(NULL, NULL);
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, &arg);
	this->setTransition(&PlayerActor::checkTransitions, NULL);
	this->func_ov010_02103074(0);
}

void PlayerActor::func_ov010_0211f020()
{
	this->updateWaterLevel();
	this->_78c = this->_788;
	this->_794 = this->_790;
	this->_9cc = this->_9c8;
}

void PlayerActor::func_ov010_0211f048()
{
	for (s32 i = 0; i < 2; i++) {
		PlayerActor *player = Players[i];
		if (player != NULL && this->linked_player != player->linked_player) {
			player->func_ov010_0211f090();
		}
	}
}

bool PlayerActor::func_ov010_0211f090()
{
	return this->setTransition(&PlayerActor::func_ov010_0211b4fc, NULL);
}

bool PlayerActor::func_ov010_0211f184(void *arg)
{
	s32 mode = 0;
	this->setState(&PlayerActor::groundState, &mode);
	return this->setTransition(&PlayerActor::func_ov010_02119ed4, arg);
}

void PlayerActor::func_ov010_0211f274(u32 arg)
{
	this->setTransition(&PlayerActor::func_ov010_0211a2b0, &arg);
}

extern "C" void func_ov010_0211f2a4(PlayerActor *player)
{
	s32 arg = 1;
	player->setState(&PlayerActor::groundState, &arg);
	player->setTransition(&PlayerActor::func_ov010_0211a9a8, NULL);
}

extern "C" void func_ov010_0211f2ec(PlayerActor *player)
{
	s32 arg = 1;
	player->setState(NULL, NULL);
	player->setState(&PlayerActor::groundState, &arg);
	player->setTransition(&PlayerActor::checkTransitions, NULL);
}

extern "C" void func_ov010_0211f34c(PlayerActor *player, u32 arg1)
{
	s32 arg = 1;
	player->setState(&PlayerActor::groundState, &arg);
	if (arg1 != 0) {
		player->setTransition(&PlayerActor::func_ov010_0211ab7c, NULL);
	} else {
		player->setTransition(&PlayerActor::func_ov010_0211ad44, NULL);
	}
}

bool PlayerActor::func_ov010_0211f440(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, &arg);
	return this->setTransition(&PlayerActor::func_ov010_0211c61c, (void *)2);
}

bool PlayerActor::func_ov010_0211f488(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, &arg);
	return this->setTransition(&PlayerActor::func_ov010_0211c61c, (void *)1);
}

bool PlayerActor::func_ov010_0211f518(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, &arg);
	return this->setTransition(&PlayerActor::func_ov010_0211cf44, (void *)2);
}

bool PlayerActor::func_ov010_0211f560(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, &arg);
	return this->setTransition(&PlayerActor::func_ov010_0211d53c, (void *)2);
}

bool PlayerActor::func_ov010_0211f5a8(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, &arg);
	return this->setTransition(&PlayerActor::func_ov010_0211db34, (void *)2);
}

bool PlayerActor::func_ov010_0211f5f0(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, &arg);
	return this->setTransition(&PlayerActor::func_ov010_0211e024, (void *)2);
}

void PlayerActor::applyPowerup(s8 powerup)
{
	this->runtimePowerup = powerup;
	this->previousPowerup = this->powerup;
	this->powerup = this->runtimePowerup;
	s8 body = data_ov010_02122ca0[this->runtimePowerup][0];
	if (this->_b9d != body) {
		this->model.switchBodyAnimations(this->_b9d, body);
	}
	this->loadPowerupParameters();
	this->_758 = this->_6bc->scale;
	this->scale.set(_FixedMul(this->_758, 0xe66));
	this->func_ov011_0212bac8();
	this->_baf = this->hasPowerup(POWERUP_SHELL);
	this->_af8 = this->_6bc->_38;
	this->_afc = this->_6bc->_3c;
	this->playPowerupSound();
}

bool PlayerActor::updatePowerupChange()
{
	if (this->_ba6 == 0) {
		if ((BOOL)(this->_7a9 == 5) != FALSE) {
			this->runtimePowerup = this->powerup;
		}
		if (this->powerup != this->runtimePowerup) {
			this->_ba6++;
			this->func_ov011_0212c130();
		}
	}
	switch (this->_ba6) {
	case 0:
		break;
	case 1:
		if (this->func_ov010_021206a0()) {
			return true;
		}
		break;
	case 2:
		if (this->func_ov010_021204cc()) {
			this->func_ov010_021207d8();
			if ((data_02085abc & 0x10) != 0) {
				return true;
			}
		}
		break;
	case 3:
		if (this->func_ov010_02120498()) {
			if ((data_02085abc & 0x10) != 0) {
				return true;
			}
		}
		break;
	case 4:
		if (this->func_ov010_02120130()) {
			return true;
		}
		break;
	case 5:
		if (this->func_ov010_0211fc24()) {
			this->func_ov010_021207d8();
			if ((data_02085abc & 0x10) != 0) {
				return true;
			}
		}
		break;
	case 6:
		if (this->func_ov010_0211f9b4()) {
			return true;
		}
		break;
	default:
		this->func_ov010_021207fc();
		break;
	}
	return false;
}

bool PlayerActor::updateMegaShrink()
{
	this->_758 -= this->_adc;
	if (this->_758 < this->_ae0) {
		this->_758 = this->_ae0;
	}
	s32 size = _FixedMul(this->_758, 0xe66);
	this->scale.x = size;
	this->scale.y = size;
	this->scale.z = size;
	if (this->animationFinished() && this->_758 == this->_ae0) {
		this->func_ov010_021207fc();
		func_ov000_020bffdc(this->linked_player, 5);
		this->loadPowerupParameters();
		this->func_ov010_02108bec();
		this->func_ov010_02107e44(2);
		this->func_ov010_02103074(1);
		this->_baf = this->powerup == POWERUP_SHELL;
		func_02020150(this->linked_player, 0);
		if ((this->st1 & 0x400000) != 0) {
			this->setAnimation(this->_9c0, 0, 0, this->_b3c, this->_b9a);
		} else {
			this->setAnimation(0, 0, 0, 0x1000, 0);
			s32 arg = 1;
			this->setState(&PlayerActor::groundState, &arg);
		}
	} else {
		this->updateAnimation();
	}
	return true;
}

void PlayerActor::func_ov010_0211fb38(u32 frame)
{
	this->_ba6 = 6;
	this->_784 |= 0x40;
	this->setAnimation(0x20, 0, 0, -0x1000, (u16)((s32)frame >> 12));
	this->_ae0 = data_ov010_02122c94[this->previousPowerup][0][0];
	this->_adc = this->_adc < 0 ? -this->_adc : this->_adc;
	if (this->_adc == 0) {
		this->_adc = 0x1000;
	}
	if (data_0208b350[this->linked_player] <= 0x3c) {
		this->func_ov011_0212b710();
	} else {
		this->func_ov011_0212b740(2);
	}
	this->powerup = this->previousPowerup;
	this->runtimePowerup = this->powerup;
	func_020121e4(data_ov010_02122688[this->_7aa]);
}

bool PlayerActor::updatePowerupBlink()
{
	if (this->_ba7 == 0) {
		this->_baf = this->powerup == POWERUP_SHELL;
		s8 powerup = this->powerup;
		PowerupInfo *table = (PowerupInfo *)data_ov010_02122c94;
		this->func_ov010_02120844(this->_b9d, table[powerup].modelState);
		this->_b9d = table[powerup].modelState;
		this->model.modelState = this->_b9d;
		this->_bb6 = table[powerup].wearsCap;
		this->_758 = table[powerup].parameters[0];
		this->_b0c = 0;
		this->_ba6 = 3;
		s32 size = _FixedMul(this->_758, 0xe66);
		this->scale.x = size;
		this->scale.y = size;
		this->scale.z = size;
	} else {
		this->_ba7--;
		s32 phase = this->func_ov010_02120004();
		switch (this->powerup) {
		case 2:
			if (this->previousPowerup == POWERUP_SHELL) {
				this->_baf = (phase & 1) != 0;
			}
			this->_bb6 = (phase & 1) != 0 ? 0 : 1;
			break;
		case POWERUP_SHELL:
			if (this->previousPowerup == 2) {
				this->_bb6 = (phase & 1) != 0;
			}
			this->_baf = (phase & 1) == 0;
			break;
		default:
			switch (this->previousPowerup) {
			case 2:
				this->_bb6 = (phase & 1) != 0;
				break;
			case POWERUP_SHELL:
				this->_baf = (phase & 1) != 0;
				break;
			}
			break;
		}
	}
	return true;
}

void PlayerActor::startPowerupBlink()
{
	this->_ba6 = 5;
	this->func_ov010_021207d8();
	this->_ba7 = 0x28;
	this->func_ov010_02120868();
	this->loadPowerupParameters();
	this->func_ov011_0212bac8();
	if ((this->st1 & 0x400000) != 0) {
		switch (this->powerup) {
		case POWERUP_MINI:
			switch (this->previousPowerup) {
			case 1:
			case 2:
			case 5:
				this->position.y += 0x15000;
				break;
			case 0:
				this->position.y += 0xa000;
				break;
			}
			break;
		case POWERUP_SMALL:
			switch (this->previousPowerup) {
			case 1:
			case 2:
			case 5:
				this->position.y += 0xb000;
				break;
			case 4:
				this->position.y -= 0xa000;
				break;
			}
			break;
		case 1:
		case 2:
		case 5:
			switch (this->previousPowerup) {
			case 4:
				this->position.y -= 0x15000;
				break;
			case 0:
				this->position.y -= 0xb000;
				break;
			}
			break;
		}
	}
	if (this->powerup == POWERUP_SMALL || this->powerup == POWERUP_MINI) {
		this->func_ov010_02120844(this->_b9d, 1);
		this->_b9d = 1;
	} else {
		this->func_ov010_02120844(this->_b9d, 0);
		this->_b9d = 0;
	}
	this->model.modelState = this->_b9d;
	this->_afc = 0x1000;
	this->_af8 = this->_afc;
	switch (this->powerup) {
	case 0:
		this->_ba9 = this->previousPowerup == 4 ? 2 : 1;
		break;
	case 4:
		this->_ba9 = this->previousPowerup == 0 ? 3 : 5;
		break;
	case 1:
	case 2:
	case 5:
		switch (this->previousPowerup) {
		case 4:
			this->_ba9 = 4;
			break;
		case 0:
			this->_ba9 = 0;
			break;
		default:
			this->_ba9 = 6;
			break;
		}
		break;
	}
	this->func_ov010_02120004();
	this->_7b2 = 4;
}

bool PlayerActor::updateMegaGrowth()
{
	if ((this->collisionMgr._rawr & 0xe000) != 0 || touchesBothWalls(this->collisionMgr._rawr) != FALSE) {
		this->func_ov010_0211fb38(this->model.getFullAnimationFrame());
		return true;
	}
	this->_758 += this->_adc;
	if (this->_758 > this->_ae0) {
		this->_758 = this->_ae0;
	}
	s32 size = _FixedMul(this->_758, 0xe66);
	this->scale.x = size;
	this->scale.y = size;
	this->scale.z = size;
	if (this->animationFinished()) {
		this->func_ov010_02107e44(2);
		data_ov000_020cab18 = 1;
		func_ov000_020a92c0(&this->collisionMgr, this);
		data_ov000_020cab18 = 0;
		if ((this->collisionMgr._rawr & 0xe000) != 0 || touchesBothWalls(this->collisionMgr._rawr) != FALSE) {
			this->func_ov010_0211fb38(this->model.getFullAnimationFrame());
			return true;
		}
		StageEntity::func_ov000_0209ab04(4, this->linked_player);
		func_02020150(this->linked_player, 0x348);
		this->func_ov011_0212b740(3);
		this->func_ov010_021207fc();
		s32 arg = 1;
		this->setState(NULL, NULL);
		this->setState(&PlayerActor::groundState, &arg);
		this->_814.rect.halfWidth = 0x12000;
		this->_814.rect.halfHeight = 0x34800;
		this->_814.rect.x = 0;
		this->_814.rect.y = 0x34800;
		func_ov000_020a70a0(&this->_814, 0x6502800, this->direction, this->linked_player, this->actorType);
	} else {
		this->updateAnimation();
	}
	return true;
}

void PlayerActor::startMegaGrowth()
{
	this->_9c0 = this->_76c;
	this->_b3c = this->getAnimationSpeed();
	this->_b9a = this->getCurrentAnimationFrame();
	if ((this->collisionMgr._rawr & 0xe000) != 0 || touchesBothWalls(this->collisionMgr._rawr) != FALSE) {
		this->func_ov010_0211fb38(0);
		return;
	}
	this->_ba6 = 4;
	this->_baf = 0;
	this->dropCarried();
	this->loadPowerupParameters();
	this->setAnimation(0x20, 0, 0, 0x1000, 0);
	this->func_ov010_02100260();
	this->velH = 0;
	this->minVelH = 0;
	this->rotation.x = 0;
	this->velocity.y = 0;
	this->_ba7 = 0;
	this->_ae0 = *data_ov010_02122c94[this->runtimePowerup][0];
	this->_adc = (this->_ae0 - this->_758) / 68;
	this->func_ov010_020fdc6c();
	func_02020128(this->linked_player, 0);
	data_0208b350[this->linked_player] = 0;
	this->func_ov011_0212b984();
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

bool PlayerActor::func_ov010_021204cc()
{
	if (this->_ba7 != 0) {
		this->_ba7--;
	}
	this->_758 += this->_adc;
	if (this->_adc < 0) {
		s32 scale = data_ov010_02122c94[this->runtimePowerup][0][0];
		if (this->_758 < scale) {
			this->_758 = scale;
			this->func_ov010_021205d4();
		}
	} else if (this->_adc > 0) {
		s32 scale = data_ov010_02122c94[this->runtimePowerup][0][0];
		if (this->_758 > scale) {
			this->_758 = scale;
			this->func_ov010_021205d4();
		}
	} else {
		this->func_ov010_021205d4();
	}
	this->scale.set(_FixedMul(this->_758, 0xe66));
	this->func_ov010_02107e44(0);
	this->func_ov010_02103074(1);
	return true;
}

void PlayerActor::func_ov010_021205d4()
{
	this->_ba6++;
	this->_784 &= ~0x40;
	this->loadPowerupParameters();
	this->func_ov010_02107e44(0);
	this->func_ov010_02103074(1);
}

bool PlayerActor::func_ov010_021206a0()
{
	this->_ba8 = 7;
	this->previousPowerup = this->powerup;
	if (this->runtimePowerup != 7) {
		this->powerup = this->runtimePowerup;
	}
	this->playPowerupSound();
	if (this->runtimePowerup == POWERUP_MEGA) {
		this->startMegaGrowth();
		return true;
	}
	if (this->runtimePowerup == 7) {
		this->_ba6 = 3;
		this->runtimePowerup = this->powerup;
		this->_ba7 = 0x3c;
		func_ov010_020e657c(0x11, &this->position, this->linked_player);
	} else if (this->previousPowerup == POWERUP_MEGA) {
		this->func_ov010_02120618();
	} else if (this->previousPowerup == POWERUP_SHELL) {
		if ((this->_778 & 0x400000) != 0) {
			this->setState(&PlayerActor::groundState, NULL);
		}
		this->startPowerupBlink();
	} else {
		this->startPowerupBlink();
	}
	if (this->runtimePowerup == POWERUP_MINI) {
		s32 limit = this->getJumpSpeed();
		if (this->velocity.y > limit) {
			this->velocity.y = limit;
		}
		this->func_ov010_02104c9c();
		((u32 *)&save)[15] = 1;
	}
	return (data_02085abc & 0x10) != 0;
}

void PlayerActor::func_ov010_021207d8()
{
	if ((this->_780 & 0x40000000) == 0) {
		func_02021f0c();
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
		this->model.switchBodyAnimations(arg0, arg1);
	}
}

void PlayerActor::func_ov010_02120868()
{
	this->func_ov010_02120844(this->_b9d, data_ov010_02122ca0[this->runtimePowerup][0]);
}

void PlayerActor::playPowerupSound()
{
	u32 sound;
	if (this->_bc1 != 0) {
		this->_bc1 = 0;
		sound = 0x166;
	} else if (this->runtimePowerup == POWERUP_MEGA) {
		sound = data_ov010_02122688[this->_7aa];
	} else if (this->runtimePowerup == POWERUP_MINI) {
		return;
	} else if (this->runtimePowerup == POWERUP_SMALL) {
		sound = 0x16a;
	} else if (this->runtimePowerup == POWERUP_SUPER) {
		if (this->previousPowerup == POWERUP_SMALL || this->previousPowerup == POWERUP_MINI) {
			sound = 0x163;
		} else {
			sound = 0x16a;
		}
	} else {
		sound = 0x163;
	}
	this->func_ov011_0212b838(sound, &this->position);
}

void PlayerActor::setHeadAnimation(u32 id)
{
	u8 player = this->_7aa;
	if (this->_9b4 == id) {
		return;
	}
	this->_9b4 = id;
	PlayerHeadAnimation *animation = &PlayerModel::headAnimations[player][this->_9b4];
	Ns3dFileHeader *file = (Ns3dFileHeader *)FS::Cache::getFile(PlayerModel::headPatternFileIDs[player]);
	if (file == NULL) {
		return;
	}
	void *resource = Ns_3dGetAnimation(file, animation->animID);
	if (resource == NULL) {
		return;
	}
	this->model.setHeadAnimation(resource, animation->type, animation->speed, animation->startFrame);
}

bool PlayerActor::animationPassing(s16 arg0)
{
	return this->model.animationPassing(arg0);
}

s32 PlayerActor::getAnimationSpeed()
{
	return this->model.getAnimationSpeed();
}

bool PlayerActor::setAnimationSpeed(s32 arg0)
{
	this->_ad8 = arg0;
	this->model.setAnimationSpeed(arg0);
}

u16 PlayerActor::getCurrentAnimationFrame()
{
	return this->model.getCurrentAnimationFrame();
}

void PlayerActor::setCurrentAnimationFrame(u16 arg0)
{
	this->model.setCurrentAnimationFrame(arg0);
}

bool PlayerActor::animationFinished()
{
	return this->model.animationFinished();
}

void PlayerActor::updateAnimation()
{
	this->model.update();
}


bool PlayerActor::func_ov010_02101cbc()
{
	if (this->func_ov010_02101d74()) {
		return true;
	}
	if (this->_ba6 == 0) {
		if ((this->_788 & 0x800) != 0 && this->takeDamage(NULL, 0, 0, 5)) {
			return true;
		}
		if (this->position.x >= data_ov000_020cadf4[this->linked_player]) {
			return this->takeDamage(NULL, 0, 0, 5);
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
		if ((this->_788 & 0x400) != 0 && this->takeDamage(NULL, 0, 0, 5)) {
			return true;
		}
		if (this->position.x <= data_ov000_020cadc4[this->linked_player]) {
			return this->takeDamage(NULL, 0, 0, 5);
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
		return this->takeDamage(NULL, 0, 0x4000, 0);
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
		return this->takeDamage(NULL, 0, 0x4000, 0);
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
			this->setState(&PlayerActor::swimState, (void*)&arg);
		} else {
			this->setState(&PlayerActor::swimState, NULL);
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
				this->setState(&PlayerActor::wallSlideState, NULL);
				return true;
			}
			if ((this->_78c & 1) == 0 && this->func_ov011_0212c63c() != 0) {
				this->setState(&PlayerActor::wallJumpState, NULL);
				return true;
			}
		}
		if ((this->_78c & 1) == 0 && this->func_ov011_0212c63c() != 0) {
			if (this->_bbb != 0) {
				this->direction = 1;
				this->setState(&PlayerActor::wallJumpState, NULL);
				return true;
			}
			if (this->_bbc != 0) {
				this->direction = 0;
				this->setState(&PlayerActor::wallJumpState, NULL);
				return true;
			}
		}
	}
	return false;
}

bool PlayerActor::func_ov010_02101658()
{
	if (!this->hasPowerup(POWERUP_MEGA) && (BOOL)(this->_7a9 == 3) == FALSE && (this->_788 & 1) != 0 && (this->_788 & 0x20) == 0 && (BOOL)(this->linkedActor != 0) == FALSE && (this->_780 & 8) == 0 && !this->isState(&PlayerActor::crouchState) && this->func_ov010_021017a4()) {
		this->_b70++;
		if (this->_b70 < 0x3c) {
			return false;
		}
		this->_b70 = 0x3c;
		this->setState(&PlayerActor::pushWallState, NULL);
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
	if (!this->isState(&PlayerActor::groundPoundState) && (this->_778 & 0x400000) != 0) {
		return false;
	}
	return !this->isState(&PlayerActor::crouchState);
}

bool PlayerActor::func_ov011_0212bfdc()
{
	if ((BOOL)(this->linkedActor != 0) == FALSE && (s8)(this->_ba6 != 0) == 0 && this->isState(&PlayerActor::groundState) && this->func_ov011_0212c8ec() != 0) {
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
	this->setState(&PlayerActor::groundState, (void*)&arg);
	this->setTransition(&PlayerActor::func_ov010_0211c3d0, NULL);
}

bool PlayerActor::virt_40()
{
	if (!this->isState(&PlayerActor::climbFenceState) && !this->isState(&PlayerActor::func_ov010_0210d3bc) && !this->isState(&PlayerActor::punchFenceState) && (BOOL)(this->_b9f == 1) != FALSE) {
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
	this->setState(&PlayerActor::groundKnockbackState, arg0);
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
	this->setState(&PlayerActor::jumpState, NULL);
	return true;
}

bool PlayerActor::virt_33()
{
	if (!this->isState(&PlayerActor::func_ov010_0210ce70)) {
		return false;
	}
	this->func_ov011_0212b26c(NULL);
	this->setState(&PlayerActor::jumpState, NULL);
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
			this->setState(&PlayerActor::groundState, NULL);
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
		this->setState(&PlayerActor::swimState, NULL);
	} else {
		this->setState(&PlayerActor::groundState, NULL);
	}
}

bool PlayerActor::func_ov010_02111dec()
{
	if ((this->_788 & 0x20) != 0) {
		s32 arg = 0;
		this->setState(&PlayerActor::swimState, (void*)&arg);
		return true;
	}
	this->_b76 = 0;
	this->setJumpSpeed();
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
		this->setCurrentAnimationFrame((u16)(this->model.getAnimationFrameCount() - 1));
	}
	this->setAnimationSpeed(-0x1000);
	s32 arg = 1;
	this->setState(&PlayerActor::groundState, (void*)&arg);
}

bool PlayerActor::func_ov010_0211ecb0()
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
	this->setState(&PlayerActor::groundState, NULL);
	this->setTransition(&PlayerActor::func_ov010_0211b32c, NULL);
	return true;
}

void PlayerActor::func_ov010_0211eedc()
{
	this->func_ov010_02103074(0);
	this->position.z = 0;
	this->setState(NULL, NULL);
	this->setTransition(&PlayerActor::checkTransitions, NULL);
	this->setState(&PlayerActor::jumpState, NULL);
}

void PlayerActor::func_ov010_0211f0ac()
{
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, (void*)&arg);
	this->setTransition(&PlayerActor::func_ov010_02119d74, NULL);
}

void PlayerActor::func_ov010_0211f0f4()
{
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, (void*)&arg);
	this->setTransition(&PlayerActor::func_ov010_02119e30, NULL);
}

void PlayerActor::func_ov010_0211f13c()
{
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, (void*)&arg);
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
	this->setState(&PlayerActor::groundState, (void*)&arg);
	return this->setTransition(&PlayerActor::func_ov010_0211c434, NULL);
}

bool PlayerActor::func_ov010_0211f4d0(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, (void*)&arg);
	return this->setTransition(&PlayerActor::func_ov010_0211c61c, NULL);
}

bool PlayerActor::func_ov010_0211f638(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, (void*)&arg);
	return this->setTransition(&PlayerActor::func_ov010_0211cf44, NULL);
}

bool PlayerActor::func_ov010_0211f680(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, (void*)&arg);
	return this->setTransition(&PlayerActor::func_ov010_0211d53c, NULL);
}

bool PlayerActor::func_ov010_0211f6c8(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, (void*)&arg);
	return this->setTransition(&PlayerActor::func_ov010_0211db34, NULL);
}

bool PlayerActor::func_ov010_0211f710(void *)
{
	s32 arg = 0;
	this->setState(&PlayerActor::groundState, (void*)&arg);
	return this->setTransition(&PlayerActor::func_ov010_0211e024, NULL);
}

extern "C" Vec3_32 func_ov010_020fca8c(s32 index)
{
	return Vec3_32(0, data_ov010_02122c94[index][0][13] >> 1, 0);
}

void PlayerActor::func_ov010_020fdbcc(Vec3_32 *pos)
{
	u32 index = ((Wifi::random() & 0x7fff) * 3) >> 15;
	s32 i;
	u32 *effect = data_ov010_02122a70[index];
	for (i = 0; i < 5; i++, effect++) {
		func_02022b64(*effect, pos);
	}
}

void PlayerActor::func_ov010_02115f50()
{
	this->position.x = this->_b08;
	this->rotation.y += this->_b84;
	if (this->rotation.y > -0x5800 && this->rotation.y < -0x2800) {
		this->direction = 1;
	} else if (this->rotation.y > 0x2800 && this->rotation.y < 0x5800) {
		this->direction = 0;
	}
}

extern u16 data_ov010_0212270a[][2];
extern "C" bool _ZN11PlayerActor16animationPassingEs(PlayerActor *, u16);

void PlayerActor::func_ov010_0210da18(u32 index)
{
	if (_ZN11PlayerActor16animationPassingEs(this, data_ov010_02122708[index][0]) || _ZN11PlayerActor16animationPassingEs(this, data_ov010_0212270a[index][0])) {
		this->startFenceClimb();
	}
}

void PlayerActor::func_ov010_02111804()
{
	if (this->_788 & 1) {
		if (func_ov000_020a805c(&this->collisionMgr)) {
			this->_b50 = 8;
			this->minVelH = this->func_ov010_0211184c();
		} else {
			this->minVelH = 0;
		}
	}
}

struct PlayerPartialAnimation {
	u32 fileID; // 0x0
	u32 index;  // 0x4
	u32 flags;  // 0x8
};
extern PlayerPartialAnimation data_ov010_02122844[];

void PlayerActor::func_ov010_02120a34(u32 type)
{
	PlayerPartialAnimation *entry = &data_ov010_02122844[type];
	void *file = FS::Cache::getFile(entry->fileID);
	if (file == NULL) {
		return;
	}
	void *animation = Ns_3dGetAnimation((Ns3dFileHeader *)file, entry->index);
	if (animation == NULL) {
		return;
	}
	this->model.initPartialAnimation(animation, entry->flags, 0, 0);
}

void PlayerActor::func_ov010_02108bec()
{
	s32 **entry = (s32 **)data_ov010_02122c94[this->powerup];
	this->_95c.x = entry[2][0];
	this->_95c.y = entry[2][1];
	if (this->collisionMgr._af == 0) {
		s32 *size = entry[2];
		this->activeCollider.rect.halfWidth = size[2];
		this->activeCollider.rect.halfHeight = size[3];
		return;
	}
	this->activeCollider.rect.halfWidth = _FixedMul(data_ov010_0212afa8.x, this->_758);
	this->activeCollider.rect.halfHeight = _FixedMul(data_ov010_0212afa8.y, this->_758);
}

void PlayerActor::func_ov010_02120618()
{
	this->_ba6 = 2;
	this->func_ov010_021207d8();
	this->_784 |= 0x40;
	this->func_ov010_02120868();
	this->_adc = (*(s32 *)data_ov010_02122c94[this->runtimePowerup][0] - this->_758) / 60;
	this->_6bc = (UnkPlayer6bc *)data_ov010_02122c94[this->powerup][0];
	this->_ba7 = 60;
}

inline BOOL PlayerActor::isSmall()
{
	return this->powerup == 3;
}

void PlayerActor::func_ov011_0212bf24()
{
	if (this->isSmall()) {
		return;
	}
	s32 i;
	s32 oldest;
	s32 lowest = this->_b92[0];
	oldest = 0;
	for (i = 0; i < 3; i++) {
		if (this->_b92[i] == 0) {
			this->_b92[i] = 30;
			return;
		}
		if (lowest > this->_b92[i]) {
			oldest = i;
			lowest = this->_b92[i];
		}
	}
	this->_b92[oldest] = 30;
}

void PlayerActor::func_ov010_0211f1d0()
{
	BOOL busy = !(this->transition != &PlayerActor::checkTransitions);
	if (busy) {
		return;
	}
	this->st1 &= ~0x80;
	this->st1 &= ~0x100;
	this->st1 &= ~0x200;
	this->setTransition(&PlayerActor::checkTransitions, NULL);
	this->func_ov010_02103074(0);
}

void PlayerActor::func_ov010_02115fb0(u32 arg)
{
	switch (this->_76c) {
	case 1:
	case 2:
	case 0x1e:
	case 0x40:
	case 0x7a:
		if (this->_7a0 & 0x30) {
			break;
		}
	default:
		this->setCurrentAnimationFrame(0);
		break;
	case 0:
	case 0x37:
	case 0x66:
	case 0x7b:
	case 0x82:
	case 0x83:
		break;
	}
	this->func_ov010_021160a4(arg, 1);
}

void PlayerActor::func_ov010_02119c8c()
{
	s8 player = this->linked_player;
	data_ov000_020ca898 |= 8;
	data_ov000_020caca0[player] = 1;
	func_02020230(player, 1);
	this->_7a9 = 5;
	func_02020150(this->linked_player, 0);
	data_0208b350[this->linked_player] = 0;
	data_0208b344[this->linked_player] = 0;
	this->func_ov011_0212b954();
	this->func_ov011_0212b984();
	this->_7b5 = 1;
	this->func_ov011_0212c130();
	data_02088b8c[player] = 1;
	if (func_02020570(player) > 1) {
		StageEntity::func_ov000_0209e13c(this, 1, 0);
	}
	this->powerup = 0;
}

s32 PlayerActor::func_ov010_02120004()
{
	s32 idx;
	if (this->_ba7 < 6) {
		idx = 6;
	} else if (this->_ba7 < 12) {
		idx = 5;
	} else if (this->_ba7 < 18) {
		idx = 4;
	} else if (this->_ba7 < 24) {
		idx = 3;
	} else if (this->_ba7 < 30) {
		idx = 2;
	} else if (this->_ba7 < 36) {
		idx = 1;
	} else {
		idx = 0;
	}
	s32 width;
	if (this->powerup == 0 || this->powerup == 4) {
		width = 0x1000;
	} else {
		width = 0x2000;
	}
	this->_758 = 0x1000;
	s32 height = data_ov010_02122e8c[this->_ba9][idx];
	s32 scaleX = _FixedMul(width, 0xe66);
	s32 scaleY = _FixedMul(height, 0xe66);
	this->scale.x = scaleX;
	this->scale.y = scaleY;
	this->scale.z = scaleX;
	if (this->st1 & 0x400000) {
		this->_b0c = data_ov010_02122f50[this->_ba9][idx];
	} else {
		this->_b0c = 0;
	}
	return idx;
}

Vec3_32 PlayerActor::func_ov011_0212bff0()
{
	s32 *right = this->model.nodeTransforms.s.rightWrist.v[3];
	s32 *left = this->model.nodeTransforms.s.leftWrist.v[3];
	Vec3_32 a(right[0], right[1], right[2]);
	Vec3_32 b(left[0], left[1], left[2]);
	if (this->linkedActor != NULL) {
		switch (this->_76c) {
		case 1:
		case 2:
		case 3:
		case 4:
		case 5:
		case 6:
		case 7:
		case 17:
		case 29:
		case 30:
		case 56:
		case 57:
		case 58:
			return Vec3_32(a.x + ((b.x - a.x) >> 1), a.y + ((b.y - a.y) >> 1), a.z + ((b.z - a.z) >> 1));
		}
	}
	return a;
}

void PlayerActor::func_ov010_0211ebe4()
{
	data_0208b334[this->linked_player] = 0;
	this->_6f4.set(data_ov000_020caa30);
	this->_70c.set(data_ov000_020caa2c);
	PlayerBase::applyPowerup(1);
	this->updatePowerupChange();
}

bool PlayerActor::func_ov010_0211b4fc(void *arg)
{
	if (this->_bad == -1) {
	} else if (this->_bad == 0) {
		this->_bad++;
		this->func_ov011_0212b908();
	} else {
		s8 player = this->linked_player;
		if (this->_bad == 1) {
			if ((u8)(data_02089506[player] & 0x48)) {
				this->_bad++;
			}
		} else if (this->_bad == 2) {
			if ((BOOL)((data_02089506[player] & 8) == 0) != FALSE) {
				this->_bad++;
				data_02089508[player] = func_02013b98(func_02020260(player));
				data_02089506[player] |= 5;
			}
		}
	}
	return true;
}

void PlayerActor::func_ov010_0211c918()
{
	this->st1 |= 8;
	this->_780 |= 1;
	if (this->_7c4 != NULL) {
		Vec3_32 pos(this->position.x, this->position.y, 0);
		Actor *target = (Actor *)this->_7c4;
		target->velH = pos.x;
		target->minVelH = pos.y;
		target->accelV = pos.z;
		func_ov054_02166bf0(this->_7c4);
	}
	this->rotation.y = 0;
	this->_ae4 = 0x1000;
	this->_6f4.r = 0;
	this->_6f4.g = 0;
	this->_6f4.b = 0;
	this->_6f4._a = -1;
	this->_6f4._c = -1;
	this->_6f4._e = -1;
	this->_70c.r = 0;
	this->_70c.g = 0;
	this->_70c.b = 0;
	this->_70c._a = -1;
	this->_70c._c = -1;
	this->_70c._e = -1;
	this->_79c = 0x23;
}

void PlayerActor::func_ov010_0210200c()
{
	data_0208b334[this->linked_player] = 0;
	if (this->linked_player != data_02085a7c) {
		return;
	}
	if (data_0208b350[this->linked_player] <= 60) {
		this->func_ov011_0212b710();
		this->_6f4.set(data_ov000_020caa30);
		this->_70c.set(data_ov000_020caa2c);
	} else {
		this->func_ov011_0212b740(2);
	}
}

void PlayerActor::func_ov010_0210e740()
{
	s32 other = this->_7b4;
	if (other == this->linked_player) {
		return;
	}
	if (other >= 2) {
		return;
	}
	PlayerActor *player = (PlayerActor *)Game::getPlayer(other);
	Vec3_32 pos = player->position;
	Game_modelMatrix = player->_68c;
	MTX::translate(Game_modelMatrix, player->_744.x, player->_744.y, player->_744.z);
	this->position.x = pos.x + Game_modelMatrix.v[3][0];
	this->position.y = pos.y + Game_modelMatrix.v[3][1];
	this->position.z = pos.z + Game_modelMatrix.v[3][2];
	this->rotation.x = player->rotation.x;
	this->rotation.y = player->rotation.y;
	this->rotation.z = player->rotation.z;
	this->direction = player->direction;
}

void PlayerActor::func_ov010_02113f14(void *arg)
{
	if (this->velH != 0 && this->minVelH != 0 && ((this->velH ^ this->minVelH) & 0x80000000)) {
		this->rotation.y = this->func_ov011_0212c27c((u8)(this->velH < 0 ? 1 : 0));
		this->setState(&PlayerActor::skidState, NULL);
		return;
	}
	switch (this->direction) {
	case 1:
		if (this->velH > 0) {
			this->rotation.y = this->func_ov011_0212c27c(0);
			this->setState(&PlayerActor::skidState, NULL);
			return;
		}
		break;
	case 0:
	default:
		if (this->velH < 0) {
			this->rotation.y = this->func_ov011_0212c27c(1);
			this->setState(&PlayerActor::skidState, NULL);
			return;
		}
		break;
	}
	this->setState(&PlayerActor::groundState, &arg);
}

void PlayerActor::func_ov010_02105640(Vec3_32 *pos, s16 pitch, s16 yaw)
{
	this->rotation.x = 0x4000 - pitch;
	this->rotation.y = yaw;
	s32 sinX = _FixedSin((u16)this->rotation.x);
	s32 cosX = _FixedCos((u16)this->rotation.x);
	s32 sinY = _FixedSin((u16)this->rotation.y);
	s32 cosY = _FixedCos((u16)this->rotation.y);
	s32 radius = _FixedMul(sinX, 0x8000);
	s32 offsetX = _FixedMul(radius, sinY);
	s32 offsetY = _FixedMul(cosX, -0x8000);
	s32 offsetZ = _FixedMul(radius, cosY);
	this->position.x = pos->x + offsetX;
	this->position.y = pos->y + offsetY;
	this->position.z = pos->z + offsetZ;
}

bool PlayerActor::func_ov010_0211c1b8(void *arg)
{
	switch ((s32)this->_bad) {
	case 0:
		this->_bad++;
		this->setAnimation(0x90, 0, 0, 0x1800, 0);
		this->_b60 = 60;
		this->func_ov010_0211c2e8();
		func_ov010_020d0cec(&this->position);
		this->func_ov011_0212b908();
		break;
	case -1:
		func_ov000_020ae454(data_ov000_020cad40, this->linked_player);
		break;
	default:
		switch (this->_bad) {
		case 1:
			if (this->func_ov010_02117ee4()) {
				this->_bad++;
				this->_b60 = 0x5f;
				this->velocity.y = 0x1000;
			}
			break;
		case 2:
			this->func_ov010_0210da18(0);
			this->position.y += this->velocity.y;
			this->collisionMgr.func_ov000_020aa990(0);
			if (this->func_ov010_02117ee4()) {
				this->func_ov010_0211ee7c();
				return true;
			}
			break;
		}
		this->updateAnimation();
		break;
	}
	return true;
}

bool PlayerActor::onHeapCreated()
{
	if (!this->model.create(this->_7aa, data_ov010_02122690[this->_7aa])) {
		return false;
	}
	if (!isVsMode()) {
		if (FS::Cache::getFile(0x601) != NULL || FS::Cache::getFile(0x607) != NULL) {
			this->_7c4 = new Unk_ov054_02166f24;
			if (this->_7c4 == NULL) {
				return false;
			}
			if (!func_ov054_02166d14(this->_7c4, 0)) {
				return false;
			}
			Actor *created = (Actor *)this->_7c4;
			created->velH = this->position.x;
			created->minVelH = this->position.y;
			created->accelV = this->position.z;
		}
		if (FS::Cache::getFile(0x603) != NULL || FS::Cache::getFile(0x605) != NULL) {
			this->_7c8 = new Unk_ov054_02166f24;
			if (this->_7c8 == NULL) {
				return false;
			}
			if (!func_ov054_02166d14(this->_7c8, 1)) {
				return false;
			}
			Actor *created = (Actor *)this->_7c8;
			created->velH = this->position.x;
			created->minVelH = this->position.y;
			created->accelV = this->position.z;
		}
	}
	return true;
}
