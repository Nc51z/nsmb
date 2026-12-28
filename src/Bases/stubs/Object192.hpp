#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 192  |  ov049  |  profile @ 0x02147ff0
struct Object192Cap {
	Texture texture; // 0x00
	u32 parameters[2]; // 0x08
	s16 top; // 0x10
	s16 bottom; // 0x12
	s16 left; // 0x14
	s16 right; // 0x16

	static void loadResources();
	bool load();
	void setHeight(s32);
	void init(s32, s32);
	void render(Vec3_32 *);
};

struct Object192Stem {
	Texture texture; // 0x00
	u32 topImage; // 0x08
	u32 stemImage; // 0x0c
	u32 palette; // 0x10

	static void loadResources();
	bool load();
	void init();
	void render(Vec3_32 *, s32, s32);
};

struct Object192Sprite {
	Object192Cap cap; // 0x00
	Object192Stem stem; // 0x18
	s32 length; // 0x2c
	s32 height; // 0x30

	static void loadResources();
	bool load();
	void init(s32, s32, s32);
	void setHeight(s32);
	void render(const Vec3_32 *);
};

class Object192 : public Unk_ov010_021256bc {
public:
	typedef bool (Object192::*StateFunction)(u32);
	typedef void (Object192::*RenderFunction)();

	RotatingPlatform rotatingPlatform[3]; // 0x3f4
	Object192Sprite sprite; // 0x544
	RenderFunction renderFunction; // 0x578
	StateFunction updateFunction; // 0x580
	s32 _588; // 0x588
	s32 _58c; // 0x58c
	s32 _590; // 0x590
	s32 _594; // 0x594
	s16 _598; // 0x598
	s8 updateStep; // 0x59a
	u8 _59b; // 0x59b
	u8 _59c; // 0x59c
	u8 _59d; // 0x59d
	u8 _pad_59e[0x2];

	static void *create();
	inline Object192() {};
	inline ~Object192() {};

	virtual s32 onDestroy();
	static bool loadResources();
	void func_ov049_02147ea8();
	void func_ov049_02147ce4();

	bool func_ov049_021478a0(u32);
	bool func_ov049_02147a7c();
	void func_ov049_02147bac(s32);

	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual bool onHeapCreated();

	void func_ov049_02147d08();

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	static void func_ov049_02147d38(ActiveCollider *, ActiveCollider *);
	void func_ov049_02147e78();
	void func_ov049_02147c94(Vec2_32, s32);
	s32 func_ov049_02147b54();
	bool func_ov049_02147998(u32);
	void func_ov049_02147aec();
	bool func_ov049_02147718(u32);
	bool func_ov049_021477d0(u32);
	bool func_ov049_021478ec(u32);
};
NTR_SIZE_GUARD(Object192, 0x5a0);

extern ActorProfile Object192_Profile;

