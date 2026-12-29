#pragma once
#include "StageEntity.hpp"
#include "../AAA.hpp"
#include "../Minigame/MGScene.hpp"
#include "../Minigame/MGButton.hpp"
#include "../Minigame/MGActor.hpp"
#include "../Minigame/MGFile.hpp"
#include "../Minigame/MGModel.hpp"
#include "../Collision/Collider.hpp"
#include "../Collision/activecollider.hpp"
#include "../Collision/collisionmgr.hpp"
#include "../Collision/platform.hpp"
#include "../graphics/3d/animation.hpp"
#include "../graphics/3d/animationctrl.hpp"
#include "../graphics/3d/blendmodelanm.hpp"
#include "../graphics/3d/model.hpp"
#include "../graphics/3d/modelanm.hpp"
#include "../graphics/3d/texture.hpp"
#include "../system/SlotHandle.hpp"

// Classes shared by several actors, known only from their constructors.
// Named after their constructor or vtable; the size of the plain ones is an upper bound.

class Unk_ov010_020cee34 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	s8 _49c; // 0x49c
	u8 _pad0[0x1];
	s16 _49e; // 0x49e
	Vec2_32 _4a0; // 0x4a0
	Vec2_32 _4ac; // 0x4ac

	Unk_ov010_020cee34();
	~Unk_ov010_020cee34();
};
NTR_SIZE_GUARD(Unk_ov010_020cee34, 0x4b8);

class Unk_ov010_02123dc4 : public StageEntity {
public:
	Model model; // 0x3f4
	Vec2_32 _484; // 0x484
	Vec2_32 _490; // 0x490

	inline Unk_ov010_02123dc4() {};
	inline ~Unk_ov010_02123dc4() {};
};
NTR_SIZE_GUARD(Unk_ov010_02123dc4, 0x49c);

class Unk_ov087_0217e420 {
public:
	u32 _pad[0x8];

	Unk_ov087_0217e420();
	~Unk_ov087_0217e420();
};
NTR_SIZE_GUARD(Unk_ov087_0217e420, 0x20);

class Unk_0200ac90 {
public:
	u32 _pad[0xb];

	Unk_0200ac90();
	~Unk_0200ac90();
};
NTR_SIZE_GUARD(Unk_0200ac90, 0x2c);

class Unk_ov043_02147060 {
public:
	Vec3_32 target; // 0x00
	s32 gravity[7]; // 0x10
	s32 lastHeight[7]; // 0x2c
	s32 speedX[7]; // 0x48
	s32 speedY[7]; // 0x64
	s32 duration[7]; // 0x80
	s32 time[7]; // 0x9c

	Unk_ov043_02147060();
	~Unk_ov043_02147060();

	bool func_ov043_02146ec0(Vec3_32 *, s32);
	void func_ov043_02146f88(Vec3_32 *, Vec3_32 &, s32, s32, s32);
};
NTR_SIZE_GUARD(Unk_ov043_02147060, 0xb8);

class Unk_ov054_02162628 {
public:
	ModelAnm *model; // 0x000
	Unk_0200ac90 _004; // 0x004
	Vec3_32 position; // 0x030
	Vec3_32 scale; // 0x040
	s32 timer; // 0x050
	u16 rotation; // 0x054
	u8 active; // 0x056
	u8 _057;
	u8 shrinking; // 0x058
	u8 _pad_059[3];

	Unk_ov054_02162628();
	inline ~Unk_ov054_02162628() {};

	void func_ov054_021623a0();
	bool func_ov054_021624bc();
};
NTR_SIZE_GUARD(Unk_ov054_02162628, 0x5c);

class Unk_ov010_021256bc : public StageEntity {
public:
	inline Unk_ov010_021256bc() {};
	inline ~Unk_ov010_021256bc() {};

	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Unk_ov010_021256bc, 0x3f4);

class TextureVec3 {
public:
	Texture texture; // 0x000
	u32 parameters[3][2]; // 0x008
	Vec3_32 _020; // 0x020
	u8 _030; // 0x030

	inline TextureVec3() {};
	inline ~TextureVec3() {};
};
NTR_SIZE_GUARD(TextureVec3, 0x34);

class Unk_ov010_021257d0 : public Unk_ov010_021256bc {
public:
	TextureVec3 textureVec3; // 0x3f4
	s16 _428; // 0x428
	s16 _42a; // 0x42a
	u16 _42c; // 0x42c
	u8 _42e; // 0x42e

	inline Unk_ov010_021257d0() {};
	inline ~Unk_ov010_021257d0() {};

	virtual s32 onCreate();
	void func_ov010_020db2f0();
	void func_ov010_020db318();
	void func_ov010_020db338();
	void func_ov010_020db360();
	void func_ov010_020db43c();
};
NTR_SIZE_GUARD(Unk_ov010_021257d0, 0x430);

class Unk_ov010_02125b80 : public StageEntity {
public:
	Texture texture[5]; // 0x3f4

	inline Unk_ov010_02125b80() {};
	inline ~Unk_ov010_02125b80() {};

	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Unk_ov010_02125b80, 0x41c);

class Unk_ov010_02125c9c : public Unk_ov010_02125b80 {
public:
	u8 _pad0[0xa0];
	Collider collider; // 0x4bc

	inline Unk_ov010_02125c9c() {};
	inline ~Unk_ov010_02125c9c() {};
};
NTR_SIZE_GUARD(Unk_ov010_02125c9c, 0x528);

