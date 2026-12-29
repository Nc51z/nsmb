#include "Object345.hpp"

struct OAMEntry {
	u32 attr01;
	union {
		struct {
			u16 attr2;
			u16 affine;
		};
		u32 attr23;
	};
};

extern s32 data_0203996c; // frames since the last update
extern u8 data_0208b588;
extern u8 data_0208b58c;
extern u8 data_0208b5f8;
extern s32 data_ov127_020b6f54;
extern s32 data_ov127_020b6f70;
extern s32 data_ov128_020fb2a8[];
extern u8 data_ov128_020fdfc0[];
extern u8 data_ov128_020fe000[];
// Positions of the messages
extern s32 data_ov128_020fe3b8;
extern s32 data_ov128_020fe3bc;
extern s32 data_ov128_020fe3c0;
extern s32 data_ov128_020fe3c4;
extern s32 data_ov128_020fe3c8;
extern s32 data_ov128_020fe3cc;
extern s32 data_ov128_020fe3d0;
extern s32 data_ov128_020fe3d4;
extern s32 data_ov128_020fe3d8;
extern s32 data_ov128_020fe3dc;
extern s32 data_ov128_020fe3e0;
extern s32 data_ov128_020fe3e4;
extern s32 data_ov128_020fe3e8;
extern s32 data_ov128_020fe3ec;
extern s32 data_ov128_020fe3f0;
extern s32 data_ov128_020fe3f4;
extern s32 data_ov128_020fe3f8;
extern s32 data_ov128_020fe3fc;
extern s32 data_ov128_020fe400;
extern s32 data_ov128_020fe404;
extern s32 data_ov128_020fe408; // next message
extern s32 data_ov128_020fe40c;
extern s32 data_ov128_020fe410;
extern s32 data_ov128_020fe414;
extern s32 data_ov128_020fe418;
extern s32 data_ov128_020fe41c;
extern s32 data_ov128_020fe420;
extern s32 data_ov128_020fe5bc;
extern s32 data_ov128_020fe5c0;
extern const s32 data_ov128_020fb2cc;
extern MGSprite *data_ov127_020b2e08[];
extern u32 data_0208b5e8; // random number generator
extern MGSprite *data_ov127_020b3f74;
extern MGSprite *data_ov127_020b3f80;
extern MGSprite *data_ov127_020b4574[];
extern MGSprite *data_ov128_021042d0[];
extern MGSprite *data_ov128_02104348[];
extern const LineLevel data_ov128_020fb4a0[];
extern u8 data_0208b4c4; // local player
extern s32 data_ov128_02104848;
extern s32 data_ov128_02104850;
extern s32 data_ov128_02104854;
extern s32 data_ov128_02104858;
extern s32 data_ov128_0210485c;
extern s32 data_ov128_02104860;
extern s32 data_ov128_02104864;
extern s32 data_ov128_02104868;
extern s32 data_ov128_0210486c;
extern s32 data_ov128_02104870;
extern s32 data_ov128_02104874;
extern s32 data_ov128_02104878;
extern s32 data_ov128_0210487c;
extern s32 data_ov128_02104880;
extern s32 data_ov128_02104884;
extern s32 data_ov127_020b1764;
extern u16 data_ov127_020b6f48; // screen drawn in this frame
extern u8 data_0208b584;
extern u8 data_ov128_020fb2c4[];
extern Unk_ov127_0209d2b8 *data_ov128_0210438c;
extern Unk_ov127_0209d2b8 *data_ov128_02104390;
extern void *data_ov128_02104394;
extern void *data_ov128_02104398;
extern void *data_ov128_0210439c;
extern OAMEntry data_ov128_021043a0[128];
extern u8 data_ov130_0213ace0;
extern MGSprite *data_ov128_02100dec[];
extern MGSprite *data_ov128_02100e44[];
extern MGSprite data_ov128_02101214[];
extern s16 data_ov128_02104380;
extern Unk_ov128_020bb3b4 *data_ov128_02104384;
extern s32 data_ov128_02104388;
extern u16 data_ov128_02104844;
extern void (*data_ov128_0210484c)();
extern u8 data_ov130_021387c8[];
extern s32 data_ov130_02139604[];

bool func_0204354c(s16 *, s16, s16);
bool func_02021514(u32);
void func_0200e944(u32, u32, u32);
u32 func_02006674(u32);
namespace Nitro
{
u32 func_02060f04();
u32 func_02060f14();
void func_020580b0(u32, u32);
void func_02059fd0(Ns3dModelData *, u32);
void func_0205a010(Ns3dModelData *, u32);
s32 Math_func_01ffce30(const Vec3_32s *, const Vec3_32s *);
void func_02063b4c();
void func_02063ba4(void *, u32, u32);
void func_02063c18();
void func_02063c60();
void func_02063cd0(void *, u32, u32);
void func_02063e34();
s32 Math_func_01ffc918(s32);
void Math_func_01ffcb30(const Vec3_32s *, Vec3_32s *);
s32 Math_func_01ffcc70(const Vec3_32s *);
void Math_func_01ffcd44(const Vec3_32s *, const Vec3_32s *, Vec3_32s *);
void Math_func_01ffce74(const Vec3_32s *, const Vec3_32s *, Vec3_32s *);
void func_020580c4(u32, s16, s16, s16);
void func_020611b4();
void func_020611c8();
void func_02061474(u32);
void func_020626c4(u32, u32, u32, u32);
void func_02063624(void *, u32, u32);
void func_020638f4(void *, u32, u32);
void func_02061ac4(u32);
void func_02067258(const void *, void *);
void func_02066edc(u32, void *, u32);
}

// Profile of a minigame scene
struct MGProfile : public ObjectProfile {
	u8 _pad_08[0x8];
	void *resources; // 0x10
};

inline MGProfile *getProfile(u16 id)
{
	return (MGProfile *)CurrentProfileTable[id];
}

struct Unk_0204430c {
	void *_00;
	void *file; // 0x04

	void func_0204430c();
};
extern Unk_0204430c data_ov128_02104cbc;
extern Unk_0204430c data_ov128_02104cc4;
extern Unk_0204430c data_ov128_02104ccc;
extern Unk_0204430c data_ov128_02104cd4;
extern Unk_0204430c data_ov128_02104cdc;
extern Unk_0204430c data_ov128_02104ce4;
extern Unk_0204430c data_ov128_02104cec;
extern Unk_0204430c data_ov128_02104cf4;
extern Unk_0204430c data_ov128_02104cfc;
extern Unk_0204430c data_ov128_02104d04;
extern Unk_0204430c data_ov128_02104d14;
extern Unk_0204430c data_ov128_02104d1c;
extern Unk_0204430c data_ov128_02104d24;
extern void *data_ov128_02104c58;
extern void *data_ov128_02104c60;
extern void *data_ov128_02104c64;
extern void *data_ov128_02104c68;
extern void *data_ov128_02104c6c;
extern void *data_ov128_02104c7c;
extern void *data_ov128_02104c80;
extern void *data_ov128_02104c84;
extern void *data_ov128_02104c88;
extern void *data_ov128_02104c8c;
extern void *data_ov128_02104cac;
extern void *data_ov128_02104cb0;
extern s32 data_ov128_02104c5c;
extern s32 data_ov128_02104c70;
extern s32 data_ov128_02104c74;
extern s32 data_ov128_02104c78;
extern s32 data_ov128_02104c90;
extern s32 data_ov128_02104c94;
extern s32 data_ov128_02104c98;
extern s32 data_ov128_02104c9c;
extern s32 data_ov128_02104ca0;
extern s32 data_ov128_02104ca4;
extern s32 data_ov128_02104cb4[2]; // height of the platforms
extern s16 data_ov128_02104c54;
extern Unk_ov128_020c218c *data_ov128_02104ca8;
extern s32 data_ov128_020fe614;
extern void **data_ov128_020fe6c8[];
extern const Vec3_32s data_ov128_020fb2ec;
extern const Vec3_32s data_ov128_020fb2f8[];
extern const Vec3_32 data_0208b748;

extern Unk_ov127_020a4f78 *data_ov128_02104de8[5];
extern u32 data_ov128_02104dd4;
extern u32 data_ov128_02104dd8;
Unk_ov128_020c492c data_ov128_02104dfc[4];
extern s32 data_ov128_020fe6f0;
extern s32 data_ov128_020fe6f4;
extern s32 data_ov128_020fe700;
extern s32 data_ov128_020fe708;
extern s32 data_ov128_020fe6f8;
extern s32 data_ov128_020fe6fc;
extern s32 data_ov128_020fe704;
extern s32 data_ov128_020fe70c;
extern u8 data_ov128_020fe728[];
extern u8 data_ov128_020fe748[];
extern const s32 data_ov128_020fb2e4[2];
extern const u16 data_ov128_020fb34c[];
extern const u16 data_ov128_020fb354[];
extern const u32 data_ov128_020fb35c[];
extern const s32 data_ov128_020fb39c[];
extern Mat4x3 data_02085b20;

extern "C" {
	void func_0201846c(s32, s32, s32, s32, s32);
	void func_020090d0(void *);
	void func_02009134(void *, s32, s32);
	s32 func_02012824(s32, s32);
	bool func_02021580(s32);
	void func_02023bfc();
	bool func_02043464(s32 *, s32, s32);
	void func_02044a50(s32);
	bool func_020433f8(s16 *, s32, s16);
	s32 func_0200e6a4();
	bool func_020435a8(u8 *, s32, s32);
	Vec2_16 func_02044280(const Vec2_16 *, const Vec2_16 *);
	bool func_02045cd0(Vec2_32 *);
	s32 func_ov130_02123120(s32, s32, s32, s32, s32, s32, s32, s32);
	void func_ov127_02099044(Unk_ov127_02099be0 *, s32, s32, s32, s32, s32, s32);
	void func_ov127_020992bc(Unk_ov127_02099be0 *, s32, s32, s32);
	void func_ov127_02099af0(s32);
	void func_ov127_0209a024(MGSprite *, s32, s32, s32, s32);
	void *func_02044a6c(u32);
	u32 func_020442b0(void *);
	s32 func_02045d74(const Vec2_32 *, const s32 *);
	s32 func_02045e10(const Vec2_32 *);
	void func_02045f14(Vec2_32 *, s32);
	Vec2_32 func_02045ff4(const Vec2_32 *, const s32 *);
	u32 func_ov127_020988f0(u32, u32);
	void func_ov127_02098994(u32 *, u32);
	void func_ov127_020a4c24();
	void func_ov127_020a4c58(s32, s32);
	Vec3_32 func_020459ac(const Vec3_32 *, const Vec3_32s *);
	s32 func_020459fc(const Vec3_32 *, const Vec3_32s *);
	void func_02045abc(Vec3_32 *, s32);
	void func_ov128_020ed810();
	void func_ov128_020ed824();
	void func_ov130_021231c8(s32, s32, s32, s32, s32);
	s32 func_ov130_02123200(s32);
	s32 func_02022890(s32, s32, const Vec3_32 *, const Vec3_16s *, s32, s32, s32);
	void func_02043604(s16 *, s32, s32, s32);
	void func_02045760(Vec3_32 *, s32);
	void func_02045808(Vec3_32 *, s32);
	Vec3_32 func_02045b24(const Vec3_32 *, s32);
	void func_ov127_0209ce28(Unk_ov127_0209d2b8 *, const s32 *, s16 *);
	void func_ov127_0209cf5c(void *, const s32 *, s32 *, s32 *);
	void func_ov127_020a4bf4();
	void func_ov127_020a4e04(s32, s32);
	void func_ov128_020ece30(s32, s16);
	void *func_ov130_021249cc(Unk_0204430c *);
	void *func_ov130_02124a00(Unk_0204430c *);
	void func_ov130_02123270(s32, s32);
	Vec2_32 func_02045f60(const Vec2_32 *, s32);
	Vec2_32 func_02045fb8(const Vec2_32 *, const s32 *);
	void func_02022be4();
	void func_02022c3c(void *);
	void func_02022dd0(void *, s32);
	void func_ov127_020986e4();
	void func_ov127_02098c8c(Unk_ov127_02099be0 *, s32);
	void func_ov127_02098ce0();
	void func_ov127_02098d3c(s32);
	void func_ov127_02098da0();
	bool func_ov127_02099720(s32);
	void func_ov127_0209987c(s32, s32, s32, s32, s32, s32);
	s32 func_ov127_02099ae0();
	void func_ov127_02099e54(MGSprite *, s32, s32, s32);
	void func_ov128_020b8ff0(Unk_ov128_020bb3b4 *, s32, s32);
	bool func_ov128_020b954c();
	void func_ov130_021232a8(s32);
	void func_ov127_0209d094(void *);
	s32 func_ov130_02123200(s32);
	void func_ov130_02123314(s32, s32, s32, s32, s32, s32);
	void func_ov127_02098df8();
	void func_ov127_02099558();
	void func_ov127_020996ac(s32);
	void func_ov127_020998f8();
	void func_ov127_02099c38(MGSprite *, s32, s32, s32);
	void func_ov127_02099dc8(MGSprite *, s32, s32, s32, s32);
	void func_ov127_02099ea8(MGSprite *, s32, s32, s32, s32);
	void func_ov127_0209a368();
	void func_ov127_0209a3d8();
	void func_ov127_0209a3e4();
	void func_ov127_0209a468();
	void func_ov127_0209c96c();
	void func_ov127_0209c9ac();
	void func_ov128_020b8934(s32, s32, s32, s32, s32, s32, s32);
	void func_ov128_020b8ecc(s32, s32, s32, s32, s32, s32, s32);
	void func_ov128_020b907c(s32, s32, s32, s32);
	void func_ov128_020b92a0();
	void func_ov128_020b949c(s32);
	u32 func_ov128_020b952c();
	void func_ov128_020b956c(s32);
	void func_ov128_020be0f0();
	void func_ov130_02123588(s32);
	void func_ov130_021235d0();
	void func_ov130_02123624();
	void func_ov130_0212632c(s32, MGSprite *, s32, s32, s32, s32, s32, u16);
}

inline u8 *getMainObjTiles()
{
	return (u8 *)0x6400000;
}

inline u8 *getSubObjTiles()
{
	return (u8 *)0x6600000;
}

inline u32 scaleRandom(u32 value, s32 limit)
{
	return (((value >> 16) & 0x7fff) * limit) >> 15;
}

inline u32 randomBelow(s32 limit)
{
	return scaleRandom(func_020442b0(&data_0208b5e8), limit);
}

inline bool isTouchReleased(s32 player)
{
	return data_0208b4c8[player].pressed == 0 && data_0208b4c8[player].triggered != 0;
}

inline s16 abs16(s16 value)
{
	if (value < 0) {
		value = -value;
	}
	return value;
}

inline void drawPart(s32 index, s32 x, s32 y)
{
	func_ov127_02099ea8(data_ov128_02100dec[index], x, y, -1, -1);
}

inline void drawPartSub(s32 index, s32 x, s32 y)
{
	func_ov127_02099dc8(data_ov128_02100dec[index], x, y, -1, -1);
}

inline void Unk_ov128_020bb3b4::playLivesSound()
{
	if (this->getScreenMode() == 2) {
		if (this->livesTimer == this->livesDuration || this->livesTimer == this->livesDuration + 1) {
			func_ov130_021232bc(0x149);
		}
	} else if (this->livesTimer == this->livesDuration) {
		func_ov130_021232bc(0x149);
	}
}

void Unk_ov128_020bb3b4::quit()
{
	MGScene::func_02024bec(0x153, 0, 0);
}

bool Unk_ov128_020bb3b4::isRunning()
{
	return this->getPauseTimer() == 0;
}

bool Unk_ov128_020bb3b4::updatePause()
{
	if (this->lastPauseTimer != this->getPauseTimer()) {
		if (this->getPauseTimer() == 0) {
			this->hidePauseScreen();
		} else if (this->getPauseTimer() == 1 && this->lastPauseTimer == 0) {
			this->showPauseScreen();
		}
		this->lastPauseTimer = this->getPauseTimer();
	}
	return true;
}

bool Unk_ov128_020bb3b4::virt_58()
{
	return true;
}

bool Unk_ov128_020bb3b4::virt_5c()
{
	return true;
}

extern "C" s32 func_ov128_020b96b4()
{
	if (data_ov128_02104384 != 0) {
		return data_ov130_02139604[1];
	}
	return -1;
}

// Pause screen
void Unk_ov128_020bb3b4::func_ov128_020b96d8()
{
	Vec2_16 *positions[3] = { &this->resumeButton, &this->quitButton, &this->pauseTitle };
	s32 i;
	s32 selected;
	s32 normal;
	for (i = 0, normal = 0, selected = 1; i < 2; i++, selected += 2, normal += 2) {
		if (i == this->choice) {
			func_ov127_02099c38(data_ov128_02100e44[selected], positions[i]->x, positions[i]->y, 0);
		} else {
			func_ov127_02099c38(data_ov128_02100e44[normal], positions[i]->x, positions[i]->y, 0);
		}
	}
	// The letters of the title bounce one after the other
	MGSprite *sprite = data_ov128_02101214;
	s32 frame = data_ov128_02104388 >> 1;
	while (true) {
		s32 scale;
		if (frame >= 0 && frame < 4) {
			scale = 0x1000 - (frame << 8);
		} else if (frame >= 4 && frame < 8) {
			scale = 0x1000 - ((8 - frame) << 8);
		} else {
			scale = 0x1000;
		}
		func_ov130_0212632c(0, sprite, 0x80, 0x60, -1, -1, scale, 0);
		if (sprite->next == 0xffff) {
			break;
		}
		sprite++;
		frame -= 4;
	}
	data_ov128_02104388--;
	if (data_ov128_02104388 < 0) {
		data_ov128_02104388 = 50;
	}
}

void Unk_ov128_020bb3b4::func_ov128_020b9850()
{
	u16 keys = Input::consoleKeys[Input::localConsoleID][0];
	if ((keys & 0x40) || (keys & 0x80) || (keys & 0x20) || (keys & 0x10)) {
		func_ov130_021232bc(9);
	}
	func_0204354c(&this->resumeButton.x, 0x80, 0x10);
	func_0204354c(&this->quitButton.x, 0x80, 0x10);
	func_0204354c(&this->pauseTitle.y, 0x90, 5);
	u32 player = data_020887f0;
	if (func_02021514((u32)&player) && this->choice < 0) {
		Vec2_16 touch;
		touch.x = data_0208b4c8[player].x;
		touch.y = data_0208b4c8[player].y;
		Vec2_16 toResume = func_02044280(&touch, &this->resumeButton);
		Vec2_16 toQuit = func_02044280(&touch, &this->quitButton);
		Vec2_16 toTitle = func_02044280(&touch, &this->pauseTitle);
		if (abs16(toResume.x) < 0x60 && abs16(toResume.y) < 0x18) {
			func_ov130_021232bc(30);
			this->choice = 0;
			this->choiceTimer = 0x10;
		} else if (abs16(toQuit.x) < 0x40 && abs16(toQuit.y) < 0x13) {
			func_ov130_021232bc(31);
			this->choice = 1;
			this->choiceTimer = 0;
		}
	}
	if (this->choice < 0) {
		return;
	}
	if (!func_02043464(&this->choiceDelay, 0x10000, 0x1000)) {
		return;
	}
	if (!func_0204354c(&this->choiceTimer, 0, 1)) {
		return;
	}
	switch (this->choice) {
	case 0:
		this->unpause();
		break;
	case 1:
		MGScene::func_02024ad0(&data_ov130_0213ad08);
		func_ov130_02135230(&data_ov130_0213ad08, 1);
		func_ov127_02099558();
		if (this->quitting == 0) {
			func_ov130_02123588(60);
			this->quitting = 1;
		}
		break;
	default:
		this->unpause();
		break;
	}
}

void Unk_ov128_020bb3b4::hidePauseScreen()
{
	data_0208b594 = 0;
	data_0208b590 = 0;
	REG_DISPCNT &= ~0x1f00;
	REG_DISPCNT_SUB &= ~0x1f00;
	REG_POWER_CNT = (REG_POWER_CNT & ~0x8000) | (this->savedDisplay << 15);
	REG_DISPCNT = (REG_DISPCNT & ~0xe000) | (data_0208b588 << 13);
	REG_DISPCNT_SUB = (REG_DISPCNT_SUB & ~0xe000) | (data_0208b58c << 13);
	Nitro::func_0206134c(this->savedBanks);
	Nitro::func_02063a20(this->savedPalette, 0x20, 0x1e0);
	Nitro::func_020639b8((void *)((u32)this->savedPalette + 0x300), 0, 0x40);
	Nitro::func_02066eac(this->savedTiles, (void *)0x6400000, 0x1000);
	data_0208b594 = this->savedPlanes;
	data_0208b590 = this->savedPlanesSub;
	REG_DISPCNT = (REG_DISPCNT & ~0x1f00) | (data_0208b594 << 8);
	REG_DISPCNT_SUB = (REG_DISPCNT_SUB & ~0x1f00) | (data_0208b590 << 8);
}

void Unk_ov128_020bb3b4::unpause()
{
	this->pauseTimer--;
	if (this->pauseTimer != 0) {
		return;
	}
	func_ov130_021235d0();
	if (this->getScreenMode()) {
		func_02023bfc();
	}
}

void Unk_ov128_020bb3b4::showPauseScreen()
{
	if (this->getScreenMode()) {
		func_02023bd0();
	}
	this->savedDisplay = (REG_POWER_CNT & 0x8000) >> 15;
	this->savedPlanes = data_0208b594;
	this->savedPlanesSub = data_0208b590;
	REG_POWER_CNT |= 0x8000;
	data_0208b594 = 0;
	data_0208b590 = 0;
	REG_DISPCNT &= ~0x1f00;
	REG_DISPCNT_SUB &= ~0x1f00;
	REG_DISPCNT &= ~0xe000;
	REG_DISPCNT_SUB &= ~0xe000;
	this->savedBanks = Nitro::func_02060f04();
	Nitro::func_0206134c(0x100);
	Nitro::func_02066eac((void *)0x5000220, this->savedPalette, 0x1e0);
	Nitro::func_02066eac((void *)0x5000600, (void *)((u32)this->savedPalette + 0x300), 0x40);
	Nitro::func_02063a20(data_ov130_021387c8, 0x20, 0xa0);
	Nitro::func_020639b8(data_ov128_020fdfc0, 0, 0x40);
	MI_CpuFill16((void *)0x5000000, 0, 2);
	MI_CpuFill16((void *)0x5000400, 0, 2);
	void *tiles = (void *)0x6400000;
	Nitro::func_02066eac(tiles, this->savedTiles, 0x1000);
	Nitro::func_02067258(data_ov128_020fe000, tiles);
	func_02007684(this->savedTiles, 0x1000);
	func_02007684(this->savedPalette, 0x400);
	data_0208b594 = 0x12;
	data_0208b590 = 0x10;
}

void Unk_ov128_020bb3b4::pause()
{
	this->pauseTimer++;
	if (this->pauseTimer != 1) {
		return;
	}
	func_ov130_02123624();
	this->resumeButton.x = -0x80;
	this->resumeButton.y = 0x40;
	this->quitButton.x = 0x180;
	this->quitButton.y = 0x80;
	this->pauseTitle.x = 0x80;
	this->pauseTitle.y = 0xf0;
	this->blinking = 0;
	this->choice = -1;
	this->choiceDelay = 0;
}

s32 Unk_ov128_020bb3b4::getPauseTimer()
{
	return this->pauseTimer;
}

s32 Unk_ov128_020bb3b4::getScreenMode()
{
	return 0;
}

void Unk_ov128_020bb3b4::pendingDestroy()
{
}

s32 Unk_ov128_020bb3b4::onRender()
{
	return 1;
}

bool Unk_ov128_020bb3b4::preRender()
{
	if (!MGScene::preRender()) {
		return false;
	}
	if (this->getPauseTimer()) {
		this->func_ov128_020b96d8();
		return false;
	}
	if (this->message._24 == 0) {
		func_ov127_0209a3e4();
		this->message.func_ov128_020bdd98();
	}
	func_ov127_0209c96c();
	this->func_ov128_020ba2b0();
	return true;
}

s32 Unk_ov128_020bb3b4::onUpdate()
{
	return 1;
}

