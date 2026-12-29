#include "Object382.hpp"

// Fields of the particle emitter set by the shots
struct ParticleEmitter {
	u8 _pad_00[0x68];
	s32 _68; // 0x68
	u8 _pad_6c[0x4];
	s32 _70; // 0x70
};

struct MGFile {
	u32 _0;
	void *data; // 0x4
};

class Unk_0204430c {
public:
	void func_0204430c();
};

extern s8 data_0203bcd4; // language of the ROM
extern u8 *data_02088854; // state of the players
extern u16 data_ov127_020b6f48; // screen drawn in this frame
extern MGSprite *data_ov127_020b6ef0[];
extern s32 data_ov129_021160ec[];
extern s32 data_ov129_0211611c[][4]; // teams with three players
extern s32 data_ov129_0211614c[][4]; // teams with four players
extern s32 data_ov129_02118548;
extern s32 data_ov129_0211854c;
extern s32 data_ov129_02118554;
extern s32 data_ov129_0211855c;
extern s32 data_ov129_02118564;
extern s32 data_ov129_02118568;
extern s32 data_ov129_0211b5ac; // height of the field
extern Vec3_32s data_ov129_0211b72c[]; // start positions
extern MGSprite *data_ov129_0211bc44[];
extern MGSprite *data_ov129_0211d344;
extern MGSprite *data_ov129_0211d498[];
extern MGSpriteAnimation data_ov129_0211e678;
extern MGSpriteAnimation data_ov129_0211e878;
extern MGSpriteAnimation data_ov129_0211e8a8;
extern MGSpriteAnimation data_ov129_0211e8d8;
extern const Vec3_32s data_ov129_021160c8;
extern const Vec3_32s data_ov129_021160d4;
extern s32 data_ov129_021160fc[]; // teams with two players
extern ScaleRotation data_ov129_0211610c;
extern MGSprite *data_ov129_0211e988;
extern MGSprite *data_ov129_0211ea68[];
extern s16 data_02080504;
extern Object382 *data_ov129_021214c0;
extern Unk_ov127_0209d2b8 *data_ov129_021214c4;
extern Unk_ov127_0209d2b8 *data_ov129_021214d4;
extern Unk_ov129_0210c09c *data_ov129_021224f0; // players
extern s32 data_ov129_021224f4; // number of shots
extern Unk_ov129_02109f50 *data_ov129_021224f8; // targets
extern u32 data_ov129_02122500;
extern Unk_ov129_0210a89c *data_ov129_02122504; // shots
extern s32 data_ov129_02122508; // number of players
extern s32 data_ov129_0212250c; // targets visible
extern s32 *data_ov129_02122510; // team of each player
extern s32 data_ov129_02122514; // number of targets
extern Unk_ov129_02109fb8 *data_ov129_02122518; // objects hit by the shots
extern MGFile data_ov129_0212251c;
extern MGFile data_ov129_02122524;
extern MGFile data_ov129_0212252c;
extern MGFile data_ov129_02122534;
extern MGFile data_ov129_0212253c;
extern MGFile data_ov129_02122544;
extern MGFile data_ov129_0212254c;
extern MGFile data_ov129_02122554;
extern MGFile data_ov129_0212255c;
extern MGFile data_ov129_02122564;
extern MGFile data_ov129_0212256c;
extern MGFile data_ov129_02122574;

extern "C" {
	s32 func_0200e6a4();
	void *func_02022890(s32, s32, const Vec3_32 *, s32, s32, s32, s32);
	ParticleEmitter *func_02022a04(void *);
	void func_020433f8(s16 *, s32, s32);
	bool func_02043464(s32 *, s32, s32);
	s32 func_02043b6c(s32, s32);
	bool func_02043e30(Vec3_32 *, const Vec3_32 *, s32);
	bool func_02043f10(Vec2_32 *, const Vec2_32 *, s32, s32);
	bool func_020458b0(Vec3_32 *);
	Vec3_32 func_020459ac(const Vec3_32 *, const Vec3_32s *);
	bool func_02045a40(const Vec3_32 *, const Vec3_32s *);
	void func_02045abc(Vec3_32 *, s32);
	Vec3_32 func_02045b24(const Vec3_32 *, s32);

	s32 FixedDiv(s32, s32);
	void func_02045760(Vec3_32 *, s32);
	void func_02045808(Vec3_32 *, s32);

	void func_ov127_0209d094(Unk_ov127_0209d2b8 *);
	void func_ov127_02099af0(s32);
	void func_ov127_02099e54(MGSprite *, s32, s32, ScaleRotation *);
	void func_ov127_02099fd0(MGSprite *, s32, s32, ScaleRotation *);
	void func_ov129_020b8c9c(s32, s32, s32, s32, s32, s32, s32, s32);
	void func_ov129_020bf8f0(void *);
	void func_ov129_020bfa50(void *, void *, u32, s32);
	void func_ov129_0210926c(Unk_ov129_0210c09c *);
	void func_ov129_02109678();
	void func_ov129_02109808(Unk_ov129_02109f50 *, s32);
	void func_ov129_02109ff4();
	void func_ov129_0210a0e0(Unk_ov129_0210a89c *, s32);
	void func_ov129_0210a8dc();
	void func_ov129_0210acb4(Unk_ov129_0210c09c *, s32);
	s32 func_ov127_02099ae0();
	void func_ov127_020996ac(s32);
	void func_ov127_0209987c(s32, s32, s32, s32, s32, s16);
	void func_ov127_02099dc8(MGSprite *, s32, s32, s32, s32);
	void func_ov127_0209a024(MGSprite *, s32, s32, s32, s32);
	void func_ov127_0209a2d8(MGSprite *, s32, s32, ScaleRotation *);
	void func_ov129_020b8924(s32, s32, s32, s32, s32, s32, s32);
	void func_ov129_020b8ef4(s32, s32, s32, s32, s32, s32, s32);
	void func_ov129_020b90e4(s32, s32, s32, s32, s32);
	void func_ov129_020b91cc(s32);
	void func_ov129_020bf920(void *);
	void func_ov129_020bf950(void *);
	void func_ov129_020bf9e4(void *, ScoreEffectArgs *);
	void *func_ov130_021249cc(void *);
	void *func_ov130_02124a00(void *);
	void func_ov130_02122d50();
	s32 func_ov130_02123120(s32, s32, s32, s32, s32, s32, s32, s16);
	s32 func_ov130_02123200(s32);
	void func_ov130_02123270(s32, s32);
	void func_ov130_021232a8(s32);
	void func_ov130_02123314(s32, s32, s32, s32, s32, s32);

	void func_ov129_02109480();
	void func_ov129_021094c8();
	void func_ov129_02109510();
	void func_ov129_021095c4();
	void func_ov129_021096c0();
	void func_ov129_02109708();
	void func_ov129_0210a048();
	void func_ov129_0210a09c();
	void func_ov129_0210ab84();
	void func_ov129_0210abcc();
	void func_ov129_0210ac5c();
	void func_ov129_0210a138(Vec3_32 *start, Vec3_32 *target, s32 player);
	void func_ov129_0210a924();
	void func_ov129_0210c10c(void *);
	void func_ov129_0210c164(void *);
	void func_ov129_0210c17c(void *);
	void func_ov129_0210c200(const Vec3_32 *position);
	void func_ov129_0210c2e8(s32 player, s32 amount);
	void func_ov129_0210c324(const Vec2_16 *position, s16 player, s16 amount);
	void func_ov129_0210c39c(s32 player, const Vec3_32 *position, Vec2_16 *result);
	void func_ov129_0210c3cc(s32 player, const Vec2_16 *position, Vec3_32 *result);
	void func_ov129_0210c404(const Vec3_32 *position, Vec2_16 *result);
	void func_ov129_0210c440(const Vec2_16 *position, Vec3_32 *result);
	void func_ov129_0210c490(s32 player, Vec2_16 *position);
	void func_ov129_0210c4cc(s32 player, Vec2_16 *position);
	void func_ov129_0210c508(s32 player, Vec2_16 *position);
	bool func_ov129_0210d298(s32 player);
	s32 func_ov129_0210d2e4(s32 player);
}
bool func_0204354c(s16 *, s16, s16);

namespace Nitro
{
	s32 Math_func_01ffcc70(const Vec3_32s *);
	void func_020580c4(u32, s16, s16, s16);
	void func_020626c4(u32, u32, u32, u32);
	void Math_func_01ffce74(const Vec3_32s *, const Vec3_32s *, Vec3_32s *);
	void func_02059fd0(Ns3dModelData *, u32);
	void func_0205a010(Ns3dModelData *, u32);
}

extern Mat4x3 data_02085b20;

struct ShadowVertex {
	u16 x;
	u16 y;
	s16 z;
};
extern const ShadowVertex data_ov129_0211617c[];

inline s32 clamp(s32 value, s32 min, s32 max)
{
	return value < min ? min : (value > max ? max : value);
}

inline s32 length(const Vec3_32 &vector)
{
	return Nitro::Math_func_01ffcc70(&vector);
}

inline void subtract(Vec3_32 *position, const Vec3_32 &offset)
{
	Nitro::Math_func_01ffce74(position, (const Vec3_32s *)&offset.x, position);
}

inline void sendMatrixMode(u32 mode)
{
	Ns_3dSendCmd(0x10, &mode, 1);
}

