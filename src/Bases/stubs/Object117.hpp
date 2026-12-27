#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 117  |  ov080  |  profile @ 0x0217d6e0
class Object117 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x4];
	Vec2_32 _4bc[4]; // 0x4bc
	Vec2_32 _4ec[9]; // 0x4ec
	Vec3_32 _558; // 0x558
	Vec3_32 _568; // 0x568
	u8 _pad1[0x38];
	Vec3_32 _5b0; // 0x5b0
	u8 _pad2[0x48];

	static void *create();
	inline Object117() {};
	inline ~Object117() {};

	void func_ov080_0217a22c();
	void func_ov080_0217a2c8();
	void func_ov080_0217a3c8();
	void func_ov080_0217a4f8();
	void func_ov080_0217a6c0();
	void func_ov080_0217a764();
	void func_ov080_0217a858();
	void func_ov080_0217aa9c();
	void func_ov080_0217acd8();
	void func_ov080_0217ad58();
	void func_ov080_0217afc4();
	void func_ov080_0217b068();
	void func_ov080_0217b104();
	void func_ov080_0217b190();

	virtual void _21();
	virtual void _31();
	virtual void _26();
	virtual void _24();
	virtual void _23();
	virtual void _22();
	static bool loadResources();
	void func_ov080_0217b38c();
};
NTR_SIZE_GUARD(Object117, 0x608);

extern ActorProfile Object117_Profile;

