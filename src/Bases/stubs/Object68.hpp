#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 68  |  ov056  |  profile @ 0x02175478
class Object68 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x4];
	Model model; // 0x4bc
	void (Object68::**_54c)(); // 0x54c
	Vec3_32 _550; // 0x550
	Vec3_32 _560; // 0x560
	Vec3_16 _570; // 0x570
	u8 _pad_57c[0x12];
	u16 _58e; // 0x58e
	u16 _590; // 0x590
	u8 _pad_592[0x19];
	s8 _5ab; // 0x5ab

	static void *create();
	inline Object68() {};
	inline ~Object68() {};

	void func_ov056_02172e18();
	void func_ov056_021730c0();
	void func_ov056_0217336c();

	void func_ov056_021738fc();
	void func_ov056_02173a00();

	void func_ov056_02173090();

	virtual bool onHeapCreated();
	bool func_ov056_02173a4c(void (Object68::**)());
	void func_ov056_02173a04();
};
NTR_SIZE_GUARD(Object68, 0x5ac);

extern ActorProfile Object68_Profile;

// MainProfileTable slot 88  |  ov056  |  profile @ 0x02175484
class Object88 : public Object68 {
public:
	static void *create();
	inline Object88() {};
	inline ~Object88() {};
};
NTR_SIZE_GUARD(Object88, 0x5ac);

extern ActorProfile Object88_Profile;

// MainProfileTable slot 89  |  ov056  |  profile @ 0x02175490
class Object89 : public Object68 {
public:
	static void *create();
	inline Object89() {};
	inline ~Object89() {};
};
NTR_SIZE_GUARD(Object89, 0x5ac);

extern ActorProfile Object89_Profile;

