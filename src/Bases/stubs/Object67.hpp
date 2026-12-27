#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 67  |  ov054  |  profile @ 0x0216d01c
class Object67 : public Unk_ov010_02123dc4 {
public:
	u8 _pad0[0x4];
	Unk_0200ac90 _4a0; // 0x4a0
	Vec3_32 _4d0; // 0x4d0
	Vec3_32 _4e0; // 0x4e0
	Vec3_32 _4f0; // 0x4f0
	u8 _pad1[0x20];

	static void *create();
	inline Object67() {};
	inline ~Object67() {};

	void func_ov054_02154918();
	void func_ov054_02154b44();

	virtual void _21();
	virtual void _22();
	static bool loadResources();
	bool func_ov054_02154c14();
	void func_ov054_02154c4c();
};
NTR_SIZE_GUARD(Object67, 0x520);

extern ActorProfile Object67_Profile;

