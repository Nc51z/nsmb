#pragma once
#include "../AAA.hpp"
#include "../Vec.hpp"

// Helper classes of the minigames, described by their constructors and destructors.

struct ScoreEffectArgs;

class Unk_ov129_02119958 {
public:
	Vec2_32 position; // 0x04
	s16 timer; // 0x10
	s32 active; // 0x14
	s32 _18; // 0x18
	s32 _1c; // 0x1c

	inline ~Unk_ov129_02119958() {}

	virtual void start(ScoreEffectArgs *args) = 0;
	virtual void update() = 0;
	virtual void render() = 0;
};
NTR_SIZE_GUARD(Unk_ov129_02119958, 0x20);

// Star of the final fireworks
class Unk_ov128_020c8318 {
public:
	Vec2_32 position; // 0x00
	Vec2_32 speed; // 0x0c
	s32 frame; // 0x18
	u8 active; // 0x1c

	Unk_ov128_020c8318();
	inline ~Unk_ov128_020c8318() {}
};
NTR_SIZE_GUARD(Unk_ov128_020c8318, 0x20);

class Unk_ov128_020ce2b4 {
public:
	Vec2_32 _04; // 0x04
	Vec2_32 _10; // 0x10
	Vec2_32 _1c; // 0x1c
	Vec2_32 _28; // 0x28
	u8 _pad_034[0xc];

	Unk_ov128_020ce2b4();
	~Unk_ov128_020ce2b4();

	virtual void virt_00();
};
NTR_SIZE_GUARD(Unk_ov128_020ce2b4, 0x40);

class Unk_ov128_020ce280 : public Unk_ov128_020ce2b4 {
public:
	Unk_ov128_020ce280();
	~Unk_ov128_020ce280();

	virtual void virt_00();
};
NTR_SIZE_GUARD(Unk_ov128_020ce280, 0x40);

class Unk_ov128_020d59f8 {
public:
	u8 _pad_000[0x4];
	Vec2_32 _04; // 0x04
	Vec2_32 _10; // 0x10
	Vec2_32 _1c; // 0x1c
	u8 _pad_028[0x8];

	Unk_ov128_020d59f8();
	~Unk_ov128_020d59f8();
};
NTR_SIZE_GUARD(Unk_ov128_020d59f8, 0x30);

class Unk_ov128_020dcb94 {
public:
	s32 _04; // 0x04
	s32 _08; // 0x08
	Vec2_32 _0c; // 0x0c
	Vec2_32 _18; // 0x18
	Vec2_32 _24; // 0x24
	u8 _pad_030[0xc];

	Unk_ov128_020dcb94();
	~Unk_ov128_020dcb94();

	virtual void virt_00();
};
NTR_SIZE_GUARD(Unk_ov128_020dcb94, 0x3c);

class Unk_ov128_020ee598 {
public:
	u8 _pad_000[0x4];
	Vec2_32 _04; // 0x04
	Vec2_32 _10; // 0x10
	Vec2_32 _1c; // 0x1c
	u8 _pad_028[0x8];

	Unk_ov128_020ee598();
	~Unk_ov128_020ee598();
};
NTR_SIZE_GUARD(Unk_ov128_020ee598, 0x30);

class Unk_ov128_020ecba0 {
public:
	u8 _pad_000[0x4];
	s32 _04; // 0x04
	s32 _08; // 0x08
	u8 _pad_00c[0x38];

	Unk_ov128_020ecba0();
};
NTR_SIZE_GUARD(Unk_ov128_020ecba0, 0x44);

class Unk_ov128_020f7954 {
public:
	Vec2_32 _00; // 0x00
	Vec2_32 _0c; // 0x0c
	u8 _pad_018[0x4];

	Unk_ov128_020f7954();
	~Unk_ov128_020f7954();
};
NTR_SIZE_GUARD(Unk_ov128_020f7954, 0x1c);

class Unk_ov128_020f7940 {
public:
	Vec2_32 _00; // 0x00
	u8 _pad_00c[0x4];
	Vec2_32 _10; // 0x10
	u8 _pad_01c[0xc];

	Unk_ov128_020f7940();
	~Unk_ov128_020f7940();
};
NTR_SIZE_GUARD(Unk_ov128_020f7940, 0x28);

class Unk_ov129_02118728 {
public:
	Vec2_32 _04; // 0x04
	Vec2_32 _10; // 0x10
	Vec2_32 _1c; // 0x1c

