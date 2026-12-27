#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 43  |  ov019  |  profile @ 0x02137458
class Object43 : public StageEntity {
public:
	Unk_ov019_0213700c _3f4; // 0x3f4
	Model model; // 0x414
	ModelAnm _4a4[3]; // 0x4a4
	ModelAnm _69c; // 0x69c
	bool (Object43::*_744)(); // 0x744
	u8 _pad_74c[0x18];
	Collider _764; // 0x764
	u8 _pad1[0x20];
	Vec2_32 _7f0; // 0x7f0
	Vec3_32 _7fc; // 0x7fc
	Vec3_32 _80c; // 0x80c
	Vec3_32 _81c; // 0x81c
	Vec3_32 _82c; // 0x82c
	Vec3_32 _83c; // 0x83c
	Vec3_16 _84c; // 0x84c
	Vec3_32 _858; // 0x858
	u8 _pad2[0xec];
	Vec2_32 _954[3]; // 0x954
	Vec2_32 _978[3]; // 0x978
	Collider _99c[3]; // 0x99c
	Collider _ae0[3]; // 0xae0
	u8 _pad3[0xcc];
	Vec3_16 _cf0[3]; // 0xcf0
	Vec3_32 _d14[3]; // 0xd14
	Vec3_32 _d44[3]; // 0xd44
	Vec3_16 _d74[3]; // 0xd74
	Vec3_32 _d98[3]; // 0xd98

	static void *create();
	Object43();
	inline ~Object43() {};

	void func_ov019_021332ec();
	void func_ov019_02133510();
	void func_ov019_0213386c();
	void func_ov019_02133924();
	void func_ov019_02133ccc();
	void func_ov019_02134320();
	void func_ov019_02134480();
	void func_ov019_0213454c();

	virtual void _37();
	virtual void _36();
	virtual void _26();
	virtual void pendingDestroy();
	void func_ov019_021309b8();
	bool func_ov019_021364e0();
};
NTR_SIZE_GUARD(Object43, 0xdc8);

extern ActorProfile Object43_Profile;

