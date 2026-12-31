#pragma once
#include "_StageController.hpp"

class Object18 : public StageController
{
      public:
	u8 _pad_120[0x4];
	s32 _124; // 0x124
	s32 _128; // 0x128
	s32 _12c; // 0x12c
	s32 _130; // 0x130
	s32 _134; // 0x134
	s32 _138; // 0x138
	s32 _13c; // 0x13c
	s32 _140; // 0x140
	void *_144; // 0x144
	u8 _148[0x1c]; // 0x148
	u8 _pad_164[0x3];
	u8 _167; // 0x167
	u8 _168; // 0x168
	u8 _169; // 0x169
	u8 _pad_16a[0x2];

	Object18() {};
	inline ~Object18() {};

	static void *create();
	void func_ov010_020fb5f4();
	static u32 func_ov010_020fb5dc(u32, u32, u32);
	bool func_ov010_020fb900(s32 *, u8 *);
	void func_ov010_020fb948();
	void func_ov010_020fb998();
	void func_ov010_020fb9e0();
	void func_ov010_020fba00();
	void func_ov010_020fbbe0();
	void func_ov010_020fbc2c();
	void func_ov010_020fbc5c();
	void func_ov010_020fbcb4();
	void func_ov010_020fbcf8();
	void func_ov010_020fbfdc();
	void func_ov010_020fc1c0();
	void func_ov010_020fc214();
	void func_ov010_020fc548();
	void func_ov010_020fc54c();
	virtual void pendingDestroy();
	virtual s32 onDestroy();
	void func_ov010_020fc2b4();
	void func_ov010_020fc050();
	void func_ov010_020fbd30();
	void func_ov010_020fba20();
	void func_ov010_020fbf60();
	virtual s32 onUpdate();
	virtual s32 onRender();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object18, 0x16c);
