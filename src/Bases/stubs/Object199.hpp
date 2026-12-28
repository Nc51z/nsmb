#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 199  |  ov118  |  profile @ 0x02190034
struct Object199Surface {
	s16 bottom; // 0x0
	u8 _pad_2[0x2];

	void setBottom(s32);
	void render(Vec3_32 *, Vec2_32 *, Vec2_32 *, Vec2_32 *);
};

class Object199 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	Object199Surface surface; // 0x3f4
	Unk_ov118_0218f880 _3f8[16]; // 0x3f8
	Unk_ov118_0218f870 _af8[2]; // 0xaf8
	Vec2_32 _b38[34]; // 0xb38
	Vec2_32 _cd0[129]; // 0xcd0
	Vec2_32 *_12dc; // 0x12dc
	Unk_ov118_0218f880 *_12e0; // 0x12e0
	u32 _12e4; // 0x12e4
	s32 _12e8; // 0x12e8
	u8 _12ec; // 0x12ec

	static void *create();
	inline Object199() {};
	inline ~Object199() {};

	virtual s32 onDestroy();
	void func_ov118_0218f220();
	void func_ov118_0218f258();
	void func_ov118_0218f3b8();
	void func_ov118_0218f404();
	void func_ov118_0218f438();
	void func_ov118_0218f498();
	void func_ov118_0218f57c();
	void func_ov118_0218f6d8();
	void func_ov118_0218f708(s32);
	void func_ov118_0218f6a8();

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object199, 0x12f0);

extern ActorProfile Object199_Profile;

