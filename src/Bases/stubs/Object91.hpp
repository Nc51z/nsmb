#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 91  |  ov036  |  profile @ 0x02143770
class Object91 : public Unk_ov010_020cee34 {
public:
	u8 _pad_4b8[0x14];
	void (Object91::**_4cc)(); // 0x4cc
	u8 _pad_4d0[0x2a];
	s8 _4fa; // 0x4fa
	u8 _pad_4fb[0x1];

	static void *create();
	inline Object91() {};
	inline ~Object91() {};

	void func_ov036_02142204();
	void func_ov036_021422c0();
	void func_ov036_02142420();
	void func_ov036_021425bc();
	void func_ov036_02142724();
	void func_ov036_021428fc();
	void func_ov036_02142ae4();
	void func_ov036_02142bd8();
	void func_ov036_02142c74();
	void func_ov036_02142e9c();

	virtual void _25();
	virtual void _30();
	virtual void _27();
	static bool loadResources();
	void func_ov036_0214302c();
	bool func_ov036_02143474(void (Object91::**)());
	void func_ov036_0214342c();
};
NTR_SIZE_GUARD(Object91, 0x4fc);

extern ActorProfile Object91_Profile;

