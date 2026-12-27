#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 129  |  ov017  |  profile @ 0x02133bd0
class Object129 : public Unk_ov010_020cee34 {
public:
	u8 _pad_4b8[0x4];
	s32 _4bc; // 0x4bc
	u8 _pad_4c0[0x8];
	Vec3_32 _4c8; // 0x4c8
	Vec3_32 _4d8; // 0x4d8
	Vec3_32 _4e8; // 0x4e8
	u8 _pad_4f8[0x1c];
	s32 _514; // 0x514
	s32 _518; // 0x518
	s32 _51c; // 0x51c
	s32 _520; // 0x520
	s32 _524; // 0x524
	u8 _pad_528[0x8];
	s32 _530; // 0x530
	u8 _pad_534[0x14];
	u16 _548; // 0x548
	u8 _pad_54a[0x10];
	u16 _55a; // 0x55a
	u8 _pad_55c[0x2];
	u16 _55e; // 0x55e
	u8 _pad_560[0x12];
	u16 _572; // 0x572
	u8 _pad_574[0x3c];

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

	void func_ov017_02131ff0();
	void func_ov017_02132068();
	void func_ov017_02132f30(u32);

	virtual bool onHeapCreated();
	virtual void _23();
	bool func_ov017_02132e04();

	void func_ov017_0213200c();
	void func_ov017_02132084();
	void func_ov017_021320e0();
};
NTR_SIZE_GUARD(Object129, 0x5b0);

extern ActorProfile Object129_Profile;