bool Unk_ov128_020bb3b4::preUpdate()
{
	if (!MGScene::preUpdate()) {
		return false;
	}
	if (data_0208b614->isDone() && (func_0200a4c8(0, 8) || func_0200a4c8(0, 4) || func_0200a4c8(0, 1) || func_0200a4c8(0, 2))) {
		if (this->getPauseTimer()) {
			if (this->choice < 0) {
				this->unpause();
			}
		} else if (!func_02021580(0) && data_ov127_020b6f70 == 0) {
			this->pause();
		}
	}
	if (this->getPauseTimer()) {
		this->func_ov128_020b9850();
		return false;
	}
	if (this->lastPauseTimer != 0) {
		return false;
	}
	if (this->message._24 == 0) {
		this->message.func_ov128_020bddf0();
		func_ov127_0209a468();
	}
	func_ov127_0209c9ac();
	if (this->_068 == 0 && !data_0208b614->isDone()) {
		return false;
	}
	func_02043464(&this->_0a0, this->time, data_0203996c);
	this->_07c++;
	if (this->_07c >= 40) {
		this->_07c = 0;
	}
	return true;
}

void Unk_ov128_020bb3b4::postDestroy(u32 reason)
{
	if (reason == 2) {
		func_ov128_020b92a0();
		func_ov127_020996ac(47);
		if (this->pauseTimer != 0) {
			func_ov130_021235d0();
			func_ov130_02123688(1);
		}
		func_020090d0(getProfile(this->object_id)->resources);
	}
	Unk_ov127_02099be0::postDestroy(reason);
}

void Unk_ov128_020bb3b4::postCreate(u32 reason)
{
	this->virt_8c();
	func_ov127_02098df8();
	Unk_ov127_02099be0::postCreate(reason);
}

bool Unk_ov128_020bb3b4::preCreate()
{
	if (!MGScene::preCreate()) {
		return false;
	}
	if (this->getScreenMode() == 0) {
		func_02023bd0();
	} else {
		func_02023bfc();
	}
	if (data_ov128_02104384 != 0) {
		data_ov128_02104384->_0a4 = 0;
	}
	this->_0a8 = 0;
	this->_0ac = 0;
	this->_251c = 0;
	func_ov128_020be0f0();
	this->setupGraphics();
	MGScene::func_02024ad0(&data_ov130_0213ad08);
	func_ov130_02135230(&data_ov130_0213ad08, 0);
	data_0208b588 = 0;
	data_0208b58c = 0;
	this->virt_88();
	this->_5c = 0x200;
	this->_60 = 14;
	return true;
}

// Shows a message
extern "C" void func_ov128_020ba26c(s32 state)
{
	if (data_ov128_02104384 == 0) {
		return;
	}
	data_ov128_02104384->message.func_ov128_020bde4c(state);
	data_ov128_02104384->recordTimer = 0;
}

void Unk_ov128_020bb3b4::func_ov128_020ba2b0()
{
	if (this->blinking == 0) {
		return;
	}
	if (this->blinkCount < 4) {
		this->blinkTimer++;
		if (this->blinkTimer >= 48) {
			this->blinkTimer = 0;
			this->blinkCount++;
		}
		if (this->blinkTimer >= 24) {
			return;
		}
	}
	drawPart(16, 192, 176);
}

// Draws the remaining lives; the last one blinks when it has just been won
void Unk_ov128_020bb3b4::func_ov128_020ba334(s32 lives)
{
	if (this->lives < lives) {
		this->livesTimer = 1;
		this->lives = lives;
		func_ov130_021232bc(0x14a);
	} else if (this->lives > lives) {
		this->livesTimer = 0;
		this->lives = lives;
	} else if (this->livesTimer > 0) {
		if (this->getScreenMode() == 2) {
			this->livesTimer += 2;
		} else {
			this->livesTimer++;
		}
	}
	s32 rest;
	s32 y = 168;
	if (lives < 5) {
		y -= 8;
		for (s32 i = 0; i < lives; i++) {
			if (i == lives - 1 && this->livesTimer > 0 && this->livesTimer % 60 >= 30) {
				break;
			}
			drawPart(9, 240, y);
			y -= 16;
		}
		if (this->livesTimer >= this->livesDuration) {
			this->livesTimer = 0;
		}
	} else if (lives == 5) {
		if (this->livesTimer == 0) {
			func_ov128_020b8934(240, y, 5, 1, 0, 0, 20);
			drawPart(20, 240, y);
		} else if (this->livesTimer < this->livesDuration) {
			y -= 8;
			for (s32 i = 0; i < 4; i++) {
				drawPart(9, 240, y);
				y -= 16;
			}
			if (this->livesTimer % 60 < 30) {
				drawPart(9, 240, y);
			}
		} else {
			y -= (this->livesDuration + 32 - this->livesTimer) / 4;
			for (s32 i = 0; i < 5; i++) {
				drawPart(9, 240, y);
				y -= (this->livesDuration + 32 - this->livesTimer) / 2;
			}
		}
		this->playLivesSound();
		if (this->livesTimer >= this->livesDuration + 32) {
			this->livesTimer = 0;
		}
	} else {
		rest = lives % 5;
		if (rest == 0) {
			if (this->livesTimer == 0) {
				func_ov128_020b8934(240, y, lives, 1, 0, 0, 20);
				drawPart(20, 240, y);
			} else if (this->livesTimer < this->livesDuration) {
				func_ov128_020b8934(240, y, lives - 5, 1, 0, 0, 20);
				drawPart(20, 240, y);
				y -= 24;
				for (s32 i = 0; i < 5; i++) {
					if (i == 4 && this->livesTimer > 0 && this->livesTimer % 60 >= 30) {
						break;
					}
					drawPart(9, 240, y);
					y -= 16;
				}
			} else {
				func_ov128_020b8934(240, y, lives - 5, 1, 0, 0, 20);
				drawPart(20, 240, y);
				y -= (this->livesDuration + 32 - this->livesTimer) / 4;
				for (s32 i = 0; i < 5; i++) {
					y -= (this->livesDuration + 32 - this->livesTimer) / 2;
					drawPart(9, 240, y);
				}
			}
			this->playLivesSound();
			if (this->livesTimer >= this->livesDuration + 32) {
				this->livesTimer = 0;
			}
		} else {
			func_ov128_020b8934(240, y, lives / 5 * 5, 1, 0, 0, 20);
			drawPart(20, 240, y);
			y -= 24;
			for (s32 i = 0; i < rest; i++) {
				if (i == rest - 1 && this->livesTimer > 0 && this->livesTimer % 60 >= 30) {
					break;
				}
				drawPart(9, 240, y);
				y -= 16;
			}
			if (this->livesTimer >= this->livesDuration) {
				this->livesTimer = 0;
			}
		}
	}
}

// Draws the five records
void Unk_ov128_020bb3b4::func_ov128_020ba9ac()
{
	s32 y = 40;
	this->recordTimer++;
	if (this->recordTimer >= 140) {
		this->recordTimer = 100;
	}
	s32 rank = this->func_ov128_020b90b4(this->score);
	s32 i;
	if (rank >= 0) {
		for (i = 0; i < rank; i++) {
			if (this->recordTimer >= (5 - i) * 20) {
				this->func_ov128_020babc0(168, y, func_02012824(this->func_ov128_020b95a8(), i));
			}
			y += 24;
		}
		if (this->recordTimer >= (5 - rank) * 20) {
			if (this->recordTimer < 100 || this->recordTimer - 100 < 20) {
				this->func_ov128_020babc0(168, y, this->score);
			} else {
				this->func_ov128_020babc0(168, y, -1);
			}
		}
		y += 24;
		for (i = rank + 1; i < 5; i++) {
			if (this->recordTimer >= (5 - i) * 20) {
				this->func_ov128_020babc0(168, y, func_02012824(this->func_ov128_020b95a8(), i));
			}
			y += 24;
		}
	} else {
		for (i = 0; i < 5; i++) {
			if (this->recordTimer >= (5 - i) * 20) {
				this->func_ov128_020babc0(168, y, func_02012824(this->func_ov128_020b95a8(), i));
			}
			y += 24;
		}
		if (this->recordTimer < 100) {
			return;
		}
		if (this->recordTimer - 100 < 20) {
			this->func_ov128_020babc0(168, y + 16, -1);
		} else {
			this->func_ov128_020babc0(168, y + 16, this->score);
		}
	}
}

// Draws a record, a negative value only draws the unit
void Unk_ov128_020bb3b4::func_ov128_020babc0(s32 x, s32 y, s32 value)
{
	bool wide = false;
	s32 kind = data_ov130_02139604[1];
	if (kind == 5) {
		if (value < 0) {
			return;
		}
		func_ov128_020b8934(x - 24, y, value / 60, 0, -1, 1, 10);
		drawPartSub(7, x - 16, y);
		s32 fraction = value % 60 * 100;
		func_ov128_020b8934(x - 8, y, fraction / 600, 0, -1, 1, 10);
		func_ov128_020b8934(x, y, fraction / 60 % 10, 0, -1, 1, 10);
		return;
	}
	if (kind == 3) {
		wide = true;
	}
	switch (kind) {
	case 1:
		drawPartSub(9, 88, y);
		drawPartSub(1, 104, y);
		break;
	case 2:
		drawPartSub(2, 88, y);
		drawPartSub(1, 104, y);
		break;
	case 3:
		wide = true;
		break;
	}
	if (wide == true) {
		x -= 4;
	}
	if (value < 0) {
		return;
	}
	if (wide == true) {
		func_ov128_020b8934(x, y, value, 0, -1, 1, 10);
	} else {
		func_ov128_020b8ecc(x, y, value, 0, -1, 1, 0);
	}
}

extern "C" void func_ov128_020bae54(s32 value)
{
	drawPart(8, 32, 12);
	func_ov128_020b8934(72, 12, value, 1, -1, 2, 10);
}

// Draws the score, limited to `digits` digits
extern "C" void func_ov128_020baeb4(s32 value, s32 digits)
{
	s32 x = 244;
	if (value >= data_ov128_020fb2a8[digits]) {
		value = data_ov128_020fb2a8[digits];
	}
	func_ov128_020b8934(244, 12, value, 1, -1, 1, 10);
	x -= 68 - (6 - digits) * 8;
	drawPart(4, x, 12);
}

extern "C" void func_ov128_020baf34(s32 amount)
{
	if (data_ov128_02104384 == 0) {
		return;
	}
	data_ov128_02104384->func_ov128_020baf94(amount);
}

extern "C" void func_ov128_020baf64(s32 amount)
{
	if (data_ov128_02104384 == 0) {
		return;
	}
	data_ov128_02104384->func_ov128_020bafbc(amount);
}

void Unk_ov128_020bb3b4::func_ov128_020baf94(s32 amount)
{
	s32 time = this->time - amount;
	if (time < 0) {
		time = 0;
	} else if (time > 9999) {
		time = 9999;
	}
	this->time = time;
}

void Unk_ov128_020bb3b4::func_ov128_020bafbc(s32 amount)
{
	s32 time = this->time + amount;
	if (time < 0) {
		time = 0;
	} else if (time > 9999) {
		time = 9999;
	}
	this->time = time;
}

void Unk_ov128_020bb3b4::func_ov128_020bafe4(u32 x, u32 y, u32 palette)
{
	func_ov128_020b907c(x, y, palette, -1);
	if (this->_0a0 < 100) {
		func_ov128_020b8ecc(x + 18, y, this->_0a0, palette, -1, 2, 0);
	} else {
		func_ov128_020b8934(x + 12, y, this->_0a0, palette, -1, 2, 50);
	}
}

void Unk_ov128_020bb3b4::func_ov128_020bb07c(s32 x, s32 y, s32 palette)
{
	this->func_ov128_020ba334(this->_0a8);
}

void Unk_ov128_020bb3b4::setupGraphics()
{
	data_ov127_020b6f54 = 0;
	REG_DISPCNT_SUB |= 0x10000;
	GX_SetGraphicsMode(1, 0, 0);
	Nitro::func_02060d5c(0);
	REG_DISPCNT_SUB &= 0xffcfffef;
	REG_POWER_CNT |= 0x8000;
	func_ov127_0209a3d8();
	func_ov127_0209a368();
	GX_SetBGCharOffset(0);
	GX_SetBGScrOffset(0);
	Nitro::func_02061ac4(3);
	GX_SetBankForOBJ(0x10);
	data_0208b594 = 0x10;
	GX_SetBankForSubBG(4);
	Nitro::func_0206134c(8);
	void *tiles = FS::loadExtFile(0xd404);
	Nitro::func_02067258(tiles, getMainObjTiles() + 0x4000);
	Nitro::func_02067258(tiles, getSubObjTiles() + 0x4000);
	FS::unloadFile(tiles);
	void *palette = FS::loadExtFile(0xd403);
	func_02007684(palette, 0x100);
	Nitro::func_02063a20(palette, 0x100, 0x100);
	Nitro::func_020639b8(palette, 0x100, 0x100);
	FS::unloadFile(palette);
	data_0208b590 = 0x10;
	func_ov127_020998f8();
	func_ov127_020996ac(47);
	func_02006674(1);
}

void Unk_ov128_020bb3b4::virt_8c()
{
	REG_BG1CNT &= ~3;
	REG_BG1CNT = (REG_BG1CNT & 0x43) | 0x4f00;
	REG_BG1CNT &= ~0x40;
	func_02023ba8(0, 200);
	data_0208b594 &= ~2;
	Nitro::func_02066edc(0, Nitro::func_02061fa4(), 0x20);
	Nitro::func_02066edc(0, G2_GetBG1ScrPtr(), 0x800);
	func_02018a3c(Nitro::func_02061fa4(), 128, 0, (u8 *)G2_GetBG1ScrPtr() + 0x800, 100, 24, 12);
	func_0201846c(161, 0, 0, 1, 0);
	MI_CpuFill16((void *)0x500001e, 0xffff, 2);
	this->savedBanks = Nitro::func_02060f04();
	Nitro::func_0206134c(0x100);
	FS::loadFileLZ77(0xd405, (void *)0x6600000);
	func_0200e944(222, this->_60, 0);
	Nitro::func_0206134c(this->savedBanks);
}

void Unk_ov128_020bb3b4::virt_88()
{
}

void Unk_ov128_020bb3b4::virt_74()
{
}

Unk_ov128_020bb3b4::~Unk_ov128_020bb3b4()
{
	data_ov128_02104384 = 0;
}

Unk_ov128_020bb3b4::Unk_ov128_020bb3b4()
{
	this->pauseTimer = 0;
	this->lastPauseTimer = 0;
	this->_24f0 = 0;
	this->quitting = 0;
	data_ov128_02104384 = this;
	this->_064 = data_ov130_02139604[9];
	this->_251e = data_ov128_02104380;
	this->settings &= 0xffff;
	this->lives = 0;
	this->livesTimer = 0;
	if (this->object_id == 0x155 || this->object_id == 0x161) {
		this->livesDuration = 60;
	} else {
		this->livesDuration = 120;
	}
	this->recordTimer = 0;
	this->_250c = 0;
	this->_2514 = 0;
	this->score = 0;
	this->_090 = -1;
	func_ov128_020b956c(func_02012824(this->func_ov128_020b95a8(), 0));
	func_02009134(getProfile(this->object_id)->resources, 0, 0);
}

extern "C" void func_ov128_020bbacc()
{
	Nitro::func_020611c8();
	Nitro::func_020611b4();
	Nitro::func_0206134c(8);
	GX_SetBankForSubBG(4);
	REG_DISPCNT_SUB &= 0xffcfffef;
}

extern "C" void func_ov128_020bbb10()
{
	Nitro::func_020638f4(data_ov128_021043a0, 0, 0x400);
}

// Covers the sub screen with 64x64 sprites that show the captured picture
extern "C" void func_ov128_020bbb2c()
{
	REG_DISPCNT_SUB = (REG_DISPCNT_SUB & ~0x60) | 0x20;
	s32 count = 0;
	for (s32 i = 0; i < 128; i++) {
		data_ov128_021043a0[i].attr01 = 0;
		data_ov128_021043a0[i].attr23 = 0;
	}
	for (s32 y = 0; y < 192; y += 64) {
		for (s32 x = 0; x < 256; x += 64) {
			data_ov128_021043a0[count].attr01 = (y & 0xff) | 0xc0000c00 | ((x & 0x1ff) << 16);
			data_ov128_021043a0[count].attr2 = (x / 8 + (y / 8) * 32) | 0xf000;
			count++;
		}
	}
	func_02007684(data_ov128_021043a0, 0x400);
	Nitro::func_020638f4(data_ov128_021043a0, 0, 0x400);
}

extern "C" void func_ov128_020bbc00()
{
	REG_POWER_CNT &= ~0x8000;
	Nitro::func_020611c8();
	Nitro::func_0206134c(8);
	Nitro::func_02061474(4);
	REG_DISPCAPCNT = 0x80360010;
	Nitro::func_02060d5c(5);
	data_0208b590 |= 0x10;
	data_0208b590 &= ~4;
	REG_DISPCNT_SUB = (REG_DISPCNT_SUB & ~0x1f00) | (data_0208b590 << 8);
}

extern "C" void func_ov128_020bbc90()
{
	REG_POWER_CNT |= 0x8000;
	Nitro::func_020611b4();
	GX_SetBankForSubBG(4);
	Nitro::func_02061474(8);
	REG_DISPCAPCNT = 0x80330010;
	data_0208b590 &= ~0x10;
	data_0208b590 |= 4;
	REG_DISPCNT_SUB = (REG_DISPCNT_SUB & ~0x1f00) | (data_0208b590 << 8);
	REG_BG2CNT_SUB = (REG_BG2CNT_SUB & 0x43) | 0x4284;
	REG_BG2CNT_SUB &= ~3;
	REG_BG2CNT_SUB &= ~0x40;
}

void Unk_ov128_020fde88::hidePauseScreen()
{
	GX_SetBankForSubBG(this->_094);
	data_0208b5f8 = 1;
	Unk_ov128_020bb3b4::hidePauseScreen();
	func_ov128_020bbb10();
	if (data_ov127_020b6f48 == 1) {
		func_ov128_020bbc00();
	} else {
		func_ov128_020bbc90();
		if (data_ov130_0213ace0 == 0) {
			data_ov130_0213ace0 = 1;
		}
	}
}

void Unk_ov128_020fde88::showPauseScreen()
{
	func_ov128_020bbacc();
	data_0208b5f8 = 0;
	this->_094 = Nitro::func_02060f14();
	GX_SetBankForSubBG(0x80);
	Unk_ov128_020bb3b4::showPauseScreen();
}

void Unk_ov128_020fde88::unpause()
{
	Unk_ov128_020bb3b4::unpause();
}

void Unk_ov128_020fde88::pause()
{
	Unk_ov128_020bb3b4::pause();
}

extern "C" s32 func_ov128_020bb5f8(s32 x)
{
	return func_ov130_02123200(x + 0x80000);
}

extern "C" void func_ov128_020bb608(s32 index, s32 sound, s32 x)
{
	sound += data_ov128_020fb2c4[index];
	func_ov130_02123314(0, sound, 4, 0, 0, func_ov128_020bb5f8(x));
}

s32 Unk_ov128_020fde88::getScreenMode()
{
	return 2;
}

bool Unk_ov128_020fde88::isRunning()
{
	return Unk_ov128_020bb3b4::isRunning() != 0;
}

bool Unk_ov128_020fde88::updatePause()
{
	if (!Unk_ov128_020bb3b4::updatePause()) {
		return false;
	}
	if (this->getPauseTimer() == 0) {
		if (data_0208b584 == 0) {
			return false;
		}
		if (data_ov127_020b6f48 == 0) {
			data_ov127_020b6f48 = 1;
		} else {
			data_ov127_020b6f48 = 0;
		}
		data_ov128_02104390 = &this->_2524[data_ov127_020b6f48];
		func_ov127_0209d094(data_ov128_02104390);
		if (data_ov127_020b6f48 == 1) {
			func_ov128_020bbc00();
		} else {
			func_ov128_020bbc90();
			if (data_ov130_0213ace0 == 0) {
				REG_DISPCNT_SUB &= ~0xe000;
				data_ov130_0213ace0 = 1;
			}
		}
	}
	return true;
}

void Unk_ov128_020fde88::postDestroy(u32 reason)
{
	if (reason == 2) {
		Nitro::func_020580c4(0, 0, -0xb50, -0xb50);
		Nitro::func_020580b0(0, 0x7fff);
		Nitro::func_020580c4(1, 0, -0xb50, -0xb50);
		Nitro::func_020580b0(1, 0x7fff);
		this->func_ov128_020bb91c();
		FS::unloadFile(data_ov128_02104398);
		FS::unloadFile(data_ov128_02104394);
	}
	data_ov130_0213ace0 = 0;
	Unk_ov128_020bb3b4::postDestroy(reason);
}

void Unk_ov128_020fde88::postRender(u32 reason)
{
	s32 line = REG_VCOUNT;
	if (line > 185 && line <= 192) {
		while ((s32)REG_VCOUNT < 192) {
		}
	}
	MGScene::postRender(reason);
}

bool Unk_ov128_020fde88::preRender()
{
	if (!Unk_ov128_020bb3b4::preRender()) {
		return false;
	}
	func_02022be4();
	return true;
}

bool Unk_ov128_020fde88::preUpdate()
{
	if (!Unk_ov128_020bb3b4::preUpdate()) {
		return false;
	}
	if (FrameCounter & 1) {
		func_02022c3c(&this->_26b4);
	}
	return true;
}

void Unk_ov128_020fde88::postCreate(u32 reason)
{
	if (reason == 2) {
		func_02022dd0(&this->_26b4, 0);
	}
	Unk_ov128_020bb3b4::postCreate(reason);
}

bool Unk_ov128_020fde88::preCreate()
{
	if (!Unk_ov128_020bb3b4::preCreate()) {
		return false;
	}
	this->_2ea8 = 0;
	return true;
}

void Unk_ov128_020fde88::func_ov128_020bb91c()
{
	data_0208b5f8 = 0;
}

void Unk_ov128_020fde88::setupGraphics()
{
	REG_DISPCNT_SUB |= 0x10000;
	data_0208b594 = 0x10;
	data_0208b590 = 0x10;
	func_ov127_0209a368();
	func_ov127_0209a3d8();
	data_0208b5f8 = 1;
	MGScene::func_02024ee0();
	GX_SetBankForTex(1);
	GX_SetBankForTexPltt(0x40);
	GX_SetBGCharOffset(0);
	GX_SetBGScrOffset(0);
	GX_SetBankForBGExtPltt(0);
	GX_SetBankForOBJ(0x10);
	Nitro::func_02061ac4(2);
	data_ov128_02104398 = FS::loadExtFile(0xd404);
	Nitro::func_02067258(data_ov128_02104398, getMainObjTiles() + 0x4000);
	data_ov128_02104394 = FS::loadExtFile(0xd403);
	Nitro::func_02063a20(data_ov128_02104394, 0x100, 0x100);
	Nitro::func_020639b8(data_ov128_02104394, 0x100, 0x100);
	func_ov127_020986e4();
	func_ov127_020998f8();
	func_ov128_020bbb2c();
	func_02006674(1);
	GX_SetGraphicsMode(1, 0, 1);
	Nitro::func_02060d5c(5);
	REG_DISPCNT &= 0xffcfffef;
	data_ov128_02104390 = &this->_2524[0];
	data_ov128_0210438c = &this->_2524[0];
	data_ov128_0210439c = &this->_2524[1];
}

void Unk_ov128_020fde88::virt_88()
{
	this->_094 = Nitro::func_02060f14();
	GX_SetBankForSubBG(0x80);
	GX_SetBankForSubBG(this->_094);
}

extern "C" void func_ov128_020bbdc0()
{
	void *tiles = FS::loadExtFile(0xcd00);
	data_0208b590 |= 8;
	REG_BG3CNT_SUB = (REG_BG3CNT_SUB & 0x43) | 0x214;
	Nitro::func_02067258(tiles, Nitro::func_02061e34());
	FS::unloadFile(tiles);
	void *palette = FS::loadExtFile(0xcd01);
	Nitro::func_02063a88((u32)palette, 0x60, 0x1a0);
	FS::unloadFile(palette);
	void *tilemap = FS::loadExtFile(0xcd02);
	Nitro::func_02063624(tilemap, 0, 0x800);
	FS::unloadFile(tilemap);
	REG_BG3CNT_SUB &= ~0x40;
	REG_BG3OFS_SUB = 0;
	REG_BG3CNT_SUB = (REG_BG3CNT_SUB & ~3) | 1;
}