	inline Unk_ov129_02118728() {}
	inline ~Unk_ov129_02118728() {}

	virtual void virt_00();
};

class Unk_ov129_020ccd58 : public Unk_ov129_02118728 {
public:
	u8 _pad_028[0x2c];
	Vec2_32 _54; // 0x54
	u8 _pad_060[0x4];
	Vec2_32 _64; // 0x64
	Vec2_32 _70; // 0x70

	Unk_ov129_020ccd58();
	~Unk_ov129_020ccd58();

	virtual void virt_00();
};
NTR_SIZE_GUARD(Unk_ov129_020ccd58, 0x7c);

class Unk_ov129_020d914c : public Unk_ov129_02119958 {
public:
	Vec2_32 _20; // 0x20
	Vec2_32 _2c; // 0x2c
	u8 _pad_038[0x8];

	Unk_ov129_020d914c();
	~Unk_ov129_020d914c();

	virtual void start(ScoreEffectArgs *args);
	virtual void update();
	virtual void render();
};
NTR_SIZE_GUARD(Unk_ov129_020d914c, 0x40);

class Unk_ov129_020d9124 {
public:
	Vec2_32 _04; // 0x04
	Vec2_32 _10; // 0x10
	Vec2_32 _1c; // 0x1c
	Vec2_32 _28; // 0x28
	u8 _pad_034[0x14];

	Unk_ov129_020d9124();
	~Unk_ov129_020d9124();

	virtual void virt_00();
};
NTR_SIZE_GUARD(Unk_ov129_020d9124, 0x48);

class Unk_ov129_02118708 {
public:
	Vec2_32 _04; // 0x04
	Vec2_32 _10; // 0x10
	Vec2_32 _1c; // 0x1c
	Vec2_32 _28; // 0x28

	inline Unk_ov129_02118708() {}
	inline ~Unk_ov129_02118708() {}

	virtual void virt_00();
};

class Unk_ov129_020d5968 : public Unk_ov129_02118708 {
public:
	u8 _pad_034[0x44];
	Vec2_32 _78; // 0x78
	Vec2_32 _84; // 0x84
	u8 _pad_090[0x4];

	Unk_ov129_020d5968();
	~Unk_ov129_020d5968();

	virtual void virt_00();
};
NTR_SIZE_GUARD(Unk_ov129_020d5968, 0x94);

class Unk_ov129_020d5efc {
public:
	s32 _00; // 0x00
	Vec2_32 _04; // 0x04
	Vec2_32 _10; // 0x10
	u8 _pad_01c[0x24];

	Unk_ov129_020d5efc();
	~Unk_ov129_020d5efc();
};
NTR_SIZE_GUARD(Unk_ov129_020d5efc, 0x40);

class Unk_ov129_020dbc48 {
public:
	Vec2_32 _04; // 0x04
	Vec2_32 _10; // 0x10
	Vec2_32 _1c; // 0x1c
	Vec2_32 _28; // 0x28
	Vec2_32 _34; // 0x34
	u8 _pad_040[0x14];

	Unk_ov129_020dbc48();
	~Unk_ov129_020dbc48();

	virtual void virt_00();
};
NTR_SIZE_GUARD(Unk_ov129_020dbc48, 0x54);

class Unk_ov129_020d977c : public Unk_ov129_02118708 {
public:
	u8 _pad_034[0x40];
	Vec2_32 _74; // 0x74
	Vec2_32 _80; // 0x80
	u8 _pad_08c[0x4];

	Unk_ov129_020d977c();
	~Unk_ov129_020d977c();

	virtual void virt_00();
};
NTR_SIZE_GUARD(Unk_ov129_020d977c, 0x90);

class Unk_ov129_020e0a18 {
public:
	u8 _pad_000[0x8];
	Vec2_32 _08; // 0x08
	Vec2_32 _14; // 0x14
	Vec2_32 _20; // 0x20
	u8 _pad_02c[0x4];

	Unk_ov129_020e0a18();
	~Unk_ov129_020e0a18();
};
NTR_SIZE_GUARD(Unk_ov129_020e0a18, 0x30);

class Unk_ov129_0211889c : public Unk_ov129_02119958 {
public:
	inline Unk_ov129_0211889c() {}
	inline ~Unk_ov129_0211889c() {}

	virtual void start(ScoreEffectArgs *args);
	virtual void update();
	virtual void render();
};

