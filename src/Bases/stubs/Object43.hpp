#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// Horizontal camera follower
class Unk_ov019_0213700c {
public:
	Actor *target; // 0x0
	s32 current; // 0x4
	s32 goal; // 0x8
	s32 offset; // 0xc
	s32 speed; // 0x10
	s32 maxSpeed; // 0x14
	s32 acceleration; // 0x18
	s8 view; // 0x1c
	u8 reached; // 0x1d
	u8 locked; // 0x1e
	u8 _pad_01f[0x1];

	Unk_ov019_0213700c();
	bool func_ov019_02136d7c();
	void func_ov019_02136e78();
	void func_ov019_02136f0c();
	void func_ov019_02136f18();
	void func_ov019_02136f2c(s32, s32);
	void func_ov019_02136f38(s32);
	void func_ov019_02136f58(Actor *, s32, s32, s32, s32, s8);
};
NTR_SIZE_GUARD(Unk_ov019_0213700c, 0x20);

struct ColliderConfig43 {
	s32 left; // 0x0
	s32 top; // 0x4
	s32 right; // 0x8
	s32 bottom; // 0xc
	void *_10; // 0x10
	void *_14; // 0x14
	u32 _18; // 0x18
};

NTR_SIZE_GUARD(ColliderConfig43, 0x1c);

// MainProfileTable slot 43  |  ov019  |  profile @ 0x02137458
class Object43 : public StageEntity {
public:
	Unk_ov019_0213700c _3f4; // 0x3f4
	Model model; // 0x414
	ModelAnm _4a4[3]; // 0x4a4
	ModelAnm _69c; // 0x69c
	void (Object43::*_744)(); // 0x744
	void (Object43::*_74c)(); // 0x74c
	void (Object43::*_754)(); // 0x754
	void (Object43::*_75c)(); // 0x75c
	Collider _764; // 0x764
	u8 _pad_7d0[0x1c];
	u32 _7ec; // 0x7ec
	Vec2_32 _7f0; // 0x7f0
	Vec3_32 _7fc; // 0x7fc
	Vec3_32 _80c; // 0x80c
	Vec3_32 _81c; // 0x81c
	Vec3_32 _82c; // 0x82c
	Vec3_32 _83c; // 0x83c
	Vec3_16 _84c; // 0x84c
	Vec3_32 _858; // 0x858
	s32 _868; // 0x868
	s32 _86c; // 0x86c
	s32 _870; // 0x870
	s32 _874; // 0x874
	s32 _878; // 0x878
	s32 _87c; // 0x87c
	s32 _880; // 0x880
	s32 _884; // 0x884
	s32 _888; // 0x888
	s32 _88c; // 0x88c
	s32 _890; // 0x890
	s32 _894; // 0x894
	s32 _898; // 0x898
	s32 _89c; // 0x89c
	u16 _8a0; // 0x8a0
	u16 _8a2; // 0x8a2
	s16 _8a4; // 0x8a4
	u16 _8a6; // 0x8a6
	u8 _8a8; // 0x8a8
	u8 _8a9; // 0x8a9
	u8 _8aa; // 0x8aa
	u8 _8ab; // 0x8ab
	u8 _8ac; // 0x8ac
	u8 _8ad; // 0x8ad
	u8 _8ae; // 0x8ae
	u8 _pad_8af[0x1];
	s8 _8b0; // 0x8b0
	s8 _8b1; // 0x8b1
	u8 _8b2; // 0x8b2
	u8 _8b3; // 0x8b3
	u8 _8b4; // 0x8b4
	u8 _8b5; // 0x8b5
	u8 _8b6; // 0x8b6
	u8 _8b7; // 0x8b7
	u8 _8b8; // 0x8b8
	u8 _8b9; // 0x8b9
	u8 _8ba; // 0x8ba
	u8 _8bb; // 0x8bb
	u8 _8bc; // 0x8bc
	u8 _8bd; // 0x8bd
	u8 _8be; // 0x8be
	u8 _8bf; // 0x8bf
	u8 _8c0; // 0x8c0
	u8 _8c1; // 0x8c1
	u8 _8c2; // 0x8c2
	u8 _8c3; // 0x8c3
	u8 _8c4; // 0x8c4
	u8 _8c5; // 0x8c5
	u8 _8c6; // 0x8c6
	u8 _8c7; // 0x8c7
	u8 _8c8; // 0x8c8
	u8 _pad_8c9[0x3];
	u32 _8cc[8]; // 0x8cc
	s32 _8ec[3]; // 0x8ec
	s32 _8f8[3]; // 0x8f8
	s32 _904[3]; // 0x904
	s32 _910[3]; // 0x910
	s32 _91c[3]; // 0x91c
	s32 _928[3]; // 0x928
	u8 _934[3]; // 0x934
	u8 _937[3]; // 0x937
	u8 _93a[3]; // 0x93a
	s8 _93d[3]; // 0x93d
	s8 _940[3]; // 0x940
	u8 _pad_943[0x1];
	s16 _944[3]; // 0x944
	u8 _pad_94a[0x3];
	u8 _94d[3]; // 0x94d
	u8 _950[3]; // 0x950
	u8 _pad_953[0x1];
	Vec2_32 _954[3]; // 0x954
	Vec2_32 _978[3]; // 0x978
	Collider _99c[3]; // 0x99c
	Collider _ae0[3]; // 0xae0
	u8 _pad_c24[0xa8];
	Vec3_32s _ccc[3]; // 0xccc
	Vec3_16 _cf0[3]; // 0xcf0
	Vec3_32 _d14[3]; // 0xd14
	Vec3_32 _d44[3]; // 0xd44
	Vec3_16 _d74[3]; // 0xd74
	Vec3_32 _d98[3]; // 0xd98