class Unk_ov010_02126d18 : public StageEntity {
public:
	TextureVec3 textureVec3; // 0x3f4
	RotatingPlatform rotatingPlatform; // 0x428
	Vec3_32 _498; // 0x498

	inline Unk_ov010_02126d18() {};
	inline ~Unk_ov010_02126d18() {};
};
NTR_SIZE_GUARD(Unk_ov010_02126d18, 0x4a8);

class UnkPath {
public:
	Vec2_32 _00[3]; // 0x000
	u8 _pad0[0x8];
	Vec2_32 _2c; // 0x02c
	Vec2_32 _38; // 0x038
	Vec2_32 _44; // 0x044
	Vec2_32 _50; // 0x050
	Vec2_32 _5c; // 0x05c
	u8 _pad1[0x6];
	u8 _6e; // 0x06e
	u8 _6f; // 0x06f
	u8 _70; // 0x070
	u8 _pad2[0x3];

	inline UnkPath() {};
	inline ~UnkPath() {};
};
NTR_SIZE_GUARD(UnkPath, 0x74);

struct WheelPlatformInfo {
	s32 height; // 0x000
	s32 right; // 0x004
	s32 left; // 0x008
	s16 angle; // 0x00c
	u8 _pad0[0x2];
};

struct WheelInfo {
	WheelPlatformInfo *platforms; // 0x000
	u8 platformCount; // 0x004
	u8 _pad0[0x3];
};

// Wheel of platforms that follows a path
class Unk_ov100_02188fe8 : public StageEntity {
public:
	UnkPath path; // 0x3f4
	WheelInfo *info; // 0x468
	RotatingPlatform *platforms; // 0x46c
	StageActor *riders[2]; // 0x470
	u8 _478; // 0x478
	u8 linked; // 0x479
	u8 _pad_47a[0x2];

	inline Unk_ov100_02188fe8() {};
	~Unk_ov100_02188fe8();

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual bool onUpdate_0();

	StageActor **func_ov100_02185720();
	void func_ov100_0218581c();
	void func_ov100_02185828(WheelInfo *, RotatingPlatform *);
};
NTR_SIZE_GUARD(Unk_ov100_02188fe8, 0x47c);

class Unk_ov100_021891cc : public Unk_ov100_02188fe8 {
public:
	typedef bool (Unk_ov100_021891cc::*StateFunction)(u32);

	Vec3_32 startPosition; // 0x47c
	StateFunction updateFunction; // 0x48c
	s16 rotationSpeed; // 0x494
	s16 size; // 0x496
	s16 growthLeft; // 0x498
	u16 growthPhase; // 0x49a
	s8 updateStep; // 0x49c
	u8 hasEvent; // 0x49d
	u8 _49e; // 0x49e
	u8 pauseTime; // 0x49f
	u8 pauseTimer; // 0x4a0
	u8 platformIndex; // 0x4a1
	u8 growthState; // 0x4a2
	u8 _pad_4a3;

	inline Unk_ov100_021891cc() {};

	inline bool isStopped()
	{
		bool stopped = false;
		if (this->hasEvent && !(data_0208af3c & this->_334)) {
			stopped = true;
		}
		return stopped;
	}

	virtual s32 onCreate();
	virtual bool onUpdate_0();

	bool switchState(StateFunction, u32);
	void updateState(u32);
	bool func_ov100_02185f20(u32);
	bool func_ov100_0218606c(u32);
	bool func_ov100_021860f4(u32);
	bool func_ov100_0218621c(u32);
	bool func_ov100_021862e4(u32);
	bool func_ov100_0218636c(u32);
	bool func_ov100_021864a4(u32);
	bool func_ov100_0218656c(u32);
	bool func_ov100_021865f4(u32);
	bool func_ov100_021866a0(u32);
	s32 func_ov100_02186728();
	void func_ov100_02186778();
	void func_ov100_0218678c();
	void func_ov100_02186820();
	void func_ov100_0218688c();
	void func_ov100_021868b0();
	void func_ov100_021868d0();
	void func_ov100_021868f8();
	void func_ov100_021869dc();
};
NTR_SIZE_GUARD(Unk_ov100_021891cc, 0x4a4);

class Unk_ov096_02186ce4 {
public:
	RotatingPlatform platform; // 0x000
	Vec2_32 _70; // 0x070
	Vec2_32 _7c; // 0x07c
	u16 _88; // 0x088
	u8 _pad_8a[0x2];

	inline Unk_ov096_02186ce4() {};
};
NTR_SIZE_GUARD(Unk_ov096_02186ce4, 0x8c);

class TexturePair {
public:
	Texture _000; // 0x000
	u8 _pad0[0x10];
	Texture _018; // 0x018

	inline TexturePair() {};
	inline ~TexturePair() {};
};
NTR_SIZE_GUARD(TexturePair, 0x20);

struct UnkColliderRider {
	u32 _00; // 0x000
	StageActor *actor; // 0x004
	u8 _pad_08[0x20];
	UnkColliderRider *next; // 0x028
};

class Unk_ov118_0218f880 {
public:
	Collider collider; // 0x000
	s16 _6c; // 0x06c
	u8 _6e; // 0x06e

	inline UnkColliderRider *getRiders() { return *(UnkColliderRider **)((u8 *)this + 0xc); }

	inline Unk_ov118_0218f880() {};
	inline ~Unk_ov118_0218f880() {};
};
NTR_SIZE_GUARD(Unk_ov118_0218f880, 0x70);