inline void sendScale(s32 scale)
{
	Vec3_32s scales = { scale, scale, scale };
	Ns_3dSendCmd(0x1b, (u32 *)&scales, 3);
}

inline void sendTextureParam(u32 param)
{
	Ns_3dSendCmd(0x2a, &param, 1);
}

inline void sendPaletteBase(u32 base)
{
	Ns_3dSendCmd(0x2b, &base, 1);
}

inline void sendPolygonAttribute(u32 attribute)
{
	Ns_3dSendCmd(0x29, &attribute, 1);
}

inline void sendDiffuseAmbient(u32 color)
{
	Ns_3dSendCmd(0x30, &color, 1);
}

inline void sendSpecularEmission(u32 color)
{
	Ns_3dSendCmd(0x31, &color, 1);
}

inline void sendBegin(u32 type)
{
	Ns_3dSendCmd(0x40, &type, 1);
}

inline void sendRestore(u32 index)
{
	Ns_3dSendCmd(0x14, &index, 1);
}

inline void sendVertex(s16 x, s16 y, s16 z)
{
	u32 vertex[2];
	vertex[0] = (u16)x | (u16)y << 16;
	vertex[1] = (u16)z;
	Ns_3dSendCmd(0x23, vertex, 2);
}

inline void sendVertex(const ShadowVertex *position)
{
	u32 vertex[2];
	vertex[0] = position->x | position->y << 16;
	vertex[1] = 0;
	Ns_3dSendCmd(0x23, vertex, 2);
}

inline void readTouch(s32 player, Vec2_16 &position)
{
	volatile TouchState *touches = data_0208b4c8;
	s16 y = touches[player].y;
	s16 x = touches[player].x;
	position.x = x;
	position.y = y;
}

// Camera of a player on one of the screens
inline Unk_ov127_0209d2b8 *getFirstCamera(u8 player)
{
	if (player == 0xff) {
		return data_ov129_021214c4;
	}
	return &((Unk_ov127_0209d2b8 *)((u8 *)data_ov129_021214c0 + 0xc8))[player * 2];
}

inline Unk_ov127_0209d2b8 *getSecondCamera(u8 player)
{
	if (player == 0xff) {
		return data_ov129_021214d4;
	}
	return &((Unk_ov127_0209d2b8 *)((u8 *)data_ov129_021214c0 + 0xc8))[player * 2 + 1];
}

bool Unk_ov129_02108dc0::func_ov129_021089d0()
{
	if (this->state) {
	if (this->state == &Unk_ov129_02108dc0::func_ov129_02108cd8) {
		return true;
	}
	s32 round = (this->seed + this->count) % 3;
	s32 *teams;
	if (data_02088804 == 3) {
		teams = data_ov129_0211611c[round];
	} else {
		teams = data_ov129_0211614c[round];
	}
	s32 team = teams[data_020887f0] & 1;
	s32 mates = 0;
	s32 rivals = 0;
	s32 matesX = 0xa0;
	s32 rivalsX = 0x40;
	for (s32 i = 0; i < data_02088804; i++) {
		s32 other = teams[i] & 1;
		if (team != other) {
			s32 y = (this->position.y >> 12) - 0x20;
			if (rivals > 0) {
				func_ov127_02099dc8(data_ov127_020b6ef0[4], rivalsX, y, -1, -1);
				rivalsX += 0x16;
			}
			func_ov129_020b90e4(i, rivalsX, y, 0, -1);
			rivalsX += 0x14;
			rivals++;
		} else {
			if (other != 0 && data_02088804 == 3) {
				matesX += 0x2a;
			}
			s32 y = (this->position.y >> 12) + 0x20;
			if (mates > 0) {
				func_ov127_02099dc8(data_ov127_020b6ef0[4], matesX, y, -1, -1);
				matesX += 0x16;
			}
			func_ov129_020b90e4(i, matesX, y, 0, -1);
			matesX += 0x14;
			mates++;
		}
	}
	func_ov127_02099dc8(data_ov129_0211d344, this->position.x >> 12, this->position.y >> 12, -1, -1);
	return true;
	}
	return false;
}

bool Unk_ov129_02108dc0::func_ov129_02108bf0()
{
	if (!this->state) {
		return true;
	}
	(this->*state)();
	return false;
}

extern "C" void func_ov129_0210ac14();

void Unk_ov129_02108dc0::func_ov129_02108c38()
{
	if (func_02043464(&this->timer, 0, 1)) {
		func_ov129_0210ac14();
		this->state = 0;
	}
}

void Unk_ov129_02108dc0::func_ov129_02108c9c()
{
	if (this->func_ov129_02108d40()) {
		this->func_ov129_02108c78();
	}
}

void Unk_ov129_02108dc0::func_ov129_02108c78()
{
	this->timer = 0x5a;
	this->state = &Unk_ov129_02108dc0::func_ov129_02108c38;
}

void Unk_ov129_02108dc0::func_ov129_02108cbc()
{
	this->state = &Unk_ov129_02108dc0::func_ov129_02108c9c;
}

void Unk_ov129_02108dc0::func_ov129_02108cd8()
{
	if (func_02043464(&this->position.y, 0x60000, 0x4000)) {
		this->func_ov129_02108cbc();
	}
	this->func_ov129_02108d40();
}

void Unk_ov129_02108dc0::func_ov129_02108d0c()
{
	this->position.x = 0x80000;
	this->position.y = 0x60000;
	this->timer = 5;
	this->state = &Unk_ov129_02108dc0::func_ov129_02108cd8;
}

bool Unk_ov129_02108dc0::func_ov129_02108d40()
{
	if (func_02043464(&this->timer, 0, 1)) {
		if (func_02043464(&this->count, 0, 1)) {
			func_ov130_021232bc(0x83);
			return true;
		}
		if (this->count < 2) {
			this->timer = 0x14;
		} else if (this->count < 5) {
			this->timer = 0xc;
		} else {
			this->timer = 5;
		}
		func_ov130_021232bc(0x82);
	}
	return false;
}

void Unk_ov129_02108dc0::func_ov129_02108dc0(s32 seed)
{
	this->count = (func_0200e6a4() * 4 >> 12) + 0x16;
	this->seed = seed;
	this->func_ov129_02108d0c();
}

void Unk_ov129_0210904c::func_ov129_02108df8()
{
	s32 x = this->position.x;
	s32 y = this->position.y;
	s32 count = 0;
	s32 offset = 0;
	s32 local = 0;
	if (data_0203bcd4 != 0x4a) {
		offset = 2;
	}
	if (this->players & 1 << data_020887f0) {
		local = 1;
		if (func_0204354c(&this->timer, 0x32, 1)) {
			this->frame ^= 1;
			this->timer = 0;
		}
	}
	if (local) {
		func_ov127_0209a024(data_ov129_0211d498[this->frame], x - 0xf, y, -1, -1);
	}
	for (s32 i = 0; i < 4; i++) {
		if ((this->players & 1 << i) && (data_02088854[i] & 2)) {
			if (count > 0) {
				func_ov127_0209a024(data_ov127_020b6ef0[4], x, y, -1, -1);
				x += 0x16;
			}
			func_ov129_020b90e4(i, x, y, -1, -1);
			x += 0x14;
			count++;
		}
	}
	if (local) {
		func_ov127_0209a024(data_ov129_0211d498[this->frame + 2], x - 10 + offset, y, -1, -1);
	}
	if (count == 2) {
		x = this->position.x + 0x54 + offset;
	} else {
		x = this->position.x + 0x2a + offset;
	}
	if (this->score < 100) {
		func_ov129_020b8ef4(x, y, this->score, -1, -1, 1, 0x3c);
	} else {
		func_ov129_020b8924(x, y, this->score, -1, -1, 1, 0);
	}
}

void Unk_ov129_0210904c::func_ov129_02108fdc(Vec2_32 *position, u32 players)
{
	this->players = players;
	this->score = 0;
	this->frame = 0;
	this->timer = 0;
	this->position.x = position->x;
	this->position.y = position->y;
}

Unk_ov129_0210904c::~Unk_ov129_0210904c()
{
}

Unk_ov129_0210904c::Unk_ov129_0210904c()
{
	this->score = 0;
	this->players = 0;
}

void Unk_ov129_0210d594::render()
{
	s32 x = (this->position.x - 8) >> 12;
	s32 y = this->position.y >> 12;
	if (this->amount > 9) {
		x -= 8;
	}
	func_ov127_0209a2d8(data_ov129_0211bc44[this->player + 8], x, y, 0);
	s32 style;
	switch (this->player) {
	case 0:
		style = 0x14;
		break;
	case 1:
		style = 0x50;
		break;
	case 2:
		style = 0;
		break;
	case 3:
		style = 0x28;
		break;
	default:
		style = 0x3c;
		break;
	}
	func_ov129_020b8ef4(x + 0x10, y, this->amount, -1, -1, 2, style);
}

void Unk_ov129_0210d594::update()
{
	if (func_0204354c(&this->timer, 0, 1)) {
		((Unk_ov129_020bbbec *)this)->func_ov129_020bfa8c();
		this->active = 0;
	}
	func_02043f10(&this->position, &this->target, 0x800, 0x1000);
}

