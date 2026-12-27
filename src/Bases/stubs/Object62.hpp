#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 62  |  ov054  |  profile @ 0x0216d60c
class Object62 : public StageEntity {
public:
	u8 _pad_3f2[0x26];
	bool (Object62::**_418)(); // 0x418
	u8 _pad_41c[0x9];
	u8 _425; // 0x425
	u8 _pad_426[0x3];
	u8 _429; // 0x429
	s8 _42a; // 0x42a
	u8 _pad_42b[0x1];

	static void *create();
	inline Object62() {};
	inline ~Object62() {};

	bool func_ov054_021573f0();
	bool func_ov054_02157580();

	static bool loadResources();
	bool func_ov054_0215797c(bool (Object62::**)());
	void func_ov054_02157934();

	virtual s32 onUpdate();
	void func_ov054_021572c8();
	bool func_ov054_021578c4(Actor *);
};
NTR_SIZE_GUARD(Object62, 0x42c);

extern ActorProfile Object62_Profile;