class Unk_ov118_0218f870 {
public:
	void (Unk_ov118_0218f870::*updateFunction)(); // 0x000
	Vec2_32 position; // 0x008
	s32 targetY; // 0x014
	s32 baseHeight; // 0x018
	u8 playerID; // 0x01c
	u8 _1d; // 0x01d
	u8 _pad_1e[0x2];

	void updateIdle();
	void updateFall();
	void reset(s32);
	void trigger(const Vec2_32 *, u32, s32);
	bool getPosition(Vec2_32 *);

	inline Unk_ov118_0218f870() {};
	inline ~Unk_ov118_0218f870() {};
};
NTR_SIZE_GUARD(Unk_ov118_0218f870, 0x20);

class Unk_ov010_02127324 : public StageEntity {
public:
	Vec3_32 _3f4; // 0x3f4
	Vec2_32 _404; // 0x404
	PlayerBase *player; // 0x410
	s32 _414; // 0x414
	Collider collider; // 0x418

	inline Unk_ov010_02127324() {};
	inline ~Unk_ov010_02127324() {};
};
NTR_SIZE_GUARD(Unk_ov010_02127324, 0x484);

class Unk_ov091_0217e228 : public StageEntity {
public:
	s32 heights[33]; // 0x3f4
	SegmentPlatform segmentPlatform[32]; // 0x478

	inline Unk_ov091_0217e228() {};
	inline ~Unk_ov091_0217e228() {};
};
NTR_SIZE_GUARD(Unk_ov091_0217e228, 0x1278);

class Unk_ov010_020fa800 {
public:
	u32 _pad[0xc];

	Unk_ov010_020fa800();
	~Unk_ov010_020fa800();
};
NTR_SIZE_GUARD(Unk_ov010_020fa800, 0x30);

struct UnkRoundRider;

// Round platform
class Unk_0201b4dc {
public:
	u8 _pad_00[0x10];
	UnkRoundRider *riders; // 0x10
	u8 _pad_14[0x28];
	s32 speed; // 0x3c
	u8 _pad_40[0xe];
	u16 flags; // 0x4e
	u8 _pad_50[0x5];
	u8 _55; // 0x55
	u8 _pad_56[0x6];
	s32 x; // 0x5c
	s32 y; // 0x60
	u8 _pad_64[0x28];

	inline void setPosition(s32 newX, s32 newY)
	{
		x = newX;
		y = newY;
	}

	Unk_0201b4dc();
	~Unk_0201b4dc();
};
NTR_SIZE_GUARD(Unk_0201b4dc, 0x8c);

class Unk_ov088_0217e550 {
public:
	Texture texture; // 0x000
	u8 _pad_08[0x18];
	Vec3_32 _020; // 0x020
	u8 _pad_30[0x4];

	inline Unk_ov088_0217e550() {};
	inline ~Unk_ov088_0217e550() {};
};
NTR_SIZE_GUARD(Unk_ov088_0217e550, 0x34);

class Unk_ov042_021490d4 : public StageEntity {
public:
	Model _3f4; // 0x3f4
	Model _484; // 0x484
	Model _514; // 0x514
	ModelAnm modelAnm; // 0x5a4
	u8 _pad0[0x1c];
	Collider collider; // 0x668
	Vec3_32 _6d4; // 0x6d4
	Vec3_32 _6e4; // 0x6e4
	Vec3_32 _6f4; // 0x6f4
	Vec3_32 _704[16]; // 0x704
	Vec3_32 _804; // 0x804
	Vec3_32 _814; // 0x814
	Vec3_32 _824[16]; // 0x824
	Vec3_16 _924; // 0x924
	Vec3_16 _930; // 0x930
	Vec3_16 _93c[16]; // 0x93c
	u8 _pad1[0x4];
	Vec3_32 _a00; // 0xa00

	Unk_ov042_021490d4();
	~Unk_ov042_021490d4();
};
NTR_SIZE_GUARD(Unk_ov042_021490d4, 0xa10);

class Unk_01ffc378 {
public:
	u32 _pad[0x10];

	Unk_01ffc378();
};
NTR_SIZE_GUARD(Unk_01ffc378, 0x40);

class Unk_01ffbbe0 {
public:
	u32 _pad[0xc];

	Unk_01ffbbe0();
};
NTR_SIZE_GUARD(Unk_01ffbbe0, 0x30);

class Unk_ov000_020c6eb4 : public Object {
public:
	Unk_01ffc378 _05c; // 0x05c
	Unk_01ffbbe0 _09c; // 0x09c

	inline Unk_ov000_020c6eb4() {};
	inline ~Unk_ov000_020c6eb4() {};
};
NTR_SIZE_GUARD(Unk_ov000_020c6eb4, 0xcc);

class Unk_ov008_020e5940 : public Unk_ov000_020c6eb4 {
public:
	Vec3_32 _0cc; // 0x0cc
	Vec3_32 _0dc; // 0x0dc
	Vec3_32 _0ec; // 0x0ec
	Vec3_16 _0fc; // 0x0fc

	inline Unk_ov008_020e5940() {};
	inline ~Unk_ov008_020e5940() {};
};
NTR_SIZE_GUARD(Unk_ov008_020e5940, 0x108);

class Unk_ov009_020dab3c : public Unk_ov000_020c6eb4 {
public:
	Vec3_32 _0cc; // 0x0cc
	Vec3_32 _0dc; // 0x0dc
	Vec3_32 _0ec; // 0x0ec
	Vec3_16 _0fc; // 0x0fc