void Unk_ov129_0210d594::init(Vec2_32 position, s16 player, s16 amount)
{
	this->position.x = position.x;
	this->position.y = position.y;
	this->target.x = this->position.x;
	this->target.y = this->position.y;
	this->target.y -= 0x10000;
	this->player = player;
	this->amount = amount;
	func_ov129_0210c2e8(this->player, amount);
	this->active = 1;
	this->timer = 0x40;
}

void Unk_ov129_021091d8::func_ov129_021091d8(Vec2_32 position, s16 player, s16 amount)
{
	ScoreEffectArgs args(position, player, amount);
	func_ov129_020bf9e4(this, &args);
}

void Unk_ov129_0211b71c::start(ScoreEffectArgs *args)
{
	this->init(args->position, args->player, args->amount);
}

// Pushes a player away from the targets
extern "C" void func_ov129_0210926c(Unk_ov129_0210c09c *player)
{
	Unk_ov129_02109f50 *target = data_ov129_021224f8;
	for (s32 i = 0; i < data_ov129_02122514; i++, target++) {
		if ((!func_ov129_0210d2e4(player->player) || target->_80.y >= 0) && (func_ov129_0210d2e4(player->player) || target->_80.y < 0)) {
			continue;
		}
		if (target->state == &Unk_ov129_02109f50::func_ov129_02109c8c) {
			Vec3_32 delta = player->position.sub(&target->position);
			s32 distance = length(delta);
			if (distance < 0x18000 && func_020458b0(&delta)) {
				func_02045abc(&delta, 0x18000 - distance);
				player->position.add3(delta);
			}
		} else if (target->state == &Unk_ov129_02109f50::func_ov129_02109bf4) {
			Vec3_32 delta = player->position.sub(&target->position);
			if (length(delta) < 0x18000 && func_020458b0(&delta)) {
				func_ov130_021232a8(0xb1);
				s32 ammo = 10;
				if (data_02088804 == 3 && func_ov129_0210d2e4(player->player)) {
					ammo *= 2;
				}
				player->ammo = ammo;
				if (player->player == data_020887f0) {
					func_ov129_02109510();
				}
				target->func_ov129_02109bd0();
			}
		}
	}
}

extern "C" void func_ov129_02109480()
{
	Unk_ov129_02109f50 *target = data_ov129_021224f8;
	for (s32 i = 0; i < data_ov129_02122514; i++, target++) {
		target->func_ov129_02109e08();
	}
}

extern "C" void func_ov129_021094c8()
{
	Unk_ov129_02109f50 *target = data_ov129_021224f8;
	for (s32 i = 0; i < data_ov129_02122514; i++, target++) {
		target->func_ov129_02109de8();
	}
}

extern "C" void func_ov129_02109510()
{
	Unk_ov129_02109f50 *target = data_ov129_021224f8;
	data_ov129_0212250c = 0;
	if (func_ov129_0210d2e4(data_020887f0)) {
		for (s32 i = 0; i < data_ov129_02122514; i++, target++) {
			if (target->_80.y < 0) {
				target->visible = 0;
			}
		}
	} else {
		for (s32 i = 0; i < data_ov129_02122514; i++, target++) {
			if (target->_80.y > 0) {
				target->visible = 0;
			}
		}
	}
}

extern "C" void func_ov129_021095c4()
{
	Unk_ov129_02109f50 *target = data_ov129_021224f8;
	data_ov129_0212250c = 1;
	if (func_ov129_0210d2e4(data_020887f0)) {
		for (s32 i = 0; i < data_ov129_02122514; i++, target++) {
			if (target->_80.y < 0) {
				target->visible = 1;
			}
		}
	} else {
		for (s32 i = 0; i < data_ov129_02122514; i++, target++) {
			if (target->_80.y > 0) {
				target->visible = 1;
			}
		}
	}
}

extern "C" void func_ov129_02109678()
{
	Unk_ov129_02109f50 *target = data_ov129_021224f8;
	for (s32 i = 0; i < data_ov129_02122514; i++, target++) {
		target->func_ov129_02109824();
	}
}

extern "C" void func_ov129_021096c0()
{
	Unk_ov129_02109f50 *target = data_ov129_021224f8;
	for (s32 i = 0; i < data_ov129_02122514; i++, target++) {
		target->func_ov129_021098e8();
	}
}

extern "C" void func_ov129_02109708()
{
	Vec2_16 positions[6] = {
		Vec2_16(0x14, 0x68),
		Vec2_16(0x80, 0x80),
		Vec2_16(0xec, 0x98),
		Vec2_16(0x14, -0x68 - func_ov127_02099ae0()),
		Vec2_16(0x80, -0x80 - func_ov127_02099ae0()),
		Vec2_16(0xec, -0x98 - func_ov127_02099ae0()),
	};
	Unk_ov129_02109f50 *target = data_ov129_021224f8;
	for (s32 i = 0; i < data_ov129_02122514; i++, target++) {
		target->func_ov129_02109928(Vec2_16(positions[i]));
	}
}

extern "C" void func_ov129_02109808(Unk_ov129_02109f50 *targets, s32 count)
{
	data_ov129_021224f8 = targets;
	data_ov129_02122514 = count;
}

void Unk_ov129_02109f50::func_ov129_02109824()
{
	if (this->state == &Unk_ov129_02109f50::func_ov129_02109b7c && this->scale.x == 0x10000) {
		return;
	}
	Vec2_16 position(this->_80);
	func_ov129_0210c4cc(data_020887f0, &position);
	this->sprite.func_ov130_021257a8(position.x, position.y);
	if (this->visible != 0 && this->sprite._1c == 0) {
		this->_48.func_ov130_021257a8(position.x + 0x10, position.y - 0xc);
	}
}

void Unk_ov129_02109f50::func_ov129_021098e8()
{
	(this->*state)();
	this->sprite.func_ov130_021259e8();
	this->_48.func_ov130_021259e8();
}

void Unk_ov129_02109f50::func_ov129_02109928(const Vec2_16 &position)
{
	this->sprite.func_ov130_02125a7c(&data_ov129_0211e678, 2, 1, 1, 1);
	this->sprite._31 = 0;
	this->sprite._28 = func_ov127_02099ae0();
	this->_48.func_ov130_02125a7c(&data_ov129_0211e878, 2, 0, 1, 1);
	this->_48._28 = func_ov127_02099ae0();
	this->sprite.func_ov130_02125760(0);
	this->_80.x = position.x;
	this->_80.y = position.y;
	this->scale.x = 0x1000;
	this->scale.y = 0x1000;
	func_ov129_0210c440(&this->_80, &this->position);
	this->func_ov129_02109e08();
	this->visible = 0;
	this->func_ov129_02109fb8();
}

void Unk_ov129_02109f50::func_ov129_021099e8()
{
	bool done = func_02043464(&this->scale.x, 0x1000, 0x200);
	this->scale.y = this->scale.x;
	this->sprite._0c.set(this->scale.x, this->scale.y);
	if (done) {
		if (data_ov129_0212250c != 0 && ((func_ov129_0210d2e4(data_020887f0) && this->_80.y < 0) || (!func_ov129_0210d2e4(data_020887f0) && this->_80.y > 0))) {
			this->visible = 1;
		} else {
			this->visible = 0;
		}
		this->timer = 0;
		this->func_ov129_02109de8();
	} else if (func_02043464(&this->timer, 0x10, 1)) {
		func_ov129_0210c200(&this->position);
		this->timer = 0;
	}
}

void Unk_ov129_02109f50::func_ov129_02109acc()
{
	Vec2_16 position;
	func_ov129_0210c4cc(data_020887f0, &position);
	s32 volume;
	if (position.x > 0x20) {
		volume = 0x14;
	} else if (position.x < -0x20) {
		volume = 0x40;
	} else {
		volume = 0x6c;
	}
	this->scale.x = 0x10000;
	this->scale.y = 0x10000;
	this->sprite.func_ov130_02125760(0);
	this->sprite._31 = 0;
	func_ov129_0210c200(&this->position);
	func_ov130_02123314(1, 0xb2, 4, 0, 0, volume);
	this->visible = 0;
	this->timer = 0;
	this->state = &Unk_ov129_02109f50::func_ov129_021099e8;
}

void Unk_ov129_02109f50::func_ov129_02109b7c()
{
	func_02043464(&this->scale.x, 0x10000, 0x200);
	this->scale.y = this->scale.x;
	this->sprite._0c.set(this->scale.x, this->scale.y);
	if (func_02043464(&this->timer, 0, 1)) {
		this->func_ov129_02109acc();
	}
}

void Unk_ov129_02109f50::func_ov129_02109bd0()
{
	this->timer = 0x1e0;
	this->state = &Unk_ov129_02109f50::func_ov129_02109b7c;
}

void Unk_ov129_02109f50::func_ov129_02109bf4()
{
}

void Unk_ov129_02109f50::func_ov129_02109bf8()
{
	Vec2_16 position;
	func_ov129_0210c4cc(data_020887f0, &position);
	s32 volume;
	if (position.x > 0x20) {
		volume = 0x14;
	} else if (position.x < -0x20) {
		volume = 0x40;
	} else {
		volume = 0x6c;
	}
	this->sprite._31 = 1;
	func_ov129_0210c200(&this->position);
	func_ov130_02123314(1, 0xae, 4, 0, 0, volume);
	this->visible = 0;
	this->state = &Unk_ov129_02109f50::func_ov129_02109bf4;
}