s32 Unk_ov128_020fdf28::getScreenMode()
{
	return 1;
}

void Unk_ov128_020fdf28::postDestroy(u32 reason)
{
	if (reason == 2) {
		Nitro::func_020580c4(0, 0, -0xb50, -0xb50);
		Nitro::func_020580b0(0, 0x7fff);
	}
	Unk_ov128_020bb3b4::postDestroy(reason);
}

bool Unk_ov128_020fdf28::preRender()
{
	if (!Unk_ov128_020bb3b4::preRender()) {
		return false;
	}
	func_02022be4();
	return true;
}

bool Unk_ov128_020fdf28::preUpdate()
{
	if (!Unk_ov128_020bb3b4::preUpdate()) {
		return false;
	}
	if (FrameCounter & 1) {
		func_02022c3c(&this->_25e8);
	}
	return true;
}

void Unk_ov128_020fdf28::postCreate(u32 reason)
{
	if (reason == 2) {
		func_02022dd0(&this->_25e8, 0);
	}
	Unk_ov128_020bb3b4::postCreate(reason);
}

void Unk_ov128_020fdf28::setupGraphics()
{
	REG_DISPCNT_SUB |= 0x10000;
	data_ov127_020b6f54 = 0;
	func_ov127_0209a368();
	func_ov127_0209a3d8();
	data_0208b594 = 0x10;
	data_0208b590 = 0x10;
	GX_SetBGCharOffset(0);
	GX_SetBGScrOffset(0);
	Nitro::func_02061ac4(2);
	GX_SetBankForOBJ(0x10);
	GX_SetBankForTex(1);
	GX_SetBankForTexPltt(0x20);
	GX_SetGraphicsMode(1, 0, 1);
	REG_DISPCNT &= 0xffcfffef;
	GX_SetBankForSubBG(4);
	Nitro::func_0206134c(8);
	void *tiles = FS::loadExtFile(0xd404);
	Nitro::func_02067258(tiles, getMainObjTiles() + 0x4000);
	Nitro::func_02067258(tiles, getSubObjTiles() + 0x4000);
	FS::unloadFile(tiles);
	void *palette = FS::loadExtFile(0xd403);
	func_02007684(palette, 0x100);
	Nitro::func_02063a20(palette, 0x100, 0x100);
	Nitro::func_020639b8(palette, 0x100, 0x100);
	FS::unloadFile(palette);
	func_ov127_020998f8();
	func_02006674(1);
	Nitro::func_020626c4(0, 0, 2, 0x1000);
	func_ov127_020986e4();
	func_ov127_020996ac(47);
	*(vu32 *)0x40004cc = 0x7fff;
	*(vu32 *)0x40004cc = 0x40007fff;
}

// Returns the message to show and restores the default one
inline s32 takeNextMessage(s32 type)
{
	if (data_ov128_020fe408 != 47) {
		type = data_ov128_020fe408;
		data_ov128_020fe408 = 47;
	}
	return type;
}

inline s32 getTime()
{
	return data_ov128_02104384 != 0 ? data_ov128_02104384->time : 0;
}

inline void setPosition(s32 *x, s32 *y, s32 newX, s32 newY)
{
	*x = newX;
	*y = newY;
}

extern "C" void func_ov128_020bc120(s32 message)
{
	data_ov128_020fe408 = message;
}

extern "C" void func_ov128_020bc130()
{
	func_ov128_020bc120(6);
}

// Random starting heights
extern "C" void func_ov128_020bc140()
{
	setPosition(&data_ov128_020fe3f4, &data_ov128_020fe3c8, 128, -28 - func_ov127_02099ae0());
	setPosition(&data_ov128_020fe3e0, &data_ov128_020fe3f8, 128, -28 - func_ov127_02099ae0());
	setPosition(&data_ov128_020fe3d0, &data_ov128_020fe3c0, 128, -28 - func_ov127_02099ae0());
	setPosition(&data_ov128_020fe3f0, &data_ov128_020fe3cc, 128, -28);
	setPosition(&data_ov128_020fe420, &data_ov128_020fe41c, 128, 96);
}

void Unk_ov128_020be0d4::func_ov128_020bc1f8()
{
	Unk_ov128_020bb3b4 *game = data_ov128_02104384;
	if (game == 0) {
		return;
	}
	game->func_ov128_020ba9ac();
	if (this->timer > 0) {
		return;
	}
	func_ov128_020b8ff0(game, 224, 160);
}

void Unk_ov128_020be0d4::func_ov128_020bc24c()
{
	if (data_ov128_02104384 == 0) {
		return;
	}
	func_ov128_020b8ecc(data_ov128_020fe3c4 + 4, data_ov128_020fe3d8, func_ov128_020b952c() / 100, -1, -1, 1, 0);
	func_ov128_020b8ecc(data_ov128_020fe3c4 + 28, data_ov128_020fe3d8, func_ov128_020b952c() % 100 / 10, -1, -1, 1, 0);
	func_ov128_020b8ecc(data_ov128_020fe3c4 + 44, data_ov128_020fe3d8, func_ov128_020b952c() % 10, -1, -1, 1, 0);
	func_ov127_02099e54(data_ov128_02100dec[3], data_ov128_020fe3c4 - 36, data_ov128_020fe3d8, 0);
	func_ov127_02099e54(data_ov128_02100dec[7], data_ov128_020fe3c4 + 16, data_ov128_020fe3d8, 0);
}

void Unk_ov128_020be0d4::func_ov128_020bc3c4()
{
	if (data_ov128_02104384 != 0) {
		func_ov128_020b8ecc(data_ov128_020fe3b8, data_ov128_020fe404, func_ov128_020b952c(), -1, -1, 0, 0);
	}
}

void Unk_ov128_020be0d4::func_ov128_020bc424()
{
	Unk_ov128_020bb3b4 *game = data_ov128_02104384;
	if (this->timer >= 120) {
		return;
	}
	if (this->timer != 0 && !func_02021514(0)) {
		return;
	}
	if (!game->virt_50(this->state)) {
		return;
	}
	this->render = 0;
	func_ov127_020996ac(47);
	if (func_ov128_020b954c()) {
		this->func_ov128_020bc774();
	} else {
		this->func_ov128_020bc83c();
	}
}

void Unk_ov128_020be0d4::func_ov128_020bc4d4()
{
	this->timer = 180;
	s32 type = takeNextMessage(3);
	func_ov127_0209987c(type, data_ov128_020fe3e8, data_ov128_020fe3ec, -1, -1, 16);
	func_ov127_02098d3c(3);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bc424;
}

void Unk_ov128_020be0d4::func_ov128_020bc55c()
{
	Unk_ov128_020bb3b4 *game = data_ov128_02104384;
	if (this->timer >= 120) {
		return;
	}
	if (this->timer != 0 && !func_02021514(0)) {
		return;
	}
	if (!game->virt_50(this->state)) {
		return;
	}
	this->render = 0;
	func_ov127_020996ac(47);
	if (func_ov128_020b954c()) {
		this->func_ov128_020bc774();
	} else {
		this->func_ov128_020bc83c();
	}
}

void Unk_ov128_020be0d4::func_ov128_020bc60c()
{
	this->timer = 180;
	func_ov127_0209987c(8, data_ov128_020fe420, data_ov128_020fe41c, -1, -1, 16);
	func_ov127_02098d3c(2);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bc55c;
}

void Unk_ov128_020be0d4::func_ov128_020bc678()
{
	if (this->timer == 0 && func_02021514(0)) {
		func_ov127_020996ac(7);
		func_ov130_021232bc(30);
		this->render = 0;
		this->func_ov128_020bcc34();
	}
	if (this->timer != 180) {
		return;
	}
	if (data_ov128_02104384 != 0) {
		data_ov128_02104384->virt_74();
	}
	s32 type = takeNextMessage(5);
	s32 y = data_ov128_020fe3cc;
	if (y < 0) {
		y -= func_ov127_02099ae0();
	}
	func_ov127_0209987c(type, data_ov128_020fe3f0, y, -1, -1, 16);
	func_ov127_02098d3c(1);
}

void Unk_ov128_020be0d4::func_ov128_020bc774()
{
	func_ov127_0209987c(7, 128, 20, -1, -1, 16);
	this->timer = 300;
	this->update = &Unk_ov128_020be0d4::func_ov128_020bc678;
	this->render = &Unk_ov128_020be0d4::func_ov128_020bc1f8;
	func_ov128_020b92a0();
}

void Unk_ov128_020be0d4::func_ov128_020bc7e4()
{
	if (this->timer != 0) {
		return;
	}
	if (!func_02021514(0)) {
		return;
	}
	func_ov130_021232bc(30);
	func_ov127_020996ac(7);
	this->render = 0;
	this->func_ov128_020bcc34();
}

void Unk_ov128_020be0d4::func_ov128_020bc83c()
{
	if (func_ov128_020b954c()) {
		this->func_ov128_020bc774();
		return;
	}
	func_ov127_0209987c(7, 128, 20, -1, -1, 16);
	this->timer = 120;
	this->update = &Unk_ov128_020be0d4::func_ov128_020bc7e4;
	this->render = &Unk_ov128_020be0d4::func_ov128_020bc1f8;
	func_ov128_020b92a0();
}

void Unk_ov128_020be0d4::func_ov128_020bc8c8()
{
	this->timer = 60;
	func_ov127_0209987c(15, data_ov128_020fe420, data_ov128_020fe41c, -1, -1, 16);
	func_ov127_02098d3c(2);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bc934;
}

void Unk_ov128_020be0d4::func_ov128_020bc934()
{
	if (data_0208b614->isFadedOut()) {
		Unk_ov128_020bb3b4 *game = data_ov128_02104384;
		if (game == 0) {
			return;
		}
		if (!game->virt_50(this->state)) {
			return;
		}
		data_0208b614->fadeIn(30, 0);
		func_ov127_02098ce0();
		func_ov127_02098da0();
		func_ov127_02098c8c(game, this->state);
		func_ov127_020996ac(47);
		this->finish();
		return;
	}
	if (this->timer != 0) {
		return;
	}
	if (data_0208b614->isFading()) {
		return;
	}
	data_0208b614->fadeOut(30, 0);
}

void Unk_ov128_020be0d4::func_ov128_020bca44()
{
	this->timer = 180;
	func_ov127_0209987c(5, data_ov128_020fe3bc, data_ov128_020fe3e4, -1, -1, 16);
	func_ov127_02098d3c(1);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bc934;
	this->render = &Unk_ov128_020be0d4::func_ov128_020bc24c;
}

void Unk_ov128_020be0d4::func_ov128_020bcac8()
{
	if (this->timer == 0) {
		if (func_ov127_02099720(0)) {
			data_0208b614->fadeOut(30, 0);
			this->update = &Unk_ov128_020be0d4::func_ov128_020bd6dc;
			return;
		}
		if (!func_ov127_02099720(2) && !func_ov127_02099720(1)) {
			return;
		}
		if (data_0208b614->isFading()) {
			return;
		}
		MGScene::func_02024ad0(&data_ov130_0213ad08);
		func_ov130_02135230(&data_ov130_0213ad08, 2);
		func_ov127_02099558();
		func_ov130_02123588(60);
	} else {
		func_ov127_0209987c(0, data_ov128_020fe410, data_ov128_020fe400, -1, -1, 16);
		func_ov127_0209987c(2, data_ov128_020fe3d4, data_ov128_020fe40c, -1, -1, 16);
		this->timer = 0;
	}
}

void Unk_ov128_020be0d4::func_ov128_020bcc10()
{
	this->timer = 10;
	this->update = &Unk_ov128_020be0d4::func_ov128_020bcac8;
}

void Unk_ov128_020be0d4::func_ov128_020bcc34()
{
	this->func_ov128_020bcc10();
}

void Unk_ov128_020be0d4::func_ov128_020bcc40()
{
	if (data_0208b614->isFadedOut()) {
		Unk_ov128_020bb3b4 *game = data_ov128_02104384;
		if (game == 0) {
			return;
		}
		if (!game->virt_50(this->state)) {
			return;
		}
		data_0208b614->fadeIn(30, 0);
		func_ov127_020996ac(47);
		func_ov127_02098ce0();
		func_ov127_02098da0();
		func_ov127_02098c8c(game, this->state);
		this->finish();
		return;
	}
	if (this->timer != 0) {
		return;
	}
	if (data_0208b614->isFading()) {
		return;
	}
	data_0208b614->fadeOut(30, 0);
}

void Unk_ov128_020be0d4::func_ov128_020bcd50()
{
	this->timer = 180;
	func_ov127_02098d3c(1);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bcc40;
	this->render = &Unk_ov128_020be0d4::func_ov128_020bc3c4;
}

void Unk_ov128_020be0d4::func_ov128_020bcd9c()
{
	if (func_ov127_02099720(0)) {
		data_0208b614->fadeOut(30, 0);
		this->update = &Unk_ov128_020be0d4::func_ov128_020bd6dc;
		return;
	}
	if (!func_ov127_02099720(2) && !func_ov127_02099720(1)) {
		return;
	}
	if (data_0208b614->isFading()) {
		return;
	}
	MGScene::func_02024ad0(&data_ov130_0213ad08);
	func_ov130_02135230(&data_ov130_0213ad08, 2);
	func_ov127_02099558();
	func_ov130_02123588(60);
}

void Unk_ov128_020be0d4::func_ov128_020bce54()
{
	if (this->timer != 0) {
		return;
	}
	func_ov127_0209987c(0, data_ov128_020fe410, data_ov128_020fe400, -1, -1, 16);
	func_ov127_0209987c(1, data_ov128_020fe3d4, data_ov128_020fe40c, -1, -1, 16);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bcd9c;
}

void Unk_ov128_020be0d4::func_ov128_020bcef0()
{
	this->timer = 180;
	func_ov127_02098d3c(2);
	func_ov127_0209987c(8, data_ov128_020fe3fc, data_ov128_020fe3dc, -1, -1, 12);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bce54;
}

void Unk_ov128_020be0d4::func_ov128_020bcf5c()
{
	if (this->timer != 0) {
		return;
	}
	Unk_ov128_020bb3b4 *game = data_ov128_02104384;
	if (game == 0) {
		return;
	}
	if (!game->virt_50(this->state)) {
		return;
	}
	func_ov127_020996ac(47);
	func_ov127_02098ce0();
	func_ov127_02098da0();
	func_ov127_02098c8c(game, this->state);
	this->finish();
}

void Unk_ov128_020be0d4::func_ov128_020bcfec()
{
	this->timer = 180;
	func_ov127_02098d3c(3);
	s32 type = takeNextMessage(3);
	func_ov127_0209987c(type, data_ov128_020fe418, data_ov128_020fe414 - (data_ov127_020b6f54 + 192), -1, -1, 11);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bcf5c;
}

void Unk_ov128_020be0d4::func_ov128_020bd088()
{
	if (this->timer != 0) {
		return;
	}
	Unk_ov128_020bb3b4 *game = data_ov128_02104384;
	if (game == 0) {
		return;
	}
	if (!game->virt_50(this->state)) {
		return;
	}
	func_ov127_020996ac(47);
	func_ov127_02098c8c(game, this->state);
	this->finish();
}

void Unk_ov128_020be0d4::func_ov128_020bd110()
{
	this->timer = 0;
	this->update = &Unk_ov128_020be0d4::func_ov128_020bd088;
}

void Unk_ov128_020be0d4::func_ov128_020bd134()
{
	this->timer = 120;
	func_ov127_0209987c(12, data_ov128_020fe3d0, data_ov128_020fe3c0, -1, -1, 16);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bd088;
}

void Unk_ov128_020be0d4::func_ov128_020bd198()
{
	if (getTime() == 0) {
		Unk_ov128_020bb3b4 *game = data_ov128_02104384;
		if (game == 0) {
			return;
		}
		if (!game->virt_50(this->state)) {
			return;
		}
		func_ov127_02098ce0();
		this->timer = 180;
		this->update = &Unk_ov128_020be0d4::func_ov128_020bd358;
		return;
	}
	Unk_ov128_020bb3b4 *game = data_ov128_02104384;
	if (game == 0) {
		return;
	}
	if (!game->virt_50(this->state)) {
		return;
	}
	func_ov127_02098ce0();
	func_ov127_02098da0();
	func_ov127_02098c8c(game, this->state);
	this->finish();
}

void Unk_ov128_020be0d4::func_ov128_020bd288()
{
	if (this->timer > 100) {
		return;
	}
	if (this->timer != 0) {
		return;
	}
	func_ov127_020996ac(47);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bd198;
	this->_24 = 1;
	data_ov128_020fe5c0 = 0;
	data_ov128_0210487c = 0;
}

void Unk_ov128_020be0d4::func_ov128_020bd2ec()
{
	this->timer = 120;
	func_ov127_0209987c(11, data_ov128_020fe3e0, data_ov128_020fe3f8, -1, -1, 16);
	func_ov130_021232a8(252);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bd288;
}

void Unk_ov128_020be0d4::func_ov128_020bd358()
{
	if (this->timer == 179) {
		func_ov127_0209987c(8, data_ov128_020fe420, data_ov128_020fe41c, -1, -1, 16);
		func_ov127_02098d3c(2);
		return;
	}
	if (this->timer != 0) {
		return;
	}
	if (data_0208b614->isFading()) {
		return;
	}
	MGScene::func_02024ad0(&data_ov130_0213ad08);
	func_ov130_02135230(&data_ov130_0213ad08, 2);
	func_ov127_02099558();
	func_ov130_02123588(60);
}

void Unk_ov128_020be0d4::func_ov128_020bd408()
{
	if (this->timer > 100) {
		return;
	}
	if (getTime() == 0) {
		if (this->timer != 0) {
			return;
		}
		Unk_ov128_020bb3b4 *game = data_ov128_02104384;
		if (game == 0) {
			return;
		}
		if (!game->virt_50(this->state)) {
			return;
		}
		data_ov128_020fe5c0 = 0;
		data_ov128_0210487c = 0;
		func_ov127_02098ce0();
		func_ov127_020996ac(47);
		this->timer = 180;
		this->update = &Unk_ov128_020be0d4::func_ov128_020bd358;
		return;
	}
	if (this->timer != 0) {
		return;
	}
	Unk_ov128_020bb3b4 *game = data_ov128_02104384;
	if (game == 0) {
		return;
	}
	if (!game->virt_50(this->state)) {
		return;
	}
	func_ov127_020996ac(47);
	func_ov127_02098ce0();
	func_ov127_02098da0();
	func_ov127_02098c8c(game, this->state);
	this->finish();
}

void Unk_ov128_020be0d4::func_ov128_020bd54c()
{
	this->timer = 120;
	func_ov127_0209987c(11, data_ov128_020fe3e0, data_ov128_020fe3f8, -1, -1, 16);
	func_ov130_021232a8(252);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bd408;
}

void Unk_ov128_020be0d4::func_ov128_020bd5b8()
{
	if (this->timer > 100) {
		return;
	}
	if (this->timer != 0) {
		return;
	}
	Unk_ov128_020bb3b4 *game = data_ov128_02104384;
	if (game == 0) {
		return;
	}
	if (!game->virt_50(this->state)) {
		return;
	}
	func_ov127_020996ac(47);
	func_ov127_02098ce0();
	func_ov127_02098da0();
	func_ov127_02098c8c(game, this->state);
	this->finish();
}

void Unk_ov128_020be0d4::func_ov128_020bd654()
{
	this->timer = 120;
	s32 type = takeNextMessage(9);
	func_ov127_0209987c(type, data_ov128_020fe3f4, data_ov128_020fe3c8, -1, -1, 16);
	func_ov130_021232a8(251);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bd5b8;
}

void Unk_ov128_020be0d4::func_ov128_020bd6dc()
{
	if (!data_0208b614->isFadedOut()) {
		return;
	}
	Unk_ov128_020bb3b4 *game = data_ov128_02104384;
	if (game == 0) {
		return;
	}
	data_0208b614->fadeIn(30, 0);
	func_ov127_020996ac(47);
	func_ov127_02098ce0();
	func_ov127_02098da0();
	func_ov127_02098c8c(game, this->state);
	this->finish();
}

void Unk_ov128_020be0d4::func_ov128_020bd77c()
{
	if (this->timer != 0) {
		return;
	}
	func_ov127_0209987c(0, data_ov128_020fe410, data_ov128_020fe400, -1, -1, 16);
	func_ov127_0209987c(2, data_ov128_020fe3d4, data_ov128_020fe40c, -1, -1, 16);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bd818;
}

void Unk_ov128_020be0d4::func_ov128_020bd818()
{
	if (func_ov127_02099720(0)) {
		data_0208b614->fadeOut(30, 0);
		this->update = &Unk_ov128_020be0d4::func_ov128_020bd6dc;
		return;
	}
	if (!func_ov127_02099720(2) && !func_ov127_02099720(1)) {
		return;
	}
	if (data_0208b614->isFading()) {
		return;
	}
	MGScene::func_02024ad0(&data_ov130_0213ad08);
	func_ov130_02135230(&data_ov130_0213ad08, 2);
	func_ov127_02099558();
	func_ov130_02123588(60);
}

void Unk_ov128_020be0d4::func_ov128_020bd8d0()
{
	this->timer = 60;
	s32 type = takeNextMessage(8);
	func_ov127_0209987c(type, data_ov128_020fe420, data_ov128_020fe41c, -1, -1, 16);
	func_ov127_02098d3c(2);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bd77c;
}

void Unk_ov128_020be0d4::func_ov128_020bd958()
{
	if (data_0208b614->isFadedOut()) {
		Unk_ov128_020bb3b4 *game = data_ov128_02104384;
		if (game == 0) {
			return;
		}
		if (!game->virt_50(this->state)) {
			return;
		}
		data_0208b614->fadeIn(30, 0);
		func_ov127_020996ac(47);
		func_ov127_02098ce0();
		func_ov127_02098da0();
		func_ov127_02098c8c(game, this->state);
		this->finish();
		return;
	}
	if (this->timer != 0) {
		return;
	}
	if (data_0208b614->isFading()) {
		return;
	}
	data_0208b614->fadeOut(30, 0);
}

void Unk_ov128_020be0d4::func_ov128_020bda68()
{
	this->timer = 180;
	func_ov127_0209987c(5, data_ov128_020fe3bc, data_ov128_020fe3e4, -1, -1, 16);
	func_ov127_02098d3c(1);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bd958;
}

void Unk_ov128_020be0d4::func_ov128_020bdad4()
{
	if (data_0208b614->isFadedOut()) {
		Unk_ov128_020bb3b4 *game = data_ov128_02104384;
		if (game == 0) {
			return;
		}
		if (!game->virt_50(this->state)) {
			return;
		}
		data_0208b614->fadeIn(30, 0);
		func_ov127_020996ac(47);
		func_ov127_02098c8c(game, this->state);
		this->finish();
		return;
	}
	if (this->timer != 0) {
		return;
	}
	if (data_0208b614->isFading()) {
		return;
	}
	data_0208b614->fadeOut(30, 0);
}

void Unk_ov128_020be0d4::func_ov128_020bdbdc()
{
	this->timer = 15;
	this->update = &Unk_ov128_020be0d4::func_ov128_020bdad4;
}

void Unk_ov128_020be0d4::func_ov128_020bdc00()
{
	Unk_ov128_020bb3b4 *game = data_ov128_02104384;
	if (data_0208b614->isFadedOut()) {
		data_0208b614->fadeIn(30, 0);
		func_ov127_020996ac(47);
		func_ov127_02098ce0();
		func_ov127_02098da0();
		func_ov127_02098c8c(game, this->state);
		this->finish();
		return;
	}
	if (this->timer != 0) {
		return;
	}
	if (data_0208b614->isFading()) {
		return;
	}
	if (game == 0) {
		return;
	}
	if (!game->virt_50(this->state)) {
		return;
	}
	data_0208b614->fadeOut(30, 0);
}

void Unk_ov128_020be0d4::func_ov128_020bdd10()
{
	this->timer = 180;
	s32 type = takeNextMessage(3);
	func_ov127_0209987c(type, data_ov128_020fe3e8, data_ov128_020fe3ec, -1, -1, 16);
	func_ov127_02098d3c(3);
	this->update = &Unk_ov128_020be0d4::func_ov128_020bdc00;
}

void Unk_ov128_020be0d4::func_ov128_020bdd98()
{
	if (this->state == -1) {
		return;
	}
	if (this->render) {
		(this->*this->render)();
	}
}