	inline Unk_ov009_020dab3c() {};
	inline ~Unk_ov009_020dab3c() {};
};
NTR_SIZE_GUARD(Unk_ov009_020dab3c, 0x108);

class Unk_ov001_020cd098 {
public:
	u32 _pad[0x2];

	Unk_ov001_020cd098();
	~Unk_ov001_020cd098();
};
NTR_SIZE_GUARD(Unk_ov001_020cd098, 0x8);

class Unk_ov127_0209d2b8 {
public:
	u8 _pad_000[0xa0];
	s32 _a0; // 0xa0
	s32 _a4; // 0xa4
	s32 _a8; // 0xa8
	s32 _ac; // 0xac
	s32 _b0; // 0xb0
	s32 _b4; // 0xb4
	s32 _b8; // 0xb8
	s32 _bc; // 0xbc
	s32 _c0; // 0xc0
	u16 _c4; // 0xc4

	Unk_ov127_0209d2b8();
};
NTR_SIZE_GUARD(Unk_ov127_0209d2b8, 0xc8);

class Unk_02023180 {
public:
	u32 _pad[0x1fd];

	Unk_02023180();
	~Unk_02023180();
};
NTR_SIZE_GUARD(Unk_02023180, 0x7f4);

class Unk_ov130_0213200c {
public:
	Vec2_32 position; // 0x00
	Vec2_32 target; // 0x0c
	s32 speed; // 0x18
	s32 _1c; // 0x1c
	s32 _20; // 0x20

	Unk_ov130_0213200c();
	~Unk_ov130_0213200c();

	void func_ov130_021300a0(bool selected);
	void func_ov130_021301c0();
	void func_ov130_02130200(s32 index, bool slideIn);
};
NTR_SIZE_GUARD(Unk_ov130_0213200c, 0x24);

class Unk_ov130_0213060c : public MGMenu {
public:
	BGControl _210; // 0x210
	s32 _214; // 0x214
	s32 _218; // 0x218
	s16 _21c; // 0x21c

	Unk_ov130_0213060c();
	virtual ~Unk_ov130_0213060c();
	virtual void virt_02();
	virtual bool virt_03(s32 arg0);
	virtual void virt_04(s32 arg0);
	virtual void virt_05(s32 arg0);
	virtual void virt_06();
	virtual void virt_07();
	virtual void virt_08(s32 arg0);

	void func_ov130_021302f8();
};
NTR_SIZE_GUARD(Unk_ov130_0213060c, 0x220);

#include "../Minigame/MGGame.hpp"

class Unk_ov128_020fdf28 : public Unk_ov128_020bb3b4 {
public:
	Unk_ov127_0209d2b8 _2520; // 0x2520
	Unk_02023180 _25e8; // 0x25e8

	inline Unk_ov128_020fdf28() {};
	inline ~Unk_ov128_020fdf28() {};

	virtual void postCreate(u32 reason);
	virtual void postDestroy(u32 reason);
	virtual bool preUpdate();
	virtual bool preRender();
	virtual s32 getScreenMode();
	virtual void setupGraphics();
};
NTR_SIZE_GUARD(Unk_ov128_020fdf28, 0x2ddc);

// Base of the minigames drawn in 3D on both screens, one frame out of two
class Unk_ov128_020fde88 : public Unk_ov128_020bb3b4 {
public:
	s32 _2520; // 0x2520
	Unk_ov127_0209d2b8 _2524[2]; // 0x2524
	Unk_02023180 _26b4; // 0x26b4
	s32 _2ea8; // 0x2ea8

	inline Unk_ov128_020fde88() {};
	inline ~Unk_ov128_020fde88() {};

	virtual bool preCreate();
	virtual void postCreate(u32 reason);
	virtual void postDestroy(u32 reason);
	virtual bool preUpdate();
	virtual bool preRender();
	virtual void postRender(u32 reason);
	virtual bool updatePause();
	virtual bool isRunning();
	virtual s32 getScreenMode();
	virtual void pause();
	virtual void unpause();
	virtual void showPauseScreen();
	virtual void hidePauseScreen();
	virtual void virt_88();
	virtual void setupGraphics();

	void func_ov128_020bb91c();
};
NTR_SIZE_GUARD(Unk_ov128_020fde88, 0x2eac);

// Shadow volume with a few more fields
class Unk_ov127_020b1b0c : public Unk_ov130_02124c98 {
public:
	s32 _0c; // 0x0c
	s32 _10; // 0x10
	s32 _14; // 0x14
};
NTR_SIZE_GUARD(Unk_ov127_020b1b0c, 0x18);

class Unk_ov127_0209dba8 {
public:
	MGFileB _000; // 0x000
	MGFileB _008; // 0x008
	MGFileA _010; // 0x010
	MGFileA _018; // 0x018
	Unk_ov130_0212514c _020; // 0x020
	Unk_ov127_020b1b0c _0ec; // 0x0ec
	Vec3_32 _104; // 0x104
	Vec3_32 _114; // 0x114
	Vec3_32 _124; // 0x124
	u8 _pad_134[0x4];
	s32 _138; // 0x138
	Vec3_16 _13c; // 0x13c
	u8 _pad_148[0x2];
	u16 _14a; // 0x14a
	u8 _pad_14c[0x4];
	s32 _150; // 0x150

