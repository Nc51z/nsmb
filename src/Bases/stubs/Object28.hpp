#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 28  |  ov025  |  profile @ 0x02141800
class Object28 : public Unk_ov010_020cee34 {
public:
	u8 _pad_4b8[0x4];
	u32 _4bc[5]; // 0x4bc
	bool (Object28::**_4d0)(); // 0x4d0
	Vec3_32 _4d4; // 0x4d4
	u8 _pad_4e4[0x830];
	s32 _d14; // 0xd14
	s32 _d18; // 0xd18
	u8 _pad_d1c[0xc];
	s32 _d28; // 0xd28
	u8 _pad_d2c[0xc];
	u16 _d38; // 0xd38
	u8 _pad_d3a[0x2];
	u16 _d3c; // 0xd3c
	u16 _d3e; // 0xd3e
	u16 _d40; // 0xd40
	u8 _pad_d42[0x7];
	s8 _d49; // 0xd49
	u8 _pad_d4a[0x1];
	u8 _d4b; // 0xd4b
	u8 _pad_d4c[0x2];
	u8 _d4e; // 0xd4e
	u8 _pad_d4f[0x1];

	static void *create();
	inline Object28() {};
	inline ~Object28() {};

	bool func_ov025_0213d98c();
	bool func_ov025_0213db80();
	bool func_ov025_0213dc38();
	bool func_ov025_0213ddf0();
	bool func_ov025_0213df5c();
	bool func_ov025_0213e398();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual void onStomped();

	void func_ov025_0213e670();

	virtual bool onHeapCreated();
	virtual void _24();
	void func_ov025_0213e604(u32, u32);
	void func_ov025_0213ebc4();

	bool func_ov025_0213e62c();
	bool func_ov025_0213ec24();
	bool func_ov025_0213ecb0(bool (Object28::**)());
	void func_ov025_0213ec68();
	static bool loadResources();
	void func_ov025_0213cff0();
	void func_ov025_0213d280();
	virtual bool onUpdate_defeated();
	virtual void _21();
	void func_ov025_0213d2c4();
	virtual bool onUpdate_0();
	virtual void _22();
	virtual void _23();
};
NTR_SIZE_GUARD(Object28, 0xd50);

extern ActorProfile Object28_Profile;

// MainProfileTable slot 30  |  ov025  |  profile @ 0x0214180c
class Object30 : public Object28 {
public:
	static void *create();
	inline Object30() {};
	inline ~Object30() {};
};
NTR_SIZE_GUARD(Object30, 0xd50);

extern ActorProfile Object30_Profile;