void Unk_ov129_02109f50::func_ov129_02109c8c()
{
	for (s32 i = 0; i < 4; i++) {
		if ((!func_ov129_0210d2e4(i) && this->_80.y < 0) || (func_ov129_0210d2e4(i) && this->_80.y >= 0)) {
			continue;
		}
		if ((data_02088854[i] & 2) && isTouching(i)) {
			Vec2_16 touch(data_0208b4c8[i].x, data_0208b4c8[i].y);
			Vec3_32 position;
			func_ov129_0210c3cc(i, &touch, &position);
			Vec3_32 delta = position.sub(&this->position);
			if (length(delta) < 0xa000) {
				this->func_ov129_02109bf8();
			} else {
				if (func_ov129_0210d2e4(i)) {
					delta.y += 0x10000;
				} else {
					delta.y -= 0x10000;
				}
				if (length(delta) < 0x8000) {
					this->func_ov129_02109bf8();
				}
			}
		}
	}
}

void Unk_ov129_02109f50::func_ov129_02109de8()
{
	this->state = &Unk_ov129_02109f50::func_ov129_02109c8c;
}

void Unk_ov129_02109f50::func_ov129_02109e04()
{
}

void Unk_ov129_02109f50::func_ov129_02109e08()
{
	this->state = &Unk_ov129_02109f50::func_ov129_02109e04;
}

bool Unk_ov129_02109f50::collide(Unk_ov129_0210a89c *shot)
{
	if (this->state != &Unk_ov129_02109f50::func_ov129_02109c8c) {
		return false;
	}
	if ((func_ov129_0210d2e4(shot->player) && this->_80.y < 0) || (!func_ov129_0210d2e4(shot->player) && this->_80.y >= 0)) {
		return false;
	}
	Vec3_32 delta = shot->position.sub(&this->position);
	delta.z = 0;
	if (length(delta) >= 0x16000) {
		return false;
	}
	Vec2_16 position(this->_80);
	func_ov129_0210c4cc(data_020887f0, &position);
	func_ov129_0210c324(&position, shot->player, 1);
	this->func_ov129_02109bf8();
	return true;
}

Unk_ov129_02109f50::Unk_ov129_02109f50() : state(0)
{
}

void Unk_ov129_02109fb8::func_ov129_02109fb8()
{
	Unk_ov129_02109fb8 **link = &data_ov129_02122518;
	while (*link != 0) {
		if (*link == this) {
			break;
		}
		link = &(*link)->next;
	}
	*link = this;
	this->next = 0;
}

extern "C" void func_ov129_02109ff4()
{
	Unk_ov129_0210a89c *shot = data_ov129_02122504;
	for (s32 i = 0; i < data_ov129_021224f4; i++, shot++) {
		if (shot->active != 0) {
			shot->func_ov129_0210a1ac();
		}
	}
}

extern "C" void func_ov129_0210a048()
{
	Unk_ov129_0210a89c *shot = data_ov129_02122504;
	for (s32 i = 0; i < data_ov129_021224f4; i++, shot++) {
		if (shot->active != 0) {
			shot->func_ov129_0210a590();
		}
	}
}

extern "C" void func_ov129_0210a09c()
{
	Unk_ov129_0210a89c *shot = data_ov129_02122504;
	for (s32 i = 0; i < data_ov129_021224f4; i++, shot++) {
		shot->active = 0;
	}
}

extern "C" void func_ov129_0210a0e0(Unk_ov129_0210a89c *shots, s32 count)
{
	data_ov129_02122504 = shots;
	data_ov129_021224f4 = count;
	data_ov129_02122518 = 0;
	Unk_ov129_0210a89c *shot = shots;
	for (s32 i = 0; i < data_ov129_021224f4; i++, shot++) {
		shot->func_ov129_0210a7b8();
	}
}

extern "C" void func_ov129_0210a138(Vec3_32 *start, Vec3_32 *target, s32 player)
{
	Unk_ov129_0210a89c *shot = data_ov129_02122504;
	for (s32 i = 0; i < data_ov129_021224f4; i++, shot++) {
		if (shot->active == 0) {
			shot->func_ov129_0210a650(*start, target, player);
			return;
		}
	}
}

void Unk_ov129_0210a89c::func_ov129_0210a1ac()
{
	Vec3_32s scale = data_ov129_021160c8;
	Ns_3dFlushProj();
	Vec3_32 shadow(this->position);
	if (func_ov129_0210d2e4(data_020887f0)) {
		shadow.y -= 0x4000;
	} else {
		shadow.y += 0x4000;
	}
	MTX::setTranslation(Game_modelMatrix, shadow.x, shadow.y, shadow.z);
	this->model.func_ov130_02124b88(&Game_modelMatrix, 1, &scale, 0, 0);
	Nitro::func_01ff9010();
	Mat4x3 vector;
	Mat4x3 position;
	ConcatMat4x3(&Game_modelMatrix, &data_02085b20, &position);
	ConcatMat4x3(&Game_modelMatrix, &data_02085b20, &vector);
	sendMatrixMode(2);
	Ns_3dSendCmd(0x17, (u32 *)&position, 12);
	sendMatrixMode(1);
	Ns_3dSendCmd(0x17, (u32 *)&vector, 12);
	sendScale(0x100000);
	sendMatrixMode(3);
	Ns_3dSendCmd(0x15, 0, 0);
	sendTextureParam(0);
	sendPaletteBase(0);
	sendPolygonAttribute(0x10a00c0);
	sendDiffuseAmbient(0xd210);
	sendSpecularEmission(0);
	sendBegin(0);
	{
	Vec3_32 tip;
	Vec3_32 left;
	Vec3_32 right;
	tip = func_02045b24(&this->velocity, -this->spin);
	left = func_02045b24(&this->axis, -0x2000);
	right = func_02045b24(&this->axis, 0x2000);
	sendVertex(left.x >> 8, left.y >> 8, left.z >> 8);
	sendVertex(right.x >> 8, right.y >> 8, right.z >> 8);
	sendVertex(tip.x >> 8, tip.y >> 8, tip.z >> 8);
	}
	Ns_3dSendCmd(0x41, 0, 0);
	Nitro::func_01ff9010();
}

void Unk_ov129_0210a89c::func_ov129_0210a590()
{
	if (func_02043464(&this->timer, 0, 1) || this->func_ov129_0210a5f4()) {
		this->active = 0;
	}
	this->position.add3(this->velocity);
	func_02043464(&this->spin, 0xc000, 0xc00);
}

bool Unk_ov129_0210a89c::func_ov129_0210a5f4()
{
	for (Unk_ov129_02109fb8 *object = data_ov129_02122518; object != 0; object = object->next) {
		if (object->collide(this)) {
			return true;
		}
	}
	return false;
}

void Unk_ov129_0210a89c::func_ov129_0210a650(Vec3_32 &start, Vec3_32 *target, s32 player)
{
	static Vec3_32 up(0, 0, 0x1000);
	Vec3_32s *from = (Vec3_32s *)&start.x;
	this->position = start;
	this->velocity = target->sub(from);
	func_020458b0(&this->velocity);
	this->axis = func_020459ac(&this->velocity, &up);
	this->spin = 0;
	func_02045abc(&this->velocity, 0x7000);
	this->active = 1;
	this->timer = 0x78;
	this->player = player;
	this->position.z += 0x8000;
	this->position.add3(func_02045b24(&this->velocity, 0x4000));
}

void Unk_ov129_0210a89c::func_ov129_0210a7b8()
{
	this->model.func_ov130_02124bf8(func_ov130_02124a00(&data_ov129_0212253c), 0, 0);
	Nitro::func_0205a010(this->model.model, 0x7fff);
	Nitro::func_02059fd0(this->model.model, 0x418c);
	this->active = 0;
}

Unk_ov129_0210a89c::~Unk_ov129_0210a89c()
{
	((Unk_0204430c *)&data_ov129_0212253c)->func_0204430c();
}

Unk_ov129_0210a89c::Unk_ov129_0210a89c()
{
	this->active = 0;
}

extern "C" void func_ov129_0210a8dc()
{
	Unk_ov129_0210c09c *player = data_ov129_021224f0;
	for (s32 i = 0; i < 4; i++, player++) {
		if (data_02088854[i] & 2) {
			player->func_ov129_0210ad74();
		}
	}
}

extern "C" void func_ov129_0210a924()
{
	s32 min;
	s32 max;
	Unk_ov129_0210c09c *player = data_ov129_021224f0;
	for (s32 i = 0; i < 4; i++, player++) {
		if (data_02088854[i] & 2) {
			player->func_ov129_0210bb5c();
			s32 height = func_ov127_02099ae0();
			if (func_ov129_0210d2e4(player->player)) {
				s32 top = -0x60 - (height >> 1);
				s32 bottom = -0xc0 - (height >> 1);
				min = -top << 12;
				max = -bottom << 12;
			} else {
				s32 bottom = (height >> 1) + 0xc0;
				s32 top = (height >> 1) + 0x60;
				min = -bottom << 12;
				max = -top << 12;
			}
			func_ov129_0210926c(player);
			if (player->state == &Unk_ov129_0210c09c::func_ov129_0210baf8 || player->state == &Unk_ov129_0210c09c::func_ov129_0210ba74) {
				continue;
			}
			player->position.y = clamp(player->position.y, min, max);
			player->position.x = clamp(player->position.x, -0x80000, 0x80000);
		}
	}
	player = data_ov129_021224f0;
	for (s32 i = 0; i < 3; i++, player++) {
		Unk_ov129_0210c09c *other = player + 1;
		for (s32 j = i + 1; j < 4; j++, other++) {
			if (func_ov129_0210d2e4(i) == func_ov129_0210d2e4(j)) {
				Vec3_32 delta = player->position.sub(&other->position);
				s32 distance = length(delta);
				if (distance < 0x10000) {
					s32 push = (0x10000 - distance) >> 1;
					if (func_020458b0(&delta)) {
						func_02045abc(&delta, push);
						player->position.add3(delta);
						subtract(&other->position, delta);
					}
				}
			}
		}
	}
}