void Unk_ov128_020be0d4::func_ov128_020bddf0()
{
	if (this->state == -1) {
		return;
	}
	func_02043464(&this->timer, 0, 1);
	if (this->update) {
		(this->*this->update)();
	}
}

void Unk_ov128_020be0d4::func_ov128_020bde4c(s32 state)
{
	static State states[] = {
		&Unk_ov128_020be0d4::func_ov128_020bdd10,
		&Unk_ov128_020be0d4::func_ov128_020bdbdc,
		&Unk_ov128_020be0d4::func_ov128_020bda68,
		&Unk_ov128_020be0d4::func_ov128_020bd8d0,
		&Unk_ov128_020be0d4::func_ov128_020bd654,
		&Unk_ov128_020be0d4::func_ov128_020bd54c,
		&Unk_ov128_020be0d4::func_ov128_020bd2ec,
		&Unk_ov128_020be0d4::func_ov128_020bd134,
		&Unk_ov128_020be0d4::func_ov128_020bd110,
		&Unk_ov128_020be0d4::func_ov128_020bcfec,
		&Unk_ov128_020be0d4::func_ov128_020bcef0,
		&Unk_ov128_020be0d4::func_ov128_020bcd50,
		&Unk_ov128_020be0d4::func_ov128_020bcc34,
		&Unk_ov128_020be0d4::func_ov128_020bcc10,
		&Unk_ov128_020be0d4::func_ov128_020bca44,
		&Unk_ov128_020be0d4::func_ov128_020bc8c8,
		&Unk_ov128_020be0d4::func_ov128_020bc83c,
		&Unk_ov128_020be0d4::func_ov128_020bc774,
		&Unk_ov128_020be0d4::func_ov128_020bc60c,
		&Unk_ov128_020be0d4::func_ov128_020bc4d4,
	};
	this->state = state;
	this->begin = states[this->state];
	this->render = 0;
	if (this->begin) {
		(this->*this->begin)();
	}
}

Unk_ov128_020be0d4::Unk_ov128_020be0d4()
{
	this->state = -1;
	this->timer = 0;
	this->_20 = 0;
	this->_24 = 0;
}

// Default positions of the messages
extern "C" void func_ov128_020be0f0()
{
	setPosition(&data_ov128_020fe3e8, &data_ov128_020fe3ec, 128, 96);
	setPosition(&data_ov128_020fe3bc, &data_ov128_020fe3e4, 128, 96);
	setPosition(&data_ov128_020fe3f0, &data_ov128_020fe3cc, 128, -96);
	setPosition(&data_ov128_020fe420, &data_ov128_020fe41c, 128, 64);
	setPosition(&data_ov128_020fe3f4, &data_ov128_020fe3c8, 128, 96);
	setPosition(&data_ov128_020fe3e0, &data_ov128_020fe3f8, 128, 96);
	setPosition(&data_ov128_020fe3d0, &data_ov128_020fe3c0, 128, 88);
	setPosition(&data_ov128_020fe418, &data_ov128_020fe414, 128, 96);
	setPosition(&data_ov128_020fe3fc, &data_ov128_020fe3dc, 128, 40);
	setPosition(&data_ov128_020fe410, &data_ov128_020fe400, 128, 108);
	setPosition(&data_ov128_020fe3d4, &data_ov128_020fe40c, 128, 156);
	setPosition(&data_ov128_020fe3b8, &data_ov128_020fe404, 128, 96);
	setPosition(&data_ov128_020fe3c4, &data_ov128_020fe3d8, 128, 128);
	data_ov128_020fe408 = 47;
	data_ov127_020b1764 = 1;
}

inline s32 abs32(s32 value)
{
	return value < 0 ? -value : value;
}

// Moves to `target` in 0x1000 / speed frames
inline void Unk_ov128_020bfee8::launch(s32 speed)
{
	Vec2_32 offset = func_02045fb8(&this->target, &this->position.x);
	Vec2_32 step = func_02045f60(&offset, speed);
	this->speed.x = step.x;
	this->speed.y = step.y;
}

inline void Unk_ov128_020bfee8::move()
{
	func_02043464(&this->position.x, this->target.x, this->speed.x);
	func_02043464(&this->position.y, this->target.y, this->speed.y);
}

inline void Unk_ov128_020bfee8::bounce()
{
	s32 duration = data_ov128_020fb2cc;
	s32 speed = -((this->timer - (duration >> 1)) << 12) / duration - 0x600;
	this->position.y += _FixedMul(speed, 0x4000);
}

Unk_ov128_020bfee8 data_ov128_02104894[20];

void Unk_ov128_020bfee8::func_ov128_020be278()
{
	if (!func_0204354c(&this->timer, 0, 1)) {
		return;
	}
	this->move();
	Vec2_32 offset = func_02045fb8(&this->target, &this->position.x);
	if (offset.x == 0 && offset.y == 0 && func_0204354c(&this->timer, 0, 1)) {
		func_ov130_021232a8(0x10d);
		func_ov128_020baf64(1);
		func_02043464(&data_ov128_02104850, 0, 1);
		this->func_ov128_020beae0();
	}
}

void Unk_ov128_020bfee8::func_ov128_020be344(const Vec2_32 &start)
{
	this->position.x = start.x;
	this->position.y = start.y;
	this->timer = 0;
	this->visible = 1;
	this->target.set(0xc000);
	this->launch(0x100);
	this->speed.x = abs32(this->speed.x);
	this->speed.y = abs32(this->speed.y);
	this->update = &Unk_ov128_020bfee8::func_ov128_020be278;
}

void Unk_ov128_020bfee8::func_ov128_020be3fc()
{
	this->move();
	Vec2_32 offset = func_02045fb8(&this->target, &this->position.x);
	if (offset.x == 0 && offset.y == 0) {
		func_02043464(&data_ov128_02104860, 0, 1);
		func_ov128_020baf64(1);
		this->func_ov128_020beae0();
	}
}

void Unk_ov128_020bfee8::func_ov128_020be488()
{
	this->target.set(0xc000);
	this->launch(0xc0);
	this->speed.x = abs32(this->speed.x);
	this->speed.y = abs32(this->speed.y);
	this->update = &Unk_ov128_020bfee8::func_ov128_020be3fc;
}

void Unk_ov128_020bfee8::func_ov128_020be520()
{
	this->bounce();
	if (func_0204354c(&this->timer, 0, 1)) {
		func_02043464(&data_ov128_02104860, 0, 1);
		this->func_ov128_020beae0();
	}
}

void Unk_ov128_020bfee8::func_ov128_020be5b4()
{
	this->move();
	Vec2_32 offset = func_02045fb8(&this->target, &this->position.x);
	if (offset.x == 0 && offset.y == 0) {
		this->update = &Unk_ov128_020bfee8::func_ov128_020be520;
	}
}

void Unk_ov128_020bfee8::func_ov128_020be630()
{
	func_ov128_020baf34(1);
	this->visible = 1;
	this->position.set(0xc000);
	this->target.x = 0x80000;
	this->target.y = (-func_ov127_02099ae0() - 16) << 12;
	this->launch(0xc0);
	this->speed.x = abs32(this->speed.x);
	this->speed.y = abs32(this->speed.y);
	this->timer = 20;
	func_ov130_021232a8(0x10e);
	this->update = &Unk_ov128_020bfee8::func_ov128_020be5b4;
}

void Unk_ov128_020bfee8::func_ov128_020be708()
{
	this->bounce();
	if (func_0204354c(&this->timer, 0, 1)) {
		func_02043464(&data_ov128_02104860, 0, 1);
		this->func_ov128_020beae0();
	}
}

void Unk_ov128_020bfee8::func_ov128_020be79c()
{
	this->move();
	Vec2_32 offset = func_02045fb8(&this->target, &this->position.x);
	if (offset.x == 0 && offset.y == 0) {
		this->update = &Unk_ov128_020bfee8::func_ov128_020be708;
	}
}

void Unk_ov128_020bfee8::func_ov128_020be818()
{
	this->target.x = 0x80000;
	this->launch(0xc0);
	this->speed.x = abs32(this->speed.x);
	this->speed.y = abs32(this->speed.y);
	this->timer = 20;
	func_ov130_021232a8(0x10e);
	this->update = &Unk_ov128_020bfee8::func_ov128_020be79c;
}

void Unk_ov128_020bfee8::func_ov128_020be8c0(const Vec2_32 &destination)
{
	this->visible = 1;
	this->position.set(0xc000);
	this->target.x = destination.x;
	this->target.y = destination.y;
	this->launch(0x100);
	this->speed.x = abs32(this->speed.x);
	this->speed.y = abs32(this->speed.y);
	if (this->update != &Unk_ov128_020bfee8::func_ov128_020be9b4) {
		func_ov128_020baf34(1);
	}
	this->update = &Unk_ov128_020bfee8::func_ov128_020bea44;
}

void Unk_ov128_020bfee8::func_ov128_020be9a8()
{
	this->visible = 0;
}

void Unk_ov128_020bfee8::func_ov128_020be9b4()
{
	this->move();
	Vec2_32 offset = func_02045fb8(&this->target, &this->position.x);
	if (offset.x == 0 && offset.y == 0) {
		func_ov128_020baf64(1);
		this->func_ov128_020be9a8();
		this->update = &Unk_ov128_020bfee8::func_ov128_020bea44;
	}
}

void Unk_ov128_020bfee8::func_ov128_020bea44()
{
	this->move();
}

void Unk_ov128_020bfee8::func_ov128_020bea70()
{
	if (this->visible == 0) {
		return;
	}
	func_ov128_020b907c(this->position.x >> 12, this->position.y >> 12, -1, -1);
}

void Unk_ov128_020bfee8::func_ov128_020beaac()
{
	(this->*this->update)();
}

void Unk_ov128_020bfee8::func_ov128_020beae0()
{
	this->func_ov128_020be9a8();
	this->timer = 0;
	this->update = &Unk_ov128_020bfee8::func_ov128_020bea44;
}

extern "C" void func_ov128_020beb10()
{
	if (!func_02043464(&data_ov128_02104854, 0, 1)) {
		return;
	}
	if (func_ov128_020b96b4() == 2) {
		func_ov128_020b949c(getTime());
	}
	data_ov128_02104854 = 0;
	data_ov128_02104844 = 1;
	data_ov128_0210484c = 0;
}

extern "C" void func_ov128_020beb90()
{
	for (s32 i = 0; i < 20; i++) {
		if (data_ov128_02104894[i].visible != 0) {
			return;
		}
	}
	if (data_ov128_02104850 > 0) {
		s32 count = data_ov128_02104850 > 20 ? 20 : data_ov128_02104850;
		s32 delay = 8;
		if (data_ov128_02104850 > 20) {
			delay >>= 1;
		}
		for (s32 i = 0; i < count; i++) {
			s32 x = i % 5 << 16;
			s32 y = -(i / 5 << 16);
			Vec2_32 start(0x60000, (-func_ov127_02099ae0() - 16) << 12);
			if (data_ov128_02104850 < 5) {
				start.x = (128 - (data_ov128_02104850 - 1) * 8) << 12;
			}
			start.x += x;
			start.y += y;
			data_ov128_02104894[i].func_ov128_020be344(start);
			data_ov128_02104894[i].timer = i * delay;
		}
		data_ov128_02104854 = 0;
	} else {
		data_ov128_02104854 = 60;
		data_ov128_0210484c = func_ov128_020beb10;
	}
}

extern "C" void func_ov128_020bed14()
{
	if (!func_02043464(&data_ov128_02104854, 0, 1)) {
		return;
	}
	s32 count = data_ov128_02104850 > 20 ? 20 : data_ov128_02104850;
	s32 delay = 8;
	if (data_ov128_02104850 > 20) {
		delay >>= 1;
	}
	for (s32 i = 0; i < count; i++) {
		s32 x = i % 5 << 16;
		s32 y = -(i / 5 << 16);
		Vec2_32 start(0x60000, (-func_ov127_02099ae0() - 16) << 12);
		if (data_ov128_02104850 < 5) {
			start.x = (128 - (data_ov128_02104850 - 1) * 8) << 12;
		}
		start.x += x;
		start.y += y;
		data_ov128_02104894[i].func_ov128_020be344(start);
		data_ov128_02104894[i].timer += i * delay;
	}
	data_ov128_02104854 = 0;
	data_ov128_0210484c = func_ov128_020beb90;
}

extern "C" void func_ov128_020bee78(s32 amount)
{
	for (s32 i = 0; i < 20; i++) {
		data_ov128_02104894[i].func_ov128_020be9a8();
	}
	data_ov128_02104850 = amount;
	data_ov128_02104854 = 0;
	data_ov128_02104844 = 3;
	if (data_ov128_020fe5c0 != 0) {
		data_ov128_02104880 = amount;
		data_ov128_0210487c = 1;
	}
	data_ov128_0210484c = func_ov128_020bed14;
}

extern "C" void func_ov128_020bef14()
{
	if (data_ov128_02104864 > 0) {
		if (!func_02043464(&data_ov128_02104854, 0, 1)) {
			return;
		}
		data_ov128_02104894[data_ov128_02104884].func_ov128_020be488();
		data_ov128_02104868 = data_ov128_02104884;
		func_02043464(&data_ov128_02104884, 0, 1);
		if (!func_02043464(&data_ov128_02104864, 0, 1)) {
			data_ov128_02104854 = 12;
		}
		return;
	}
	if (data_ov128_02104894[data_ov128_02104868].visible != 0) {
		return;
	}
	data_ov128_02104844 = 1;
	data_ov128_0210484c = 0;
}

extern "C" void func_ov128_020bf008()
{
	if (func_02043464(&data_ov128_02104854, 0, 1)) {
		data_ov128_02104844 = 1;
		data_ov128_0210484c = 0;
	}
}

extern "C" void func_ov128_020bf058()
{
	if (data_ov128_02104864 > 0 && getTime() != 0) {
		if (!func_02043464(&data_ov128_02104854, 0, 1)) {
			return;
		}
		if (data_ov128_02104848 != 0) {
			if (getTime() <= data_ov128_02104864) {
				func_ov130_021232a8(0x110);
			} else {
				func_ov130_021232a8(0x10f);
			}
			data_ov128_02104848 = 0;
		}
		data_ov128_02104894[data_ov128_02104884].func_ov128_020be630();
		data_ov128_0210486c = data_ov128_02104884;
		if (func_02043464(&data_ov128_02104884, 20, 1)) {
			data_ov128_02104884 = 0;
		}
		if (!func_02043464(&data_ov128_02104864, 0, 1)) {
			data_ov128_02104854 = 16;
		}
		return;
	}
	if (data_ov128_02104894[data_ov128_0210486c].visible != 0) {
		return;
	}
	data_ov128_02104854 = 60;
	data_ov128_0210484c = func_ov128_020bf008;
}

extern "C" void func_ov128_020bf1d8()
{
	if (func_02043464(&data_ov128_02104854, 0, 1)) {
		data_ov128_02104844 = 1;
		data_ov128_0210484c = 0;
	}
}

extern "C" void func_ov128_020bf228()
{
	if (data_ov128_02104864 > 0) {
		if (!func_02043464(&data_ov128_02104854, 0, 1)) {
			return;
		}
		data_ov128_02104894[data_ov128_02104884].func_ov128_020be818();
		if (data_ov128_02104848 != 0) {
			if (getTime() == 0 && data_ov128_02104884 == 0) {
				func_ov130_021232a8(0x110);
			} else {
				func_ov130_021232a8(0x10f);
			}
			data_ov128_02104848 = 0;
		}
		data_ov128_02104870 = data_ov128_02104884;
		func_02043464(&data_ov128_02104884, 0, 1);
		if (!func_02043464(&data_ov128_02104864, 0, 1)) {
			data_ov128_02104854 = 16;
		}
		return;
	}
	if (data_ov128_02104894[data_ov128_02104870].visible != 0) {
		return;
	}
	data_ov128_02104854 = 60;
	data_ov128_0210484c = func_ov128_020bf1d8;
}

extern "C" void func_ov128_020bf384()
{
	if (data_ov128_02104864 > 0) {
		if (!func_02043464(&data_ov128_02104854, 0, 1)) {
			return;
		}
		data_ov128_02104894[data_ov128_02104884].func_ov128_020be818();
		if (data_ov128_02104848 != 0) {
			if (getTime() != 0) {
				func_ov130_021232a8(0x10f);
			} else {
				func_ov130_021232a8(0x110);
			}
			data_ov128_02104848 = 0;
		}
		data_ov128_0210485c = data_ov128_02104884;
		func_02043464(&data_ov128_02104884, 0, 1);
		if (!func_02043464(&data_ov128_02104864, 0, 1)) {
			data_ov128_02104854 = 16;
		}
		return;
	}
	if (data_ov128_02104894[data_ov128_0210485c].visible != 0) {
		return;
	}
	data_ov128_02104854 = 60;
	data_ov128_0210484c = func_ov128_020bf1d8;
}

extern "C" void func_ov128_020bf4d0()
{
	data_ov128_02104844 = 4;
	data_ov128_02104854 = 30;
	data_ov128_02104864 = data_ov128_02104860;
	data_ov128_0210484c = func_ov128_020bef14;
}

extern "C" void func_ov128_020bf52c()
{
	data_ov128_02104844 = 2;
	data_ov128_02104854 = 0;
	data_ov128_02104864++;
	data_ov128_02104848 = 1;
	data_ov128_0210484c = func_ov128_020bf228;
}

extern "C" void func_ov128_020bf594(s32 amount)
{
	data_ov128_02104844 = 2;
	data_ov128_02104854 = 0;
	data_ov128_02104864 = amount;
	if (data_ov128_020fe5c0 != 0) {
		data_ov128_02104880 = -amount;
		data_ov128_0210487c = 1;
	}
	data_ov128_02104848 = 1;
	data_ov128_0210484c = func_ov128_020bf058;
}

extern "C" void func_ov128_020bf620()
{
	data_ov128_02104844 = 2;
	data_ov128_02104854 = 0;
	data_ov128_02104864 = data_ov128_02104860;
	if (data_ov128_020fe5c0 != 0) {
		data_ov128_02104880 = -data_ov128_02104860;
		data_ov128_0210487c = 1;
	}
	data_ov128_02104848 = 1;
	data_ov128_0210484c = func_ov128_020bf384;
}

// Selects the next icon, waiting `delay` frames
inline void selectNextIcon(s32 delay)
{
	if (data_ov128_02104884 != data_ov128_02104860 - 1) {
		data_ov128_02104884++;
		data_ov128_02104854 = delay;
		return;
	}
	data_ov128_02104844 = 1;
	data_ov128_0210484c = 0;
}

inline void selectNextIcon()
{
	s32 last = data_ov128_02104860 - 1;
	data_ov128_02104858 = 0;
	if (data_ov128_02104884 != last) {
		data_ov128_02104884++;
		return;
	}
	data_ov128_02104844 = 1;
	data_ov128_0210484c = 0;
}

extern "C" void func_ov128_020bf6b8()
{
	if (data_ov128_02104860 <= data_ov128_02104884) {
		return;
	}
	if (data_ov128_02104884 < data_ov128_02104878) {
		if (!func_02043464(&data_ov128_02104854, 0, 1)) {
			return;
		}
		Vec2_32 destination((data_ov128_02104884 * 16 + 8) << 12, (-func_ov127_02099ae0() - 16) << 12);
		data_ov128_02104894[data_ov128_02104884].func_ov128_020be8c0(destination);
		func_ov130_021232a8(0x111);
		s32 last = data_ov128_02104860 - 1;
		data_ov128_02104854 = 24;
		if (data_ov128_02104884 != last) {
			data_ov128_02104884++;
		} else {
			data_ov128_02104858 = 0;
			data_ov128_02104844 = 1;
			data_ov128_0210484c = 0;
		}
	} else {
		Vec2_32 destination((data_ov128_02104884 * 16 + 8) << 12, (-func_ov127_02099ae0() - 16) << 12);
		data_ov128_02104894[data_ov128_02104884].func_ov128_020be8c0(destination);
		selectNextIcon();
	}
}

extern "C" void func_ov128_020bf87c()
{
	if (data_ov128_02104860 <= data_ov128_02104884) {
		return;
	}
	if (!func_02043464(&data_ov128_02104854, 0, 1)) {
		return;
	}
	Vec2_32 destination((data_ov128_02104884 * 16 + 8) << 12, (-func_ov127_02099ae0() - 16) << 12);
	data_ov128_02104894[data_ov128_02104884].func_ov128_020be8c0(destination);
	func_ov130_021232a8(0x111);
	selectNextIcon(24);
}

extern "C" void func_ov128_020bf984()
{
	if (getTime() == 0) {
		func_ov130_021232bc(9);
		return;
	}
	if (data_ov128_02104874 != 0 || data_ov128_02104860 >= data_ov128_020fe5bc) {
		func_ov130_021232bc(9);
		return;
	}
	if (data_ov128_02104858 != 0) {
		return;
	}
	data_ov128_02104858 = 1;
	func_02043464(&data_ov128_02104860, data_ov128_020fe5bc, 1);
	data_ov128_02104884 = data_ov128_02104860 - 1;
	func_ov130_021232a8(0x112);
	data_ov128_0210484c = func_ov128_020bf6b8;
}

extern "C" void func_ov128_020bfa64(s32 amount)
{
	data_ov128_020fe5bc = 5;
	func_02043464(&data_ov128_02104860, 5, amount);
	data_ov128_02104884 = 0;
	data_ov128_02104878 = amount;
	data_ov128_02104858 = 1;
	data_ov128_02104854 = 0;
	data_ov128_0210484c = func_ov128_020bf6b8;
}

extern "C" void func_ov128_020bfadc(s32 amount)
{
	if (data_ov128_02104874 != 0) {
		return;
	}
	s32 time = getTime();
	if (amount <= time) {
		time = amount;
	}
	data_ov128_02104860 += time;
	data_ov128_0210484c = func_ov128_020bf87c;
	func_ov130_021232a8(0x111);
	data_ov128_02104874 = 1;
}

extern "C" void func_ov128_020bfc54(s32 amount);

extern "C" void func_ov128_020bfb64()
{
	if (data_ov128_02104874 == 0 && data_ov128_02104860 != 0) {
		if (FrameCounter & 16) {
			func_ov127_02099dc8(data_ov127_020b2e08[0], 20, 48, -1, -1);
		} else {
			func_ov127_02099dc8(data_ov127_020b2e08[1], 20, 48, -1, -1);
		}
		func_ov127_02099dc8(data_ov127_020b2e08[2], 20, 48, -1, -1);
	}
	if (data_ov128_0210487c != 0) {
		func_ov128_020bfc54(data_ov128_02104880);
	}
	for (s32 i = 0; i < 20; i++) {
		data_ov128_02104894[i].func_ov128_020bea70();
	}
}

extern "C" void func_ov128_020bfc54(s32 amount)
{
	s32 value;
	MGSprite *sign;
	s32 color;
	value = amount < 0 ? -amount : amount;
	if (amount >= 0) {
		sign = data_ov128_02100dec[10];
		color = 20;
	} else {
		sign = data_ov128_02100dec[11];
		color = 40;
	}
	func_ov128_020b907c(110, 96, 0, -1);
	func_ov127_02099e54(sign, 128, 96, 0);
	func_ov128_020b8ecc(146, 96, value, 0, -1, 2, color);
}

extern "C" void func_ov128_020bfce0()
{
	if (data_ov128_02104874 == 0 && data_ov128_02104860 != 0) {
		if (isTouchTriggered(data_0208b4c4)) {
			s32 x = data_0208b4c8[data_0208b4c4].x;
			s32 y = data_0208b4c8[data_0208b4c4].y;
			if (x < 64 && y < 80) {
				func_ov128_020bf984();
			}
		}
	}
	for (s32 i = 0; i < 20; i++) {
		data_ov128_02104894[i].func_ov128_020beaac();
	}
	if (data_ov128_0210484c != 0) {
		data_ov128_0210484c();
	}
}

extern "C" void func_ov128_020bfdc8()
{
	for (s32 i = 0; i < 20; i++) {
		data_ov128_02104894[i].func_ov128_020beae0();
	}
	data_ov128_02104884 = 0;
	data_ov128_02104860 = 0;
	data_ov128_020fe5bc = 5;
	data_ov128_02104864 = 0;
	data_ov128_02104850 = 0;
	data_ov128_02104854 = 0;
	data_ov128_02104844 = 0;
	data_ov128_02104874 = 0;
	data_ov128_02104858 = 0;
	data_ov128_02104848 = 0;
	data_ov128_02104880 = 0;
	data_ov128_0210487c = 0;
	data_ov128_020fe5c0 = 0;
	data_ov128_0210484c = 0;
}

