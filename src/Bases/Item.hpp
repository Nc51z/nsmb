#include "../graphics//3d/model.hpp"
#include "../graphics//3d/modelanm.hpp"
#include "../nsmb_nitro.hpp"
#include "StageEntity.hpp"
#include "stubs/Object134.hpp"

class Item : public StageEntity
{
      public:
	Object134 *_3f4; /* 0x3F4 */
	ModelAnm modelAnm; /* 0x3F8 */
	Model model;       /* 0x4A0 */
	u32 _530;     /* 0x530 */
	s32 _534;     /* 0x534 */
	s32 _538;     /* 0x538 */
	bool (Item::*state)(); /* 0x53C */
	Actor *_544;  /* 0x544 */
	Vec3_32 _548; /* 0x548 */
	Vec2_32 _558; /* 0x558 */
	s32 _564;     /* 0x564 */
	s32 _568;     /* 0x568 */
	s32 _56c;     /* 0x56C */
	s32 _570;     /* 0x570 */
	u32 _574;     /* 0x574 */
	u32 player_id; /* 0x578 */ // I believe this would be the player that dropped the item from their held?
	u32 _57c;     /* 0x57C */
	u32 _580;     /* 0x580 */
	u32 _584;     /* 0x584 */
	u32 _588;     /* 0x588 */
	u32 _58c;     /* 0x58C */
	u32 _590;     /* 0x590 */
	u32 _594;     /* 0x594 */
	u16 _598;     /* 0x598 */
	u16 _59a;     /* 0x59A */
	u16 _59c;     /* 0x59C */
	u16 _59e;     /* 0x59E */
	u16 _5a0;     /* 0x5A0 */
	u16 _5a2;     /* 0x5A2 */
	u16 _5a4;     /* 0x5A4 */
	u16 _5a6;     /* 0x5A6 */
	u16 _5a8;     /* 0x5A8 */
	u16 _5aa;     /* 0x5AA */
	u16 _5ac;     /* 0x5AC */
	u16 _5ae;     /* 0x5AE */
	u16 _5b0;     /* 0x5B0 */
	u16 _5b2;     /* 0x5B2 */
	u16 _5b4;     /* 0x5B4 */
	u16 _5b6;     /* 0x5B6 */
	u8 _5b8;      /* 0x5B8 */
	u8 _5b9;      /* 0x5B9 */
	u8 _5ba;      /* 0x5BA */
	u8 _5bb;      /* 0x5BB */
	u8 _5bc;      /* 0x5BC */
	u8 _5bd;      /* 0x5BD */
	u8 _5be;      /* 0x5BE */
	u8 _5bf;      /* 0x5BF */
	u8 _5c0;      /* 0x5C0 */
	u8 _5c1;      /* 0x5C1 */
	u8 _5c2;      /* 0x5C2 */
	u8 _5c3;      /* 0x5C3 */
	u8 _5c4;      /* 0x5C4 */
	u8 _5c5;      /* 0x5C5 */
	u8 _5c6;      /* 0x5C6 */
	u8 _5c7;      /* 0x5C7 */
	u8 _5c8;      /* 0x5C8 */
	u8 _5c9;      /* 0x5C9 */
	u8 _5ca;      /* 0x5CA */
	u8 _5cb;      /* 0x5CB */
	s8 _5cc;      /* 0x5CC */
	s8 _5cd;      /* 0x5CD */
	u8 _5ce;      /* 0x5CE */
	u8 _5cf;      /* 0x5CF */

	static Item *create();
	static bool loadResources();
	inline Item() {};
	inline ~Item() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	s32 onUpdate();
	s32 onRender();
	bool onHeapCreated();
	void _21();
	void pendingDestroy();

	void func_ov010_020d1fd8();
	void func_ov010_020d2090();
	bool func_ov010_020d2dc0();
	bool func_ov010_020d2e00();
	bool func_ov010_020d31ac();
	bool func_ov010_020d33c8();
	bool func_ov010_020d34cc();
	bool func_ov010_020d3574();
	bool func_ov010_020d361c();
	bool func_ov010_020d3e88();
	bool func_ov010_020d4340();
	bool func_ov010_020d438c();
	void func_ov010_020d43f4();
	u32 func_ov010_020d4504();
	void func_ov010_020d4cf4();
	void func_ov010_020d462c();
	void func_ov010_020d4b3c();
	void func_ov010_020d4db4();
	bool func_ov010_020d4eb8(bool (Item::*)());
	void func_ov010_020d2cf8();
	void func_ov010_020d2d54();
	void func_ov010_020d3144(s32 index);
	bool func_ov010_020d3cbc();
	void func_ov010_020d4544();
	bool func_ov010_020d475c();
	void func_ov010_020d4d1c();
	void func_ov010_020d4e64();
	bool func_ov010_020d280c();
	void func_ov010_020d2bd4();
	void func_ov010_020d3e00();
	bool func_ov010_020d2314();
	bool func_ov010_020d2aec();
	bool func_ov010_020d2898();
	bool func_ov010_020d3a30();
	bool func_ov010_020d38c0();
	void func_ov010_020d410c();
	void func_ov010_020d4664();
	bool func_ov010_020d25b8();
	void func_ov010_020d4a70(s32 player, u8 powerup, s32 current);
};

NTR_SIZE_GUARD(Item, 0x5d0);

class ToadItem : public Item
{
      public:
	static ToadItem *create();
	inline ToadItem() {};
	inline ~ToadItem() {};
};