extern "C" void func_ov129_0210ab84()
{
	Unk_ov129_0210c09c *player = data_ov129_021224f0;
	for (s32 i = 0; i < 4; i++, player++) {
		if (data_02088854[i] & 2) {
			player->func_ov129_0210bafc();
		}
	}
}

extern "C" void func_ov129_0210abcc()
{
	Unk_ov129_0210c09c *player = data_ov129_021224f0;
	for (s32 i = 0; i < 4; i++, player++) {
		if (data_02088854[i] & 2) {
			player->func_ov129_0210b9f4();
		}
	}
}

extern "C" void func_ov129_0210ac14()
{
	Unk_ov129_0210c09c *player = data_ov129_021224f0;
	for (s32 i = 0; i < 4; i++, player++) {
		if (data_02088854[i] & 2) {
			player->func_ov129_0210baa0();
		}
	}
}

extern "C" void func_ov129_0210ac5c()
{
	Unk_ov129_0210c09c *player = data_ov129_021224f0;
	for (s32 i = 0; i < 4; i++, player++) {
		if (data_02088854[i] & 2) {
			player->func_ov129_0210bbb4();
			player->_25c = 1;
		}
	}
}

extern "C" void func_ov129_0210acb4(Unk_ov129_0210c09c *players, s32 count)
{
	data_ov129_021224f0 = players;
	data_ov129_02122508 = count;
	Unk_ov129_0210c09c *player = players;
	for (s32 i = 0; i < 4; i++, player++) {
		if (data_02088854[i] & 2) {
			player->func_ov129_0210bce8(i);
		}
	}
}

void Unk_ov129_0210c09c::func_ov129_0210ad10()
{
	MTX::setTranslation(Game_modelMatrix, this->position.x, this->position.y, this->position.z);
	MTX::rotateX(Game_modelMatrix, this->rotation.x);
	MTX::rotateY(Game_modelMatrix, this->rotation.y);
	this->model.matrix = Game_modelMatrix;
}

void Unk_ov129_0210c09c::func_ov129_0210ad74()
{
	s32 screen = data_ov127_020b6f48;
	s32 other = func_ov129_0210d2e4(this->player) ^ func_ov129_0210d2e4(data_020887f0);
	if (screen == 0 && other != 0) {
		return;
	}
	if (screen == 1 && other == 0) {
		return;
	}
	if (this->player == data_020887f0) {
		this->cursor.func_ov130_021257a8(this->_2a0.x, this->_2a0.y);
		this->_1e0.func_ov130_021257a8(this->_29c.x, this->_29c.y);
		if (this->_25c != 0) {
			Vec2_16 position;
			func_ov129_0210c39c(this->player, &this->position, &position);
			position.y += 0xc;
			func_ov127_0209a024(data_ov129_0211ea68[this->player], position.x, position.y, -1, -1);
			position.y += 8;
			func_ov129_020b90e4(this->player, position.x, position.y, -1, -1);
		}
	}
	this->func_ov129_0210ad10();
	Vec3_32s scale = data_ov129_021160d4;
	if ((this->stunTimer & 0xf) < 8) {
		this->model.render(&scale);
		sendRestore(0x1e);
		this->_0dc.render();
	}
	Nitro::func_01ff9010();
	Mat4x3 vector;
	Mat4x3 position;
	MTX::setTranslation(Game_modelMatrix, this->position.x, this->position.y, this->position.z);
	ConcatMat4x3(&Game_modelMatrix, &data_02085b20, &position);
	MTX::scale(Game_modelMatrix, 0xc00, 0xc00, 0xc00);
	ConcatMat4x3(&Game_modelMatrix, &data_02085b20, &vector);
	sendMatrixMode(2);
	Ns_3dSendCmd(0x17, (u32 *)&position, 12);
	sendMatrixMode(1);
	Ns_3dSendCmd(0x17, (u32 *)&vector, 12);
	sendScale(0x100000);
	sendMatrixMode(3);
	Ns_3dSendCmd(0x15, 0, 0);
	sendTextureParam(0);
	sendPaletteBase(0);
	sendPolygonAttribute(0x10c00c0);
	sendDiffuseAmbient(0xf294);
	sendSpecularEmission(0);
	sendBegin(2);
	const ShadowVertex *vertex = data_ov129_0211617c;
	s32 count = 8;
	while (count--) {
		sendVertex(vertex);
		vertex++;
	}
	Ns_3dSendCmd(0x41, 0, 0);
	Nitro::func_01ff9010();
}

bool Unk_ov129_0210c09c::collide(Unk_ov129_0210a89c *shot)
{
	if (this->state == &Unk_ov129_0210c09c::func_ov129_0210baf8) {
		return false;
	}
	if (func_ov129_0210d2e4(shot->player) == func_ov129_0210d2e4(this->player) || this->stunTimer > 0) {
		return false;
	}
	Vec3_32 delta = shot->position.sub(&this->position);
	delta.z = 0;
	if (length(delta) >= 0x14000) {
		return false;
	}
	Vec2_16 position;
	func_ov129_0210c39c(data_020887f0, &this->position, &position);
	func_ov129_0210c324(&position, shot->player, 5);
	this->func_ov129_0210b3f0();
	return true;
}

bool Unk_ov129_0210c09c::func_ov129_0210b1e8()
{
	if ((this->_258 & 8) == 0) {
		return true;
	}
	return false;
}

void Unk_ov129_0210c09c::func_ov129_0210b1fc()
{
	s32 angle = 0;
	if (func_ov129_0210d2e4(data_020887f0)) {
		angle = -0x8000;
	}
	func_020433f8(&this->rotation.y, angle, 0x800);
}

void Unk_ov129_0210c09c::func_ov129_0210b248(s32 kind)
{
	void *data;
	switch (kind) {
	case 0:
		data = data_ov129_02122524.data;
		break;
	case 1:
		data = data_ov129_0212252c.data;
		break;
	case 2:
	default:
		data = data_ov129_02122544.data;
		break;
	}
	this->model.setAnimation(data, 0, 4, 0, 0x800, 0);
	this->state = &Unk_ov129_0210c09c::func_ov129_0210b1fc;
}

void Unk_ov129_0210c09c::func_ov129_0210b2d8()
{
	s32 angle = 0;
	if (func_ov129_0210d2e4(data_020887f0)) {
		angle = -0x8000;
	}
	func_020433f8(&this->rotation.y, angle, 0x800);
}

void Unk_ov129_0210c09c::func_ov129_0210b324()
{
	this->model.setAnimation(data_ov129_0212251c.data, 0, 4, 0, 0x800, 0);
	func_ov130_021232a8(0x159);
	this->state = &Unk_ov129_0210c09c::func_ov129_0210b2d8;
}

void Unk_ov129_0210c09c::func_ov129_0210b388()
{
	if (this->model.frameController.finished()) {
		if (data_0208b4c8[this->player].pressed != 0 && data_0208b4c8[this->player].y >= 0x60) {
			this->func_ov129_0210b8ac();
			this->func_ov129_0210b718();
		} else {
			this->func_ov129_0210b9f4();
		}
	}
}

void Unk_ov129_0210c09c::func_ov129_0210b3f0()
{
	Vec2_16 position;
	func_ov129_0210c39c(data_020887f0, &this->position, &position);
	this->cursor._32 = 0;
	this->_1e0._32 = 0;
	this->model.setAnimation(data_ov129_02122534.data, 0, 4, 0x40000000, 0x800, 0);
	this->stunTimer = 0x5a;
	func_ov129_0210c200(&this->position);
	func_ov130_02123270(0x158, position.x << 12);
	func_ov130_021232a8(0xaf);
	this->state = &Unk_ov129_0210c09c::func_ov129_0210b388;
}

void Unk_ov129_0210c09c::func_ov129_0210b494()
{
	this->_1e0.func_ov130_021259e8();
	func_020433f8(&this->rotation.y, this->angle, 0x800);
	if (this->model.frameController.passing(6)) {
		s32 sound = func_ov129_0210d298(this->player) ? 0xb7 : 0xb6;
		Vec2_16 position;
		func_ov129_0210c39c(data_020887f0, &this->position, &position);
		func_ov130_021232a8(0xb0);
		func_ov130_02123270(sound, position.x << 12);
		func_ov129_0210a138(&this->position, &this->aim, this->player);
		func_02043464(&this->ammo, 0, 1);
	}
	if (this->model.frameController.finished()) {
		this->_1e0._32 = 0;
		if (data_0208b4c8[this->player].pressed != 0 && data_0208b4c8[this->player].y >= 0x60) {
			this->func_ov129_0210b8ac();
			this->func_ov129_0210b718();
		} else {
			this->func_ov129_0210b9f4();
		}
		return;
	}
	if ((u16)(this->model.frameController.currentFrame >> 12) > 6 && isTouchTriggered(this->player) && data_0208b4c8[this->player].y < 0x60 && this->ammo > 0) {
		this->func_ov129_0210b634();
	}
}