inline Ns3dAnimationData *getAnimation(const Unk_0204430c &resource)
{
	return Ns_3dGetAnimation((Ns3dFileHeader *)resource.file, 0);
}

inline void Unk_ov128_020c218c::setAnimation(void *bca, u32 type)
{
	this->model.setAnimation(bca, 0, type, 0x800, 0);
}

inline void Unk_ov128_020c218c::resetAnimation(void *bca, u32 type)
{
	this->model.setAnimation(bca, 0, type, 0x800, 0);
	this->model.frameController.currentFrame = 0;
}

inline void Unk_ov128_020c218c::bounceBack()
{
	this->resetAnimation(*data_ov128_020fe6c8[this->bounceSound], 0x40000000);
	func_ov128_020bb608(0, this->bounceSound, this->position.x);
}

inline s32 dot(const Vec3_32 *a, const Vec3_32s *b)
{
	return Nitro::Math_func_01ffce30(a, b);
}

inline void addVectors(Vec3_32 *a, const Vec3_32s *b, Vec3_32 *result)
{
	Nitro::Math_AddVec3_32s(a, b, result);
}

inline Vec3_32s *toVector(const Vec3_32s &vector)
{
	return (Vec3_32s *)&vector;
}

inline void subtract(Vec3_32 *vector, const Vec3_32s &other)
{
	Nitro::Math_func_01ffce74(vector, &other, vector);
}

inline void add(Vec3_32 *vector, const Vec3_32s &other)
{
	Nitro::Math_AddVec3_32s(vector, &other, vector);
}

inline s32 playEffect(s32 handle, s32 effect, s32 x, s32 y, s32 z, const Vec3_16s *rotation = 0)
{
	Vec3_32 position(x, y, z);
	return func_02022890(handle, effect, &position, rotation, 0, 0, 0);
}

Vec3_32 &Unk_ov128_020c218c::getVelocity()
{
	return this->velocity;
}

bool Unk_ov128_020c218c::virt_0c()
{
	return this->state != &Unk_ov128_020c218c::func_ov128_020c12e8 && this->state != &Unk_ov128_020c218c::func_ov128_020c1d98;
}

Vec3_32 &Unk_ov128_020c218c::getPrevPosition()
{
	return this->prevPosition;
}

Vec3_32 &Unk_ov128_020c218c::getPosition()
{
	return this->position;
}

void Unk_ov128_020c218c::func_ov128_020bffb8()
{
	this->model.render(&data_ov128_020fb2ec);
}

void Unk_ov128_020c218c::func_ov128_020bffdc()
{
	MTX::setTranslation(Game_modelMatrix, this->position.x, this->position.y, this->position.z);
	MTX::rotateY(Game_modelMatrix, this->rotation.y);
	this->model.matrix = Game_modelMatrix;
}

void Unk_ov128_020c218c::func_ov128_020c002c()
{
	this->prevPosition = this->position;
	if (this->state != 0) {
		(this->*this->state)();
	}
	this->func_ov128_020c014c();
	if (this->velocity.y > _FixedMul(this->_54, 0xb4b) && this->model.animationData == getAnimation(data_ov128_02104cf4)) {
		this->effect = playEffect(this->effect, 8, this->position.x, this->position.y, this->position.z);
	}
	this->func_ov128_020bffdc();
	this->model.frameController.update();
}

void Unk_ov128_020c218c::func_ov128_020c014c()
{
	func_02043464(&this->velocity.y, data_ov128_02104c70, this->gravity);
	addVectors(&this->position, &this->velocity, &this->position);
}

void Unk_ov128_020c218c::func_ov128_020c0188()
{
	if (this->position.y >= -0x120000) {
		return;
	}
	this->velocity.y = 0;
	this->func_ov128_020c1dac();
}

void Unk_ov128_020c218c::func_ov128_020c01bc()
{
	if (this->state == &Unk_ov128_020c218c::func_ov128_020c1d98 || this->state == &Unk_ov128_020c218c::func_ov128_020c02b4) {
		return;
	}
	this->gravity = 0x100;
	this->velocity.x = 0;
	this->velocity.y = 0x2000;
	func_ov130_021232a8(0x155);
	this->resetAnimation(data_ov128_02104c60, 0);
	this->state = &Unk_ov128_020c218c::func_ov128_020c0188;
}

void Unk_ov128_020c218c::func_ov128_020c02b4()
{
	if (this->position.y <= data_ov128_02104cb4[this->platform]) {
		this->position.y = data_ov128_02104cb4[this->platform];
		this->velocity.y = 0;
	}
	if (this->model.animationData == getAnimation(data_ov128_02104ccc)) {
		func_02043604(&this->rotation.y, 0, 2, 0x1000);
		if (this->model.frameController.finished()) {
			this->setAnimation(data_ov128_02104c58, 0);
		}
		return;
	}
	if (this->position.x > 0) {
		func_02043464(&this->velocity.x, 0x4000, 0x800);
		func_0204354c(&this->rotation.y, 0x4000, 0x1000);
	} else {
		func_02043464(&this->velocity.x, -0x4000, 0x800);
		func_0204354c(&this->rotation.y, -0x4000, 0x1000);
	}
	if (this->position.x <= 0x90000 && this->position.x >= -0x90000) {
		return;
	}
	func_ov130_02123270(0x14c, 0x100000);
	func_02043464(&data_ov128_02104ca0, 0x270f, 1);
	data_ov128_02104c9c--;
	data_ov128_02104c90--;
	s32 x;
	s32 y;
	if (this->position.y > 0) {
		func_ov127_0209cf5c(data_ov128_0210439c, &this->position.x, &x, &y);
		y -= func_ov127_02099ae0() + 192;
	} else {
		func_ov127_0209cf5c(data_ov128_0210438c, &this->position.x, &x, &y);
	}
	y -= 32;
	func_ov128_020ece30(y << 12, data_ov128_02104ca0);
	if (++data_ov128_02104ca4 >= 6) {
		data_ov128_02104ca4 = 0;
	}
	const Vec3_32s &start = data_ov128_020fb2f8[data_ov128_02104ca4];
	this->position.x = start.x;
	this->position.y = start.y;
	this->position.z = start.z;
	this->velocity = data_0208b748;
	this->func_ov128_020c1dac();
}

void Unk_ov128_020c218c::func_ov128_020c0524()
{
	this->position.y = data_ov128_02104cb4[this->platform];
	this->velocity.x = 0;
	this->velocity.y = 0;
	func_ov128_020bb608(0, 16, this->position.x);
	this->setAnimation(data_ov128_02104cb0, 0x40000000);
	data_ov128_02104c90++;
	this->state = &Unk_ov128_020c218c::func_ov128_020c02b4;
	this->func_ov128_020c02b4();
}

void Unk_ov128_020c218c::func_ov128_020c05c0()
{
	func_02043464(&this->position.y, data_ov128_02104cb4[this->platform], 0x4000);
	if (this->position.x > 0) {
		func_020433f8(&this->rotation.y, 0x4000, 0x1000);
	} else {
		func_020433f8(&this->rotation.y, -0x4000, 0x1000);
	}
	this->velocity.x = 0;
	this->velocity.y = 0;
	if (this->model.animationData == getAnimation(data_ov128_02104cdc) && this->model.frameController.finished()) {
		if (this->platform == data_ov128_02104c54) {
			this->func_ov128_020c0524();
		} else {
			this->func_ov128_020c18f4();
		}
	}
}

void Unk_ov128_020c218c::func_ov128_020c0680()
{
	this->velocity = data_0208b748;
	this->setAnimation(data_ov128_02104c80, 0x40000000);
	func_ov128_020bb608(0, 23, this->position.x);
	this->state = &Unk_ov128_020c218c::func_ov128_020c05c0;
	this->position.y += 0x20000;
	this->func_ov128_020c05c0();
}

void Unk_ov128_020c218c::func_ov128_020c0718()
{
	if (this->position.x > 0) {
		if (this->position.y <= data_ov128_02104cb4[this->platform]) {
			if (this->platform == data_ov128_02104c54) {
				this->func_ov128_020c0524();
			} else {
				this->func_ov128_020c18f4();
			}
			func_ov130_02123270(0x143, this->position.x + 0x80000);
		} else if (this->position.y >= data_ov128_02104cb4[1] + 0x30000) {
			if (this->platform == 1) {
				this->position.y = data_ov128_02104cb4[1] + 0x30000;
			}
		}
	} else if (this->position.y <= data_ov128_02104cb4[0]) {
		func_ov130_02123270(0x143, this->position.x + 0x80000);
		this->func_ov128_020c1cd4();
		return;
	}
	if (this->position.x > 0x70000) {
		this->position.x = 0x70000;
		this->velocity.x = 0;
	} else if (this->position.x < -0x70000) {
		this->position.x = -0x70000;
		this->velocity.x = 0;
	}
}

void Unk_ov128_020c218c::func_ov128_020c0800()
{
	this->state = &Unk_ov128_020c218c::func_ov128_020c0718;
	this->func_ov128_020c0718();
}

void Unk_ov128_020c218c::func_ov128_020c0824()
{
	if (this->velocity.y <= 0) {
		this->func_ov128_020c1628();
		return;
	}
	if (this->model.animationData == getAnimation(data_ov128_02104cf4)) {
		if (this->model.frameController.passing(12) || this->model.frameController.passing(24)) {
			func_ov130_02123270(0x144, this->position.x + 0x80000);
		}
	}
	func_ov127_0209ce28(data_ov128_0210438c, &this->position.x, this->_64);
	if ((this->position.x < -0x5c000 && this->velocity.x < 0) || (this->position.x > 0x5c000 && this->velocity.x > 0)) {
		if (this->position.y > data_ov128_02104cb4[0]) {
			this->platform = 0;
			this->func_ov128_020c0800();
			return;
		}
		if (this->position.y > data_ov128_02104cb4[0] - 0x20000) {
			if (this->position.x > 0) {
				this->platform = 0;
				this->func_ov128_020c0680();
				return;
			}
		} else if (this->position.x > 0 && this->position.y < data_ov128_02104cb4[1] + 0x30000) {
			if (this->position.y > data_ov128_02104cb4[1]) {
				this->platform = 1;
				this->func_ov128_020c0800();
				return;
			}
			if (this->position.y > data_ov128_02104cb4[1] - 0x20000) {
				this->platform = 1;
				this->func_ov128_020c0680();
				return;
			}
		}
		if (this->velocity.y > 0) {
			this->bounceSound = 2;
			this->bounceBack();
		}
		func_ov130_02123270(0x142, this->position.x + 0x80000);
		this->velocity.x *= -1;
	} else if (this->collision == 3) {
		this->virt_10();
		this->velocity.x *= -1;
	}
	if (this->velocity.x > 0x4000) {
		func_020433f8(&this->rotation.y, 0x6000, 0xc00);
	} else if (this->velocity.x < -0x4000) {
		func_020433f8(&this->rotation.y, -0x6000, 0xc00);
	} else {
		func_020433f8(&this->rotation.y, (s16)this->velocity.x, 0xc00);
	}
}

inline s32 clamp(s32 value, s32 low, s32 high)
{
	if (value < low) {
		return low;
	}
	if (value > high) {
		return high;
	}
	return value;
}

inline s32 max(s32 a, s32 b)
{
	if (a >= b) {
		b = a;
	}
	return b;
}

void Unk_ov128_020c218c::func_ov128_020c0abc()
{
	s32 height = this->_18;
	s32 distance = abs32(this->_14);
	Vec3_32 normal(this->getNormal());
	subtract(&this->velocity, func_02045b24(&normal, _FixedMul(dot(&this->velocity, &normal), 0x1400)));
	s32 ratio = FixedDiv(height, height + distance);
	this->gravity = data_ov128_02104c5c;
	Vec3_16s angle;
	angle.x = normal.x;
	angle.y = normal.y;
	angle.z = normal.z;
	playEffect(0, 6, this->position.x, this->position.y, this->position.z, &angle);
	playEffect(0, 7, this->position.x, this->position.y, this->position.z, &angle);
	this->effect = playEffect(this->effect, 8, this->position.x, this->position.y, this->position.z);
	add(&this->velocity, func_02045b24(&normal, _FixedMul(data_ov128_02104c78, ratio)));
	this->velocity.x = clamp(this->velocity.x, -0x1000, 0x1000);
	this->velocity.y = max(this->velocity.y, data_ov128_02104c78 >> 1);
	this->_54 = this->velocity.y;
	this->virt_10();
	if (this->bounceSound != 0) {
		this->bounceSound = 0;
	} else {
		this->bounceSound = 1;
	}
	this->resetAnimation(data_ov128_02104c6c, 0x40000000);
	func_ov128_020bb608(0, 4, this->position.x);
	func_ov130_02123270(0x144, this->position.x + 0x80000);
	this->_74 = 0;
	this->state = &Unk_ov128_020c218c::func_ov128_020c0824;
	this->func_ov128_020c0824();
}

void Unk_ov128_020c218c::func_ov128_020c0db8()
{
	if (this->velocity.y <= 0) {
		this->func_ov128_020c1628();
		return;
	}
	func_ov127_0209ce28(data_ov128_0210438c, &this->position.x, this->_64);
	if ((this->position.x < -0x5c000 && this->velocity.x < 0) || (this->position.x > 0x5c000 && this->velocity.x > 0)) {
		if (this->position.y > data_ov128_02104cb4[0]) {
			this->platform = 0;
			this->func_ov128_020c0800();
			return;
		}
		if (this->position.y > data_ov128_02104cb4[0] - 0x20000) {
			if (this->position.x > 0) {
				this->platform = 0;
				this->func_ov128_020c0680();
				return;
			}
		} else if (this->position.x > 0 && this->position.y < data_ov128_02104cb4[1] + 0x30000) {
			if (this->position.y > data_ov128_02104cb4[1]) {
				this->platform = 1;
				this->func_ov128_020c0800();
				return;
			}
			if (this->position.y > data_ov128_02104cb4[1] - 0x20000) {
				this->platform = 1;
				this->func_ov128_020c0680();
				return;
			}
		}
		if (this->velocity.y > 0) {
			this->bounceSound = 2;
			this->bounceBack();
		}
		func_ov130_02123270(0x142, this->position.x + 0x80000);
		this->velocity.x *= -1;
	} else if (this->collision == 3) {
		this->virt_10();
		this->velocity.x *= -1;
	}
	if (this->velocity.x > 0x4000) {
		func_020433f8(&this->rotation.y, 0x4000, 0xc00);
	} else if (this->velocity.x < -0x4000) {
		func_020433f8(&this->rotation.y, -0x4000, 0xc00);
	} else {
		func_020433f8(&this->rotation.y, (s16)this->velocity.x, 0xc00);
	}
}

void Unk_ov128_020c218c::func_ov128_020c0ff0()
{
	s32 height = this->_18;
	s32 distance = abs32(this->_14);
	Vec3_32 normal(this->getNormal());
	subtract(&this->velocity, func_02045b24(&normal, _FixedMul(dot(&this->velocity, &normal), 0x1200)));
	s32 ratio = FixedDiv(height, height + distance);
	this->gravity = data_ov128_02104c5c;
	add(&this->velocity, func_02045b24(&normal, _FixedMul(data_ov128_02104c74, ratio)));
	this->velocity.x = clamp(this->velocity.x, -0x1000, 0x1000);
	this->velocity.y = max(this->velocity.y, data_ov128_02104c74 >> 2);
	this->virt_10();
	if (this->bounceSound != 0) {
		this->bounceSound = 0;
	} else {
		this->bounceSound = 1;
	}
	this->bounceBack();
	this->state = &Unk_ov128_020c218c::func_ov128_020c0db8;
	this->func_ov128_020c0db8();
}

void Unk_ov128_020c218c::func_ov128_020c11e4()
{
	this->gravity = data_ov128_02104c5c;
	this->velocity.x = data_ov128_02104c98 + func_0200e6a4();
	if (this->position.x > 0) {
		this->velocity.x = -this->velocity.x;
	}
	this->velocity.y += _FixedMul(data_ov128_02104c74, 0x800);
	this->virt_10();
	this->bounceSound = 0;
	this->bounceBack();
	this->state = &Unk_ov128_020c218c::func_ov128_020c0db8;
	this->func_ov128_020c0db8();
}

void Unk_ov128_020c218c::func_ov128_020c12e8()
{
	this->timer--;
	if (this->timer == 0) {
		func_ov127_020a4e04(this->_64[0], 192);
		data_ov128_02104c9c--;
		func_02043464(&data_ov128_020fe614, 0, 1);
		func_ov130_021232a8(245);
		this->func_ov128_020c1dac();
		return;
	}
	this->velocity.x = _FixedMul(this->velocity.x, 0xc00);
	if (this->position.x < -0x6c000) {
		this->position.x = -0x6c000;
	} else if (this->position.x > 0x6c000) {
		this->position.x = 0x6c000;
	}
}

void Unk_ov128_020c218c::func_ov128_020c13a8()
{
	if (data_ov128_020fe614 > 1) {
		func_ov130_02123270(0x156, this->position.x + 0x80000);
	} else {
		func_ov130_021232a8(0x155);
	}
	this->setAnimation(data_ov128_02104c60, 0);
	this->timer = 40;
	this->state = &Unk_ov128_020c218c::func_ov128_020c12e8;
}

void Unk_ov128_020c218c::func_ov128_020c143c()
{
	if (this->collision == 1) {
		this->func_ov128_020c0ff0();
		return;
	}
	if (this->collision == 2) {
		this->func_ov128_020c0abc();
		return;
	}
	func_ov127_0209ce28(data_ov128_0210438c, &this->position.x, this->_64);
	if ((this->position.x < -0x5c000 && this->velocity.x < 0) || (this->position.x > 0x5c000 && this->velocity.x > 0)) {
		if (this->position.y > data_ov128_02104cb4[0]) {
			this->platform = 0;
			this->func_ov128_020c0800();
			return;
		}
		if (this->position.y > data_ov128_02104cb4[0] - 0x20000) {
			if (this->position.x > 0) {
				this->platform = 0;
				this->func_ov128_020c0680();
				return;
			}
		} else if (this->position.x > 0 && this->position.y < data_ov128_02104cb4[1] + 0x30000) {
			if (this->position.y > data_ov128_02104cb4[1]) {
				this->platform = 1;
				this->func_ov128_020c0800();
				return;
			}
			if (this->position.y > data_ov128_02104cb4[1] - 0x20000) {
				this->platform = 1;
				this->func_ov128_020c0680();
				return;
			}
		}
		func_ov130_02123270(0x142, this->position.x + 0x80000);
		this->velocity.x *= -1;
	} else if (this->collision == 3) {
		this->virt_10();
		this->velocity.x *= -1;
	}
	if (this->velocity.x > 0x4000) {
		func_020433f8(&this->rotation.y, 0x4000, 0xc00);
	} else if (this->velocity.x < -0x8000) {
		func_020433f8(&this->rotation.y, -0x4000, 0xc00);
	} else {
		func_020433f8(&this->rotation.y, (s16)this->velocity.x, 0xc00);
	}
	if (this->position.y < -0xc8000) {
		this->func_ov128_020c13a8();
	}
}

void Unk_ov128_020c218c::func_ov128_020c1628()
{
	this->state = &Unk_ov128_020c218c::func_ov128_020c143c;
	this->func_ov128_020c143c();
}

void Unk_ov128_020c218c::func_ov128_020c164c()
{
	this->position.y = data_ov128_02104cb4[this->platform];
	if (this->position.x >= 0x5bff8) {
		return;
	}
	data_ov128_02104c90--;
	this->func_ov128_020c11e4();
}

void Unk_ov128_020c218c::func_ov128_020c16a0()
{
	this->gravity = 0;
	this->position.y = data_ov128_02104cb4[this->platform];
	this->position.z = 0;
	this->velocity.x = -0x1800;
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->rotation.y = -0x4000;
	this->setAnimation(data_ov128_02104c58, 0);
	this->state = &Unk_ov128_020c218c::func_ov128_020c164c;
}

void Unk_ov128_020c218c::func_ov128_020c1730()
{
	this->position.y = data_ov128_02104cb4[this->platform];
	if (this->model.animationData == getAnimation(data_ov128_02104d24) && this->model.frameController.finished()) {
		this->setAnimation(data_ov128_02104c58, 0);
		return;
	}
	if (this->model.animationData == getAnimation(data_ov128_02104cbc)) {
		if (this->velocity.x > 0) {
			if (this->position.x <= 0x70000) {
				return;
			}
			this->position.x = 0x70000;
			this->velocity.x = 0;
			this->setAnimation(data_ov128_02104c7c, 0x40000000);
			return;
		}
		if (func_020433f8(&this->rotation.y, 0x4000, 0x800)) {
			this->velocity.x = 0x1000;
		}
		return;
	}
	if (this->model.animationData == getAnimation(data_ov128_02104cec) && this->model.frameController.finished()) {
		this->setAnimation(data_ov128_02104c8c, 0x40000000);
		return;
	}
	if (this->model.animationData == getAnimation(data_ov128_02104d14) && this->model.frameController.finished()) {
		this->func_ov128_020c16a0();
	}
}

void Unk_ov128_020c218c::func_ov128_020c18f4()
{
	this->gravity = 0;
	this->position.y = data_ov128_02104cb4[this->platform];
	this->position.z = 0;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
	if (this->state == &Unk_ov128_020c218c::func_ov128_020c0718) {
		this->setAnimation(data_ov128_02104c64, 0x40000000);
	} else {
		this->setAnimation(data_ov128_02104c58, 0);
	}
	data_ov128_02104c90++;
	this->state = &Unk_ov128_020c218c::func_ov128_020c1730;
}

void Unk_ov128_020c218c::func_ov128_020c19e8()
{
	this->position.y = data_ov128_02104cb4[0];
	if (this->position.x <= -0x5c008) {
		return;
	}
	this->func_ov128_020c11e4();
}

void Unk_ov128_020c218c::func_ov128_020c1a24()
{
	this->gravity = 0;
	this->position.y = data_ov128_02104cb4[0];
	this->position.z = 0;
	this->prevPosition = this->position;
	this->velocity.x = 0x1800;
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->rotation.y = 0x4000;
	this->setAnimation(data_ov128_02104c58, 0);
	if (this->state != &Unk_ov128_020c218c::func_ov128_020c1b08) {
		data_ov128_02104c9c++;
	}
	this->state = &Unk_ov128_020c218c::func_ov128_020c19e8;
}

void Unk_ov128_020c218c::func_ov128_020c1b08()
{
	this->position.y = data_ov128_02104cb4[0];
	if (this->model.animationData == getAnimation(data_ov128_02104d24) && this->model.frameController.finished()) {
		this->setAnimation(data_ov128_02104c58, 0);
		return;
	}
	if (this->model.animationData == getAnimation(data_ov128_02104cbc)) {
		if (this->velocity.x < 0) {
			if (this->position.x >= -0x70000) {
				return;
			}
			this->position.x = -0x70000;
			this->velocity.x = 0;
			this->setAnimation(data_ov128_02104c7c, 0x40000000);
			return;
		}
		if (func_020433f8(&this->rotation.y, -0x4000, 0x800)) {
			this->velocity.x = -0x1000;
		}
		return;
	}
	if (this->model.animationData == getAnimation(data_ov128_02104cec) && this->model.frameController.finished()) {
		this->setAnimation(data_ov128_02104c8c, 0x40000000);
		return;
	}
	if (this->model.animationData == getAnimation(data_ov128_02104d14) && this->model.frameController.finished()) {
		this->func_ov128_020c1a24();
	}
}

void Unk_ov128_020c218c::func_ov128_020c1cd4()
{
	this->gravity = 0;
	this->position.y = data_ov128_02104cb4[0];
	this->position.z = 0;
	this->velocity.x = 0;
	this->velocity.y = 0;
	this->velocity.z = 0;
	this->setAnimation(data_ov128_02104c64, 0x40000000);
	this->state = &Unk_ov128_020c218c::func_ov128_020c1b08;
}

bool Unk_ov128_020c218c::func_ov128_020c1d4c()
{
	return this->state == &Unk_ov128_020c218c::func_ov128_020c1d98;
}

void Unk_ov128_020c218c::func_ov128_020c1d98()
{
	this->position.y = data_ov128_02104cb4[0];
}

