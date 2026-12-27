#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 113  |  ov028  |  profile @ 0x021413d0
class Object113 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x2c];
	Animation animation; // 0x4e4
	u8 _pad1[0x18];
	Vec3_32 _51c; // 0x51c
	Vec3_32 _52c; // 0x52c
	u8 _pad2[0x88];

	static void *create();
	inline Object113() {};
	inline ~Object113() {};

	void func_ov028_0213c948();
	void func_ov028_0213caac();
	void func_ov028_0213cb38();
	void func_ov028_0213cce4();
	void func_ov028_0213cdd4();
	void func_ov028_0213cec8();
	void func_ov028_0213d070();
	void func_ov028_0213d120();
	void func_ov028_0213d3dc();
	void func_ov028_0213d4a8();
	void func_ov028_0213d76c();
	void func_ov028_0213da48();
	void func_ov028_0213db18();
	void func_ov028_0213de28();
	void func_ov028_0213e174();
	void func_ov028_0213e304();
	void func_ov028_0213e50c();
	void func_ov028_0213e5fc();
	void func_ov028_0213e6a8();
	void func_ov028_0213e828();
	void func_ov028_0213e8fc();
	void func_ov028_0213ea90();
	void func_ov028_0213eef4();
	void func_ov028_0213f0b8();
	void func_ov028_0213f1ac();
	void func_ov028_0213f328();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual void _36();
	virtual void _25();
	virtual void _27();
	virtual void _26();
	virtual void _24();
	static bool loadResources();
	void func_ov028_0213fd08();
};
NTR_SIZE_GUARD(Object113, 0x5c4);

extern ActorProfile Object113_Profile;

