#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 77  |  ov012  |  profile @ 0x021321ec
class Object77 : public Unk_ov010_02123dc4 {
public:
	u8 _49c; // 0x49c
	u8 _49d; // 0x49d
	u8 _pad_49e[0x2];
	bool (Object77::**_4a0)(); // 0x4a0
	u8 _4a4; // 0x4a4
	s8 _4a5; // 0x4a5
	u8 _pad_4a6[0x2];

	static void *create();
	inline Object77() {};
	inline ~Object77() {};

	bool func_ov012_02130d84();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool onUpdate_0();
	static bool loadResources();
	void func_ov012_02130dc8();
	bool func_ov012_02130e10(bool (Object77::**)());
	bool func_ov012_02130dc0();

	virtual bool onHeapCreated();
	virtual s32 onRender();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object77, 0x4a8);

extern ActorProfile Object77_Profile;