	Unk_ov127_0209dba8();
	~Unk_ov127_0209dba8();
};
NTR_SIZE_GUARD(Unk_ov127_0209dba8, 0x154);

class Unk_ov127_0209f010 {
public:
	u8 _000[0x8];
	Vec3_32 _008; // 0x008
	Vec3_16 _018; // 0x018
	u16 _024; // 0x024
	Unk_ov130_0212514c _028; // 0x028
	Unk_ov130_02125664 _0f4; // 0x0f4
	Unk_ov127_0209dba8 _184; // 0x184
	s32 _2d8; // 0x2d8
	s16 _2dc; // 0x2dc
	s16 _2de; // 0x2de
	s16 _2e0; // 0x2e0
	s16 _2e2; // 0x2e2
	s16 _2e4; // 0x2e4
	s16 _2e6; // 0x2e6
	s16 _2e8; // 0x2e8
	s16 _2ea; // 0x2ea
	MGFileB _2ec; // 0x2ec
	MGFileB _2f4; // 0x2f4
	MGFileA _2fc; // 0x2fc
	MGFileA _304; // 0x304
	MGFileA _30c; // 0x30c
	MGFileA _314; // 0x314
	MGFileA _31c; // 0x31c
	MGFileA _324; // 0x324
	MGFileA _32c; // 0x32c
	MGFileA _334; // 0x334
	MGFileA _33c; // 0x33c
	MGFileA _344; // 0x344
	MGFileA _34c; // 0x34c
	MGFileA _354; // 0x354
	s32 _35c; // 0x35c
	s32 _360; // 0x360
	s32 _364; // 0x364
	s32 _368; // 0x368
	s32 _36c; // 0x36c

	Unk_ov127_0209f010();
	~Unk_ov127_0209f010();
};
NTR_SIZE_GUARD(Unk_ov127_0209f010, 0x370);

class Unk_ov128_020ce2b4 {
public:
	u32 _pad[0x10];

	Unk_ov128_020ce2b4();
	~Unk_ov128_020ce2b4();
};
NTR_SIZE_GUARD(Unk_ov128_020ce2b4, 0x40);

class Unk_ov128_020ce280 {
public:
	u32 _pad[0x10];

	Unk_ov128_020ce280();
	~Unk_ov128_020ce280();
};
NTR_SIZE_GUARD(Unk_ov128_020ce280, 0x40);

class Unk_ov128_020dcb94 {
public:
	u32 _pad[0xf];

	Unk_ov128_020dcb94();
	~Unk_ov128_020dcb94();
};
NTR_SIZE_GUARD(Unk_ov128_020dcb94, 0x3c);

class Unk_ov128_020d4a18 {
public:
	u32 _pad[0x2b];

	Unk_ov128_020d4a18();
	~Unk_ov128_020d4a18();
};
NTR_SIZE_GUARD(Unk_ov128_020d4a18, 0xac);

class Unk_ov128_020f553c {
public:
	u32 _pad[0x23];

	Unk_ov128_020f553c();
	~Unk_ov128_020f553c();
};
NTR_SIZE_GUARD(Unk_ov128_020f553c, 0x8c);

class Unk_ov128_020f7954 {
public:
	u32 _pad[0x7];

	Unk_ov128_020f7954();
	~Unk_ov128_020f7954();
};
NTR_SIZE_GUARD(Unk_ov128_020f7954, 0x1c);

class Unk_ov128_020f7940 {
public:
	u32 _pad[0xa];

	Unk_ov128_020f7940();
	~Unk_ov128_020f7940();
};
NTR_SIZE_GUARD(Unk_ov128_020f7940, 0x28);

// Animated sprite
class Unk_ov130_02125b30 {
public:
	struct MGSpriteFrame *_04; // 0x04, frames
	struct MGSprite *_08; // 0x08, sprites of the current frame
	Vec2_32 _0c; // 0x0c, scale
	s32 _18; // 0x18, frame count
	s32 _1c; // 0x1c, current frame
	s32 _20; // 0x20, duration of the frame
	s32 _24; // 0x24, timer
	s32 _28; // 0x28
	u16 _2c; // 0x2c, rotation
	s8 _2e; // 0x2e, palette
	s8 _2f; // 0x2f, priority
	u8 _30; // 0x30, loops
	u8 _31; // 0x31, playing
	u8 _32; // 0x32, visible
	u8 _33; // 0x33
	s32 _34; // 0x34, screen

	Unk_ov130_02125b30();
	virtual ~Unk_ov130_02125b30();

	void func_ov130_02125750();
	bool func_ov130_02125760(s32 frame);
	void func_ov130_021257a8(s32 x, s32 y);
	void func_ov130_021259e8();
	void func_ov130_02125a7c(struct MGSpriteAnimation *animation, s32 screen, u8 loops, u8 playing, u8 visible);
};
NTR_SIZE_GUARD(Unk_ov130_02125b30, 0x38);

// Part of Unk_ov129_020b9754 starting at offset 0x80
class Unk_ov129_020bb95c {
public:
	u8 _pad_000[0xa];
	s16 _08a; // 0x08a
	u8 _pad_00c[0x2];
	s16 _08e[1]; // 0x08e
	u8 _pad_010[0x8];
	SlotHandle _098; // 0x098
	s32 _0a0; // 0x0a0
	s32 _0a4; // 0x0a4
	s32 _0a8; // 0x0a8
	s32 _0ac; // 0x0ac

