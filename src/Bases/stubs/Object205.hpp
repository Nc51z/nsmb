#pragma once
#include "../../Collision/Collider.hpp"
#include "../../graphics/3d/model.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 205  |  ov059  |  profile @ 0x02174990
class Object205 : public StageEntity {
public:
	Model _3f4;
	Collider _484;
	u8 _pad_4f0[0xc];
	s8 _4fc; // 0x4fc
	u8 _pad_4fd[0x3];
	
	static void *create();
	inline Object205() {};
	inline ~Object205() {};

	static bool loadResources();

	bool func_ov059_02174514();

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
};

extern ActorProfile Object205_Profile;

