#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

extern "C" const u8 data_ov001_020ceb34[];

// Member with the vtable at 0x020ceb34, built on top of Unk_ov001_020cd098
struct Unk_ov001_020ceb34 {
	Unk_ov001_020cd098 _000; // 0x000

	inline ~Unk_ov001_020ceb34()
	{
		*(const void **)this = data_ov001_020ceb34;
	}
};

// MainProfileTable slot 326  |  ov001  |  profile @ 0x020ceb24
class Object326 : public MGScene {
public:
	u8 _pad0[0xc];
	Unk_ov001_020ceb34 _070; // 0x070

	static void *create();
	inline Object326() {};
	inline ~Object326() {};
};
NTR_SIZE_GUARD(Object326, 0x78);

extern ActorProfile Object326_Profile;