	Unk_ov129_020bb95c();
	inline ~Unk_ov129_020bb95c() {}
};
NTR_SIZE_GUARD(Unk_ov129_020bb95c, 0x30);

class Unk_ov129_020b9754 : public Unk_ov127_02099be0 {
public:
	Unk_ov129_020bb95c _080; // 0x080
	u8 _pad_0b0[0x4];
	s32 _0b4; // 0x0b4
	s32 _0b8; // 0x0b8
	u8 _0bc; // 0x0bc
	u8 _pad_0bd[0x3];

	Unk_ov129_020b9754();
	~Unk_ov129_020b9754();

	virtual bool virt_58();
	virtual bool virt_5c();
	virtual bool updatePause();
	virtual bool isRunning();
	virtual void quit();
	virtual s32 getScreenMode();
	virtual s32 getPauseTimer();
};
NTR_SIZE_GUARD(Unk_ov129_020b9754, 0xc0);

class Unk_ov129_020e4198 {
public:
	u32 _pad[0x2b];

	Unk_ov129_020e4198();
	~Unk_ov129_020e4198();
};
NTR_SIZE_GUARD(Unk_ov129_020e4198, 0xac);

class Unk_ov129_020e4160 {
public:
	u32 _pad[0xc];

	Unk_ov129_020e4160();
	~Unk_ov129_020e4160();
};
NTR_SIZE_GUARD(Unk_ov129_020e4160, 0x30);

class Unk_ov129_020e4128 {
public:
	u32 _pad[0xc];

	Unk_ov129_020e4128();
	~Unk_ov129_020e4128();
};
NTR_SIZE_GUARD(Unk_ov129_020e4128, 0x30);

class Unk_ov129_020c0bdc {
public:
	Vec2_32 _04; // 0x04
	u32 _pad_10[0x3b];

	Unk_ov129_020c0bdc();
	virtual ~Unk_ov129_020c0bdc();
};
NTR_SIZE_GUARD(Unk_ov129_020c0bdc, 0xfc);

class Unk_ov129_020ba238 : public Unk_ov129_020b9754 {
public:
	u8 _pad_0c0[0x8];
	Unk_ov127_0209d2b8 _0c8[8]; // 0x0c8
	Unk_02023180 _708; // 0x708
	u8 _pad_efc[0x8];

	Unk_ov129_020ba238();
	~Unk_ov129_020ba238();

	virtual bool isRunning();
	virtual s32 getScreenMode();
};
NTR_SIZE_GUARD(Unk_ov129_020ba238, 0xf04);

class Unk_ov127_0209fd28 {
public:
	Vec3_32 _04; // 0x04
	u16 _14; // 0x14

	Unk_ov127_0209fd28();
	virtual void virt_00();
};
NTR_SIZE_GUARD(Unk_ov127_0209fd28, 0x18);

class Unk_ov129_020bf818 : public Unk_ov127_0209fd28 {
public:
	Vec3_32 _018; // 0x018
	Vec3_32 _028; // 0x028
	Vec3_16 _038; // 0x038
	u8 _pad_044[0x10];
	s32 _054; // 0x054
	u8 _pad_058[0xc];
	Unk_ov130_021253f8 _064; // 0x064
	u8 _pad_110[0x8];

	Unk_ov129_020bf818();
	~Unk_ov129_020bf818();
	virtual void virt_00();
};
NTR_SIZE_GUARD(Unk_ov129_020bf818, 0x118);

class Unk_ov129_020e55e0 {
public:
	u32 _pad[0x12];

	Unk_ov129_020e55e0();
	~Unk_ov129_020e55e0();
};
NTR_SIZE_GUARD(Unk_ov129_020e55e0, 0x48);

class Unk_ov127_020a4bb0 : public Unk_ov127_0209fd28 {
public:
	Vec3_32 _018; // 0x018
	Vec3_32 _028; // 0x028
	Vec3_16 _038; // 0x038
	u8 _pad_044[0x18];
	Unk_ov130_021253f8 _05c; // 0x05c
	u8 _pad_108[0x8];

	Unk_ov127_020a4bb0();
	~Unk_ov127_020a4bb0();
	virtual void virt_00();
};
NTR_SIZE_GUARD(Unk_ov127_020a4bb0, 0x110);

class Unk_ov127_020a3280 {
public:
	u8 _pad_000[0x38];
	Unk_ov130_021253f8 _038; // 0x038
	Vec3_32 _0e4; // 0x0e4
	Vec3_32 _0f4; // 0x0f4
	Vec3_32 _104; // 0x104
	Vec3_32 _114; // 0x114
	Vec3_32 _124; // 0x124
	u8 _pad_134[0xc];
	Vec3_16 _140; // 0x140
	u8 _pad_14c[0x8];

	Unk_ov127_020a3280();
	~Unk_ov127_020a3280();
};
NTR_SIZE_GUARD(Unk_ov127_020a3280, 0x154);

class Unk_ov129_020e7228 {
public:
	u32 _pad[0xd];

	Unk_ov129_020e7228();
	~Unk_ov129_020e7228();
};
NTR_SIZE_GUARD(Unk_ov129_020e7228, 0x34);

class Unk_ov129_020e71f0 {
public:
	u32 _pad[0xd];

	Unk_ov129_020e71f0();
	~Unk_ov129_020e71f0();
};
NTR_SIZE_GUARD(Unk_ov129_020e71f0, 0x34);

class Unk_ov129_020e71b8 {
public:
	u32 _pad[0xd];

