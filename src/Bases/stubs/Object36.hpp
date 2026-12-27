#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 36  |  ov012  |  profile @ 0x021320a0
class Object36 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x8];
	Model model; // 0x4c0
	Vec3_32 _550; // 0x550
	Vec3_32 _560; // 0x560
	Collider collider; // 0x570
	ActiveCollider _5dc; // 0x5dc
	ActiveCollider _68c; // 0x68c
	u8 _pad1[0x20];

	static void *create();
	inline Object36() {};
	inline ~Object36() {};

	void func_ov012_021300bc();
	void func_ov012_02130104();
	void func_ov012_021301e0();
	void func_ov012_0213029c();

	virtual void pendingDestroy();
	void func_ov012_0213085c();
	void func_ov012_02130860();
};
NTR_SIZE_GUARD(Object36, 0x75c);

extern ActorProfile Object36_Profile;

