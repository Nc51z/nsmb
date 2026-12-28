#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 70  |  ov056  |  profile @ 0x02175818
class Object70 : public Unk_ov010_020cee34 {
public:
	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	ActiveCollider _4bc; // 0x4bc
	s32 _56c; // 0x56c
	s32 _570; // 0x570
	s32 _574; // 0x574
	s32 _578; // 0x578
	Model model; // 0x57c
	bool (Object70::**_60c)(); // 0x60c
	u32 _610; // 0x610
	s32 _614; // 0x614
	s32 _618; // 0x618
	s32 _61c; // 0x61c
	Vec3_32 _620; // 0x620
	Vec3_32 _630; // 0x630
	Vec3_32 _640; // 0x640
	Vec3_32 _650; // 0x650
	Vec3_16 _660; // 0x660
	Vec3_16 _66c; // 0x66c
	s32 _678; // 0x678
	u8 _pad_67c[0x6];
	u16 _682; // 0x682
	u16 _684; // 0x684
	u16 _686; // 0x686
	u16 _688; // 0x688
	u16 _68a; // 0x68a
	u16 _68c; // 0x68c
	u16 _68e; // 0x68e
	u16 _690; // 0x690
	u16 _692; // 0x692
	u16 _694; // 0x694
	s8 _696; // 0x696
	s8 _697; // 0x697
	s8 _698; // 0x698
	u8 _pad_699[0x3];

	static void *create();
	inline Object70() {};
	inline ~Object70() {};

	bool func_ov056_021743f4();
	bool func_ov056_021744ec();
	bool func_ov056_02174684();
	bool func_ov056_02174758();
	bool func_ov056_02174804();

	static bool loadResources();

	virtual void onStomped();

	virtual s32 onDestroy();
	virtual void _31();
	virtual void _30();
	virtual void stopVelocity();
	virtual void _26();
	virtual void _23();
	virtual void _22();
	void func_ov056_02174d98(u32);
	bool func_ov056_0217514c(bool (Object70::**)());
	void func_ov056_02175104();

	virtual bool onUpdate_0();
	void func_ov056_02174e50();
	virtual bool onHeapCreated();
	void func_ov056_02174b24();
	void func_ov056_02174aa4();
	void func_ov056_02174de4(u32);
	void func_ov056_02174e90();
	void func_ov056_02173f30();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object70, 0x69c);

extern ActorProfile Object70_Profile;

