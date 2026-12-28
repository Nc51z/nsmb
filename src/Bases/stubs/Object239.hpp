#pragma once
#include "../Player/PlayerActor.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"
#include "Object93.hpp"

// MainProfileTable slot 239  |  ov014  |  profile @ 0x021330e8#include "../Player/PlayerActor.hpp"

namespace Nitro {
void func_02062620(const u16 *);
void func_020626c4(u32, u32, u32, u32);
}

class Object239 : public Unk_ov010_020cee34 {
public:
	typedef bool (Object239::*StateFunc)(u32);

	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad0[0x2];
	AnimationCtrl animationCtrl; // 0x4bc
	ActiveCollider _4e8; // 0x4e8
	FxRect hitbox; // 0x598
	StateFunc state; // 0x5a8
	StateFunc nextState; // 0x5b0
	SegmentPlatform _5b8; // 0x5b8
	SegmentPlatform _628; // 0x628
	SegmentPlatform _698; // 0x698
	Vec3_32 _708; // 0x708
	Vec3_32 _718; // 0x718
	Vec3_32 _728; // 0x728
	Vec3_32 _738; // 0x738
	s32 homeX; // 0x748
	s32 _74c; // 0x74c
	s32 _750; // 0x750
	s32 _754; // 0x754
	s32 _758; // 0x758
	s32 _75c; // 0x75c
	u32 _760; // 0x760
	u8 _pad_764[0x4];
	u32 _768; // 0x768
	u32 _76c; // 0x76c
	u32 _770; // 0x770
	u16 _774; // 0x774
	u16 _776; // 0x776
	u16 _778; // 0x778
	u16 _77a; // 0x77a
	u16 _77c; // 0x77c
	u16 _77e; // 0x77e
	u16 _780; // 0x780
	u16 _782; // 0x782
	u16 _784; // 0x784
	u16 _786; // 0x786
	u16 _788; // 0x788
	u16 _78a; // 0x78a
	u16 _78c; // 0x78c
	u16 _78e; // 0x78e
	s16 _790; // 0x790
	s16 _792; // 0x792
	u16 _794; // 0x794
	u16 _796; // 0x796
	u16 _798; // 0x798
	u16 _79a; // 0x79a
	u16 _79c; // 0x79c
	u16 _79e; // 0x79e
	u16 _7a0; // 0x7a0
	u16 _7a2; // 0x7a2
	u16 _7a4; // 0x7a4
	u16 _7a6; // 0x7a6
	u16 _7a8; // 0x7a8
	u16 _7aa; // 0x7aa
	u16 _7ac; // 0x7ac
	u16 _7ae; // 0x7ae
	u8 _7b0; // 0x7b0
	u8 _7b1; // 0x7b1
	u8 _7b2; // 0x7b2
	u8 _7b3; // 0x7b3
	s8 step; // 0x7b4
	u8 _pad_7b5[0x3];
	u32 palette[8]; // 0x7b8
	u8 _7d8; // 0x7d8
	u8 _7d9; // 0x7d9
	u8 _7da; // 0x7da
	u8 _7db; // 0x7db
	u8 _7dc; // 0x7dc
	u8 _7dd; // 0x7dd
	u8 _7de; // 0x7de
	u8 _pad_7df[0x1];

	static void *create();
	inline Object239() {};
	inline ~Object239() {};

	virtual void _30();
	virtual void _25();
	virtual void _22();
	virtual void onStomped();

	void func_ov014_021321a4();
	void func_ov014_02132204();

	virtual void _23();

	virtual s32 onDestroy();

	void func_ov014_0212faf8();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	virtual bool onHeapCreated();
	bool func_ov014_0212ffbc(u32);
	bool func_ov014_021300b8(u32);
	bool func_ov014_0213028c(u32);
	bool func_ov014_0213040c(u32);
	bool func_ov014_021305f8(u32);
	bool func_ov014_02130700(u32);
	bool func_ov014_02130858(u32);
	bool func_ov014_02130a44(u32);
	bool func_ov014_02130c10(u32);
	bool func_ov014_02130d60(u32);
	bool func_ov014_02130f30(u32);
	void func_ov014_021311e0();
	bool func_ov014_0213127c(u32);
	bool func_ov014_02131410(u32);
	bool func_ov014_02131544(u32);
	bool func_ov014_02131650();
	void func_ov014_02131684();
	void func_ov014_0213186c();
	void func_ov014_02131934();
	void func_ov014_02131a18();
	virtual void _27();
	virtual void _26();
	virtual void _24();
	void func_ov014_02131c54();
	void func_ov014_02131f58(ActiveCollider *, PlayerBase *player);
	void func_ov014_02132080();
	void func_ov014_0213209c();
	void func_ov014_021320f0();
	void func_ov014_02132264();
	bool func_ov014_021328b8(u32 stomped);
	void func_ov014_021329ec(PlayerBase *player, u32 isMini);
	void func_ov014_02132afc();
	void func_ov014_02132b80();
	void func_ov014_02132c04();
	virtual void onUpdate_xx();
	void func_ov014_02132d00(u32 arg);
	bool func_ov014_02132d68(StateFunc state, u32 arg);
	static bool loadResources();
	inline bool isState(StateFunc state)
	{
		return this->state == state;
	}
	inline void loadPalette()
	{
		u32 color = this->_7dd;
		color |= (color << 24) | (color << 16) | (color << 8);
		for (s32 i = 0; i < 8; i++) {
			this->palette[i] = color;
		}
		Nitro::func_02062620((const u16 *)this->palette);
	}
	static inline void setVelocityX(PlayerBase *player, s32 speed)
	{
		Vec3_32 *velocity = &player->velocity;
		velocity->x = speed;
		player->velH = speed;
		player->velocity.set(velocity->x, velocity->y, velocity->z);
	}
};
NTR_SIZE_GUARD(Object239, 0x7e0);

extern ActorProfile Object239_Profile;

