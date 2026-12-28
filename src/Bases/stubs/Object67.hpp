#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 67  |  ov054  |  profile @ 0x0216d01c
class Object67 : public Unk_ov010_02123dc4 {
public:
	u8 _pad0[0x4];
	Unk_0200ac90 _4a0; // 0x4a0
	bool (Object67::**_4cc)(); // 0x4cc
	Vec3_32 _4d0; // 0x4d0
	Vec3_32 _4e0; // 0x4e0
	Vec3_32 _4f0; // 0x4f0
	u8 _pad_500[0x4];
	s32 _504; // 0x504
	s32 _508; // 0x508
	s32 _50c; // 0x50c
	u8 _pad_510[0x6];
	u16 _516; // 0x516
	u16 _518; // 0x518
	u8 _pad_51a[0x3];
	u8 _51d; // 0x51d
	s8 _51e; // 0x51e
	u8 _pad_51f[0x1];

	static void *create();
	inline Object67() {};
	inline ~Object67() {};

	bool func_ov054_02154918();
	bool func_ov054_02154b44();

	virtual void _21();
	virtual void _22();
	static bool loadResources();
	bool func_ov054_02154c14();
	void func_ov054_02154c4c();
	bool func_ov054_02154dd4(bool (Object67::**)());
	void func_ov054_02154d8c();
	inline bool isState(bool (Object67::**state)()) { return this->_4cc == state; }
	virtual s32 onDestroy();
	virtual bool onUpdate_0();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object67, 0x520);

extern ActorProfile Object67_Profile;

