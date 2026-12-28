#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 36  |  ov012  |  profile @ 0x021320a0
class Object36 : public Unk_ov010_020cee34 {
public:
	u8 _pad_4b8[0x4];
	bool (Object36::**_4bc)(); // 0x4bc
	Model model; // 0x4c0
	Vec3_32 _550; // 0x550
	Vec3_32 _560; // 0x560
	Collider collider; // 0x570
	ActiveCollider _5dc; // 0x5dc
	ActiveCollider _68c; // 0x68c
	s32 _73c; // 0x73c
	u8 _pad_740[0x8];
	s32 _748; // 0x748
	u8 _pad_74c[0x4];
	u16 _750; // 0x750
	u8 _pad_752[0x4];
	u16 _756; // 0x756
	u8 _pad_758[0x3];
	s8 _75b; // 0x75b

	static void *create();
	inline Object36() {};
	inline ~Object36() {};

	bool func_ov012_021300bc();
	bool func_ov012_02130104();
	bool func_ov012_021301e0();
	bool func_ov012_0213029c();

	virtual void pendingDestroy();
	void func_ov012_0213085c();
	void func_ov012_02130860();
	bool func_ov012_02130734(bool (Object36::**)());
	void func_ov012_021306ec();
	void func_ov012_0213042c();
	virtual s32 onDestroy();
	static bool loadResources();
	static void func_ov012_0213082c(ActiveCollider *, ActiveCollider *);
	void func_ov012_021302e4();
};
NTR_SIZE_GUARD(Object36, 0x75c);

extern ActorProfile Object36_Profile;