	static void *create();
	static bool loadResources();
	Object43();
	inline ~Object43() {};

	void func_ov019_021332ec(s32);
	void func_ov019_02133510(s32);
	void func_ov019_0213386c(s32);
	void func_ov019_02133924(s32);
	void func_ov019_02133ccc(s32);
	void func_ov019_02134320(s32);
	void func_ov019_02134480(s32);
	void func_ov019_0213454c(s32);

	virtual void _37();
	virtual void _36();
	virtual void _26();
	virtual void pendingDestroy();
	void func_ov019_021309b8();
	void func_ov019_021364e0();
	void func_ov019_02130ff8(s32);
	void func_ov019_0213651c(void (Object43::*)());
	void func_ov019_021366b8(void (Object43::*)());
	void func_ov019_02133268();
	virtual s32 onDestroy();
	void func_ov019_02131fc8();
	void func_ov019_021320c8();
	void func_ov019_02132660();
	void func_ov019_02132530();
	void func_ov019_02132438();
	void func_ov019_021322c0();
	void func_ov019_02132a74();
	void func_ov019_02132c34();
	void func_ov019_02134240(s32);
	void func_ov019_021363dc();
	void func_ov019_02133f98(s32);
	void func_ov019_02136608(s32, s32);
	void func_ov019_0212f918();
	virtual void _46(PlayerBase *, s32);
	void func_ov019_02131aec();
	void func_ov019_02133288();
	inline bool isState(void (Object43::*state)()) { return this->_744 == state; }
	void func_ov019_02131c54();
	virtual void _22();
	virtual void _23();
	virtual void _31();
	virtual void _30();
	void func_ov019_021321d8();
	void func_ov019_021346ac();
	void func_ov019_021329c0(StageEntity *);
	void func_ov019_021340c4(s32);
	virtual bool onUpdate_0();
	void func_ov019_02131d94();
	void func_ov019_021327a4();
	void func_ov019_02132da0();
	void func_ov019_02132eec();
	void func_ov019_02131b3c(s32);
	void func_ov019_02133008();
	virtual bool onHeapCreated();
	void func_ov019_021351f0();
	void func_ov019_021357b4();
	void func_ov019_02135920();
	void func_ov019_02135aa0();
	void func_ov019_021353fc();
	void func_ov019_02135ff4();
	void func_ov019_02135bf4();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
};
NTR_SIZE_GUARD(Object43, 0xdc8);

extern ActorProfile Object43_Profile;