	Unk_ov129_020e71b8();
	~Unk_ov129_020e71b8();
};
NTR_SIZE_GUARD(Unk_ov129_020e71b8, 0x34);

class Unk_ov129_020e717c {
public:
	u32 _pad[0x12];

	Unk_ov129_020e717c();
	~Unk_ov129_020e717c();
};
NTR_SIZE_GUARD(Unk_ov129_020e717c, 0x48);

class Unk_ov010_02125b30 {
public:
	u32 _pad[0xe];

	Unk_ov010_02125b30();
	~Unk_ov010_02125b30();
};
NTR_SIZE_GUARD(Unk_ov010_02125b30, 0x38);

class Unk_ov129_02118440 : public Unk_ov129_020b9754 {
public:
	Unk_ov127_0209d2b8 _0c0; // 0x0c0
	Unk_02023180 _188; // 0x188

	inline Unk_ov129_02118440() {};
	inline ~Unk_ov129_02118440() {};

	virtual s32 getScreenMode();
};
NTR_SIZE_GUARD(Unk_ov129_02118440, 0x97c);

class Unk_ov129_020e0a18 {
public:
	u32 _pad[0xc];

	Unk_ov129_020e0a18();
	~Unk_ov129_020e0a18();
};
NTR_SIZE_GUARD(Unk_ov129_020e0a18, 0x30);

class Unk_ov127_0209f188 {
public:
	Vec3_32 _00; // 0x00
	Vec3_32 _10; // 0x10
	Vec3_32 _20; // 0x20
	Vec3_32 _30; // 0x30
	u8 _pad_40[0x10];
	s32 _50; // 0x50
	Unk_ov130_02125664 _54; // 0x54
	u8 _pad_e4[0x4];

	Unk_ov127_0209f188();
	~Unk_ov127_0209f188();
	void func_ov127_0209f518(void *bmd);
};
NTR_SIZE_GUARD(Unk_ov127_0209f188, 0xe8);

class Unk_ov127_0209fbfc {
public:
	u8 _0000[0x8];
	Unk_ov127_0209f188 _0008[22]; // 0x0008
	Unk_ov130_021253f8 _13f8; // 0x13f8
	MGFileB _14a4; // 0x14a4
	MGFileB _14ac; // 0x14ac
	MGFileA _14b4; // 0x14b4
	MGFileA _14bc; // 0x14bc
	MGFileA _14c4; // 0x14c4
	MGFileA _14cc; // 0x14cc
	Vec3_32 _14d4; // 0x14d4
	Vec3_16 _14e4; // 0x14e4
	u8 _14f0[0x4];

	Unk_ov127_0209fbfc();
	~Unk_ov127_0209fbfc();
};
NTR_SIZE_GUARD(Unk_ov127_0209fbfc, 0x14f4);

class Unk_ov129_020bcb58 {
public:
	s32 _00; // 0x00
	u32 _pad_04[0x4];

	Unk_ov129_020bcb58();
};
NTR_SIZE_GUARD(Unk_ov129_020bcb58, 0x14);

class Unk_ov129_020d914c {
public:
	u32 _pad[0x10];

	Unk_ov129_020d914c();
	~Unk_ov129_020d914c();
};
NTR_SIZE_GUARD(Unk_ov129_020d914c, 0x40);

class Unk_ov129_020bbbd4 {
public:
	u32 _pad[0x43];
	s32 _10c; // 0x10c

	Unk_ov129_020bbbd4();
	~Unk_ov129_020bbbd4();
};
NTR_SIZE_GUARD(Unk_ov129_020bbbd4, 0x110);

class Unk_ov129_020d9124 {
public:
	u32 _pad[0x12];

	Unk_ov129_020d9124();
	~Unk_ov129_020d9124();
};
NTR_SIZE_GUARD(Unk_ov129_020d9124, 0x48);

class Unk_ov129_020d5efc {
public:
	u32 _pad[0x10];

	Unk_ov129_020d5efc();
	~Unk_ov129_020d5efc();
};
NTR_SIZE_GUARD(Unk_ov129_020d5efc, 0x40);

class Unk_ov129_020d5968 {
public:
	u32 _pad[0x25];

	Unk_ov129_020d5968();
	~Unk_ov129_020d5968();
};
NTR_SIZE_GUARD(Unk_ov129_020d5968, 0x94);

class Unk_ov129_02102f54 {
public:
	u32 _pad[0x2a];

	Unk_ov129_02102f54();
	~Unk_ov129_02102f54();
};
NTR_SIZE_GUARD(Unk_ov129_02102f54, 0xa8);

class Unk_ov129_020ccd58 {
public:
	u32 _pad[0x1f];

	Unk_ov129_020ccd58();
	~Unk_ov129_020ccd58();
};
NTR_SIZE_GUARD(Unk_ov129_020ccd58, 0x7c);

class Unk_ov129_020c33b8 : public Unk_ov127_020a4f78 {
public:
	Vec3_32 position; // 0x20
	Vec3_32 prevPosition; // 0x30
	Vec3_32 velocity; // 0x40
	u8 _pad_050[0x20];
	Vec3_16 rotation; // 0x70
	u8 _pad_07c[0x20];
	Unk_ov130_021253f8 model; // 0x9c

	virtual Vec3_32 &getPosition();
	virtual Vec3_32 &getPrevPosition();
	virtual Vec3_32 &getVelocity();
	virtual bool virt_0c();

