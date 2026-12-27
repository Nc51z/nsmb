#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

extern s16 data_ov015_021344e8[];
extern s16 data_ov015_021344ec[];
extern s16 data_ov015_021344f0[];
extern s16 data_ov015_021344f4[];

extern "C" {
	bool func_0201c01c(void *);
}

namespace Nitro
{
void func_02062620(const u16 *);
} // namespace Nitro

// MainProfileTable slot 119  |  ov015  |  profile @ 0x02134728
class Object119 : public StageEntity {
public:
	typedef bool (Object119::*StateFunc)(s32);

	BlendModelAnm blendModelAnm; // 0x3f4
	RotatingPlatform _4b8; // 0x4b8
	RotatingPlatform _528; // 0x528
	RotatingPlatform _598; // 0x598
	FxRect _608; // 0x608
	Vec3_32 _618; // 0x618
	Vec3_32 _628; // 0x628
	Vec3_32 _638; // 0x638
	Vec3_32 _648; // 0x648
	Vec2_32 _658; // 0x658
	s32 _664; // 0x664
	s32 _668; // 0x668
	s32 _66c; // 0x66c
	s32 _670; // 0x670
	s32 _674; // 0x674
	s32 _678; // 0x678
	s32 _67c; // 0x67c
	s32 _680; // 0x680
	s32 _684; // 0x684
	s32 _688; // 0x688
	s32 _68c; // 0x68c
	s32 _690; // 0x690
	s32 _694; // 0x694
	u32 _698; // 0x698
	s32 _69c; // 0x69c
	u32 _6a0; // 0x6a0
	s32 _6a4; // 0x6a4
	s32 _6a8; // 0x6a8
	Vec3_16 _6ac; // 0x6ac
	Vec3_16 _6b8; // 0x6b8
	Vec3_16 _6c4; // 0x6c4
	StateFunc state; // 0x6d0
	s16 step; // 0x6d8
	s16 _6da; // 0x6da
	s16 _6dc; // 0x6dc
	u16 damage; // 0x6de
	u16 _6e0; // 0x6e0
	u8 _6e2; // 0x6e2
	u8 _6e3; // 0x6e3
	u8 _6e4; // 0x6e4
	u8 _6e5; // 0x6e5
	u8 _6e6; // 0x6e6
	u8 _6e7; // 0x6e7
	u8 _6e8; // 0x6e8
	u8 _6e9; // 0x6e9
	u8 _6ea; // 0x6ea
	u8 _6eb; // 0x6eb
	u8 _6ec; // 0x6ec
	u8 _6ed; // 0x6ed
	u8 _6ee; // 0x6ee
	u8 _6ef; // 0x6ef
	u8 _6f0; // 0x6f0
	u8 _6f1; // 0x6f1
	u8 _6f2; // 0x6f2
	u8 _6f3; // 0x6f3
	u8 _6f4; // 0x6f4
	u32 _6f8[8]; // 0x6f8
	u8 _718; // 0x718
	u8 _719; // 0x719
	Vec3_32 _71c; // 0x71c

	static void *create();
	static bool loadResources();
	inline Object119() {};
	inline ~Object119() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual void pendingDestroy();
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual void _23();
	virtual void _24();
	virtual void _30();
	virtual void _31();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);

	void func_ov015_0212fea8();
	void func_ov015_0212ff68(Ns3dCmdFunc callback);
	void func_ov015_021300f8(void *owner);
	void func_ov015_0213056c(u32 arg0, u32 arg1);
	void func_ov015_021305f4(u32 arg0, u32 arg1, u32 arg2);
	void func_ov015_0213067c(u32 arg0, u32 arg1, u32 arg2);
	void func_ov015_02130704();
	void func_ov015_02130768(s32 arg0);
	bool func_ov015_021307bc(s32);
	bool func_ov015_02130c90(s32);
	bool func_ov015_02130e8c(s32);
	bool func_ov015_02131064(s32 arg0);
	bool func_ov015_021316b4(s32);
	bool func_ov015_021317f0(s32);
	bool func_ov015_021318f4(s32);
	bool func_ov015_02131bd0(s32);
	bool func_ov015_02131dbc(s32 arg0);
	void func_ov015_021327a0();
	bool func_ov015_02132914(s32);
	bool func_ov015_02132af8(s32);
	bool func_ov015_02132c88(s32);
	bool setState(StateFunc func, s32 arg1);
	s32 func_ov015_02132f80();
	void func_ov015_02134200(s32 amount);

	inline bool isState(StateFunc func) {
		return this->state == func;
	}

	inline void playAnimation(u32 animID, u32 steps, u32 type, s32 speed) {
		this->_698 = animID;
		this->blendModelAnm.pushAnimation(animID, steps, type, speed, 0);
	}

	inline u16 getFrame() {
		return this->blendModelAnm.frameController.getFrame();
	}

	inline void unlinkPlatforms() {
		func_0201c01c(&this->_4b8);
		func_0201c01c(&this->_528);
		func_0201c01c(&this->_598);
	}

	inline void updatePlatforms() {
		this->_4b8.update();
		this->_528.update();
		this->_598.update();
	}

	inline void updateColliderRect() {
		this->activeCollider.rect.x = this->_608.x;
		this->activeCollider.rect.y = this->_608.y;
		this->activeCollider.rect.halfWidth = this->_608.halfWidth;
		this->activeCollider.rect.halfHeight = this->_608.halfHeight;
	}

	// Keeps the boss above the ground, returns true when it has just landed
	inline bool hasLanded() {
		bool landed = false;
		if (this->velocity.y < 0 && this->position.y <= this->_618.y) {
			this->position.y = this->_618.y;
			landed = true;
		}
		return landed;
	}

	// The jump animation is held on its highest frame while the boss is rising
	inline void updateJumpAnimation() {
		if (this->velocity.y > 0 && this->velocity.y < 0x3000 && this->getFrame() == 12) {
			return;
		}
		this->blendModelAnm.update();
	}

	// Plays the sounds of the sleeping boss
	inline void playSnoring() {
		if (this->getFrame() == 0 && this->_69c == 0) {
			func_02012398(0xbb, &this->position);
			this->_69c = 1;
		} else if (this->getFrame() == 0x42 && this->_69c == 1) {
			func_02012398(0xbc, &this->position);
			this->_69c = 0;
		}
	}

	inline void turnAround() {
		this->rotation.y += data_ov015_021344f0[this->direction];
		if (this->rotation.y == data_ov015_021344e8[this->direction]) {
			this->direction ^= 1;
			this->_6e3 = 0;
		}
	}

	// Turns with an increasing speed
	inline void turnSmoothly() {
		if (this->_68c < 0x400) {
			this->_68c += this->_690;
		}
		if (this->direction == 0) {
			this->rotation.y += this->_68c;
			if (this->rotation.y >= 0x2800) {
				this->rotation.y = 0x2800;
				this->_6e3 = 0;
				this->_6e2 = 0;
			}
		} else {
			this->rotation.y -= this->_68c;
			if (this->rotation.y <= -0x2800) {
				this->rotation.y = -0x2800;
				this->_6e3 = 0;
				this->_6e2 = 0;
			}
		}
	}

	// Darkens the whole screen with the same density for every entry of the table
	inline void updateFog() {
		u32 density = this->_6f4;
		density |= (density << 24) | (density << 16) | (density << 8);
		for (s32 i = 0; i < 8; i++) {
			this->_6f8[i] = density;
		}
		Nitro::func_02062620((const u16 *)this->_6f8);
	}
};
NTR_SIZE_GUARD(Object119, 0x72c);

extern ActorProfile Object119_Profile;