class Unk_ov129_020e4160 : public Unk_ov129_0211889c {
public:
	u8 _pad_020[0x4];
	Vec2_32 _24; // 0x24

	Unk_ov129_020e4160();
	~Unk_ov129_020e4160();

	virtual void start(ScoreEffectArgs *args);
	virtual void update();
	virtual void render();
};
NTR_SIZE_GUARD(Unk_ov129_020e4160, 0x30);

class Unk_ov129_020e4128 : public Unk_ov129_0211889c {
public:
	u8 _pad_020[0x4];
	Vec2_32 _24; // 0x24

	Unk_ov129_020e4128();
	~Unk_ov129_020e4128();

	virtual void start(ScoreEffectArgs *args);
	virtual void update();
	virtual void render();
};
NTR_SIZE_GUARD(Unk_ov129_020e4128, 0x30);

class Unk_ov129_020e55e0 : public Unk_ov129_0211889c {
public:
	u8 _pad_020[0x4];
	Vec2_32 _24; // 0x24
	Vec2_32 _30; // 0x30
	u8 _pad_03c[0xc];

	Unk_ov129_020e55e0();
	~Unk_ov129_020e55e0();

	virtual void start(ScoreEffectArgs *args);
	virtual void update();
	virtual void render();
};
NTR_SIZE_GUARD(Unk_ov129_020e55e0, 0x48);

class Unk_ov129_0211a050 : public Unk_ov129_02119958 {
public:
	inline Unk_ov129_0211a050() {}
	inline ~Unk_ov129_0211a050() {}

	virtual void start(ScoreEffectArgs *args);
	virtual void update();
	virtual void render();
};

class Unk_ov129_020e7228 : public Unk_ov129_0211a050 {
public:
	u8 _pad_020[0x4];
	Vec2_32 _24; // 0x24
	u8 _pad_030[0x4];

	Unk_ov129_020e7228();
	~Unk_ov129_020e7228();

	virtual void start(ScoreEffectArgs *args);
	virtual void update();
	virtual void render();
};
NTR_SIZE_GUARD(Unk_ov129_020e7228, 0x34);

class Unk_ov129_020e71f0 : public Unk_ov129_0211a050 {
public:
	u8 _pad_020[0x4];
	Vec2_32 _24; // 0x24
	u8 _pad_030[0x4];

	Unk_ov129_020e71f0();
	~Unk_ov129_020e71f0();

	virtual void start(ScoreEffectArgs *args);
	virtual void update();
	virtual void render();
};
NTR_SIZE_GUARD(Unk_ov129_020e71f0, 0x34);

class Unk_ov129_020e71b8 : public Unk_ov129_0211a050 {
public:
	u8 _pad_020[0x4];
	Vec2_32 _24; // 0x24
	u8 _pad_030[0x4];

	Unk_ov129_020e71b8();
	~Unk_ov129_020e71b8();

	virtual void start(ScoreEffectArgs *args);
	virtual void update();
	virtual void render();
};
NTR_SIZE_GUARD(Unk_ov129_020e71b8, 0x34);

class Unk_ov129_020e717c : public Unk_ov129_0211889c {
public:
	u8 _pad_020[0x4];
	Vec2_32 _24; // 0x24
	Vec2_32 _30; // 0x30
	u8 _pad_03c[0xc];

	Unk_ov129_020e717c();
	~Unk_ov129_020e717c();

	virtual void start(ScoreEffectArgs *args);
	virtual void update();
	virtual void render();
};
NTR_SIZE_GUARD(Unk_ov129_020e717c, 0x48);

class Unk_ov129_020ead58 : public Unk_ov129_0211889c {
public:
	u8 _pad_020[0x4];
	Vec2_32 _24; // 0x24

	Unk_ov129_020ead58();
	~Unk_ov129_020ead58();

	virtual void start(ScoreEffectArgs *args);
	virtual void update();
	virtual void render();
};
NTR_SIZE_GUARD(Unk_ov129_020ead58, 0x30);

class Unk_ov129_020ead20 : public Unk_ov129_0211889c {
public:
	u8 _pad_020[0x4];
	Vec2_32 _24; // 0x24

	Unk_ov129_020ead20();
	~Unk_ov129_020ead20();

	virtual void start(ScoreEffectArgs *args);
	virtual void update();
	virtual void render();
};
NTR_SIZE_GUARD(Unk_ov129_020ead20, 0x30);