void Unk_ov128_020c218c::func_ov128_020c1dac()
{
	this->position.y = data_ov128_02104cb4[0];
	this->position.x = -0x90000;
	this->position.z = 0;
	this->velocity = data_0208b748;
	this->gravity = 0;
	this->setAnimation(data_ov128_02104c58, 0);
	this->state = &Unk_ov128_020c218c::func_ov128_020c1d98;
}

bool Unk_ov128_020c218c::func_ov128_020c1e44()
{
	void *bmd = func_ov130_02124a00(&data_ov128_02104d1c);
	data_ov128_02104cac = func_ov130_021249cc(&data_ov128_02104ce4);
	data_ov128_02104c84 = func_ov130_021249cc(&data_ov128_02104cfc);
	data_ov128_02104c68 = func_ov130_021249cc(&data_ov128_02104cc4);
	data_ov128_02104c80 = func_ov130_021249cc(&data_ov128_02104cdc);
	data_ov128_02104cb0 = func_ov130_021249cc(&data_ov128_02104ccc);
	data_ov128_02104c58 = func_ov130_021249cc(&data_ov128_02104cbc);
	data_ov128_02104c88 = func_ov130_021249cc(&data_ov128_02104cd4);
	data_ov128_02104c64 = func_ov130_021249cc(&data_ov128_02104d24);
	data_ov128_02104c7c = func_ov130_021249cc(&data_ov128_02104cec);
	data_ov128_02104c8c = func_ov130_021249cc(&data_ov128_02104d14);
	data_ov128_02104c6c = func_ov130_021249cc(&data_ov128_02104cf4);
	data_ov128_02104c60 = func_ov130_021249cc(&data_ov128_02104d04);
	bool created = this->model.create(bmd, data_ov128_02104c58, 0, 0, 0);
	this->bounceSound = 0;
	if (data_ov128_0210438c != 0) {
		func_ov127_0209ce28(data_ov128_0210438c, &this->position.x, this->_64);
	}
	this->gravity = 0;
	Nitro::func_0205a010(this->model.model, 0x6bff);
	Nitro::func_02059fd0(this->model.model, 0x21d);
	this->func_ov128_020c1dac();
	return created;
}

Unk_ov128_020c218c::~Unk_ov128_020c218c()
{
	data_ov128_02104d1c.func_0204430c();
	data_ov128_02104ce4.func_0204430c();
	data_ov128_02104cfc.func_0204430c();
	data_ov128_02104cc4.func_0204430c();
	data_ov128_02104cdc.func_0204430c();
	data_ov128_02104ccc.func_0204430c();
	data_ov128_02104cbc.func_0204430c();
	data_ov128_02104cd4.func_0204430c();
	data_ov128_02104d24.func_0204430c();
	data_ov128_02104cec.func_0204430c();
	data_ov128_02104d14.func_0204430c();
	data_ov128_02104cf4.func_0204430c();
	data_ov128_02104d04.func_0204430c();
	data_ov128_02104cac = 0;
	data_ov128_02104c84 = 0;
	data_ov128_02104c68 = 0;
	data_ov128_02104c80 = 0;
	data_ov128_02104cb0 = 0;
	data_ov128_02104c58 = 0;
	data_ov128_02104c88 = 0;
	data_ov128_02104c64 = 0;
	data_ov128_02104c7c = 0;
	data_ov128_02104c8c = 0;
	data_ov128_02104c6c = 0;
	data_ov128_02104c60 = 0;
}

Unk_ov128_020c218c::Unk_ov128_020c218c()
{
}

extern "C" bool func_ov128_020c21d4()
{
	for (s32 i = 0; i < data_ov128_02104c94; i++) {
		if (data_ov128_02104ca8[i].state != &Unk_ov128_020c218c::func_ov128_020c1d98) {
			return false;
		}
	}
	return true;
}

extern "C" void func_ov128_020c225c()
{
	data_ov128_02104c5c = 0x100;
	data_ov128_02104c70 = -0x4800;
	for (s32 i = 0; i < data_ov128_02104c94; i++) {
		data_ov128_02104ca8[i].func_ov128_020c01bc();
		data_ov128_02104ca8[i].func_ov128_020bffdc();
	}
}

extern "C" void func_ov128_020c22e4()
{
	Vec3_32 light(0, 0, -0xff8);
	func_02045808(&light, 0x2000);
	func_02045760(&light, 0);
	Nitro::func_020580b0(0, 0x7fff);
	Nitro::func_020580c4(0, light.x, light.y, light.z);
	Vec3_32 light2(0, 0, -0xff8);
	func_02045808(&light2, -0x2000);
	Nitro::func_020580b0(0, 0x7fff);
	Nitro::func_020580c4(0, light2.x, light2.y, light2.z);
	for (s32 i = 0; i < data_ov128_02104c94; i++) {
		data_ov128_02104ca8[i].func_ov128_020bffb8();
	}
	func_ov127_020a4bf4();
}

#define REG_MTX_MODE (*(vu32 *)0x04000440)
#define REG_MTX_IDENTITY (*(vu32 *)0x04000454)
#define REG_MTX_SCALE (*(vu32 *)0x0400046c)
#define REG_NORMAL (*(vu32 *)0x04000484)
#define REG_TEXCOORD (*(vu32 *)0x04000488)
#define REG_VTX_16 (*(vu32 *)0x0400048c)
#define REG_POLYGON_ATTR (*(vu32 *)0x040004a4)
#define REG_TEXIMAGE_PARAM (*(vu32 *)0x040004a8)
#define REG_PLTT_BASE (*(vu32 *)0x040004ac)
#define REG_DIF_AMB (*(vu32 *)0x040004c0)
#define REG_SPE_EMI (*(vu32 *)0x040004c4)
#define REG_LIGHT_VECTOR (*(vu32 *)0x040004c8)
#define REG_LIGHT_COLOR (*(vu32 *)0x040004cc)
#define REG_BEGIN_VTXS (*(vu32 *)0x04000500)
#define REG_END_VTXS (*(vu32 *)0x04000504)

inline u32 packNormal(s32 x, s32 y, s32 z)
{
	return (x >> 3 & 0x3ff) | (y >> 3 & 0x3ff) << 10 | (z >> 3 & 0x3ff) << 20;
}

struct NormalVector : public Vec3_32s {
	inline NormalVector(s32 value)
	{
		s32 *component = (s32 *)this;
		*component++ = value;
		*component++ = value;
		*component++ = value;
	}
	inline ~NormalVector() {}
};

inline void sendVertex(const Vec3_32s *vertex)
{
	REG_VTX_16 = (u16)(vertex->x >> 8) | (u16)(vertex->y >> 8) << 16;
	REG_VTX_16 = (u16)(vertex->z >> 8);
}

extern "C" void func_ov128_020c2424()
{
	for (s32 i = 0; i < data_ov128_02104c94; i++) {
		data_ov128_02104ca8[i].func_ov128_020c002c();
	}
	if (data_ov128_02104c90 != 0) {
		func_ov128_020ed824();
	} else {
		func_ov128_020ed810();
	}
	func_ov127_020a4c24();
}

extern "C" void func_ov128_020c2584(s32 speed)
{
	if (speed > 0x2800) {
		speed = 0x2800;
	}
	s32 root = Nitro::Math_func_01ffc918(speed);
	data_ov128_02104c70 = _FixedMul(root, -0x2400);
	data_ov128_02104c5c = _FixedMul(speed, 0xe0);
	data_ov128_02104c98 = _FixedMul(root, 0xc00);
	data_ov128_02104c74 = _FixedMul(root, 0x4800);
	data_ov128_02104c78 = _FixedMul(root, 0x5400);
}

extern "C" void func_ov128_020c269c(s32 height)
{
	data_ov128_02104cb4[0] = data_ov128_020fb2e4[0] + (height << 12);
	data_ov128_02104cb4[1] = data_ov128_020fb2e4[1] + (height << 12);
}

extern "C" void func_ov128_020c249c(u32 level, s32 height)
{
	func_ov128_020c2584((level % 5 + level / 5) * 0x150 + 0x1000);
	func_ov128_020c269c(height);
	data_ov128_020fe614 = 3;
	data_ov128_02104ca0 = 0;
	data_ov128_02104c9c = 0;
	data_ov128_02104c90 = 0;
	for (s32 i = 0; i < data_ov128_02104c94; i++) {
		data_ov128_02104ca8[i].func_ov128_020c1dac();
		data_ov128_02104ca8[i].func_ov128_020bffdc();
	}
	func_ov127_020a4c58(0, 0);
}

extern "C" bool func_ov128_020c26c8(Unk_ov128_020c218c *actors, s32 count)
{
	data_ov128_02104c94 = count;
	data_ov128_02104ca8 = actors;
	for (s32 i = 0; i < data_ov128_02104c94; i++) {
		if (!data_ov128_02104ca8[i].func_ov128_020c1e44()) {
			return false;
		}
		Unk_ov128_020c218c *actor = &data_ov128_02104ca8[i];
		if (i < 5) {
			data_ov128_02104de8[i] = actor;
		}
	}
	return true;
}

void Unk_ov128_020c492c::func_ov128_020c2740(const Vec3_32 *point, const Vec3_32 *direction)
{
	s32 speed = -dot(direction, &this->normal);
	s32 *weight = this->weights;
	Vec3_32s *vertex = this->restVertices;
	const s32 *factor = data_ov128_020fb39c;
	for (s32 i = 0; i < 4; i++) {
		for (s32 j = 0; j < 4; j++) {
			Vec3_32s offset;
			Nitro::Math_func_01ffce74(vertex, point, &offset);
			s32 length = this->halfLength;
			s32 ratio = FixedDiv(length, length + Nitro::Math_func_01ffcc70(&offset));
			*weight = _FixedMul(_FixedMul(speed, *factor), ratio);
			vertex++;
			factor++;
			weight++;
		}
	}
}

void Unk_ov128_020c492c::func_ov128_020c2840()
{
	Vec3_32s *vertex = this->vertices;
	Vec3_32s *normal = this->normals;
	u32 *packed = this->packedNormals;
	for (s32 i = 0; i < 4; i++) {
		for (s32 j = 0; j < 4; j++) {
			NormalVector horizontal(0);
			NormalVector vertical(0);
			if (j == 0) {
				Nitro::Math_func_01ffce74(vertex, vertex + 1, &horizontal);
			} else if (j == 3) {
				Nitro::Math_func_01ffce74(vertex - 1, vertex, &horizontal);
			} else {
				Nitro::Math_func_01ffce74(vertex - 1, vertex + 1, &horizontal);
			}
			if (i == 0) {
				Nitro::Math_func_01ffce74(vertex, vertex + 4, &vertical);
			} else if (i == 3) {
				Nitro::Math_func_01ffce74(vertex - 4, vertex, &vertical);
			} else {
				Nitro::Math_func_01ffce74(vertex - 4, vertex + 4, &vertical);
			}
			Nitro::Math_func_01ffcd44(&horizontal, &vertical, normal);
			Nitro::Math_func_01ffcb30(normal, normal);
			normal->x = _FixedMul(normal->x, 0xff8);
			normal->y = _FixedMul(normal->y, 0xff8);
			normal->z = _FixedMul(normal->z, 0xff8);
			*packed = packNormal(normal->x, normal->y, normal->z);
			vertex++;
			normal++;
			packed++;
		}
	}
}

void Unk_ov128_020c492c::func_ov128_020c2a14()
{
	Mat4x3 vectorMatrix;
	Mat4x3 positionMatrix;
	MTX::setTranslation(Game_modelMatrix, this->position.x, this->position.y, this->position.z);
	ConcatMat4x3(&Game_modelMatrix, &data_02085b20, &positionMatrix);
	MTX::scale(Game_modelMatrix, this->scale.x, this->scale.y, this->scale.z);
	ConcatMat4x3(&Game_modelMatrix, &data_02085b20, &vectorMatrix);
	REG_MTX_MODE = 2;
	Nitro::func_02062418(&positionMatrix);
	REG_MTX_MODE = 1;
	Nitro::func_02062418(&vectorMatrix);
	REG_MTX_SCALE = 0x100000;
	REG_MTX_SCALE = 0x100000;
	REG_MTX_SCALE = 0x100000;
	REG_MTX_MODE = 3;
	REG_MTX_IDENTITY = 0;
	REG_TEXIMAGE_PARAM = 0x8da70000 | data_ov128_02104dd4 >> 3;
	REG_PLTT_BASE = data_ov128_02104dd8 >> 4;
	REG_POLYGON_ATTR = (this->index + 1) << 24 | 0x82 | this->alpha << 16;
	REG_DIF_AMB = data_ov128_020fb34c[this->color] | data_ov128_020fb354[this->color] << 16;
	REG_SPE_EMI = 0x8000;
	for (s32 i = 0; i < 3; i++) {
		u32 first = i * 4;
		s32 second = (i + 1) * 4;
		REG_BEGIN_VTXS = 2;
		Vec3_32s *vertex0 = &this->vertices[first];
		Vec3_32s *vertex1 = &this->vertices[second];
		u32 *normal0 = &this->packedNormals[first];
		u32 *normal1 = &this->packedNormals[second];
		for (s32 j = 0; j < 4; j++) {
			REG_TEXCOORD = data_ov128_020fb35c[j + first];
			REG_NORMAL = -*normal0++ & 0x3fffffff;
			sendVertex(vertex0++);
			REG_TEXCOORD = data_ov128_020fb35c[second];
			REG_NORMAL = -*normal1++ & 0x3fffffff;
			sendVertex(vertex1++);
			second++;
		}
		REG_END_VTXS = 0;
	}
	for (s32 i = 0; i < 3; i++) {
		u32 first = i * 4;
		s32 second = (i + 1) * 4;
		REG_BEGIN_VTXS = 2;
		Vec3_32s *vertex0 = &this->vertices[first];
		Vec3_32s *vertex1 = &this->vertices[second];
		u32 *normal0 = &this->packedNormals[first];
		u32 *normal1 = &this->packedNormals[second];
		for (s32 j = 0; j < 4; j++) {
			REG_TEXCOORD = data_ov128_020fb35c[second];
			REG_NORMAL = *normal1++;
			sendVertex(vertex1++);
			REG_TEXCOORD = data_ov128_020fb35c[j + first];
			REG_NORMAL = *normal0++;
			sendVertex(vertex0++);
			second++;
		}
		REG_END_VTXS = 0;
	}
}

void Unk_ov128_020c492c::func_ov128_020c2e6c()
{
	(this->*this->state)();
}

void Unk_ov128_020c492c::func_ov128_020c2ea0()
{
	if (func_020435a8(&this->alpha, 0, 1)) {
		this->visible = 0;
		return;
	}
	this->scale.x += 0x80;
	this->scale.y += 0x80;
	this->scale.z += 0x80;
	this->func_ov128_020c2840();
}

void Unk_ov128_020c492c::func_ov128_020c2f00()
{
	this->state = &Unk_ov128_020c492c::func_ov128_020c2ea0;
}

void Unk_ov128_020c492c::func_ov128_020c2f1c()
{
	if (FrameCounter & 1) {
		if (func_020435a8(&this->alpha, 0, 1)) {
			this->visible = 0;
		}
	}
	this->angle += this->angleSpeed;
	s32 wave = -_FixedSin(this->angle);
	s32 x = _FixedMul(this->normal.x, wave);
	s32 y = _FixedMul(this->normal.y, wave);
	Vec3_32s *rest = this->restVertices;
	Vec3_32s *vertex = this->vertices;
	s32 *weight = this->weights;
	for (s32 i = 0; i < 4; i++) {
		for (s32 j = 0; j < 4; j++) {
			vertex->x = rest->x;
			vertex->y = rest->y;
			vertex->z = rest->z;
			vertex->x += _FixedMul(*weight, x);
			vertex->y += _FixedMul(*weight, y);
			func_02043464(weight, 0, 0x100);
			rest++;
			vertex++;
			weight++;
		}
	}
	this->func_ov128_020c2840();
}

void Unk_ov128_020c492c::func_ov128_020c3118()
{
	this->state = &Unk_ov128_020c492c::func_ov128_020c2f1c;
}

void Unk_ov128_020c492c::func_ov128_020c3134()
{
	this->func_ov128_020c3350();
	this->angle += this->angleSpeed;
	s32 wave = -_FixedSin(this->angle);
	s32 x = _FixedMul(this->normal.x, wave);
	s32 y = _FixedMul(this->normal.y, wave);
	Vec3_32s *rest = this->restVertices;
	Vec3_32s *vertex = this->vertices;
	s32 *weight = this->weights;
	for (s32 i = 0; i < 4; i++) {
		for (s32 j = 0; j < 4; j++) {
			vertex->x = rest->x;
			vertex->y = rest->y;
			vertex->z = rest->z;
			vertex->x += _FixedMul(*weight, x);
			vertex->y += _FixedMul(*weight, y);
			func_02043464(weight, 0, 0x100);
			rest++;
			vertex++;
			weight++;
		}
	}
	this->func_ov128_020c2840();
	if (this->index == 3) {
		return;
	}
	if (func_0204354c(&this->timer, 0, 1)) {
		this->func_ov128_020c2f00();
	}
}

void Unk_ov128_020c492c::func_ov128_020c3334()
{
	this->state = &Unk_ov128_020c492c::func_ov128_020c3134;
}

bool Unk_ov128_020c492c::func_ov128_020c3350()
{
	for (s32 i = 0; i < 5; i++) {
		if (data_ov128_02104de8[i] == 0 || !data_ov128_02104de8[i]->virt_0c()) {
			continue;
		}
		Vec3_32 position(data_ov128_02104de8[i]->getPosition());
		Vec3_32 prevPosition(data_ov128_02104de8[i]->getPrevPosition());
		Vec3_32 movement = position.sub(&prevPosition);
		subtract(&position, this->position);
		subtract(&prevPosition, this->position);
		s32 along = dot(&this->direction, &position);
		s32 height = dot(&this->normal, &position);
		s32 prevAlong = dot(&this->direction, &prevPosition);
		s32 prevHeight = dot(&this->normal, &prevPosition);
		dot(&this->normal, &movement);
		dot(&this->direction, &movement);
		Vec2_32 from(prevAlong, prevHeight);
		Vec2_32 to(along, height);
		Vec2_32 left(-this->halfLength, 0);
		Vec2_32 right(this->halfLength, 0);
		Vec2_32 line = func_02045fb8(&left, &right.x);
		Vec2_32 toStart = func_02045fb8(&left, &from.x);
		Vec2_32 toEnd = func_02045fb8(&left, &to.x);
		bool hit = false;
		s32 side0 = func_02045d74(&line, &toStart.x);
		s32 side1 = func_02045d74(&line, &toEnd.x);
		side0 = clamp(side0, -1, 1);
		side1 = clamp(side1, -1, 1);
		if (side0 * side1 <= 0 && side0 > side1) {
			line = func_02045fb8(&from, &to.x);
			toStart = func_02045fb8(&from, &left.x);
			toEnd = func_02045fb8(&from, &right.x);
			side0 = func_02045d74(&line, &toStart.x);
			side1 = func_02045d74(&line, &toEnd.x);
			side0 = clamp(side0, -1, 1);
			side1 = clamp(side1, -1, 1);
			if (side0 * side1 <= 0) {
				hit = true;
			}
		}
		if (hit) {
			this->hitPosition = position;
			this->hitMovement = movement;
			s32 ratio = FixedDiv(abs32(along), this->halfLength);
			if (_FixedMul(abs32(along), this->halfLength) < 0x400000) {
				s32 volume = (data_ov128_020fe6f8 * ratio + data_ov128_020fe6fc * (0x1000 - ratio)) >> 12;
				data_ov128_02104de8[i]->collision = 2;
				func_ov130_021231c8(0x140, 6, 0, volume, func_ov130_02123200(this->position.x + 0x80000));
			} else {
				s32 volume = (data_ov128_020fe704 * ratio + data_ov128_020fe70c * (0x1000 - ratio)) >> 12;
				data_ov128_02104de8[i]->collision = 1;
				func_ov130_021231c8(0x13d, 6, 0, volume, func_ov130_02123200(this->position.x + 0x80000));
			}
			data_ov128_02104de8[i]->normal = this->normal;
			data_ov128_02104de8[i]->_14 = along;
			data_ov128_02104de8[i]->_18 = this->halfLength;
			this->angle = 0;
			this->func_ov128_020c2740(&this->hitPosition, &this->hitMovement);
			this->lives--;
			if (this->lives == 0) {
				this->visible = 3;
				this->func_ov128_020c3118();
				return true;
			}
			this->color++;
			continue;
		}
		Vec3_32 rightEnd = func_02045bdc(&position, (const Vec3_32s *)&func_02045b24(&this->direction, this->halfLength).x);
		Vec3_32 leftEnd = position.sub((Vec3_32s *)&func_02045b24(&this->direction, this->halfLength).x);
		if (rightEnd.y < 0 && rightEnd.y > -0x30000) {
			if (rightEnd.x > -0x8000 && rightEnd.x < 0 && movement.x > 0) {
				data_ov128_02104de8[i]->collision = 3;
			}
		} else if (leftEnd.y < 0 && leftEnd.y > -0x30000) {
			if (leftEnd.x > 0 && leftEnd.x < 0x8000 && movement.x < 0) {
				data_ov128_02104de8[i]->collision = 3;
			}
		}
	}
	return false;
}

void Unk_ov128_020c492c::func_ov128_020c39d8(Vec2_16 *start, Vec2_16 *end)
{
	this->start.x = start->x;
	this->start.y = start->y;
	this->end.x = end->x;
	this->end.y = end->y;
	start->x -= 128;
	start->y = -start->y;
	end->x -= 128;
	end->y = -end->y;
	if (start->x > end->x) {
		Vec2_16 swap(*start);
		*start = *end;
		*end = swap;
	}
	Vec3_32 from(start->x << 12, start->y << 12, 0);
	Vec3_32 to(end->x << 12, end->y << 12, 0);
	this->position = func_02045b24(&func_02045bdc(&from, &to), 0x800);
	this->direction = to.sub(&from);
	func_02045908(&this->direction);
	this->normal = func_020459ac(&this->direction, toVector(Vec3_32(0, 0, 0x1000)));
	if (this->normal.y < 0) {
		this->normal.x = -this->normal.x;
		this->normal.y = -this->normal.y;
	}
	this->hitPosition = Vec3_32(0, 0, 0);
	this->hitMovement.x = -this->normal.x;
	this->hitMovement.y = -this->normal.y;
	this->hitMovement.z = -this->normal.z;
	func_02045abc(&this->hitMovement, 0x800);
	subtract(&from, this->position);
	subtract(&to, this->position);
	s32 length = func_020459fc(&from, toVector(to));
	s32 step = length / 3;
	this->halfLength = length >> 1;
	Vec3_32s *vertex = this->vertices;
	Vec3_32s *rest = this->restVertices;
	s32 i;
	s32 bestAlong;
	s32 z;
	s32 j;
	s32 v;
	s32 t;
	s32 u;
	v = -0x180;
	for (i = 0, z = 0; i < 4; i++) {
		j = 0;
		t = 0;
		u = -0x180;
		for (; j < 4; j++) {
			s32 inverse = 0x1000 - t;
			s32 horizontal = 0x1000 - (0x180 - abs32(u));
			s32 vertical = 0x1000 - (0x180 - abs32(v));
			s32 scale = _FixedMul(horizontal, vertical);
			s32 fromWeight = _FixedMul(inverse, scale);
			s32 toWeight = _FixedMul(t, scale);
			s32 depth = _FixedMul(scale, scale);
			vertex->x = _FixedMul(to.x, toWeight);
			vertex->x += _FixedMul(from.x, fromWeight);
			vertex->y = _FixedMul(to.y, toWeight);
			vertex->y += _FixedMul(from.y, fromWeight);
			vertex->z = z - this->halfLength;
			vertex->z = _FixedMul(vertex->z, depth);
			rest->x = vertex->x;
			rest->y = vertex->y;
			rest->z = vertex->z;
			vertex++;
			rest++;
			u += 0x100;
			t += 0x555;
		}
		v += 0x100;
		z += step;
	}
	this->angle = 0;
	this->angleSpeed = 0x1400;
	this->alpha = 31;
	this->func_ov128_020c2740(&this->hitPosition, &this->hitMovement);
	this->func_ov128_020c2840();
	this->scale.set(0x1000, 0x1000, 0x1000);
	Unk_ov127_020a4f78 *best = 0;
	s32 bestHeight = 0;
	bestAlong = 0;
	Vec3_32 bestPosition(0, 0, 0);
	Vec3_32 bestVelocity(0, 0, 0);
	for (s32 i = 0; i < 5; i++) {
		if (data_ov128_02104de8[i] == 0 || !data_ov128_02104de8[i]->virt_0c()) {
			continue;
		}
		Vec3_32 position(data_ov128_02104de8[i]->getPosition());
		Vec3_32 velocity(data_ov128_02104de8[i]->getVelocity());
		subtract(&position, this->position);
		s32 along = dot(&this->direction, &position);
		s32 height = dot(&this->normal, &position);
		s32 speed = dot(&this->normal, &velocity);
		dot(&this->direction, &velocity);
		if (speed < 0x100 && height <= bestHeight && height > -0x24000 && along > -this->halfLength && along < this->halfLength) {
			bestPosition = position;
			bestVelocity = velocity;
			best = data_ov128_02104de8[i];
			bestHeight = height;
			bestAlong = along;
		}
	}
	if (best != 0) {
		this->hitPosition = bestPosition;
		this->hitMovement = bestVelocity;
		s32 ratio = FixedDiv(abs32(bestAlong), this->halfLength);
		if (_FixedMul(abs32(bestAlong), this->halfLength) < 0x400000) {
			s32 volume = (data_ov128_020fe708 * ratio + data_ov128_020fe6f0 * (0x1000 - ratio)) >> 12;
			best->collision = 2;
			func_ov130_021231c8(0x140, 6, 0, volume, func_ov130_02123200(this->position.x + 0x80000));
		} else {
			s32 volume = (data_ov128_020fe6f4 * ratio + data_ov128_020fe700 * (0x1000 - ratio)) >> 12;
			best->collision = 1;
			func_ov130_021231c8(0x13d, 6, 0, volume, func_ov130_02123200(this->position.x + 0x80000));
		}
		best->normal = this->normal;
		best->_14 = bestAlong;
		best->_18 = this->halfLength;
		this->visible = 3;
		this->func_ov128_020c2740(&this->hitPosition, &this->hitMovement);
		this->func_ov128_020c3118();
		return;
	}
	this->timer = 600;
	this->visible = 1;
	this->func_ov128_020c3334();
}