void Unk_ov129_0210c09c::func_ov129_0210b634()
{
	readTouch(this->player, this->_29c);
	func_ov129_0210c3cc(this->player, &this->_29c, &this->aim);
	func_ov129_0210c508(this->player, &this->_29c);
	Vec3_32 delta = this->aim.sub(&this->position);
	this->angle = func_02043b6c(delta.x, -delta.y);
	this->_1e0._32 = 1;
	this->model.setAnimation(data_ov129_02122574.data, 0, 2, 0x40000000, 0x800, 0);
	this->model.frameController.currentFrame = 0;
	this->state = &Unk_ov129_0210c09c::func_ov129_0210b494;
}

void Unk_ov129_0210c09c::func_ov129_0210b718()
{
	if (data_0208b4c8[this->player].pressed != 0) {
		readTouch(this->player, this->_2a0);
		this->_2a0.y = this->_2a0.y < 0x60 ? 0x60 : this->_2a0.y;
		func_ov129_0210c3cc(this->player, &this->_2a0, &this->target);
		func_ov129_0210c508(this->player, &this->_2a0);
		this->cursor.func_ov130_021259e8();
		this->cursor._32 = 1;
		if (func_02045a40(&this->position, (const Vec3_32s *)&this->target.x)) {
			Vec3_32 delta = this->target.sub(&this->position);
			func_02043e30(&this->position, &this->target, 0x2800);
			this->angle = func_02043b6c(delta.x, -delta.y);
			func_020433f8(&this->rotation.y, this->angle, 0x800);
		}
		Vec2_16 position;
		func_ov129_0210c39c(data_020887f0, &this->position, &position);
		s32 sound = func_ov129_0210d298(this->player) ? 0xb4 : 0xb3;
		this->sound = func_ov130_02123120(this->sound, 1, sound, 2, 0, func_ov130_02123200(position.x << 12), 0, 0);
	} else {
		this->target = this->position;
		this->cursor._32 = 0;
		this->func_ov129_0210b9f4();
	}
}

void Unk_ov129_0210c09c::func_ov129_0210b8ac()
{
	this->model.setAnimation(data_ov129_0212254c.data, 0, 4, 0, 0x1000, 0);
	this->sound = 0;
	this->state = &Unk_ov129_0210c09c::func_ov129_0210b718;
}

void Unk_ov129_0210c09c::func_ov129_0210b90c()
{
	if (data_0208b4c8[this->player].pressed == 0) {
		return;
	}
	if (this->_25c != 0) {
		this->_25c = 0;
	}
	if (data_0208b4c8[this->player].y >= 0x60) {
		this->func_ov129_0210b8ac();
		this->func_ov129_0210b718();
	} else if (isTouching(this->player)) {
		if (this->ammo > 0) {
			this->func_ov129_0210b634();
			this->func_ov129_0210b494();
		} else {
			if (this->_258 == 0) {
				this->_258 = 0x30;
			}
			if (this->player == data_020887f0) {
				func_ov130_021232a8(0xb5);
			}
		}
	}
}

void Unk_ov129_0210c09c::func_ov129_0210b9f4()
{
	if (this->ammo == 0 && this->player == data_020887f0) {
		func_ov129_021095c4();
	}
	this->model.setAnimation(data_ov129_02122564.data, 0, 4, 0, 0x800, 0);
	this->state = &Unk_ov129_0210c09c::func_ov129_0210b90c;
}

void Unk_ov129_0210c09c::func_ov129_0210ba74()
{
	if (func_02043e30(&this->position, &this->target, 0x2000)) {
		this->func_ov129_0210bafc();
	}
}

void Unk_ov129_0210c09c::func_ov129_0210baa0()
{
	this->model.setAnimation(data_ov129_0212254c.data, 0, 4, 0, 0x800, 0);
	this->state = &Unk_ov129_0210c09c::func_ov129_0210ba74;
}

void Unk_ov129_0210c09c::func_ov129_0210baf8()
{
}

void Unk_ov129_0210c09c::func_ov129_0210bafc()
{
	this->cursor._32 = 0;
	this->_1e0._32 = 0;
	this->model.setAnimation(data_ov129_02122564.data, 0, 4, 0, 0x800, 0);
	this->state = &Unk_ov129_0210c09c::func_ov129_0210baf8;
}

void Unk_ov129_0210c09c::func_ov129_0210bb5c()
{
	(this->*state)();
	func_02043464(&this->stunTimer, 0, 1);
	func_02043464(&this->_258, 0, 1);
	this->model.update();
}

void Unk_ov129_0210c09c::func_ov129_0210bbb4()
{
	this->stunTimer = 0;
	if (data_02088804 == 3 && func_ov129_0210d2e4(this->player)) {
		this->ammo = 0x14;
	} else {
		this->ammo = 10;
	}
	const Vec3_32s *start = &data_ov129_0211b72c[data_ov129_02122510[this->player]];
	this->position.x = start->x;
	this->position.y = start->y;
	this->position.z = start->z;
	this->target = this->position;
	if (func_ov129_0210d2e4(data_020887f0)) {
		this->rotation.x = 0x6000;
	} else {
		this->rotation.x = 0x2000;
	}
	if (func_ov129_0210d2e4(this->player)) {
		this->rotation.y = 0;
		if (data_02088804 != 2) {
			this->position.y += 0x60000;
		}
	} else {
		this->rotation.y = -0x8000;
		if (data_02088804 != 2) {
			this->position.y -= 0x60000;
		}
	}
	this->func_ov129_0210bafc();
}

void Unk_ov129_0210c09c::func_ov129_0210bce8(s32 player)
{
	void *bmd = func_ov130_02124a00(&data_ov129_02122554);
	this->model.create(bmd, func_ov130_021249cc(&data_ov129_02122564), 0, 0, 0);
	func_ov130_021249cc(&data_ov129_0212254c);
	func_ov130_021249cc(&data_ov129_02122574);
	func_ov130_021249cc(&data_ov129_02122534);
	func_ov130_021249cc(&data_ov129_0212251c);
	func_ov130_021249cc(&data_ov129_02122524);
	func_ov130_021249cc(&data_ov129_0212252c);
	func_ov130_021249cc(&data_ov129_02122544);
	bmd = func_ov130_02124a00(&data_ov129_0212256c);
	this->_0dc.create(bmd, func_ov130_021249cc(&data_ov129_0212255c), 0, 0, 0);
	data_ov129_02122500 = this->model.getMaterialData(0)->paletteParam;
	Ns_3dDrawableSetUserData(&this->model.drawable, this);
	this->model.func_ov130_02125460((void *)func_ov129_0210c10c);
	Ns_3dDrawableSetUserData(&this->_0dc.drawable, this);
	this->_0dc.setCommandCallback(func_ov129_0210c164, 0, 4, 2);
	this->model.frameController.speed = 0x800;
	this->player = player;
	this->cursor.func_ov130_02125a7c(&data_ov129_0211e8d8, 2, 0, 1, 1);
	this->cursor._32 = 0;
	this->cursor._28 = func_ov127_02099ae0();
	this->cursor._2f = 2;
	this->_1e0.func_ov130_02125a7c(&data_ov129_0211e8a8, 2, 0, 1, 1);
	this->_1e0._32 = 0;
	this->_1e0._28 = func_ov127_02099ae0();
	this->_1e0._2f = 0;
	this->_258 = 0;
	this->func_ov129_02109fb8();
	this->func_ov129_0210bbb4();
	this->func_ov129_0210ad10();
}

Unk_ov129_0210c09c::~Unk_ov129_0210c09c()
{
	if (this->player != -1) {
		((Unk_0204430c *)&data_ov129_02122554)->func_0204430c();
		((Unk_0204430c *)&data_ov129_02122564)->func_0204430c();
		((Unk_0204430c *)&data_ov129_0212254c)->func_0204430c();
		((Unk_0204430c *)&data_ov129_02122574)->func_0204430c();
		((Unk_0204430c *)&data_ov129_02122534)->func_0204430c();
		((Unk_0204430c *)&data_ov129_0212251c)->func_0204430c();
		((Unk_0204430c *)&data_ov129_02122524)->func_0204430c();
		((Unk_0204430c *)&data_ov129_0212252c)->func_0204430c();
		((Unk_0204430c *)&data_ov129_02122544)->func_0204430c();
		((Unk_0204430c *)&data_ov129_0212256c)->func_0204430c();
		((Unk_0204430c *)&data_ov129_0212255c)->func_0204430c();
	}
}

Unk_ov129_0210c09c::Unk_ov129_0210c09c() : player(-1)
{
}

// State of the model renderer
struct Unk_ov129_0210c10c {
	struct Material {
		u8 _pad_00[0x14];
		u32 paletteParam; // 0x14
	};

