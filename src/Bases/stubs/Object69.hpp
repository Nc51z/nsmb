#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 69  |  ov054  |  profile @ 0x0216e16c
class Object69 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x4];
	Model model; // 0x4bc
	void (Object69::**_54c)(); // 0x54c
	Vec3_32 _550; // 0x550
	Vec3_32 _560; // 0x560
	Vec3_16 _570; // 0x570
	u8 _pad_57c[0x41];
	s8 _5bd; // 0x5bd
	u8 _pad_5be[0x2];

	static void *create();
	inline Object69() {};
	inline ~Object69() {};

	void func_ov054_0215d7f0();

	virtual void _21();
	virtual void _31();
	virtual void _22();
	virtual void _24();
	virtual void _25();
	virtual void _30();
	virtual void _26();
	virtual void onStomped();
	virtual void entityCollision();
	void func_ov054_0215de14();
	bool func_ov054_0215e238(void (Object69::**)());
	void func_ov054_0215e1f0();
};
NTR_SIZE_GUARD(Object69, 0x5c0);

extern ActorProfile Object69_Profile;