extern "C" void func_ov128_020c4298()
{
	Nitro::func_01ff9010();
	REG_MTX_MODE = 2;
	Nitro::func_02062418(&data_02085b20);
	Vec3_32 light(0, 0, -0xff8);
	func_02045808(&light, -0x2000);
	REG_LIGHT_VECTOR = packNormal((s16)light.x, (s16)light.y, (s16)light.z) | 0x40000000;
	REG_LIGHT_COLOR = 0x40007fff;
	for (s32 i = 0; i < 4; i++) {
		if (data_ov128_02104dfc[i].visible != 0) {
			data_ov128_02104dfc[i].func_ov128_020c2a14();
		}
	}
}

extern "C" void func_ov128_020c438c()
{
	for (s32 i = 0; i < 4; i++) {
		if (data_ov128_02104dfc[i].visible != 0) {
			data_ov128_02104dfc[i].func_ov128_020c2e6c();
		}
	}
}

extern "C" void func_ov128_020c43cc()
{
	for (s32 i = 0; i < 3; i++) {
		data_ov128_02104dfc[i].visible = 0;
	}
}

extern "C" void func_ov128_020c43f4()
{
	func_ov127_02098994(&data_ov128_02104dd4, 0x400);
	data_ov128_02104dd8 = func_ov127_020988f0(32, 0);
	Nitro::func_02063e34();
	Nitro::func_02063cd0(data_ov128_020fe748, data_ov128_02104dd4, 0x400);
	Nitro::func_02063c60();
	Nitro::func_02063c18();
	Nitro::func_02063ba4(data_ov128_020fe728, data_ov128_02104dd8, 32);
	Nitro::func_02063b4c();
}

extern "C" void func_ov128_020c446c()
{
	Vec2_16 start(24, 176);
	Vec2_16 end(232, 176);
	data_ov128_02104dfc[3].func_ov128_020c39d8(&start, &end);
	data_ov128_02104dfc[3].lives = 3;
	data_ov128_02104dfc[3].color = 0;
	data_ov128_02104dfc[3].index = 3;
}

inline s32 cross(const Vec2_16 &a, const Vec2_16 &b)
{
	return a.x * b.y - a.y * b.x;
}

extern "C" Unk_ov128_020c492c * func_ov128_020c44c8(Vec2_16 *start, Vec2_16 *end)
{
	Vec2_16 difference = func_02044280(start, end);
	if (abs16(*(vs16 *)&difference.x) < 8) {
		return 0;
	}
	Vec2_32 line(difference.x << 12, difference.y << 12);
	Vec2_32 half((difference.x >> 1) << 12, (difference.y >> 1) << 12);
	Vec2_32 center(((start->x + end->x) >> 1) << 12, ((start->y + end->y) >> 1) << 12);
	if (!func_02045cd0(&half)) {
		return 0;
	}
	if (abs32(half.x) < 0x579) {
		return 0;
	}
	if (func_02045e10(&line) < 0x30000) {
		Vec2_32 scaled(half.x, half.y);
		scaled.y = _FixedMul(half.y, 0xc00);
		func_02045f14(&half, FixedDiv(0x18000, func_02045e10(&scaled)));
		Vec2_32 newStart = func_02045ff4(&center, &half.x);
		Vec2_32 newEnd = func_02045fb8(&center, &half.x);
		start->x = newStart.x >> 12;
		start->y = newStart.y >> 12;
		end->x = newEnd.x >> 12;
		end->y = newEnd.y >> 12;
	}
	for (s32 i = 0; i < 3; i++) {
		if (data_ov128_02104dfc[i].visible == 0) {
			for (s32 j = 0; j < 4; j++) {
				if (i != j && data_ov128_02104dfc[j].visible == 1) {
					Vec2_16 a = func_02044280(end, start);
					Vec2_16 b = func_02044280(&data_ov128_02104dfc[j].start, start);
					Vec2_16 c = func_02044280(&data_ov128_02104dfc[j].end, start);
					if (cross(a, b) * cross(a, c) <= 0) {
						a = func_02044280(&data_ov128_02104dfc[j].end, &data_ov128_02104dfc[j].start);
						b = func_02044280(start, &data_ov128_02104dfc[j].start);
						c = func_02044280(end, &data_ov128_02104dfc[j].start);
						if (cross(a, b) * cross(a, c) <= 0) {
							return 0;
						}
					}
				}
			}
			data_ov128_02104dfc[i].func_ov128_020c39d8(&Vec2_16(*start), &Vec2_16(*end));
			data_ov128_02104dfc[i].lives = 1;
			data_ov128_02104dfc[i].color = 0;
			data_ov128_02104dfc[i].index = i;
			return &data_ov128_02104dfc[i];
		}
	}
	return 0;
}

Unk_ov128_020c492c::~Unk_ov128_020c492c()
{
}

Unk_ov128_020c492c::Unk_ov128_020c492c()
{
	this->visible = 0;
}

bool Object345::_17()
{
	return (this->settings & 0xff) == 1;
}

void Object345::_14()
{
}

// Shuffles the open goals
void Object345::func_ov128_020c4b08(s32 goals)
{
	if (goals > 4) {
		goals = 4;
	}
	for (s32 i = 0; i < goals; i++) {
		this->goals[i] = 1;
	}
	for (s32 i = goals; i < 4; i++) {
		this->goals[i] = 0;
	}
	for (s32 i = 0; i < 4; i++) {
		s32 other = randomBelow(4);
		s32 goal = this->goals[i];
		this->goals[i] = this->goals[other];
		this->goals[other] = goal;
	}
}

// Forgets the line being drawn
void Object345::func_ov128_020c4bc4()
{
	for (s32 x = 0; x < 256; x++) {
		for (s32 row = 0; row < 344; row++) {
			u8 *cell = (u8 *)(x * 344) + (u32)this->sketch + row;
			if (*cell != 0) {
				*cell = 0;
			}
		}
	}
	this->func_ov128_020c68d8();
	this->lineStarted = 0;
}

void Object345::virt_48(s32 x, s32 y, s32 color, s32 size)
{
	if (this->checking == 1) {
		if (this->getTile(x, y + 192) >= 3) {
			this->blocked = 1;
		}
		if (x != this->pen.x || y != this->pen.y) {
			if (x == this->pen.x - 1 && y == this->pen.y - 1) {
				if (this->getTile(x + 1, y + 192) >= 3) {
					this->blocked = 1;
				} else if (this->getTile(x, y + 193) >= 3) {
					this->blocked = 1;
				}
			} else if (x == this->pen.x + 1 && y == this->pen.y - 1) {
				if (this->getTile(x - 1, y + 192) >= 3) {
					this->blocked = 1;
				} else if (this->getTile(x, y + 193) >= 3) {
					this->blocked = 1;
				}
			} else if (x == this->pen.x - 1 && y == this->pen.y + 1) {
				if (this->getTile(x + 1, y + 192) >= 3) {
					this->blocked = 1;
				} else if (this->getTile(x, y + 191) >= 3) {
					this->blocked = 1;
				}
			} else if (x == this->pen.x + 1 && y == this->pen.y + 1) {
				if (this->getTile(x - 1, y + 192) >= 3) {
					this->blocked = 1;
				} else if (this->getTile(x, y + 191) >= 3) {
					this->blocked = 1;
				}
			}
		}
		this->pen.x = x;
		this->pen.y = y;
		return;
	}
	if (this->drawingLine == 1) {
		Unk_ov127_02099be0::virt_48(x, y, color, 4);
		if (x < 0 || x >= 256 || y < -192 || y >= 152) {
			return;
		}
		this->getTile(x, y + 192) = this->color;
		return;
	}
	if (this->lineFinished == 1) {
		Unk_ov127_02099be0::virt_48(x, y, color, 2);
		return;
	}
	s32 row = y + 192;
	if (this->drawingRopes) {
		Unk_ov127_02099be0::virt_48(x, y, color, 4);
		if (x >= 0 && x < 256 && row >= 0 && row < 344) {
			this->tiles[x][row] = this->color;
		}
	} else {
		if (x < 0 || x >= 256 || row < 0 || row >= 344) {
			Unk_ov127_02099be0::virt_48(x, y, color, 4);
			return;
		}
		if (x == 32 || x == 96 || x == 160 || x == 224) {
			if (!this->lineStarted) {
				this->lineStarted = 1;
				this->lineStart.x = x;
				this->lineStart.y = y;
				this->lineEnd.x = x;
				this->lineEnd.y = y;
				return;
			}
			if (this->lineFinished) {
				return;
			}
			if (x == this->lineStart.x) {
				this->lineEnd.y = y;
			} else {
				this->lineFinished = 1;
				this->lineEnd.x = x;
				this->lineEnd.y = y;
			}
			return;
		}
		if (!this->lineStarted) {
			Unk_ov127_02099be0::virt_48(x, y, color, 2);
			return;
		}
		if ((this->sketch[x][row] != 0 && this->color != this->sketch[x][row]) ||
		    (this->tiles[x][row] != 0 && this->color != this->tiles[x][row])) {
			this->lineStarted = 0;
			this->lineFinished = 1;
			return;
		}
	}
	Unk_ov127_02099be0::virt_48(x, y, color, 2);
	this->sketch[x][row] = this->color;
}

// Touching a corner of the screen makes the characters go faster
void Object345::func_ov128_020c5090()
{
	if (isTouchTriggered(data_0208b4c4)) {
		this->cornerTouched = 0;
		this->cornerTimer = 0;
	}
	if (data_0208b4c8[data_0208b4c4].pressed != 0) {
		s32 x = data_0208b4c8[data_0208b4c4].x;
		s32 y = data_0208b4c8[data_0208b4c4].y;
		if ((x >= 0 && x < 16 && y >= 64 && y < 128) || (x >= 240 && x < 256 && y >= 64 && y < 128)) {
			if (this->cornerTimer < 5) {
				this->cornerTimer++;
				this->fast = 0;
			} else {
				this->fast = 1;
			}
			this->cornerTouched = 1;
		} else {
			this->fast = 0;
			this->cornerTouched = 0;
			this->cornerTimer = 0;
		}
	} else {
		this->fast = 0;
		this->cornerTimer = 0;
	}
}

inline void Object345::playBlocked()
{
	if (!this->cornerTouched && !this->_36e1) {
		func_ov130_021232bc(9);
	}
}

inline void Object345::cancelLine()
{
	this->func_ov128_020c4bc4();
	this->lineStart.x = -1;
	this->lineStart.y = -1;
	this->lineEnd.x = -1;
	this->lineEnd.y = -1;
}

// Draws with the stylus
void Object345::func_ov128_020c51b4()
{
	if (this->color >= 255) {
		return;
	}
	if (this->_36e1 == 1) {
		return;
	}
	s32 lastX = this->lastTouch.x;
	s32 lastY = this->lastTouch.y;
	if (data_0208b4c8[data_0208b4c4].pressed != 0) {
		s32 x = data_0208b4c8[data_0208b4c4].x;
		s32 y = data_0208b4c8[data_0208b4c4].y;
		if (x < 0 || x >= 256 || y < 0 || y >= this->height) {
			return;
		}
		if (this->cornerTouched) {
			return;
		}
		this->lastTouch.x = x;
		this->lastTouch.y = y;
		if (this->firstTouch.x == -1 || this->firstTouch.y == -1) {
			this->firstTouch.x = x;
			this->firstTouch.y = y;
			func_ov130_02123270(107, this->firstTouch.x << 12);
		}
		if (lastX == -1 && lastY == -1) {
			return;
		}
		if (lastX == this->lastTouch.x && lastY == this->lastTouch.y) {
			this->touchHeld = 1;
			return;
		}
		func_ov127_02099044(this, lastX, lastY, this->lastTouch.x, this->lastTouch.y, this->penSize, 1);
		if (this->touchHeld == 1) {
			this->drawSound = func_ov130_02123120(this->drawSound, 1, 109, 4, 0, 0, func_ov130_02123200(this->lastTouch.x << 12), 0);
		} else {
			this->drawSound = func_ov130_02123120(this->drawSound, 1, 108, 4, 0, 0, func_ov130_02123200(this->lastTouch.x << 12), 0);
		}
		return;
	}
	if (isTouchReleased(data_0208b4c4)) {
		if (this->firstTouch.x != -1 && this->firstTouch.y != -1 && lastX != -1 && lastY != -1) {
			if (!this->lineStarted) {
				if (abs32(lastX - this->firstTouch.x) >= 16 || abs32(lastY - this->firstTouch.y) >= 16) {
					if (lastX >= 33 && lastX <= 63) {
						if (this->firstTouch.x >= 65 && this->firstTouch.x <= 95) {
							this->lineStart.x = 96;
							this->lineStart.y = this->firstTouch.y;
							this->lineEnd.x = 32;
							this->lineEnd.y = this->lastTouch.y;
						}
					} else if (lastX >= 65 && lastX <= 95) {
						if (this->firstTouch.x >= 33 && this->firstTouch.x <= 63) {
							this->lineStart.x = 32;
							this->lineStart.y = this->firstTouch.y;
							this->lineEnd.x = 96;
							this->lineEnd.y = this->lastTouch.y;
						}
					} else if (lastX >= 97 && lastX <= 127) {
						if (this->firstTouch.x >= 129 && this->firstTouch.x <= 159) {
							this->lineStart.x = 160;
							this->lineStart.y = this->firstTouch.y;
							this->lineEnd.x = 96;
							this->lineEnd.y = this->lastTouch.y;
						}
					} else if (lastX >= 129 && lastX <= 159) {
						if (this->firstTouch.x >= 97 && this->firstTouch.x <= 127) {
							this->lineStart.x = 96;
							this->lineStart.y = this->firstTouch.y;
							this->lineEnd.x = 160;
							this->lineEnd.y = this->lastTouch.y;
						}
					} else if (lastX >= 161 && lastX <= 191) {
						if (this->firstTouch.x >= 193 && this->firstTouch.x <= 223) {
							this->lineStart.x = 224;
							this->lineStart.y = this->firstTouch.y;
							this->lineEnd.x = 160;
							this->lineEnd.y = this->lastTouch.y;
						}
					} else if (lastX >= 193 && lastX <= 223) {
						if (this->firstTouch.x >= 161 && this->firstTouch.x <= 191) {
							this->lineStart.x = 160;
							this->lineStart.y = this->firstTouch.y;
							this->lineEnd.x = 224;
							this->lineEnd.y = this->lastTouch.y;
						}
					}
					if (this->lineStart.x >= 0 && this->lineEnd.x >= 0) {
						bool failed = !this->func_ov128_020c5bcc(this->lineStart, this->lineEnd);
						if (failed) {
							this->lineStarted = 1;
							this->lineFinished = 1;
						}
					}
				}
			} else if (!this->lineFinished) {
				s32 lastDistance = abs32(lastX - this->lineStart.x);
				s32 firstDistance = abs32(this->firstTouch.x - this->lineStart.x);
				if (lastDistance >= firstDistance) {
					if (abs32(lastX - this->lineStart.x) >= 32) {
						if (lastX < this->lineStart.x) {
							this->lineEnd.x = this->lineStart.x - 64;
						} else {
							this->lineEnd.x = this->lineStart.x + 64;
						}
						this->lineStart.y = this->lineEnd.y;
						this->lineEnd.y = this->lastTouch.y;
					}
				} else {
					if (abs32(this->firstTouch.x - this->lineStart.x) >= 32) {
						if (this->firstTouch.x < this->lineStart.x) {
							this->lineEnd.x = this->lineStart.x - 64;
						} else {
							this->lineEnd.x = this->lineStart.x + 64;
						}
						this->lineEnd.y = this->firstTouch.y;
					}
				}
				if (this->lineStart.x >= 0 && this->lineEnd.x >= 0) {
					bool failed = !this->func_ov128_020c5bcc(this->lineStart, this->lineEnd);
					if (failed) {
						this->lineFinished = 1;
					}
				}
			}
		}
		if (!this->lineStarted || !this->lineFinished) {
			this->playBlocked();
			this->cancelLine();
			return;
		}
		if (this->lineEnd.x == this->lineStart.x) {
			this->func_ov128_020c68d8();
			for (s32 x = 0; x < 256; x++) {
				for (s32 row = 0; row < 344; row++) {
					this->sketch[x][row] = 0;
				}
			}
		} else {
			Vec2_32 start;
			Vec2_32 end;
			start = this->lineStart;
			end = this->lineEnd;
			if (start.x < end.x) {
				start.x += 2;
				end.x -= 2;
			} else {
				start.x -= 2;
				end.x += 2;
			}
			bool obstructed = this->func_ov128_020c5bcc(start, end) == 1;
			if (obstructed) {
				this->playBlocked();
				this->cancelLine();
				return;
			}
			u8 cell;
			if (this->lineStart.x < this->lineEnd.x) {
				cell = this->tiles[this->lineEnd.x + 1][this->lineEnd.y + 192];
				if (cell == 0) {
					cell = this->tiles[this->lineStart.x - 1][this->lineStart.y + 192];
				}
			} else {
				cell = this->tiles[this->lineEnd.x - 1][this->lineEnd.y + 192];
				if (cell == 0) {
					cell = this->tiles[this->lineStart.x + 1][this->lineStart.y + 192];
				}
			}
			if (cell == 0) {
				this->func_ov128_020c4bc4();
				this->drawingLine = 1;
				func_ov127_02099044(this, start.x, start.y, end.x, end.y, this->penSize, 1);
				if (start.x < end.x) {
					func_ov127_02099044(this, start.x - 1, start.y, start.x - 1, start.y, this->penSize, 1);
					func_ov127_02099044(this, end.x + 1, end.y, end.x + 1, end.y, this->penSize, 1);
				} else {
					func_ov127_02099044(this, start.x + 1, start.y, start.x + 1, start.y, this->penSize, 1);
					func_ov127_02099044(this, end.x - 1, end.y, end.x - 1, end.y, this->penSize, 1);
				}
				this->drawingLine = 0;
				this->func_ov128_020c6918();
				this->color++;
				func_ov130_021232a8(110);
			} else {
				this->playBlocked();
				this->cancelLine();
				return;
			}
		}
	}
	this->lastTouch.x = -1;
	this->lastTouch.y = -1;
	this->firstTouch.x = -1;
	this->firstTouch.y = -1;
	this->lineStarted = 0;
	this->lineFinished = 0;
	this->touchHeld = 0;
}

// Returns whether a line crosses an existing one
bool Object345::func_ov128_020c5bcc(Vec2_32 start, Vec2_32 end)
{
	this->blocked = 0;
	this->checking = 1;
	this->pen.set(start.x, start.y);
	func_ov127_02099044(this, start.x, start.y, end.x, end.y, this->penSize, 1);
	this->checking = 0;
	return this->blocked;
}

// Pitch of the sounds, from the height of a character
inline s32 getPitch(s32 y, s32 height)
{
	return (y + 212) * 500 / (height + 212);
}

// Moves a character along the line it follows
bool Object345::func_ov128_020c5c44(s32 index, s32 direction)
{
	s32 x = this->positions[index].x;
	s32 row = this->positions[index].y + 192;
	switch (direction) {
	case 0:
		x--;
		row--;
		break;
	case 1:
		row--;
		break;
	case 2:
		x++;
		row--;
		break;
	case 3:
		x--;
		break;
	case 4:
		x++;
		break;
	case 5:
		x--;
		row++;
		break;
	case 6:
		row++;
		break;
	case 7:
		x++;
		row++;
		break;
	default:
		return false;
	}
	if (this->lineColors[index] >= 2) {
		if (this->getTile(x, row) != this->lineColors[index]) {
			return false;
		}
		this->directions[index] = direction;
		this->positions[index].x = x;
		this->positions[index].y = row - 192;
		return true;
	}
	if (this->getTile(x, row) < 2) {
		return false;
	}
	this->directions[index] = direction;
	this->lineColors[index] = this->getTile(x, row);
	this->positions[(u32)index].x = x;
	this->positions[(u32)index].y = row - 192;
	s32 pitch = (this->positions[(u32)index].y + 212) * 500 / (this->height + 212);
	func_ov130_021231c8(0x14d, 6, 0, pitch, func_ov130_02123200(this->positions[(u32)index].x << 12));
	return true;
}

// Back on a rope
inline void Object345::turn(s32 index, s32 step, s32 pitch)
{
	this->positions[index].x += step;
	this->directions[index] = 6;
	this->lineColors[index] = 1;
	func_ov130_021231c8(0x14e, 6, 0, pitch, func_ov130_02123200(this->positions[index].x << 12));
}

