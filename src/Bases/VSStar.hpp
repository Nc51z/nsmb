#pragma once
#include "StageEntity.hpp"

class VsStar : public StageEntity
{
      public:
	u8 _pad0[0x82];
	u32 spawnedStars[1]; // 0x474, object ids
	bool (VsStar::**state)(); // 0x478
	u8 field_0x47c[0x20]; // 0x47c, model
	s32 _49c[3]; // 0x49c, collision sensors
	s32 _4a8[3]; // 0x4a8
	s32 _4b4[3]; // 0x4b4
	u32 setting_0; // 0x4c0
	u32 _4c4; // 0x4c4, spawn points already used
	u32 setting_1; // 0x4c8
	u32 _4cc; // 0x4cc
	u16 _4d0; // 0x4d0
	u16 _4d2; // 0x4d2
	u16 _4d4; // 0x4d4
	u16 _4d6; // 0x4d6
	u16 _4d8; // 0x4d8
	u16 _4da[2]; // 0x4da, spawn point of each star
	u16 _4de; // 0x4de, number of spawn points
	u16 _4e0; // 0x4e0
	u16 _4e2; // 0x4e2
	u16 _4e4; // 0x4e4
	u16 _4e6; // 0x4e6
	u16 _4e8; // 0x4e8
	u16 _4ea; // 0x4ea
	u8 _4ec; // 0x4ec
	s8 step; // 0x4ed

	inline VsStar() {};
	~VsStar();

	void func_ov020_02131bbc();
	bool func_ov020_02131c54();
	bool func_ov020_02131f7c();
	bool func_ov020_0213203c();
	void func_ov020_021320dc(u32);
	bool func_ov020_021322a4();
	void func_ov020_0213238c();
	void func_ov020_02132510(PlayerBase *, s8);
	void func_ov020_02132618();
	bool func_ov020_02132660(bool (VsStar::**)());

	static void *create();
	s32 onDestroy();
	s32 onCreate();
	s32 onRender();
	void _21();
	void _24();
	void _25();
	void _26();
	void _27();
	void _30();
	void _31();
	bool onUpdate_0();
	void damagePlayer(ActiveCollider *, PlayerBase *);
};
NTR_SIZE_GUARD(VsStar, 0x4f0);
