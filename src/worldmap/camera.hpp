#pragma once
#include "../Bases/UnkTypes.hpp"

class WmCamera : public Unk_ov008_020e5940 {
public:

	typedef void(WmCamera::* TaskFunc)();


	TaskFunc taskFunc;
	u32 taskID;
	u32 startTask;
	Vec3_32 unk114;
	Vec3_32 lightPos;
	Vec3_32 unk138;
	u32 fovSetting;
	fx32 fovy;
	fx32 leftBound;
	fx32 rightBound;
	u32 unk158;
	u32 unk15C;
	u32 unk160;
	u32 unk164;

	static void* create();
	inline WmCamera() {}

	virtual s32 onCreate() override;
	virtual s32 onUpdate() override;
	virtual s32 onRender() override;
	virtual inline ~WmCamera() {}

	void func_ov008_020d162c();
	void func_ov008_020d16a0(u32 id);
	void func_ov008_020d16cc();
	void func_ov008_020d1808();
	void func_ov008_020d1850();
	void func_ov008_020d1880();
};
NTR_SIZE_GUARD(WmCamera, 0x168);
