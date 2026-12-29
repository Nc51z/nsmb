#pragma once
#include "../AAA.hpp"
#include "../Vec.hpp"
#include "../graphics/3d/modelanm.hpp"

// Shadow volume
class Unk_ov130_02124c98 {
public:
	Ns3dModelData *model; // 0x04
	Ns3dTextureData *texture; // 0x08

	Unk_ov130_02124c98();
	virtual ~Unk_ov130_02124c98();

	void func_ov130_02124a70(const Mat4x3 &transform, s32 scaleX, s32 scaleY, s32 scaleZ, u8 polygonID);
	void func_ov130_02124b88(const Mat4x3 *transform, u32 arg1, const Vec3_32s *scale, u32 arg3, u32 arg4);
	void func_ov130_02124bf8(void *bmd, u32 modelID, void *btx);
};
NTR_SIZE_GUARD(Unk_ov130_02124c98, 0xc);

class Unk_ov130_02125740 {
public:
	Ns3dDrawable drawable; // 0x04

	Unk_ov130_02125740();
	virtual ~Unk_ov130_02125740();

	static Ns3dModelData *func_ov130_021256bc(void *bmd, u32 modelID, Ns3dTextureData **texture);
};
NTR_SIZE_GUARD(Unk_ov130_02125740, 0x58);

// Model of the minigames
class Unk_ov130_02125664 : public Unk_ov130_02125740 {
public:
	Ns3dModelData *model; // 0x58
	Ns3dTextureData *texture; // 0x5c
	Mat4x3 matrix; // 0x60

	Unk_ov130_02125664();
	~Unk_ov130_02125664();

	virtual void null();
	virtual void render(const Vec3_32s *scale);
	virtual void render();
	virtual void virt_14(const Vec3_32s *scale);

	bool create(void *bmd, u32 modelID, u32 polygonID);
	void renderModel();
	void flush() const;
	void setCommandCallback(Ns3dCmdFunc func, u8 *address, u8 cmd, u32 timing);
	void func_ov130_02125460(void *arg0);
	Ns3dMaterialData *getMaterialData(u32 index);
};
NTR_SIZE_GUARD(Unk_ov130_02125664, 0x90);

// Animated model of the minigames
class Unk_ov130_021253f8 : public Unk_ov130_02125664 {
public:
	FrameCtrl frameController; // 0x90
	Ns3dAnimation *animation; // 0x9c
	Ns3dAnimationData *animationData; // 0xa0
	void *animFile; // 0xa4
	u32 animID; // 0xa8

	Unk_ov130_021253f8();
	~Unk_ov130_021253f8();

	virtual void render(const Vec3_32s *scale);
	virtual void render();
	virtual void virt_14(const Vec3_32s *scale);

	bool create(void *bmd, void *bca, u32 modelID, u32 animID, u32 polygonID);
	void setAnimation(void *bca, u32 animID, u32 type, s32 speed, u16 frame);
};
NTR_SIZE_GUARD(Unk_ov130_021253f8, 0xac);

// Animated model that blends its last two animations
class Unk_ov130_0212514c : public Unk_ov130_02125664 {
public:
	struct BlendAnimation {
		Ns3dAnimation *animation;
		bool attached;
	};

	FrameCtrl frameController; // 0x90
	void *animFile; // 0x9c
	Ns3dAnimationData *currentAnimation; // 0xa0
	Ns3dAnimationData *lastAnimation; // 0xa4
	BlendAnimation blendAnims[2]; // 0xa8
	u32 currentAnimID; // 0xb8
	u32 lastAnimID; // 0xbc
	s32 blendRatio; // 0xc0
	s32 blendStep; // 0xc4
	s8 selector1; // 0xc8
	s8 selector2; // 0xc9

	Unk_ov130_0212514c();
	~Unk_ov130_0212514c();

	virtual void render(const Vec3_32s *scale);
	virtual void render();
	virtual void virt_14(const Vec3_32s *scale);

	bool create(void *bmd, void *bca, u32 modelID, u32 animID, u32 polygonID);
	void setAnimation(void *bca, u32 animID, s32 steps, u32 type, s32 speed, u16 frame);
	void update();
	void attachAnimation(BlendAnimation *anim);
	void detachAnimation(BlendAnimation *anim);
};
NTR_SIZE_GUARD(Unk_ov130_0212514c, 0xcc);