	u32 _00;
	Ns3dDrawable *drawable; // 0x04
	u32 flags; // 0x08
	u8 _pad_0c[0x10];
	void (*_1c)(void *); // 0x1c
	u32 _20;
	void (*_24)(void *); // 0x24
	u8 _pad_28[0x68];
	u8 _90; // 0x90
	u8 _91;
	u8 _92; // 0x92
	u8 _pad_93[0x1b];
	u8 _ae; // 0xae
	u8 _af;
	Material *material; // 0xb0
	u8 _pad_b4[0x2c];
	s32 _e0; // 0xe0
	s32 _e4; // 0xe4
};

extern "C" void func_ov129_0210c10c(void *arg0)
{
	Unk_ov129_0210c10c *state = (Unk_ov129_0210c10c *)arg0;
	state->_1c = func_ov129_0210c164;
	state->_90 = 2;
	state->_24 = func_ov129_0210c17c;
	state->_92 = 3;
}

// Selects the palette of the player
extern "C" void func_ov129_0210c138(Unk_ov129_0210c09c *player, Unk_ov129_0210c10c *state)
{
	state->material->paletteParam = data_ov129_02122500 + data_ov129_021160ec[player->player];
}

extern "C" void func_ov129_0210c164(void *arg0)
{
	Unk_ov129_0210c10c *state = (Unk_ov129_0210c10c *)arg0;
	func_ov129_0210c138((Unk_ov129_0210c09c *)state->drawable->userData, state);
}

extern "C" void func_ov129_0210c17c(void *arg0)
{
	Unk_ov129_0210c10c *state = (Unk_ov129_0210c10c *)arg0;
	s32 node = (state->flags & 0x10) ? state->_ae : -1;
	if (node != 0xf) {
		return;
	}
	s32 scale = state->_e0;
	s32 inverse = state->_e4;
	Vec3_32s scales = { scale, scale, scale };
	Ns_3dSendCmd(0x1b, (u32 *)&scales, 3);
	Ns_3dStoreMatrix(0x1e);
	Vec3_32s inverses = { inverse, inverse, inverse };
	Ns_3dSendCmd(0x1b, (u32 *)&inverses, 3);
}

extern "C" void func_ov129_0210c200(const Vec3_32 *position)
{
	void *first = func_02022890(0, 4, &Vec3_32(position->x, position->y, position->z), 0, 0, 0, 0);
	void *second = func_02022890(0, 5, &Vec3_32(position->x, position->y, position->z), 0, 0, 0, 0);
	ParticleEmitter *firstEmitter = func_02022a04(first);
	ParticleEmitter *secondEmitter = func_02022a04(second);
	if (firstEmitter) {
		firstEmitter->_70 = 0x1000;
		firstEmitter->_68 = 0xc00;
	}
	if (secondEmitter) {
		secondEmitter->_70 = 0x1000;
		secondEmitter->_68 = 0xc00;
	}
}

extern "C" void func_ov129_0210c2e8(s32 player, s32 amount)
{
	Unk_ov129_0210904c *score = &data_ov129_021214c0->scores[func_ov129_0210d2e4(player)];
	score->score += amount;
}

extern "C" void func_ov129_0210c324(const Vec2_16 *position, s16 player, s16 amount)
{
	Vec2_32 start(position->x << 12, position->y << 12);
	data_ov129_021214c0->effectPool.func_ov129_021091d8(start, player, amount);
}

extern "C" void func_ov129_0210c39c(s32 player, const Vec3_32 *position, Vec2_16 *result)
{
	func_ov129_0210c404(position, result);
	func_ov129_0210c490(player, result);
}

extern "C" void func_ov129_0210c3cc(s32 player, const Vec2_16 *position, Vec3_32 *result)
{
	Vec2_16 screen(*position);
	func_ov129_0210c4cc(player, &screen);
	func_ov129_0210c440(&screen, result);
}

extern "C" void func_ov129_0210c404(const Vec3_32 *position, Vec2_16 *result)
{
	Vec2_32 v(position->x + 0x80000, -position->y);
	*result = Vec2_16(v.x >> 12, (v.y >> 12) - (data_ov129_0211b5ac >> 1));
}

extern "C" void func_ov129_0210c440(const Vec2_16 *position, Vec3_32 *result)
{
	Vec2_16 v(position->x, position->y + (s16)(data_ov129_0211b5ac >> 1));
	result->x = (v.x - 0x80) << 12;
	result->y = -v.y << 12;
	result->z = 0;
}

extern "C" void func_ov129_0210c490(s32 player, Vec2_16 *position)
{
	if (func_ov129_0210d2e4(player)) {
		position->x = 0xff - position->x;
		position->y = -1 - position->y - func_ov127_02099ae0();
	}
}

extern "C" void func_ov129_0210c4cc(s32 player, Vec2_16 *position)
{
	if (func_ov129_0210d2e4(player)) {
		position->x = 0xff - position->x;
		position->y = -1 - position->y - func_ov127_02099ae0();
	}
}

extern "C" void func_ov129_0210c508(s32 player, Vec2_16 *position)
{
	if (func_ov129_0210d298(player)) {
		position->x = 0xff - position->x;
		position->y = -1 - position->y - func_ov127_02099ae0();
	}
}

bool Object382::virt_50(s32)
{
	return true;
}

void Object382::virt_4c(s32)
{
	Nitro::func_02062310(0x4000050, 1, 0x2e, 0x10, 0x10);
	func_ov129_02109708();
	func_ov129_0210a09c();
	func_ov129_0210ac5c();
	data_ov129_02118568 = 0x80;
	data_ov129_02118554 = 0x60;
	data_ov129_0211855c = 0x80;
	data_ov129_02118564 = 0x60;
	data_ov129_02118548 = 0x80;
	data_ov129_0211854c = 0x60;
	func_ov129_020bf950(&this->effectPool);
	this->func_ov129_0210cd60();
}

bool Object382::updatePause()
{
	if (!Unk_ov129_020ba238::updatePause()) {
		return false;
	}
	if (data_ov127_020b6f48 == 0) {
		func_02023b94(0, 0);
		*(vu32 *)0x4000018 = 0;
		func_02023b80(0, 0);
		*(vu32 *)0x400001c = 0;
	} else {
		func_02023b94(0, 0xc0);
		*(vu32 *)0x4000018 = 0xc00000;
		func_02023b80(0, 0xc0);
		*(vu32 *)0x400001c = 0xc00000;
	}
	return true;
}

s32 Object382::onUpdate()
{
	func_ov129_020bf920(&this->effectPool);
	(this->*_f04)();
	func_ov129_021096c0();
	func_ov129_0210a048();
	func_ov129_0210a924();
	return 1;
}

s32 Object382::onRender()
{
	if (!this->draw.func_ov129_021089d0()) {
		this->scores[0].func_ov129_02108df8();
		this->scores[1].func_ov129_02108df8();
		Unk_ov129_0210c09c *player = &this->players[data_020887f0];
		if (player->ammo != 0 || player->func_ov129_0210b1e8()) {
			func_ov129_020b8ef4(0xe4, 8, this->players[data_020887f0].ammo, 0, 0, 2, 0);
			func_ov127_02099e54(data_ov129_0211bc44[1], 0xd5, 8, 0);
			ScaleRotation matrix = data_ov129_0211610c;
			func_ov127_02099e54(data_ov129_0211e988, 0xc5, 8, &matrix);
		}
	}
	func_ov129_020b8ef4(0x14, 0x12, this->time, 1, 0, 0, 0);
	func_ov127_02099fd0(data_ov129_0211bc44[3], 0x14, 6, 0);
	if (this->countdown > 0 && this->countdown < 4) {
		func_ov129_020b8c9c(0x80, 0x60, this->countdown, -1, -1, 0x800, 0, 0);
	}
	Vec3_32 light(0, 0, -0xff8);
	if (func_ov129_0210d2e4(data_020887f0)) {
		func_02045808(&light, 0x2000);
		func_02045760(&light, 0x1000);
	} else {
		func_02045808(&light, -0x2000);
		func_02045760(&light, -0x1000);
	}
	Nitro::func_020580c4(0, light.x, light.y, light.z);
	Nitro::func_020580b0(0, 0x7fff);
	func_ov129_020bf8f0(&this->effectPool);
	func_ov129_02109678();
	func_ov129_02109ff4();
	func_ov129_0210a8dc();
	return 1;
}

s32 Object382::onDestroy()
{
	return 1;
}

void Object382::func_ov129_0210c954()
{
}

void Object382::func_ov129_0210c958()
{
	this->_f04 = &Object382::func_ov129_0210c954;
}

struct ResultAnimations {
	s16 kinds[2][3];
};
extern const ResultAnimations data_ov129_021160e0;

