#pragma once
#include "../../graphics/3d/animation.hpp"
#include "../../graphics/3d/modelanm.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 127  |  ov071  |  profile @ 0x02179880
class Object127 : public StageEntity {
public:
	ModelAnm _3f4;
	Animation _49c;
	u8 _pad_4bc[0xe];
	s8 _4ca; // 0x4ca
	u8 _pad_4cb[0x5];
	s32 _4d0; // 0x4d0
	u8 _pad_4d4[0x4];
	
	static void *create();
	inline Object127() {};
	inline ~Object127() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool onUpdate_0();
	virtual bool playerCollision(ActiveCollider *, ActiveCollider *);
	void func_ov071_02178e90(u32);
	bool func_ov071_02178630();

	void func_ov071_02178534();
	void func_ov071_02178550();
	void func_ov071_021785b8();
};

extern ActorProfile Object127_Profile;

