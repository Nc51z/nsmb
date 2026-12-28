#pragma once
#include "../AAA.hpp"
#include "../Vec.hpp"
#include "MGSprite.hpp"
#include "../graphics/3d/modelanm.hpp"

// Animated model of the minigames
class Unk_ov130_021253f8 : public Model {
public:
	FrameCtrl frameController; // 0x90
	u32 _9c; // 0x9c
	Ns3dAnimationData *animation; // 0xa0
	u32 _a4; // 0xa4
	u32 _a8; // 0xa8

	Unk_ov130_021253f8();
	~Unk_ov130_021253f8();

	bool create(void *bmd, void *bca, u32 modelID, u32 animID, u32 polygonID);
	void setAnimation(void *bca, u32 animID, u32 type, s32 speed, u16 frame);
};
NTR_SIZE_GUARD(Unk_ov130_021253f8, 0xac);

// Object that bounces on the drawn lines
class Unk_ov127_020a4f78 {
public:
	Vec3_32 normal; // 0x04
	s32 _14; // 0x14
	s32 _18; // 0x18
	u16 collision; // 0x1c

	Unk_ov127_020a4f78();
	inline ~Unk_ov127_020a4f78() {}
	inline const Vec3_32 &getNormal() const { return this->normal; }

	virtual Vec3_32 &getPosition() = 0;
	virtual Vec3_32 &getPrevPosition() = 0;
	virtual Vec3_32 &getVelocity() = 0;
	virtual bool virt_0c() = 0;
	virtual void virt_10();
};
NTR_SIZE_GUARD(Unk_ov127_020a4f78, 0x20);

class Unk_ov128_020c218c : public Unk_ov127_020a4f78 {
public:
	typedef void (Unk_ov128_020c218c::*State)();

	Vec3_32 position; // 0x20
	Vec3_32 prevPosition; // 0x30
	Vec3_32 velocity; // 0x40
	s32 gravity; // 0x50
	s32 _54; // 0x54
	Vec3_16 rotation; // 0x58
	s16 _64[2]; // 0x64, position on the screen
	s16 platform; // 0x68
	s32 effect; // 0x6c
	s32 bounceSound; // 0x70
	s32 _74; // 0x74
	s16 timer; // 0x78
	State state; // 0x7c
	Unk_ov130_021253f8 model; // 0x84

	Unk_ov128_020c218c();
	~Unk_ov128_020c218c();

	virtual Vec3_32 &getPosition();
	virtual Vec3_32 &getPrevPosition();
	virtual Vec3_32 &getVelocity();
	virtual bool virt_0c();

	void func_ov128_020c002c();
	void func_ov128_020c014c();
	void func_ov128_020c0188();
	void func_ov128_020c01bc();
	void func_ov128_020c02b4();
	void func_ov128_020c0524();
	void func_ov128_020c05c0();
	void func_ov128_020c0680();
	void func_ov128_020c0718();
	void func_ov128_020c0800();
	void func_ov128_020c0824();
	void func_ov128_020c0abc();
	void func_ov128_020c0db8();
	void func_ov128_020c0ff0();
	void func_ov128_020c11e4();
	void func_ov128_020c12e8();
	void func_ov128_020c13a8();
	void func_ov128_020c143c();
	void func_ov128_020c1628();
	void func_ov128_020c164c();
	void func_ov128_020c16a0();
	void func_ov128_020c1730();
	void func_ov128_020c18f4();
	void func_ov128_020c19e8();
	void func_ov128_020c1a24();
	void func_ov128_020c1b08();
	void func_ov128_020c1cd4();
	bool func_ov128_020c1d4c();
	void func_ov128_020c1d98();
	void func_ov128_020c1dac();
	bool func_ov128_020c1e44();
	void func_ov128_020bffb8();
	void func_ov128_020bffdc();

	inline void setAnimation(void *bca, u32 type);
	inline void resetAnimation(void *bca, u32 type);
	inline void turn(s16 angle, s16 speed);
	inline void bounceBack();
};
NTR_SIZE_GUARD(Unk_ov128_020c218c, 0x130);

// Elastic line drawn on the touch screen
class Unk_ov128_020c492c {
public:
	typedef void (Unk_ov128_020c492c::*State)();

	State state; // 0x00
	Vec3_32 position; // 0x08
	Vec3_32 normal; // 0x18
	Vec3_32 direction; // 0x28
	Vec3_32 scale; // 0x38
	Vec3_32 hitPosition; // 0x48
	Vec3_32 hitMovement; // 0x58
	Vec2_16 start; // 0x68
	Vec2_16 end; // 0x6c
	s32 halfLength; // 0x70
	Vec3_32s vertices[16]; // 0x74
	Vec3_32s restVertices[16]; // 0x134
	Vec3_32s normals[16]; // 0x1f4
	s32 weights[16]; // 0x2b4
	u32 packedNormals[16]; // 0x2f4
	s16 timer; // 0x334
	s16 index; // 0x336
	u16 angle; // 0x338
	u16 angleSpeed; // 0x33a
	u16 lives; // 0x33c
	u16 color; // 0x33e
	u8 visible; // 0x340
	u8 alpha; // 0x341

	Unk_ov128_020c492c();
	~Unk_ov128_020c492c();

	void func_ov128_020c2740(const Vec3_32 *point, const Vec3_32 *direction);
	void func_ov128_020c2840();
	void func_ov128_020c2a14();
	void func_ov128_020c2e6c();
	void func_ov128_020c2ea0();
	void func_ov128_020c2f00();
	void func_ov128_020c2f1c();
	void func_ov128_020c3118();
	void func_ov128_020c3134();
	void func_ov128_020c3334();
	bool func_ov128_020c3350();
	void func_ov128_020c39d8(Vec2_16 *start, Vec2_16 *end);
};
NTR_SIZE_GUARD(Unk_ov128_020c492c, 0x344);