void Object382::func_ov129_0210c974()
{
	if (!func_0204354c(&this->frames, 0, 1)) {
		return;
	}
	s32 scores[2] = { 0, 0 };
	s32 local;
	s32 rival;
	if (func_ov129_0210d2e4(data_020887f0)) {
		local = 1;
		rival = 0;
	} else {
		local = 0;
		rival = 1;
	}
	scores[0] = this->scores[0].score;
	scores[1] = this->scores[1].score;
	s32 winner;
	if (scores[local] == scores[rival]) {
		func_ov129_020b91cc(0xc);
	} else if (scores[local] > scores[rival]) {
		func_ov129_020b91cc(9);
		winner = local;
	} else {
		func_ov129_020b91cc(0xb);
		winner = rival;
	}
	if (scores[local] != scores[rival]) {
		ResultAnimations animations = data_ov129_021160e0;
		s32 row = func_0200e6a4() * 2 >> 12;
		s32 column = func_0200e6a4() * 3 >> 12;
		s32 i;
		Unk_ov129_0210c09c *player = this->players;
		for (i = 0; i < 4; i++, player++) {
			if (data_02088854[i] & 2) {
				if (winner == func_ov129_0210d2e4(i)) {
					player->func_ov129_0210b324();
				} else {
					player->func_ov129_0210b248(animations.kinds[row][column]);
					column++;
					if (column > 2) {
						column = 0;
					}
				}
			}
		}
	}
	this->func_ov129_0210c958();
}

void Object382::func_ov129_0210cb28()
{
	func_ov129_0210ab84();
	func_ov129_02109480();
	this->frames = 0x78;
	func_ov130_02122d50();
	this->_f04 = &Object382::func_ov129_0210c974;
}

void Object382::func_ov129_0210cb64()
{
	if (!func_0204354c(&this->frames, 0, 1)) {
		return;
	}
	this->frames = 0x3c;
	if (this->_f16 != 0) {
		func_ov127_020996ac(0x2f);
		this->_f16 = 0;
	}
	if (func_0204354c(&this->time, 0, 1)) {
		func_ov130_021232a8(0x46);
		this->func_ov129_0210cb28();
	} else if (this->time <= 3) {
		func_ov130_021232a8(0x43);
	} else if (this->time <= 6) {
		func_ov130_021232a8(0x44);
	} else if (this->time <= 10) {
		func_ov130_021232a8(0x45);
	}
}

void Object382::func_ov129_0210cc28()
{
	this->_f04 = &Object382::func_ov129_0210cb64;
}

void Object382::func_ov129_0210cc44()
{
	if (!func_0204354c(&this->frames, 0, 1)) {
		return;
	}
	this->frames = 0x3c;
	if (func_0204354c(&this->countdown, 0, 1)) {
		func_ov127_0209987c(0xd, 0x80, 0x60, 0, -1, 0x10);
		func_ov129_0210abcc();
		func_ov129_021094c8();
		func_ov130_021232bc(0x15);
		this->func_ov129_0210cc28();
	} else {
		func_ov130_021232bc(0x16);
	}
}

void Object382::func_ov129_0210ccf4()
{
	this->time = 0x3c;
	this->frames = 0;
	this->countdown = 4;
	this->_f16 = 1;
	this->_f04 = &Object382::func_ov129_0210cc44;
}

void Object382::func_ov129_0210cd34()
{
	if (this->draw.func_ov129_02108bf0()) {
		this->func_ov129_0210ccf4();
	}
}

void Object382::func_ov129_0210cd60()
{
	if (data_02088804 == 2) {
		this->draw.state = 0;
		this->func_ov129_0210ccf4();
	} else {
		this->time = 0x3c;
		this->frames = 0;
		this->countdown = 4;
		this->draw.func_ov129_02108dc0(this->_f0c);
		this->_f04 = &Object382::func_ov129_0210cd34;
	}
}

s32 Object382::onCreate()
{
	u32 firstTeam = 0;
	u32 secondTeam = 0;
	s32 count = data_02088804;
	if (count == 2) {
		this->_f0c = 0;
		data_ov129_02122510 = data_ov129_021160fc;
	} else {
		this->_f0c = func_0200e6a4() * 3 >> 12;
		if (count == 3) {
			data_ov129_02122510 = data_ov129_0211611c[this->_f0c];
		} else {
			data_ov129_02122510 = data_ov129_0211614c[this->_f0c];
		}
	}
	for (s32 i = 0; i < count; i++) {
		if (!func_ov129_0210d2e4(i)) {
			firstTeam |= 1 << i;
		} else {
			secondTeam |= 1 << i;
		}
	}
	this->func_ov129_0210d2fc();
	data_0208b594 = 0x1d;
	Nitro::func_020626c4(0, 0, 2, 0x1000);
	*(vu16 *)0x4000060 = (*(vu16 *)0x4000060 & ~0x3000) | 8;
	*(vu16 *)0x4000008 = (*(vu16 *)0x4000008 & ~3) | 1;
	s32 scale = FixedDiv(0xc0000, data_02080504);
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			Unk_ov127_0209d2b8 *first = getFirstCamera(i);
			Unk_ov127_0209d2b8 *second = getSecondCamera(i);
			if (!func_ov129_0210d2e4(i)) {
				s32 y = -((data_ov129_0211b5ac >> 1) + 0x61 << 12);
				first->_a0 = 0;
				first->_a4 = y;
				first->_a8 = 0;
				first->_ac = 0;
				first->_b0 = 0;
				first->_b4 = scale;
				first->_c4 = 0x400;
				func_ov127_0209d094(first);
				y = (data_ov129_0211b5ac >> 1) + 0x61 << 12;
				second->_a0 = 0;
				second->_a4 = y;
				second->_a8 = 0;
				second->_ac = 0;
				second->_b0 = 0;
				second->_b4 = scale;
				second->_c4 = 0x400;
				func_ov127_0209d094(second);
			} else {
				s32 y = (data_ov129_0211b5ac >> 1) + 0x61 << 12;
				first->_a0 = 0;
				first->_a4 = y;
				first->_a8 = 0;
				first->_ac = 0;
				first->_b0 = 0;
				first->_b4 = scale;
				first->_c4 = 0x400;
				first->_b8 = 0;
				first->_bc = -0x1000;
				first->_c0 = 0;
				func_ov127_0209d094(first);
				y = -((data_ov129_0211b5ac >> 1) + 0x61 << 12);
				second->_a0 = 0;
				second->_a4 = y;
				second->_a8 = 0;
				second->_ac = 0;
				second->_b0 = 0;
				second->_b4 = scale;
				second->_c4 = 0x400;
				second->_b8 = 0;
				second->_bc = -0x1000;
				second->_c0 = 0;
				func_ov127_0209d094(second);
			}
		}
	}
	func_ov127_02099af0(0x28);
	func_ov129_02109808(this->targets, 6);
	func_ov129_0210a0e0(this->shots, 32);
	func_ov129_0210acb4(this->players, data_02088804);
	Vec2_32 rivals(0xa2, -0xb6 - func_ov127_02099ae0());
	Vec2_32 mates(0x18, 0xb4);
	u32 players = data_02088804;
	if (func_ov129_0210d2e4(data_020887f0)) {
		if (players < 3) {
			rivals.x += 0x2a;
		}
		this->scores[0].func_ov129_02108fdc(&rivals, firstTeam);
		this->scores[1].func_ov129_02108fdc(&mates, secondTeam);
	} else {
		if (players < 4) {
			rivals.x += 0x2a;
		}
		this->scores[0].func_ov129_02108fdc(&mates, firstTeam);
		this->scores[1].func_ov129_02108fdc(&rivals, secondTeam);
	}
	func_ov129_020bfa50(&this->effectPool, this->effects, 0x34, 8);
	this->virt_4c(-1);
	return 1;
}

// Whether a player is a rival of the local player
extern "C" bool func_ov129_0210d298(s32 player)
{
	if (data_ov129_02122510[data_020887f0] & 1) {
		return (data_ov129_02122510[player] & 1) == 0;
	}
	return (data_ov129_02122510[player] & 1) != 0;
}

// Team of a player
extern "C" s32 func_ov129_0210d2e4(s32 player)
{
	return data_ov129_02122510[player] & 1;
}

void Object382::func_ov129_0210d2fc()
{
	void *palette = FS::loadExtFile(0xe904);
	void *subPalette = FS::loadExtFile(0xe905);
	void *characters = FS::loadExtFile(0xe900);
	void *screenA = FS::loadExtFile(0xe903);
	void *screenB = FS::loadExtFile(0xe902);
	void *image = FS::loadExtFile(0xdf02);
	*(vu16 *)0x400000c = (*(vu16 *)0x400000c & ~3) | 2;
	*(vu16 *)0x400000c = (*(vu16 *)0x400000c & 0x43) | 0x8008;
	*(vu16 *)0x400000e = (*(vu16 *)0x400000e & ~3) | 2;
	*(vu16 *)0x400000e = (*(vu16 *)0x400000e & 0x43) | 0x8408;
	*(vu16 *)0x400000c &= ~0x40;
	MIi_CpuClear16(0, Nitro::func_02061f2c(), 0x4000);
	Nitro::func_02067258(characters, (u8 *)Nitro::func_02061f2c() + 0x4000);
	Nitro::func_02067258(screenB, Nitro::func_020621b8());
	Nitro::func_02067258(screenA, Nitro::func_020620ac());
	Nitro_::func_02063af0((u16 *)image, 0x100, 0x100);
	Nitro::func_02067258(palette, (void *)0x6400000);
	Nitro::func_02063a20(subPalette, 0, 0x100);
	FS::unloadFile(characters);
	FS::unloadFile(screenA);
	FS::unloadFile(screenB);
	FS::unloadFile(image);
	FS::unloadFile(palette);
	FS::unloadFile(subPalette);
}

void *Object382::create()
{
	return new Object382();
}

// 0x0211b6e8
ObjectProfile Object382_Profile = { Object382::create, 382, 382 };