void Object345::func_ov128_020c5e28()
{
	for (s32 i = 0; i < this->count; i++) {
		if (this->delays[i] > 0) {
			this->delays[i]--;
		}
	}
	for (s32 i = 0; i < this->count; i++) {
		if (this->delays[i] > 0) {
			continue;
		}
		if (this->positions[i].y > this->height) {
			if (this->arrived[i] == 1) {
				continue;
			}
			s32 safe = 0;
			switch (this->positions[i].x) {
			case 32:
				if (this->goals[0] == 1) {
					safe = 1;
				} else {
					this->wallHit[0] = 1;
				}
				break;
			case 96:
				if (this->goals[1] == 1) {
					safe = 1;
				} else {
					this->wallHit[1] = 1;
				}
				break;
			case 160:
				if (this->goals[2] == 1) {
					safe = 1;
				} else {
					this->wallHit[2] = 1;
				}
				break;
			case 224:
				if (this->goals[3] == 1) {
					safe = 1;
				} else {
					this->wallHit[3] = 1;
				}
				break;
			}
			if (safe == 1) {
				func_ov130_02123270(111, this->positions[i].x << 12);
				func_ov130_02123270(0x14f, this->positions[i].x << 12);
				this->arrived[i] = 1;
				this->arrivedCount++;
				if (this->arrivedCount >= this->count) {
					this->round++;
					this->catches++;
					if (this->catches > 9999) {
						this->catches = 9999;
					}
					switch (data_ov128_020fb4a0[this->level].acceleration) {
					case 0:
						break;
					case 1:
						if (this->round % 2 == 0) {
							this->speed += 5;
						}
						break;
					case 2:
						this->speed += 5;
						break;
					}
					if (this->speed > 100) {
						this->speed = 100;
					}
					if (this->round >= 5) {
						this->resultTimer = 60;
						this->state = 2;
						this->won = 1;
						return;
					}
					this->state = 0;
					return;
				}
			} else {
				func_ov130_02123270(112, this->positions[i].x << 12);
				this->resultTimer = 60;
				this->state = 2;
				this->lost = 1;
				return;
			}
			continue;
		}
		if (this->positions[i].y < -192 || this->positions[i].y >= 152) {
			this->positions[i].y++;
			continue;
		}
		if (this->lineColors[i] <= 1) {
			this->positions[i].y++;
			if (!this->func_ov128_020c5c44(i, 3)) {
				this->func_ov128_020c5c44(i, 4);
			}
			continue;
		}
		s32 pitch = (this->positions[i].y + 212) * 500 / (this->height + 212);
		switch (this->directions[i]) {
		case 0:
			if (this->positions[i].x == 33 || this->positions[i].x == 97 || this->positions[i].x == 161 || this->positions[i].x == 225) {
				this->turn(i, -1, pitch);
			} else if (!this->func_ov128_020c5c44(i, 0) && !this->func_ov128_020c5c44(i, 1) && !this->func_ov128_020c5c44(i, 3) && !this->func_ov128_020c5c44(i, 5) && !this->func_ov128_020c5c44(i, 2)) {
				this->directions[i] = 7;
			}
			break;
		case 1:
			if (!this->func_ov128_020c5c44(i, 1) && !this->func_ov128_020c5c44(i, 0) && !this->func_ov128_020c5c44(i, 2) && !this->func_ov128_020c5c44(i, 3) && !this->func_ov128_020c5c44(i, 4)) {
				this->directions[i] = 6;
			}
			break;
		case 2:
			if (this->positions[i].x == 31 || this->positions[i].x == 95 || this->positions[i].x == 159 || this->positions[i].x == 223) {
				this->turn(i, 1, pitch);
			} else if (!this->func_ov128_020c5c44(i, 2) && !this->func_ov128_020c5c44(i, 1) && !this->func_ov128_020c5c44(i, 4) && !this->func_ov128_020c5c44(i, 0) && !this->func_ov128_020c5c44(i, 7)) {
				this->directions[i] = 5;
			}
			break;
		case 3:
			if (this->positions[i].x == 33 || this->positions[i].x == 97 || this->positions[i].x == 161 || this->positions[i].x == 225) {
				this->turn(i, -1, pitch);
			} else if (!this->func_ov128_020c5c44(i, 3) && !this->func_ov128_020c5c44(i, 0) && !this->func_ov128_020c5c44(i, 5) && !this->func_ov128_020c5c44(i, 1) && !this->func_ov128_020c5c44(i, 6)) {
				this->directions[i] = 4;
			}
			break;
		case 4:
			if (this->positions[i].x == 31 || this->positions[i].x == 95 || this->positions[i].x == 159 || this->positions[i].x == 223) {
				this->turn(i, 1, pitch);
			} else if (!this->func_ov128_020c5c44(i, 4) && !this->func_ov128_020c5c44(i, 2) && !this->func_ov128_020c5c44(i, 7) && !this->func_ov128_020c5c44(i, 1) && !this->func_ov128_020c5c44(i, 6)) {
				this->directions[i] = 3;
			}
			break;
		case 5:
			if (this->positions[i].x == 33 || this->positions[i].x == 97 || this->positions[i].x == 161 || this->positions[i].x == 225) {
				this->turn(i, -1, pitch);
			} else if (!this->func_ov128_020c5c44(i, 5) && !this->func_ov128_020c5c44(i, 6) && !this->func_ov128_020c5c44(i, 3) && !this->func_ov128_020c5c44(i, 0) && !this->func_ov128_020c5c44(i, 7)) {
				this->directions[i] = 2;
			}
			break;
		case 6:
			if (!this->func_ov128_020c5c44(i, 6) && !this->func_ov128_020c5c44(i, 5) && !this->func_ov128_020c5c44(i, 7) && !this->func_ov128_020c5c44(i, 3) && !this->func_ov128_020c5c44(i, 4)) {
				this->directions[i] = 1;
			}
			break;
		case 7:
			if (this->positions[i].x == 31 || this->positions[i].x == 95 || this->positions[i].x == 159 || this->positions[i].x == 223) {
				this->turn(i, 1, pitch);
			} else if (!this->func_ov128_020c5c44(i, 7) && !this->func_ov128_020c5c44(i, 6) && !this->func_ov128_020c5c44(i, 4) && !this->func_ov128_020c5c44(i, 5) && !this->func_ov128_020c5c44(i, 2)) {
				this->directions[i] = 0;
			}
			break;
		}
	}
}

// Restores the drawing
void Object345::func_ov128_020c68d8()
{
	void *screen = (void *)Nitro::func_02061ff8();
	Nitro::func_02066e7c((u8 *)Nitro::func_02061ff8() + 0xc000, screen, 0x6000);
	screen = G2S_GetBG1ScrPtr();
	Nitro::func_02066e7c((u8 *)G2S_GetBG1ScrPtr() + 0x6000, screen, 0x6000);
}

// Saves the drawing
void Object345::func_ov128_020c6918()
{
	void *saved = (u8 *)Nitro::func_02061ff8() + 0xc000;
	Nitro::func_02066e7c((void *)Nitro::func_02061ff8(), saved, 0x6000);
	saved = (u8 *)G2S_GetBG1ScrPtr() + 0x6000;
	Nitro::func_02066e7c(G2S_GetBG1ScrPtr(), saved, 0x6000);
}

// Prepares a round
void Object345::func_ov128_020c6950()
{
	this->_36e1 = 0;
	if (this->count == 1) {
		if (this->round == 0) {
			s32 other = randomBelow(4);
			s32 column = this->columns[0];
			this->columns[0] = this->columns[other];
			this->columns[other] = column;
		} else {
			s32 other = randomBelow(3) + 1;
			s32 column = this->columns[0];
			this->columns[0] = this->columns[other];
			this->columns[other] = column;
		}
	} else {
		bool same = true;
		u8 used[4];
		u8 previous[4];
		for (s32 i = 0; i < 4; i++) {
			previous[i] = 0;
		}
		for (s32 i = 0; i < this->count; i++) {
			previous[this->columns[i]] = 1;
		}
		do {
			for (s32 i = 0; i < 4; i++) {
				used[i] = 0;
			}
			for (s32 i = 0; i < 4; i++) {
				this->columns[i] = i;
			}
			for (s32 i = 0; i < 4; i++) {
				s32 other = randomBelow(4);
				s32 column = this->columns[i];
				this->columns[i] = this->columns[other];
				this->columns[other] = column;
			}
			for (s32 i = 0; i < this->count; i++) {
				used[this->columns[i]] = 1;
			}
			if (this->round == 0) {
				same = false;
			} else {
				for (s32 i = 0; i < 4; i++) {
					if (used[i] != previous[i]) {
						same = false;
						break;
					}
				}
			}
		} while (same == true);
	}
	for (s32 i = 0; i < 4; i++) {
		this->delays[i] = i * data_ov128_020fb4a0[this->level].delay * 60;
		this->positions[i].x = this->columns[i] * 64 + 32;
		this->positions[i].y = -212;
		this->directions[i] = -1;
		this->lineColors[i] = 0;
		this->arrived[i] = 0;
	}
	this->arrivedCount = 0;
	this->roundTimer = 0;
}

struct LinePoint {
	s32 x;
	s32 y;
};

// Prepares a level
void Object345::func_ov128_020c6c00()
{
	this->won = 0;
	this->lost = 0;
	if (this->catches > 9999) {
		this->catches = 9999;
	}
	s32 random = 0;
	s32 level = this->_064;
	if (level >= 10) {
		random = 1;
		level = randomBelow(5) + 4;
		if (level == this->level) {
			level = 9;
		}
	}
	this->level = level;
	this->count = data_ov128_020fb4a0[this->level].count;
	this->speed = (data_ov128_020fb4a0[this->level].speed - 1) * 5 + 11;
	if ((u32)this->_064 >= 19) {
		this->speed += ((u32)this->_064 / 10 - 1) * 5;
		if (this->speed > 100) {
			this->speed = 100;
		}
	}
	MIi_CpuClear16(0, (void *)Nitro::func_02061ff8(), 0x6000);
	MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x6000);
	this->lineStart.x = -1;
	this->lineStart.y = -1;
	this->lineEnd.x = -1;
	this->lineEnd.y = -1;
	this->lastTouch.x = -1;
	this->lastTouch.y = -1;
	this->firstTouch.x = -1;
	this->firstTouch.y = -1;
	this->lineStarted = 0;
	this->lineFinished = 0;
	this->checking = 0;
	this->blocked = 0;
	this->touchHeld = 0;
	this->drawSound = 0;
	for (s32 i = 0; i < 4; i++) {
		this->columns[i] = i;
	}
	this->round = 0;
	this->func_ov128_020c6950();
	this->func_ov128_020c4b08(data_ov128_020fb4a0[this->level].goals);
	func_ov127_02099af0(32);
	this->drawingRopes = 1;
	this->color = 1;
	for (s32 x = 0; x < 256; x++) {
		for (s32 row = 0; row < 344; row++) {
			this->sketch[x][row] = 0;
			this->tiles[x][row] = 0;
		}
	}
	func_ov127_02099044(this, 32, -212, 32, this->height, this->penSize, 1);
	func_ov127_02099044(this, 96, -212, 96, this->height, this->penSize, 1);
	func_ov127_02099044(this, 160, -212, 160, this->height, this->penSize, 1);
	func_ov127_02099044(this, 224, -212, 224, this->height, this->penSize, 1);
	this->color++;
	LinePoint lines[11] = {
		{ 32, -135 }, { 160, -135 }, { 96, -90 }, { 32, -45 }, { 160, -45 }, { 96, -120 },
		{ 32, -105 }, { 160, -105 }, { 32, -75 }, { 160, -75 }, { 96, -60 },
	};
	s32 hidden[11];
	for (s32 i = 0; i < 11; i++) {
		hidden[i] = 0;
	}
	if (random == 1) {
		switch (data_ov128_020fb4a0[this->level].lines) {
		case 0:
			break;
		case 1:
			hidden[randomBelow(5)] = 1;
			break;
		case 2:
			s32 amount = randomBelow(3) + 1;
			for (s32 i = 0; i < amount; i++) {
				hidden[randomBelow(11)] = 1;
			}
			break;
		}
	}
	switch (data_ov128_020fb4a0[this->level].lines) {
	case 0:
		break;
	case 1:
		for (s32 i = 0; i < 5; i++) {
			if (hidden[i] == 0) {
				func_ov127_02099044(this, lines[i].x, lines[i].y - 32, lines[i].x + 64, lines[i].y - 32, this->penSize, 1);
			}
		}
		break;
	case 2:
	case 3:
		for (s32 i = 0; i < 11; i++) {
			if (hidden[i] == 0) {
				func_ov127_02099044(this, lines[i].x, lines[i].y - 32, lines[i].x + 64, lines[i].y - 32, this->penSize, 1);
			}
		}
		break;
	}
	this->color++;
	switch (data_ov128_020fb4a0[this->level].walls) {
	case 0:
		break;
	case 1:
		func_ov127_02099044(this, 96, 45, 160, 45, this->penSize, 1);
		func_ov127_02099044(this, 32, 90, 96, 90, this->penSize, 1);
		func_ov127_02099044(this, 160, 90, 224, 90, this->penSize, 1);
		break;
	}
	this->drawingRopes = 0;
	this->color++;
	for (s32 x = 0; x < 256; x++) {
		for (s32 row = 0; row < 344; row++) {
			this->sketch[x][row] = 0;
		}
	}
	this->func_ov128_020c6918();
	this->_3674 = 1;
	REG_BLDCNT = 0;
	REG_BLDCNT_SUB = 0;
	func_ov127_0209987c(14, 128, 96, 1, -1, 16);
	this->startTimer = 60;
	this->state = 1;
	for (s32 i = 0; i < 4; i++) {
		this->wallTimers[i] = 0;
		this->wallFrames[i] = 0;
		this->wallHit[i] = 0;
		this->goalTimers[i] = 0;
		this->goalFrames[i] = 0;
	}
	this->_36c0 = 0;
	this->messageTimer = 0;
	this->cornerTimer = 0;
	this->fast = 0;
	this->_36e1 = 0;
	this->cornerTouched = 0;
	for (s32 i = 0; i < 4; i++) {
		this->goalPositions[i].x = (i * 64 + 32) << 12;
		this->goalPositions[i].y = 0xb0000;
		this->goalSpeeds[i].x = 0;
		this->goalSpeeds[i].y = 0;
	}
	this->endTimer = 0;
	for (s32 i = 0; i < 128; i++) {
		this->stars[i].active = 0;
		this->stars[i].frame = 0;
	}
}

struct WallFrames {
	s32 frames[13];
};

struct GoalDurations {
	s32 durations[14];
};

void Object345::func_ov128_020c7328()
{
	WallFrames copy;
	WallFrames frames = { 0, 1, 2, 3, 2, 1, 0, 1, 2, 3, 2, 1, 0 };
	for (s32 i = 0; i < 4; i++) {
		if (this->goals[i] != 0) {
			this->goalTimers[i]++;
			if (this->goalTimers[i] >= 6) {
				this->goalTimers[i] = 0;
				this->goalFrames[i]++;
				if (this->goalFrames[i] >= 14) {
					this->goalFrames[i] = 0;
				}
			}
			func_ov127_0209a024(data_ov127_020b4574[this->goalFrames[i]], this->goalPositions[i].x >> 12, (this->goalPositions[i].y >> 12) - 4, -1, 0);
		} else {
			if (!this->wallHit[i]) {
				this->wallTimers[i]++;
				if (this->wallFrames[i] >= 12) {
					if (this->wallTimers[i] >= 6) {
						this->wallTimers[i] = 0;
						this->wallFrames[i] = 0;
					}
				} else if (this->wallTimers[i] >= 4) {
					this->wallTimers[i] = 0;
					this->wallFrames[i]++;
				}
			} else {
				this->wallTimers[i]++;
				if (this->wallFrames[i] >= 12) {
					if (this->wallTimers[i] >= 5) {
						this->wallTimers[i] = 0;
						this->wallFrames[i] = 0;
					}
				} else if (this->wallTimers[i] >= 2) {
					this->wallTimers[i] = 0;
					this->wallFrames[i]++;
				}
			}
			copy = frames;
			func_ov127_0209a024(data_ov128_021042d0[copy.frames[this->wallFrames[i]]], i * 64 + 32, 184, -1, 0);
		}
	}
	for (s32 i = 0; i < this->count; i++) {
		func_ov127_0209a024(data_ov127_020b3f74, this->positions[i].x, this->positions[i].y, -1, 0);
	}
	func_ov127_0209a024(data_ov127_020b3f80, 8, 96, -1, 0);
	func_ov127_0209a024(data_ov127_020b3f80, 248, 96, -1, 0);
}

s32 Object345::onRender()
{
	this->func_ov128_020bb07c(224, 20, 1);
	if (this->state == 3 && this->messageTimer == 0) {
		data_0208b594 &= ~1;
		data_0208b590 &= ~1;
		if (this->won == 1) {
			GoalDurations copy;
			GoalDurations durations = { 2, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 1, 1, 1 };
			for (s32 i = 0; i < 4; i++) {
				if (this->goals[i] != 0) {
					this->goalTimers[i]++;
					copy = durations;
					if (this->goalTimers[i] >= copy.durations[i]) {
						this->goalTimers[i] = 0;
						this->goalFrames[i]++;
						if (this->goalFrames[i] >= 14) {
							this->goalFrames[i] = 0;
						}
					}
					func_ov127_0209a024(data_ov127_020b4574[this->goalFrames[i]], this->goalPositions[i].x >> 12, (this->goalPositions[i].y >> 12) - 4, -1, 0);
				}
			}
			for (s32 i = 0; i < 128; i++) {
				if (this->stars[i].active) {
					func_ov127_0209a024(data_ov128_02104348[this->stars[i].frame / 4], this->stars[i].position.x >> 12, this->stars[i].position.y >> 12, -1, 0);
				}
			}
		}
		return true;
	}
	data_0208b594 |= 1;
	data_0208b590 |= 1;
	this->func_ov128_020c7328();
	return true;
}

s32 Object345::onUpdate()
{
	switch (this->state) {
	case 0:
		if (this->won == 1) {
			this->func_ov128_020c6c00();
		} else if (this->lost == 1) {
			this->func_ov128_020c6c00();
		} else {
			this->func_ov128_020c6950();
		}
		this->state = 1;
	case 1: {
		this->func_ov128_020c5090();
		this->func_ov128_020c51b4();
		if (this->fast == 1) {
			this->distance += 100;
		} else {
			this->distance += this->speed;
		}
		s32 steps = this->distance / 16;
		this->distance &= 15;
		if (this->roundTimer > 0) {
			this->roundTimer--;
			if (this->roundTimer == 0) {
				if (this->lost == 1) {
					this->resultTimer = 60;
					this->state = 2;
				} else if (this->round < 5) {
					this->state = 0;
				} else {
					this->resultTimer = 60;
					this->state = 2;
					this->won = 1;
				}
			}
		}
		for (s32 i = 0; i < steps; i++) {
			if (this->state != 1) {
				break;
			}
			this->func_ov128_020c5e28();
		}
		if (this->startTimer > 0) {
			this->startTimer--;
			if (this->startTimer <= 0) {
				func_ov127_020996ac(14);
				if (this->blinkCount == 0) {
					this->blinking = 1;
					this->blinkCount = 1;
					this->blinkTimer = 0;
				}
			}
		}
		func_ov128_020b949c(this->catches);
		this->_0a8 = this->catches;
		break;
	}
	case 2:
		this->fast = 0;
		if (this->resultTimer > 0) {
			this->resultTimer--;
		}
		if (this->resultTimer != 0) {
			break;
		}
		this->blinking = 0;
		if (this->won == 1) {
			this->state = 3;
			func_ov128_020ba26c(0);
		} else {
			this->state = 3;
			func_ov128_020ba26c(18);
			this->messageTimer = 180;
			this->endTimer = 0;
		}
		break;
	case 3:
		if (this->messageTimer > 0) {
			this->messageTimer--;
		}
		if (this->messageTimer < 120 && isTouchTriggered(data_0208b4c4)) {
			this->messageTimer = 0;
		}
		if (this->won == 1) {
			this->endTimer++;
			for (s32 i = 0; i < 4; i++) {
				this->goalSpeeds[i].y -= 0x100;
				this->goalPositions[i].x += this->goalSpeeds[i].x;
				this->goalPositions[i].y += this->goalSpeeds[i].y;
			}
			for (s32 i = 0; i < 128; i++) {
				if (this->stars[i].active) {
					this->stars[i].position.x += this->stars[i].speed.x;
					this->stars[i].position.y += this->stars[i].speed.y;
					Vec2_32 *speed = &this->stars[i].speed;
					s32 length = func_02045e10(speed);
					length = length * 7 / 8;
					if (func_02045cd0(speed) != 0) {
						func_02045f14(speed, length);
					}
					this->stars[i].frame++;
					if (this->stars[i].frame >= 16) {
						this->stars[i].active = 0;
					}
				}
			}
			for (s32 i = 0; i < 4; i++) {
				if (this->goals[i] == 0) {
					continue;
				}
				for (s32 j = 0; j < 128; j++) {
					if (this->stars[j].active == 1) {
						continue;
					}
					u32 angleValue = func_020442b0(&data_0208b5e8);
					u32 elevationValue = func_020442b0(&data_0208b5e8);
					u16 elevation = scaleRandom(elevationValue, 0x4000);
					u16 angle = scaleRandom(angleValue, 0x10000);
					s32 cosElevation = _FixedCos(elevation);
					s32 cosAngle = _FixedCos(angle);
					s32 sinAngle = _FixedSin(angle);
					this->stars[j].position.x = _FixedMul(cosElevation, _FixedMul(cosAngle, 0x8000));
					this->stars[j].position.y = _FixedMul(cosElevation, _FixedMul(sinAngle, 0x8000));
					s32 speedX = _FixedMul(cosElevation, _FixedMul(cosAngle, 0x1000));
					s32 speedY = _FixedMul(cosElevation, _FixedMul(sinAngle, 0x1000));
					this->stars[j].position.x += this->goalPositions[i].x;
					this->stars[j].position.y += this->goalPositions[i].y;
					this->stars[j].speed.x = speedX;
					this->stars[j].speed.y = speedY;
					this->stars[j].speed.y -= 0x400;
					this->stars[j].active = 1;
					this->stars[j].frame = 0;
					break;
				}
			}
		}
		break;
	}
	return true;
}

void Object345::virt_4c(s32 lost)
{
	if (lost == 0) {
		if ((u32)this->_064 < 1999) {
			this->_064++;
			if ((u32)this->_064 > 9998) {
				this->_064 = 9998;
			}
		}
	} else {
		this->catches = 0;
		this->_064 = 0;
		if ((u32)this->_064 > 9998) {
			this->_064 = 9998;
		}
		func_ov128_020b949c(this->catches);
		this->_0a8 = this->catches;
	}
	this->func_ov128_020c6c00();
}

s32 Object345::onCreate()
{
	this->sketch = (u8 (*)[344])func_02044a6c(0x15800);
	this->tiles = (u8 (*)[344])func_02044a6c(0x15800);
	this->height = 152;
	this->penSize = 2;
	func_02006674(1);
	REG_BG0CNT = (REG_BG0CNT & 0x43) | 0x2c18;
	REG_BG0CNT &= ~0x40;
	REG_BG0OFS = 0;
	REG_BG0CNT = (REG_BG0CNT & ~3) | 1;
	MIi_CpuClear16(0, (void *)Nitro::func_02061ff8(), 0x6000);
	REG_BG0CNT_SUB = (REG_BG0CNT_SUB & 0x43) | 0x2c18;
	REG_BG0CNT_SUB &= ~0x40;
	REG_BG0OFS_SUB = 0;
	REG_BG0CNT_SUB = (REG_BG0CNT_SUB & ~3) | 1;
	MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x6000);
	func_ov127_020992bc(this, 1, 0, 2);
	REG_BG3CNT = (REG_BG3CNT & 0x43) | 0xe10;
	REG_BG3CNT &= ~0x40;
	REG_BG3OFS = 0;
	REG_BG3CNT = (REG_BG3CNT & ~3) | 3;
	FS::loadFileLZ77(0xe203, (void *)Nitro::func_02061e84());
	void *palette = FS::loadExtFile(0xe204);
	func_02007684(palette, 0x1a0);
	Nitro_::func_02063af0((u16 *)palette, 0x60, 0x1a0);
	FS::unloadFile(palette);
	FS::loadFileLZ77(0xe205, (void *)Nitro::func_020620ac());
	REG_BG3CNT_SUB = (REG_BG3CNT_SUB & 0x43) | 0xe10;
	REG_BG3CNT_SUB &= ~0x40;
	REG_BG3OFS_SUB = 0;
	REG_BG3CNT_SUB = (REG_BG3CNT_SUB & ~3) | 3;
	FS::loadFileLZ77(0xe203, (void *)Nitro::func_02061e34());
	palette = FS::loadExtFile(0xe204);
	Nitro::func_02063a88((u32)palette, 0x60, 0x1a0);
	FS::unloadFile(palette);
	FS::loadFileLZ77(0xe202, (void *)Nitro::func_0206202c());
	REG_BLDCNT = 0;
	REG_BLDCNT_SUB = 0;
	data_0208b594 |= 9;
	data_0208b590 |= 9;
	FS::loadFileLZ77(0xe200, getMainObjTiles());
	FS::loadFileLZ77(0xe200, getSubObjTiles());
	palette = FS::loadExtFile(0xe201);
	Nitro::func_02063a20(palette, 0, 0x100);
	Nitro::func_020639b8(palette, 0, 0x100);
	FS::unloadFile(palette);
	this->level = 0;
	this->catches = this->_064 * 5;
	this->func_ov128_020c6c00();
	return true;
}

void Object345::postDestroy(u32 arg0)
{
	if (arg0 == 2) {
		func_02044a50((s32)this->sketch);
		func_02044a50((s32)this->tiles);
		Unk_ov128_020bb3b4::postDestroy(arg0);
	}
}

void *Object345::create()
{
	return new Object345();
}

// 0x020feb50
ObjectProfile Object345_Profile = { Object345::create, 345, 345 };