	Unk_ov129_020c33b8();
	~Unk_ov129_020c33b8();
};
NTR_SIZE_GUARD(Unk_ov129_020c33b8, 0x148);

class Unk_ov129_02114efc {
public:
	u32 _pad[0xd2];

	Unk_ov129_02114efc();
	~Unk_ov129_02114efc();
};
NTR_SIZE_GUARD(Unk_ov129_02114efc, 0x348);

class Unk_ov129_02114ec0 {
public:
	u32 _pad[0x12];

	Unk_ov129_02114ec0();
	~Unk_ov129_02114ec0();
};
NTR_SIZE_GUARD(Unk_ov129_02114ec0, 0x48);

class Unk_ov129_02114ebc {
public:
	s16 x;
	s16 y;

	Unk_ov129_02114ebc();
	~Unk_ov129_02114ebc();
};
NTR_SIZE_GUARD(Unk_ov129_02114ebc, 0x4);

class Unk_ov129_020ee778 {
public:
	u32 _pad[0x23];

	Unk_ov129_020ee778();
	~Unk_ov129_020ee778();
};
NTR_SIZE_GUARD(Unk_ov129_020ee778, 0x8c);

class Unk_ov129_020ee6cc {
public:
	u32 _pad[0x30e];

	Unk_ov129_020ee6cc();
	~Unk_ov129_020ee6cc();
};
NTR_SIZE_GUARD(Unk_ov129_020ee6cc, 0xc38);

class Unk_ov129_02110400 {
public:
	u32 _pad[0x1c];

	Unk_ov129_02110400();
	~Unk_ov129_02110400();
};
NTR_SIZE_GUARD(Unk_ov129_02110400, 0x70);

class Unk_ov129_021103ec {
public:
	u32 _pad[0x7];

	Unk_ov129_021103ec();
	~Unk_ov129_021103ec();
};
NTR_SIZE_GUARD(Unk_ov129_021103ec, 0x1c);

class Unk_ov129_021103d8 {
public:
	u32 _pad[0xa];

	Unk_ov129_021103d8();
	~Unk_ov129_021103d8();
};
NTR_SIZE_GUARD(Unk_ov129_021103d8, 0x28);

class Unk_ov129_020dbc48 {
public:
	u32 _pad[0x15];

	Unk_ov129_020dbc48();
	~Unk_ov129_020dbc48();
};
NTR_SIZE_GUARD(Unk_ov129_020dbc48, 0x54);

class Unk_ov129_020d977c {
public:
	u32 _pad[0x24];

	Unk_ov129_020d977c();
	~Unk_ov129_020d977c();
};
NTR_SIZE_GUARD(Unk_ov129_020d977c, 0x90);

class Unk_ov129_02100490 {
public:
	u32 _pad[0x19];

	Unk_ov129_02100490();
	~Unk_ov129_02100490();
};
NTR_SIZE_GUARD(Unk_ov129_02100490, 0x64);

class Unk_ov129_020f0ab8 {
public:
	u32 _pad[0x10];

	Unk_ov129_020f0ab8();
	~Unk_ov129_020f0ab8();
};
NTR_SIZE_GUARD(Unk_ov129_020f0ab8, 0x40);

class Unk_ov129_020ead58 {
public:
	u32 _pad[0xc];

	Unk_ov129_020ead58();
	~Unk_ov129_020ead58();
};
NTR_SIZE_GUARD(Unk_ov129_020ead58, 0x30);

class Unk_ov129_020ead20 {
public:
	u32 _pad[0xc];

	Unk_ov129_020ead20();
	~Unk_ov129_020ead20();
};
NTR_SIZE_GUARD(Unk_ov129_020ead20, 0x30);

class UnkRopePoints {
public:
	Texture texture; // 0x000
	u8 _pad_08[0x14];
	Vec2_32 _1c[9]; // 0x01c
	u8 _pad_88[0x20];
	UnkVec2Entry _a8[9]; // 0x0a8
	Vec2_32 _138[3]; // 0x138
	s32 _15c[2]; // 0x15c
	s32 length; // 0x164

	inline UnkRopePoints() {};
	inline ~UnkRopePoints() {};
};
NTR_SIZE_GUARD(UnkRopePoints, 0x168);

struct PendulumRider {
	StageActor *owner; // 0x000
	PendulumRider *next; // 0x004
	u8 _pad_08[0x8];
	s32 distance; // 0x010
};

class PendulumBase {
public:
	u8 _pad_04[0xc];
	PendulumRider *riders; // 0x010
	u8 _pad_14[0x4];
	s32 length; // 0x018
	u8 _pad_1c[0x2];
	s16 angle; // 0x01e
	u8 _pad_20[0x8];

	PendulumBase();
	virtual ~PendulumBase();
};
NTR_SIZE_GUARD(PendulumBase, 0x28);

class ChainedPendulum : public PendulumBase {
public:
	Vec2_32 _28[4]; // 0x028

	inline ChainedPendulum() {};
	virtual ~ChainedPendulum() {};
};
NTR_SIZE_GUARD(ChainedPendulum, 0x58);

class PolePendulum : public PendulumBase {
public:
	Vec2_32 _28; // 0x028
	Vec2_32 _34; // 0x034
	Vec2_32 _40; // 0x040
	u8 _pad_4c[0x10];

	inline PolePendulum() {};
	virtual ~PolePendulum() {};
};
NTR_SIZE_GUARD(PolePendulum, 0x5c);
