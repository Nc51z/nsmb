#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 49  |  ov010  |  profile @ 0x02125088
class Object49 : public StageEntity {
public:
	s32 _3f4; // 0x3f4
	s32 _3f8; // 0x3f8
	s32 _3fc; // 0x3fc
	s32 _400; // 0x400
	s32 _404; // 0x404
	s32 _408; // 0x408
	s32 _40c; // 0x40c
	BOOL _410[2]; // 0x410

	static void *create();
	inline Object49() {};
	inline ~Object49() {};

	virtual s32 onRender();
	virtual void pendingDestroy();
	virtual s32 onDestroy();
	virtual s32 onCreate();
	virtual s32 onUpdate();
};
NTR_SIZE_GUARD(Object49, 0x418);

extern ActorProfile Object49_Profile;

