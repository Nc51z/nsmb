#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 188  |  ov097  |  profile @ 0x02188970
struct Object188Wave {
	typedef void (Object188Wave::*StateFunction)();

	StateFunction function; // 0x000
	s32 x; // 0x008
	s32 _0c; // 0x00c
	s32 height; // 0x010
	s8 playerID; // 0x014
	u8 _pad_15[0x3];

	bool isState(const StateFunction &state) { return !(this->function != state); }

	bool raise(s32, s32);
	void update();
	void reset(s32);
	void start();
	void stop();
	void updateActive();
	void updateIdle();
};
NTR_SIZE_GUARD(Object188Wave, 0x18);

struct Object188Tiles {
	Texture texture[3]; // 0x00
	u32 parameters[3][2]; // 0x18

	static void loadResources();
	bool load();
	void init();
	void render(Vec3_32 *, s16 *, u8, s32, u32);
};

class Object188 : public StageEntity {
public:
	s32 bottomSensor[3]; // 0x3f4
	Object188Tiles tiles; // 0x400
	Collider collider; // 0x430
	Object188Wave waves[1]; // 0x49c
	s16 heights[66]; // 0x4b4
	s32 left; // 0x538
	u8 heightCount; // 0x53c
	u8 _pad_53d[0x3];

	static void *create();
	inline Object188() {};
	inline ~Object188() {};

	static bool loadResources();

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();

	void func_ov097_02186ecc();
	void func_ov097_021872d0();
};
NTR_SIZE_GUARD(Object188, 0x540);

extern ActorProfile Object188_Profile;

