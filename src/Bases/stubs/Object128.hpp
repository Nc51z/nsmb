#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

extern "C" void func_ov010_020f98f4();

// MainProfileTable slot 128  |  ov016  |  profile @ 0x02133a88
class Object128 : public Unk_ov010_020cee34 {
public:
	typedef bool (Object128::*StateFunc)();

	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	Model model; // 0x4bc
	Animation animation; // 0x54c
	ActiveCollider _56c; // 0x56c
	ActiveCollider _61c; // 0x61c
	ActiveCollider _6cc; // 0x6cc
	ActiveCollider _77c; // 0x77c
	FxRect _82c; // 0x82c
	FxRect _83c; // 0x83c
	FxRect _84c; // 0x84c
	FxRect _85c; // 0x85c
	FxRect _86c; // 0x86c
	u8 _pad_87c[0x10];
	Vec3_32 _88c; // 0x88c
	Vec3_32 _89c; // 0x89c
	Vec3_32 _8ac; // 0x8ac
	Vec3_32 _8bc; // 0x8bc
	Vec3_32 _8cc; // 0x8cc
	Vec3_32 _8dc; // 0x8dc
	Vec3_32 _8ec; // 0x8ec
	Vec3_32 _8fc; // 0x8fc
	StateFunc *state; // 0x90c
	s32 _910; // 0x910
	s32 _914; // 0x914
	s32 _918; // 0x918
	s32 _91c; // 0x91c
	s32 _920; // 0x920
	s32 _924; // 0x924
	s32 _928; // 0x928
	s32 _92c; // 0x92c
	s32 _930; // 0x930
	s32 _934; // 0x934
	s32 _938; // 0x938
	s16 _93c; // 0x93c
	s16 _93e; // 0x93e
	s32 _940; // 0x940
	s32 _944; // 0x944
	s32 _948; // 0x948
	u16 _94c; // 0x94c
	u16 _94e; // 0x94e
	u16 _950; // 0x950
	u16 damage; // 0x952
	u16 _954; // 0x954
	u16 _956; // 0x956
	u16 timer; // 0x958
	u16 _95a; // 0x95a
	u16 _95c; // 0x95c
	u16 _95e; // 0x95e
	u16 _960; // 0x960
	u16 _962; // 0x962
	u16 _964; // 0x964
	u16 _966; // 0x966
	u16 _968; // 0x968
	u16 _96a; // 0x96a
	u16 _96c; // 0x96c
	u16 _96e; // 0x96e
	u16 _970; // 0x970
	u16 _972; // 0x972
	s16 _974; // 0x974
	u8 _976; // 0x976
	u8 _977; // 0x977
	u8 _978; // 0x978
	u8 _979; // 0x979
	u8 _97a; // 0x97a
	u8 _97b; // 0x97b
	u8 _97c; // 0x97c
	u8 _97d; // 0x97d
	u8 _97e; // 0x97e
	u8 _97f; // 0x97f
	u8 _980; // 0x980
	u8 _981; // 0x981
	u8 _982; // 0x982
	u8 _983; // 0x983
	u8 _984; // 0x984
	s8 step; // 0x985

	static void *create();
	static bool loadResources();
	inline Object128() {};
	inline ~Object128() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual void onUpdate_xx();
	virtual void _22();
	virtual void _23();
	virtual void _24();
	virtual void _25();
	virtual void _26();
	virtual void _27();
	virtual void onStomped();
	virtual void _30();
	virtual void _31();
	virtual void entityCollision();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);

	void func_ov016_0212fab4();
	void func_ov016_021302b8(Ns3dCmdFunc callback);
	void func_ov016_02130368(void *owner);
	bool func_ov016_02130434();
	void func_ov016_02130510();
	bool func_ov016_02130840();
	void func_ov016_021309ac();
	bool func_ov016_02130a1c();
	bool func_ov016_02130c44();
	bool func_ov016_02130d0c();
	bool func_ov016_02130eb8();
	bool func_ov016_02130ff4();
	bool func_ov016_02131128();
	bool func_ov016_02131258();
	bool func_ov016_0213131c();
	bool func_ov016_02131560();
	bool func_ov016_0213173c();
	bool func_ov016_0213198c();
	bool func_ov016_02131b38();
	bool func_ov016_02131e70();
	bool func_ov016_02131f74();
	bool func_ov016_021320d8();
	bool func_ov016_021321b4();
	void func_ov016_021322a0();
	void func_ov016_0213233c();
	void func_ov016_021323d0();
	bool func_ov016_02132454();
	void func_ov016_02132578();
	void func_ov016_021325e8();
	void func_ov016_02132658();
	s32 func_ov016_021327a0();
	void func_ov016_021332a4(PlayerBase *player);
	bool func_ov016_021333d4(s32 flashing);
	void func_ov016_021334a8();
	void func_ov016_021334fc();
	bool setState(StateFunc *func);

	inline bool isState(StateFunc *func) {
		return this->state == func;
	}

	inline void updateTimer() {
		if (this->timer != 0) {
			this->timer--;
		}
	}

	inline s32 getFrame() {
		return (this->modelAnm.frameController.currentFrame + 0x1000) & -0x1000;
	}

	// Stops the camera effect that follows the boss
	inline void stopScroll() {
		if (this->_94c != 0) {
			func_ov010_020f98f4();
			this->_94c = 0;
		}
	}

	inline s32 getDistanceToGround() {
		s32 distance = this->_8ec.y - this->position.y;
		if (distance < 0) {
			distance = -distance;
		}
		return distance;
	}
};
NTR_SIZE_GUARD(Object128, 0x988);

extern ActorProfile Object128_Profile;
