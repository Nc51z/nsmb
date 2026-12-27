#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 114  |  ov040  |  profile @ 0x02146720
class Object114 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x4];
	Animation animation; // 0x4bc
	u8 _pad1[0x1c];
	Vec3_32 _4f8; // 0x4f8
	u8 _pad2[0x38];

	static void *create();
	inline Object114() {};
	inline ~Object114() {};

	void func_ov040_021421cc();
	void func_ov040_02142620();
	void func_ov040_02142f74();
	void func_ov040_02143190();
	void func_ov040_021433c8();
	void func_ov040_02143488();
	void func_ov040_02143550();
	void func_ov040_02143634();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool onUpdate_0();
	virtual void _23();
	void func_ov040_021421b0();
	void func_ov040_021439a4();
};
NTR_SIZE_GUARD(Object114, 0x540);

extern ActorProfile Object114_Profile;

