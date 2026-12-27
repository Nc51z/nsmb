#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 91  |  ov036  |  profile @ 0x02143770
class Object91 : public Unk_ov010_020cee34 {
public:
	u8 _pad_4b8[0x14];
	bool (Object91::**_4cc)(); // 0x4cc
	u8 _pad_4d0[0xc];
	s32 _4dc; // 0x4dc
	u8 _pad_4e0[0x10];
	u16 _4f0; // 0x4f0
	u16 _4f2; // 0x4f2
	u16 _4f4; // 0x4f4
	u16 _4f6; // 0x4f6
	u8 _4f8; // 0x4f8
	u8 _4f9; // 0x4f9
	s8 _4fa; // 0x4fa
	u8 _pad_4fb[0x1];

	static void *create();
	inline Object91() {};
	inline ~Object91() {};

	bool func_ov036_02142204();
	bool func_ov036_021422c0();
	bool func_ov036_02142420();
	bool func_ov036_021425bc();
	bool func_ov036_02142724();
	bool func_ov036_021428fc();
	bool func_ov036_02142ae4();
	bool func_ov036_02142bd8();
	bool func_ov036_02142c74();
	bool func_ov036_02142e9c();

	virtual void _25();
	virtual void _30();
	virtual void _27();
	static bool loadResources();
	void func_ov036_0214302c();
	bool func_ov036_02143474(bool (Object91::**)());
	void func_ov036_0214342c();
	virtual bool onUpdate_0();
	virtual bool onHeapCreated();
	bool func_ov036_02142f74();
	bool func_ov036_02142fb8();
	inline bool isState(bool (Object91::**state)()) { return this->_4cc == state; }
	virtual void entityCollision();
};
NTR_SIZE_GUARD(Object91, 0x4fc);

extern ActorProfile Object91_Profile;

