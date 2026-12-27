#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 41  |  ov071  |  profile @ 0x02179378
class Object41 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x4];
	AnimationCtrl animationCtrl; // 0x4bc
	u8 _pad1[0x10];
	Vec3_32 _4f8; // 0x4f8
	Vec3_32 _508; // 0x508
	Vec3_32 _518; // 0x518
	Vec3_32 _528; // 0x528
	Vec3_32 _538; // 0x538
	bool (Object41::**_548)(); // 0x548
	u8 _pad_54c[0xc];
	s32 _558; // 0x558
	u8 _pad_55c[0x4];
	s32 _560; // 0x560
	u8 _pad_564[0x28];
	s32 _58c; // 0x58c
	s32 _590; // 0x590
	u8 _pad_594[0x6];
	u16 _59a; // 0x59a
	u8 _pad_59c[0x6];
	u16 _5a2; // 0x5a2
	u16 _5a4; // 0x5a4
	u8 _pad_5a6[0x6];
	u8 _5ac; // 0x5ac
	s8 _5ad; // 0x5ad
	u8 _pad_5ae[0x2];

	static void *create();
	inline Object41() {};
	inline ~Object41() {};

	bool func_ov071_02176184();
	bool func_ov071_02176298();
	bool func_ov071_021763ac();

	static bool loadResources();

	void func_ov071_02176d6c();
	void func_ov071_02176dd0();

	void func_ov071_02177194();

	bool func_ov071_021770a0();
	bool func_ov071_021773dc(bool (Object41::**)());
	void func_ov071_02177394();
	bool func_ov071_02175cc4();
	bool func_ov071_0217707c(PlayerActor *);
	bool func_ov071_02177128();
	bool func_ov071_02176fec();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object41, 0x5b0);

extern ActorProfile Object41_Profile;

// MainProfileTable slot 42  |  ov071  |  profile @ 0x02179384
class Object42 : public Object41 {
public:
	static void *create();
	inline Object42() {};
	inline ~Object42() {};

	static bool loadResources();
};
NTR_SIZE_GUARD(Object42, 0x5b0);

extern ActorProfile Object42_Profile;

