#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 61  |  ov078  |  profile @ 0x0217b4c0
class Object61 : public StageEntity {
public:
	Vec3_32 _3f4; // 0x3f4
	bool (Object61::**_404)(); // 0x404
	u8 _pad_408[0x8];
	s32 _410; // 0x410
	s32 _414; // 0x414
	u16 _418; // 0x418
	u16 _41a; // 0x41a
	u16 _41c; // 0x41c
	u8 _41e; // 0x41e
	u8 _41f; // 0x41f
	u8 _420; // 0x420
	u8 _421; // 0x421
	u8 _422; // 0x422
	u8 _423; // 0x423
	u8 _pad_424[0x2];
	s8 _426; // 0x426
	u8 _pad_427[0x1];

	static void *create();
	inline Object61() {};
	inline ~Object61() {};

	bool func_ov078_0217ac18();

	virtual s32 onUpdate();
	void func_ov078_0217b0d0();
	void func_ov078_0217afac();
	void func_ov078_0217ab34();
	bool func_ov078_0217b118(bool (Object61::**)());
	Actor *func_ov078_0217ae78(s32);
	void func_ov078_0217add4(s32, s32);
	bool func_ov078_0217b060(Actor *);
	virtual s32 onCreate();
	static bool loadResources();
};
NTR_SIZE_GUARD(Object61, 0x428);

extern ActorProfile Object61_Profile;

