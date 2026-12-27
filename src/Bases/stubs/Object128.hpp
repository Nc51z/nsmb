#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 128  |  ov016  |  profile @ 0x02133a88
class Object128 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x4];
	Model model; // 0x4bc
	Animation animation; // 0x54c
	ActiveCollider _56c; // 0x56c
	ActiveCollider _61c; // 0x61c
	ActiveCollider _6cc; // 0x6cc
	ActiveCollider _77c; // 0x77c
	s32 _82c; // 0x82c
	s32 _830; // 0x830
	s32 _834; // 0x834
	s32 _838; // 0x838
	s32 _83c; // 0x83c
	s32 _840; // 0x840
	s32 _844; // 0x844
	s32 _848; // 0x848
	s32 _84c; // 0x84c
	s32 _850; // 0x850
	s32 _854; // 0x854
	s32 _858; // 0x858
	s32 _85c; // 0x85c
	s32 _860; // 0x860
	s32 _864; // 0x864
	s32 _868; // 0x868
	s32 _86c; // 0x86c
	s32 _870; // 0x870
	s32 _874; // 0x874
	s32 _878; // 0x878
	u8 _pad_87c[0x10];
	Vec3_32 _88c; // 0x88c
	Vec3_32 _89c; // 0x89c
	Vec3_32 _8ac; // 0x8ac
	Vec3_32 _8bc; // 0x8bc
	Vec3_32 _8cc; // 0x8cc
	Vec3_32 _8dc; // 0x8dc
	Vec3_32 _8ec; // 0x8ec
	Vec3_32 _8fc; // 0x8fc
	u8 _pad2[0x7c];

	static void *create();
	inline Object128() {};
	inline ~Object128() {};

	void func_ov016_02130434();
	void func_ov016_02130840();
	void func_ov016_02130a1c();
	void func_ov016_02130c44();
	void func_ov016_02130d0c();
	void func_ov016_02130eb8();
	void func_ov016_02130ff4();
	void func_ov016_02131128();
	void func_ov016_02131258();
	void func_ov016_0213131c();
	void func_ov016_02131560();
	void func_ov016_0213173c();
	void func_ov016_0213198c();
	void func_ov016_02131b38();
	void func_ov016_02131e70();
	void func_ov016_02131f74();
	void func_ov016_021320d8();

	virtual s32 onDestroy();
	virtual void _22();
	virtual void _24();
	virtual void _25();
	virtual void _26();
	virtual void _27();
	virtual void entityCollision();

	void func_ov016_02132658();

	virtual void pendingDestroy();
};
NTR_SIZE_GUARD(Object128, 0x988);

extern ActorProfile Object128_Profile;

