#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

namespace Nitro
{
void func_02062620(const u16 *);
} // namespace Nitro

class SpawnedObject;

// MainProfileTable slot 135  |  ov018  |  profile @ 0x021324f8
class Object135 : public StageEntity {
public:
	typedef bool (Object135::*StateFunc)(s32);

	ModelAnm modelAnm; // 0x3f4
	AnimationCtrl animationCtrl; // 0x49c
	Vec3_32 _4c8; // 0x4c8
	Vec3_32 _4d8; // 0x4d8
	s32 _4e8; // 0x4e8
	s32 _4ec; // 0x4ec
	Base *_4f0; // 0x4f0
	Base *_4f4; // 0x4f4
	Base *_4f8; // 0x4f8
	u32 _4fc; // 0x4fc
	u32 _500; // 0x500
	u32 _504; // 0x504
	s32 _508; // 0x508
	s32 _50c; // 0x50c
	s32 _510; // 0x510
	FxRect _514; // 0x514
	s32 _524; // 0x524
	s32 _528; // 0x528
	s32 _52c; // 0x52c
	StateFunc state; // 0x530
	s16 step; // 0x538
	s16 _53a; // 0x53a
	s16 _53c; // 0x53c
	u16 damage; // 0x53e
	u8 _540; // 0x540
	u8 _541; // 0x541
	u8 _542; // 0x542
	u8 _543; // 0x543
	u8 _544; // 0x544
	u8 _545; // 0x545
	u32 _548[8]; // 0x548
	u8 _568; // 0x568
	u8 _569[4]; // 0x569
	u8 _56d[4]; // 0x56d
	u8 _571[4]; // 0x571
	u8 _575; // 0x575
	u8 _576; // 0x576
	u8 _577; // 0x577
	u8 _578; // 0x578
	u8 _579; // 0x579
	u8 _57a; // 0x57a
	u8 _57b; // 0x57b
	u8 _57c; // 0x57c
	u8 _57d; // 0x57d
	u8 _57e; // 0x57e
	u8 _57f; // 0x57f
	Vec3_32 _580; // 0x580
	u8 _590; // 0x590
	s32 _594; // 0x594
	s32 _598; // 0x598

	static void *create();
	static bool loadResources();
	inline Object135() {};
	inline ~Object135() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual void pendingDestroy();
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual void _23();
	virtual void _30();
	virtual void _31();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);

	void func_ov018_0212fb84();
	void func_ov018_0212fbd4();
	void func_ov018_0212ff8c();
	void func_ov018_021300dc(s32 index);
	bool func_ov018_021301ac(s32 index);
	void func_ov018_021302d8(u32 arg0);
	SpawnedObject *func_ov018_02130324(s32 index);
	void func_ov018_02130390(s32 arg0);
	bool func_ov018_021303c4(s32);
	bool func_ov018_02130b64(s32);
	bool func_ov018_02130d98(s32);
	bool func_ov018_021311a0(s32);
	bool func_ov018_021313b8(s32);
	bool func_ov018_02131690(s32);
	bool setState(StateFunc func, s32 arg1);
	void func_ov018_02132164(s32 amount);

	inline bool isState(StateFunc func) {
		return this->state == func;
	}

	inline void playHurtAnimation() {
		this->modelAnm.init(0, FrameCtrl::Standard, 0x800, 0);
		this->animationCtrl.init(0, FrameCtrl::Standard, 0x800, 0);
		this->_57c = this->_57b;
		this->_57b = 2;
	}

	// Darkens the whole screen with the same density for every entry of the table
	inline void updateFog() {
		u32 density = this->_545;
		density |= (density << 24) | (density << 16) | (density << 8);
		for (s32 i = 0; i < 8; i++) {
			this->_548[i] = density;
		}
		Nitro::func_02062620((const u16 *)this->_548);
	}
};
NTR_SIZE_GUARD(Object135, 0x59c);

extern ActorProfile Object135_Profile;
