#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slots 47, 48 share this class.
// ov100  |  vtable @ 0x02189798
class Object47 : public StageEntity {
public:
	Texture texture; // 0x3f4
	u8 _pad_3fc[0x2c];
	s16 _428; // 0x428
	u8 _pad_42a[0x2];
	Model _42c; // 0x42c
	Model _4bc; // 0x4bc
	bool (Object47::**_54c)(); // 0x54c
	u32 _550[16]; // 0x550
	u32 _590[16]; // 0x590
	Vec3_32 _5d0; // 0x5d0
	Vec3_32 _5e0; // 0x5e0
	s32 _5f0[2]; // 0x5f0
	s32 _5f8[2]; // 0x5f8
	s32 _600[2]; // 0x600
	s32 _608[16]; // 0x608
	s32 _648[16]; // 0x648
	s32 _688[16]; // 0x688
	s16 _6c8[16]; // 0x6c8
	u8 _pad_6e8[0x4];
	s32 _6ec; // 0x6ec
	u32 _6f0; // 0x6f0
	s16 _6f4; // 0x6f4
	u16 _6f6; // 0x6f6
	u16 _6f8; // 0x6f8
	u16 _6fa; // 0x6fa
	u8 _6fc[2]; // 0x6fc
	s8 _6fe; // 0x6fe
	s8 _6ff; // 0x6ff
	s8 _700; // 0x700
	u8 _pad_701[0x3];

	static void *create();
	inline Object47() {};
	inline ~Object47() {};

	static void *create2();

	bool func_ov100_02188050();
	bool func_ov100_0218871c();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();
	bool func_ov100_021889dc(bool (Object47::**)());
	void func_ov100_02188994();
	void func_ov100_02188564(s32, s32);
	void func_ov100_021887c8();
	virtual s32 onUpdate();
	void func_ov100_02188284();
	void func_ov100_021884c0(s32);
	void func_ov100_02188524(s32);
	s32 func_ov100_02188770(s32, s32);
	void func_ov100_02188930(s32);
	virtual bool preUpdate();

	virtual bool onHeapCreated();
	virtual s32 onCreate();
	void func_ov100_021882d0();
	virtual s32 onRender();
};
NTR_SIZE_GUARD(Object47, 0x704);

extern ActorProfile Object48_Profile;
extern ActorProfile Object47_Profile;
