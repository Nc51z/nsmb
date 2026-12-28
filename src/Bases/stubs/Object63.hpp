#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 63  |  ov080  |  profile @ 0x0217d810
class Object63 : public StageEntity {
public:
	Vec3_32 _3f4; // 0x3f4
	bool (Object63::**_404)(); // 0x404
	u16 _408; // 0x408
	u16 _40a; // 0x40a
	u16 _40c; // 0x40c
	u8 _pad_40e[0x1];
	u8 _40f; // 0x40f
	u8 _410; // 0x410
	u8 _pad_411[0x2];
	s8 _413; // 0x413

	static void *create();
	inline Object63() {};
	inline ~Object63() {};

	bool func_ov080_0217bad0();

	virtual s32 onUpdate();
	void func_ov080_0217bec8();
	void func_ov080_0217b9fc();
	bool func_ov080_0217bf10(bool (Object63::**)());
	Actor *func_ov080_0217bd28(s32);
	bool func_ov080_0217be58(Actor *);
	void func_ov080_0217bc84(s32, s32);
	virtual s32 onCreate();
	static bool loadResources();
};
NTR_SIZE_GUARD(Object63, 0x414);

extern ActorProfile Object63_Profile;

