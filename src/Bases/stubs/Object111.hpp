#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 111  |  ov033  |  profile @ 0x021446d0
class Object111 : public StageEntity {
public:
	typedef bool (Object111::*StateFunction)();

	u32 _3f4; // 0x3f4
	s32 _3f8; // 0x3f8
	u8 _3fc; // 0x3fc
	u8 _3fd; // 0x3fd
	u8 _3fe; // 0x3fe
	u8 _3ff; // 0x3ff
	u8 _400; // 0x400
	u8 _401; // 0x401
	u8 _402; // 0x402
	u8 _403; // 0x403
	u8 _404; // 0x404
	s8 updateStep; // 0x405
	u8 _pad_406[0x2];
	StateFunction updateFunction; // 0x408
	AcConfig _410; // 0x410
	CollisionManager collisionManager; // 0x42c
	s32 _4e4; // 0x4e4
	s32 _4e8; // 0x4e8
	s32 _4ec; // 0x4ec
	s32 _4f0; // 0x4f0
	Vec3_32 _4f4[120]; // 0x4f4
	s32 _c74[120]; // 0xc74
	s16 _e54[120]; // 0xe54
	s16 _f44[32]; // 0xf44
	ModelAnm modelAnm[5]; // 0xf84
	Animation animation[5]; // 0x12cc
	Vec3_32 _136c[5]; // 0x136c
	s16 _13bc[5]; // 0x13bc
	s16 _13c6[5]; // 0x13c6
	ActiveCollider _13d0[5]; // 0x13d0
	s32 _1740[16]; // 0x1740
	u32 _1780[16]; // 0x1780
	u8 _17c0[8]; // 0x17c0

	static void *create();
	inline Object111() {};
	inline ~Object111() {};

	virtual void pendingDestroy();
	virtual bool onUpdate_3();
	virtual bool onUpdate_defeated();

	virtual bool _01();
	virtual void _11();
	void func_ov033_02142e20();

	bool func_ov033_02143964();
	bool func_ov033_02143ad0();
	bool func_ov033_02143ca4();
	bool func_ov033_02143db0();
	bool func_ov033_02143f4c();
	void func_ov033_0214309c();
	void func_ov033_02143208();
	void func_ov033_02142fd8();
	void func_ov033_021433c4();
	void func_ov033_021434c8();
	inline void applyGravity();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	inline bool isState(StateFunction function) { return this->updateFunction == function; }

	bool switchState(StateFunction);
	void updateState();

	virtual void _21();
	virtual void _30();
	virtual void _26();
	virtual void _24();
	virtual void _23();
	virtual void _22();
	virtual s32 onDestroy();
	virtual void onUpdate_xx();
	virtual void _42(u32, u32, u32, u8);
	virtual void _43(u32, u32, u32);
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual bool onHeapCreated();
	static bool func_ov033_0214425c();

	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object111, 0x17c8);

extern ActorProfile Object111_Profile;

