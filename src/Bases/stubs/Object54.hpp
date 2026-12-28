#pragma once
#include "../../graphics/3d/model.hpp"
#include "../../graphics/3d/modelanm.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 54  |  ov068  |  profile @ 0x02179180
class Object54 : public StageEntity {
public:
	ModelAnm _3f4;
	Model _49c;
	bool (Object54::*_52c)(s32); // 0x52c
	bool (Object54::*_534)(s32); // 0x534
	u8 _pad_53c[0x1c];
	s32 _558; // 0x558
	u8 _pad_55c[0x8];
	s32 _564; // 0x564
	u8 _pad_568[0x8];
	s32 _570; // 0x570
	u8 _pad_574[0x8];
	u16 _57c; // 0x57c
	u16 _57e; // 0x57e
	u8 _580; // 0x580
	u8 _581; // 0x581
	s8 _582; // 0x582
	u8 _pad_583[0x1];
	static void *create();
	inline Object54() {};
	inline ~Object54() {};

	virtual void pendingDestroy();
	static bool loadResources();

	virtual void _13();
	virtual void _12();
	virtual void _16();
	virtual void _15();

	virtual bool onUpdate_9();
	virtual s32 onDestroy();
	virtual void _42(u32, u32, u32, u8);
	virtual void _11();
	bool func_ov068_021774b8(bool (Object54::*)(s32), s32);
	virtual void _19();
	bool func_ov068_02177454(s32);
	virtual bool onHeapCreated();
	inline bool isState(bool (Object54::*state)(s32)) { return this->_52c == state; }
	bool func_ov068_02176a84();
	virtual void _30();
	virtual void _21();
	virtual bool onUpdate_0();
	virtual bool onUpdate_5();
	bool func_ov068_02175fc0(PlayerBase *);
	virtual void entityCollision();
	virtual void _17(PlayerBase *);
	virtual void _18();
	bool func_ov068_0217731c(s32);
	bool func_ov068_02176914(s32);
	bool func_ov068_021767c0(s32);
};
NTR_SIZE_GUARD(Object54, 0x584);

extern ActorProfile Object54_Profile;

