#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 93  |  ov040  |  profile @ 0x021469b0
class Object93 : public Unk_ov010_02123dc4 {
public:
	u8 _pad_49c[0x1];
	u8 _49d; // 0x49d
	u8 _pad_49e[0x2];
	bool (Object93::**_4a0)(); // 0x4a0
	u32 _4a4; // 0x4a4
	Vec3_32 _4a8; // 0x4a8
	Vec3_32 _4b8; // 0x4b8
	Vec3_32 _4c8; // 0x4c8
	Unk_0200ac90 _4d8; // 0x4d8
	s32 _504; // 0x504
	u8 _pad_508[0x4];
	s32 _50c; // 0x50c
	u32 _510; // 0x510
	u32 _514; // 0x514
	u32 _518; // 0x518
	s32 _51c; // 0x51c
	s32 _520; // 0x520
	s32 _524; // 0x524
	s32 _528; // 0x528
	u8 _pad_52c[0x4];
	u16 _530; // 0x530
	u16 _532; // 0x532
	u8 _pad_534[0x1];
	s8 _535; // 0x535
	u8 _536; // 0x536
	u8 _pad_537[0x1];

	static void *create();
	inline Object93() {};
	inline ~Object93() {};

	bool func_ov040_021455f0();
	bool func_ov040_0214560c();
	bool func_ov040_02145dec();

	virtual bool onUpdate_0();
	virtual void _12();
	virtual void _21();
	static bool loadResources();
	void func_ov040_021461f4();
	bool func_ov040_0214623c(bool (Object93::**)());
	virtual bool onHeapCreated();
	virtual void _13();
	void func_ov040_02146084();
	void func_ov040_021460bc();
	void func_ov040_021450e0();
	virtual s32 onRender();
	bool func_ov040_02146118();
	bool func_ov040_02145d04(u32);
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object93, 0x538);

extern ActorProfile Object93_Profile;

