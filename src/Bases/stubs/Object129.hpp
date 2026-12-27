#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 129  |  ov017  |  profile @ 0x02133bd0
class Object129 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x10];
	Vec3_32 _4c8; // 0x4c8
	Vec3_32 _4d8; // 0x4d8
	Vec3_32 _4e8; // 0x4e8
	u8 _pad1[0xb8];

	static void *create();
	inline Object129() {};
	inline ~Object129() {};

	void func_ov017_0212fd14();
	void func_ov017_0213027c();
	void func_ov017_0213040c();
	void func_ov017_021306b4();
	void func_ov017_0213087c();
	void func_ov017_0213093c();
	void func_ov017_02130de0();
	void func_ov017_02131008();
	void func_ov017_02131124();
	void func_ov017_021311e4();
	void func_ov017_021314dc();
	void func_ov017_021315c0();
	void func_ov017_021317dc();
	void func_ov017_021319b0();

	virtual void _22();
	virtual void _24();
	virtual void _25();
	virtual void _26();
	virtual void _27();
	virtual void entityCollision();
};
NTR_SIZE_GUARD(Object129, 0x5b0);

extern ActorProfile Object129_Profile;

