#include "../common.hpp"

class Vec3_16;
class Vec3_32;
struct Unk_020d0d18 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
};

struct Unk_020d0d18_2 {
	u8 _pad_000[0xd0];
	s32 _0d0; // 0x0d0
	s32 _0d4; // 0x0d4
	u8 _pad_0d8[0x1e5];
	u8 _2bd; // 0x2bd
};

class Actor {
public:
	static s32 spawnActor(u16, u32, Vec3_32 *, Vec3_16 *, s32 *, s8 *);
};


extern "C" void func_ov010_020d0cec(Vec3_32 *);
extern "C" void func_ov010_020d0d18(s32, void *);

extern "C" void func_ov010_020d0cec(Vec3_32 *a0)
{
	Actor::spawnActor(0x1f, 0x12, (Vec3_32 *)a0, NULL, NULL, NULL);
}

extern "C" void func_ov010_020d0d18(s32 a0, void *a1)
{
	s32 value = Actor::spawnActor(0x1f, 0x1487, (Vec3_32 *)a0, NULL, NULL, NULL);
	if (value != 0) {
		((Unk_020d0d18_2 *)value)->_0d0 = ((Unk_020d0d18 *)a1)->_004;
		((Unk_020d0d18_2 *)value)->_0d4 = ((Unk_020d0d18 *)a1)->_008;
		if (((Unk_020d0d18 *)a1)->_004 < 0) {
			((Unk_020d0d18_2 *)value)->_2bd = 1;
		} else {
			((Unk_020d0d18_2 *)value)->_2bd = 0;
		}
	}
}