class Unk_ov129_020f0ab8 {
public:
	s32 _04; // 0x04
	s32 _08; // 0x08
	u8 _pad_00c[0x4];
	Vec2_32 _10; // 0x10
	Vec2_32 _1c; // 0x1c
	Vec2_32 _28; // 0x28
	u8 _pad_034[0xc];

	Unk_ov129_020f0ab8();
	~Unk_ov129_020f0ab8();

	virtual void virt_00();
};
NTR_SIZE_GUARD(Unk_ov129_020f0ab8, 0x40);

class Unk_ov129_020fc7b0 : public Unk_ov129_0211889c {
public:
	u8 _pad_020[0x4];
	Vec2_32 _24; // 0x24

	Unk_ov129_020fc7b0();
	~Unk_ov129_020fc7b0();

	virtual void start(ScoreEffectArgs *args);
	virtual void update();
	virtual void render();
};
NTR_SIZE_GUARD(Unk_ov129_020fc7b0, 0x30);

class Unk_ov129_020fc778 : public Unk_ov129_0211889c {
public:
	u8 _pad_020[0x4];
	Vec2_32 _24; // 0x24

	Unk_ov129_020fc778();
	~Unk_ov129_020fc778();

	virtual void start(ScoreEffectArgs *args);
	virtual void update();
	virtual void render();
};
NTR_SIZE_GUARD(Unk_ov129_020fc778, 0x30);

class Unk_ov129_02102f54 : public Unk_ov129_02118728 {
public:
	u8 _pad_028[0x34];
	Vec2_32 _5c; // 0x5c
	Vec2_32 _68; // 0x68
	Vec2_32 _74; // 0x74
	Vec2_32 _80; // 0x80
	u8 _pad_08c[0x4];
	Vec2_32 _90; // 0x90
	Vec2_32 _9c; // 0x9c

	Unk_ov129_02102f54();
	~Unk_ov129_02102f54();

	virtual void virt_00();
};
NTR_SIZE_GUARD(Unk_ov129_02102f54, 0xa8);

class Unk_ov129_02110400 {
public:
	u8 _pad_000[0x4];
	Vec2_32 _04; // 0x04
	Vec2_32 _10; // 0x10
	Vec2_32 _1c; // 0x1c
	Vec2_32 _28; // 0x28
	Vec2_32 _34; // 0x34
	Vec2_32 _40; // 0x40
	u8 _pad_04c[0x14];
	Vec2_32 _60; // 0x60
	u8 _pad_06c[0x4];

	Unk_ov129_02110400();
	~Unk_ov129_02110400();
};
NTR_SIZE_GUARD(Unk_ov129_02110400, 0x70);

class Unk_ov129_021103ec {
public:
	Vec2_32 _00; // 0x00
	Vec2_32 _0c; // 0x0c
	u8 _pad_018[0x4];

	Unk_ov129_021103ec();
	~Unk_ov129_021103ec();
};
NTR_SIZE_GUARD(Unk_ov129_021103ec, 0x1c);

class Unk_ov129_021103d8 {
public:
	Vec2_32 _00; // 0x00
	u8 _pad_00c[0x4];
	Vec2_32 _10; // 0x10
	u8 _pad_01c[0xc];

	Unk_ov129_021103d8();
	~Unk_ov129_021103d8();
};
NTR_SIZE_GUARD(Unk_ov129_021103d8, 0x28);

class Unk_ov129_02114efc {
public:
	u8 _pad_000[0x8];
	Vec3_32 _08; // 0x08
	Vec3_32 _18; // 0x18
	Vec3_32 _28; // 0x28
	Vec3_32 _38; // 0x38
	Vec3_32 _48; // 0x48
	Vec3_32 _58; // 0x58
	u8 _pad_068[0x2e0];

	Unk_ov129_02114efc();
	~Unk_ov129_02114efc();
};
NTR_SIZE_GUARD(Unk_ov129_02114efc, 0x348);

class Unk_ov129_02114ec0 : public Unk_ov129_0211889c {
public:
	u8 _pad_020[0x4];
	Vec2_32 _24; // 0x24
	Vec2_32 _30; // 0x30
	u8 _pad_03c[0xc];

	Unk_ov129_02114ec0();
	~Unk_ov129_02114ec0();

	virtual void start(ScoreEffectArgs *args);
	virtual void update();
	virtual void render();
};
NTR_SIZE_GUARD(Unk_ov129_02114ec0, 0x48);
