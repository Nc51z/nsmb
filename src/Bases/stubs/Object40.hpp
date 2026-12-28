#pragma once
#include "../../graphics/3d/model.hpp"
#include "../../graphics/3d/modelanm.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// Area in which an entity looks for tiles
struct SensorArea {
	u32 flags; // 0x0
	s32 start; // 0x4
	s32 end; // 0x8
};

extern const s16 data_ov042_02151a9c[][2];
extern u32 data_ov000_020ca2c0;
extern u32 data_ov000_020ca2c4[];
extern AcConfig data_ov042_02151afc;
extern SensorArea data_ov042_02151aa4;
extern SensorArea data_ov042_02151ab0;
extern SensorArea data_ov042_02151abc;
extern SensorArea data_ov042_02151ac8;
extern SensorArea data_ov042_02151ad4;
extern SensorArea data_ov042_02151ae0;

// MainProfileTable slot 40  |  ov042  |  profile @ 0x021526c0
class Object40 : public StageEntity {
public:
	typedef bool (Object40::*StateFunc)();

	ModelAnm _3f4; // 0x3f4
	Model _49c; // 0x49c
	Model _52c; // 0x52c
	StateFunc state; // 0x5bc
	StateFunc previousState; // 0x5c4
	AcConfig _5cc; // 0x5cc
	u32 _5e8; // 0x5e8
	u32 _5ec; // 0x5ec
	SensorArea _5f0; // 0x5f0
	SensorArea _5fc; // 0x5fc
	SensorArea _608; // 0x608
	s32 _614; // 0x614
	u16 _618; // 0x618
	u8 _pad_61a[2];
	u32 _61c; // 0x61c
	u8 _620; // 0x620
	u8 _621; // 0x621
	u8 _622; // 0x622
	u8 _623; // 0x623
	u8 _624; // 0x624
	u8 _625; // 0x625
	u8 _626; // 0x626
	u8 _627; // 0x627
	u8 _628; // 0x628
	s8 step; // 0x629
	u8 _62a; // 0x62a
	u8 _62b; // 0x62b
	u8 _62c; // 0x62c

	static void *create();
	static bool loadResources();
	static Object40 *func_ov042_0214e420(Vec3_32 *, u32);
	inline Object40() {};
	inline ~Object40() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual void pendingDestroy();
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual bool _01();
	virtual bool onUpdate_5();
	virtual bool onUpdate_7();
	virtual bool onUpdate_9();
	virtual void _11();
	virtual void _12();
	virtual void _13();
	virtual void _15();
	virtual void _16();
	virtual void _17(PlayerBase *);
	virtual void _18();
	virtual void _19();
	virtual void _21();
	virtual void _22();
	virtual void _23();
	virtual void _24();
	virtual void _26();
	virtual void _27();
	virtual void _30();
	virtual void entityCollision();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual void _42(u32, u32, u32, u8);

	bool func_ov042_0214e4d8(PlayerBase *player);
	void func_ov042_0214f130();
	bool func_ov042_0214f808();
	bool func_ov042_0214f98c();
	bool func_ov042_0214fc28();
	bool func_ov042_0215061c();
	bool func_ov042_021509a4();
	bool func_ov042_02150ba4();
	bool func_ov042_02150c3c();
	bool func_ov042_02150f18();
	bool func_ov042_02151358();
	void func_ov042_021514e4();
	bool setState(StateFunc func);

	inline bool isState(StateFunc func) {
		return this->state == func;
	}

	inline bool isPreviousState(StateFunc func) {
		return this->previousState == func;
	}

	inline void faceDirection() {
		this->rotation.y = data_ov000_020c4ec8[this->direction];
	}

	inline void reverseVelocity() {
		this->velocity.x = -this->velocity.x;
		this->minVelocity.x = -this->minVelocity.x;
	}

	inline void turnBack() {
		this->direction ^= 1;
		this->faceDirection();
		this->reverseVelocity();
	}

	inline u32 isInLiquid() {
		return func_ov000_020a6e70(this->position.x, this->position.y + 0x6000, 0, -1);
	}

	inline void updateSensors() {
		this->updateBottomSensors();
		this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr);
		this->updateSideSensors();
	}

	inline void initSensors() {
		this->collisionMgr.func_ov000_020ab010(this, &this->_5fc, &this->_5f0, &this->_608, 0);
	}

	inline void initCollider() {
		this->_5cc.rect.x = data_ov042_02151afc.rect.x;
		this->_5cc.rect.y = data_ov042_02151afc.rect.y;
		this->_5cc.rect.halfWidth = data_ov042_02151afc.rect.halfWidth;
		this->_5cc.rect.halfHeight = data_ov042_02151afc.rect.halfHeight;
		this->_5cc.group = data_ov042_02151afc.group;
		this->_5cc.attack = data_ov042_02151afc.attack;
		this->_5cc.detectGroups = data_ov042_02151afc.detectGroups;
		this->_5cc.detectAttacks = data_ov042_02151afc.detectAttacks;
		this->_5cc.options = data_ov042_02151afc.options;
		this->_5cc.callback = data_ov042_02151afc.callback;
		this->activeCollider.init(this, this->_5cc, 0);
		this->activeCollider.link();
	}

	inline void setKoopaSensors() {
		this->_5f0 = data_ov042_02151aa4;
		this->_5fc = data_ov042_02151ab0;
		this->_608 = data_ov042_02151abc;
	}

	inline void setShellSensors() {
		this->_5f0 = data_ov042_02151ac8;
		this->_5fc = data_ov042_02151ad4;
		this->_608 = data_ov042_02151ae0;
	}

	inline void walk() {
		this->velocity.x = data_ov042_02151a9c[(this->settings & 0x100) >> 8][this->direction];
	}

	// Stands up after having been in its shell
	inline void standUp() {
		this->direction = this->func_ov000_0209acd4(&this->position);
		this->_626 = 0;
		this->rotation.x = 0;
		this->walk();
	}

	inline void renderBody(Vec3_32 &pos, Vec3_16 &rot) {
		MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
		MTX::rotateY(Game_modelMatrix, rot.y);
		MTX::rotateZ(Game_modelMatrix, rot.z);
		MTX::translate(Game_modelMatrix, 0, 0x6000, 0);
		MTX::rotateX(Game_modelMatrix, rot.x);
		MTX::translate(Game_modelMatrix, 0, -0x6000, 0);
		if (this->_628 == 0 || this->_628 == 4) {
			this->_3f4.matrix = Game_modelMatrix;
			this->_3f4.render((Vec3_32s *)&this->_35c.x);
		} else {
			this->_52c.matrix = Game_modelMatrix;
			this->_52c.render((Vec3_32s *)&this->_35c.x);
		}
	}

	inline void floatOnLiquid() {
		if ((this->collisionMgr._rawr & 0x1f40) == 0) {
			this->position.y = data_ov000_020cae0c[data_02085a7c] - 0x6000;
		}
	}
};
NTR_SIZE_GUARD(Object40, 0x630);

extern ActorProfile Object40_Profile;

// MainProfileTable slot 123  |  ov042  |  profile @ 0x021526cc
// Same entity as Object40, which starts on its back
class Object123 {
public:
	static void *create();
};

extern ActorProfile Object123_Profile;
