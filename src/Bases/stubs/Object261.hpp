#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 261  |  ov054  |  profile @ 0x0216e044
class Object261 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	Model _49c; // 0x49c
	Model _52c; // 0x52c
	Animation _5bc; // 0x5bc
	Animation _5dc; // 0x5dc
	u8 _pad_5fc[0x9];
	u8 _605; // 0x605
	u8 _pad_606[0x12];
	s8 _618; // 0x618
	u8 _pad_619[0x7];
	Vec3_32 _620; // 0x620
	Vec2_32 _630; // 0x630
	u8 _pad_63c[0xc];
	s8 _648; // 0x648
	u8 _pad_649[0x3];
	s32 _64c; // 0x64c
	u8 _pad_650[0x4];
	CollisionManager collisionManager; // 0x654
	Collider collider; // 0x70c

	static void *create();
	inline Object261() {};
	inline ~Object261() {};

	virtual bool _01();
	virtual void pendingDestroy();
	static bool loadResources();

	bool func_ov054_0215ccb4();

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object261, 0x778);

extern ActorProfile Object261_Profile;

