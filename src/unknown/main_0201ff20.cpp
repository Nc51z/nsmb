#include "../common.hpp"

class Mat4x4;
extern "C" s32 Ns_3dInitialize();
namespace Nitro
{
s32 func_02059b58(s32);
}
namespace Nitro
{
s32 func_02062530();
}
namespace Nitro
{
s32 func_020625d8(s32, s32, s32, s32, s32);
}
namespace Nitro
{
s32 func_020627c4();
}
namespace Nitro
{
s32 func_02062930();
}
namespace Nitro
{
s32 func_02062f5c(s32, s32, s32, s32, s32, s32, s32, Mat4x4 *);
}

struct Vec3_32 {
	virtual inline ~Vec3_32() {}
	s32 x; // 0x004
	s32 y; // 0x008
	s32 z; // 0x00c
	inline Vec3_32(s32 x, s32 y, s32 z)
	{
		this->x = x;
		this->y = y;
		this->z = z;
	}
};
class Direction202;
struct Vec3_16;

// Particle node, linked into one of the 16 id buckets of its list
struct ParticleNode {
	u32 _000; // 0x000 id
	u8 _004[4];
	u8 _008; // 0x008
	u8 _009[3];
	void *_00c; // 0x00c
	u32 _010;
	ParticleNode *_014; // 0x014 previous
	ParticleNode *_018; // 0x018 next
};

struct ParticleList {
	u32 _000; // 0x000
	u8 _004; // 0x004
	ParticleNode nodes[64]; // 0x008
	ParticleNode *heads[16]; // 0x708
};

struct ParticleEmitter {
	ParticleEmitter *_000; // 0x000
	u8 _004[0x20];
	u16 _024; // 0x024
	u16 _026; // 0x026
};

struct ParticleEmitterList {
	u8 _000[8];
	ParticleEmitter *_008; // 0x008
	u8 _00c[8];
	ParticleEmitter *_014; // 0x014
};

struct Data_0208b3a4 {
	s32 _000; // 0x000
	s32 _004; // 0x004
	s32 _008; // 0x008
};

struct Data_0208b3b0 {
	s32 _000; // 0x000
	s32 _004; // 0x004
	s32 _008; // 0x008
};

struct Data_0208b4c8 {
	u8 _000; // 0x000
	u8 _001; // 0x001
	u8 _002; // 0x002
	u8 _003; // 0x003
};

struct Data_0208b520 {
	u8 _pad_000[0xc];
	void *_00c; // 0x00c
	s32 _010; // 0x010
	ParticleList _014; // 0x014
	s32 _75c; // 0x75c
	u8 _760[8]; // 0x760
	s32 _768; // 0x768
	u8 _76c[8]; // 0x76c
	u8 _774[4]; // 0x774
	u8 _778[4]; // 0x778
	s32 _77c; // 0x77c
	u8 _780[8]; // 0x780
	s32 _788; // 0x788
	u8 _78c[0x38]; // 0x78c
	s32 _7c4; // 0x7c4
	u8 _7c8[8]; // 0x7c8
	s32 _7d0; // 0x7d0
	u8 _7d4[0x14]; // 0x7d4
	s32 _7e8; // 0x7e8
	u8 _7ec[4]; // 0x7ec
};

struct Data_save {
	u8 _pad_000[0x34];
	s32 _034; // 0x034
	u8 _pad_038[0x30c];
	s32 _344; // 0x344
};

struct Unk_0202004c {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
	s32 _00c; // 0x00c
};

struct Unk_02021bf0 {
	s32 _000; // 0x000
	u8 _pad_004[0x8];
	s32 _00c; // 0x00c
};

struct Unk_02021bf0_2 {
	u8 _pad_000[0x24];
	s32 _024; // 0x024
};

struct Unk_02021e7c {
	u8 _pad_000[0x4];
	u16 _004; // 0x004
};

struct Unk_02021e7c_2 {
	u8 _pad_000[0x4e];
	s16 _04e; // 0x04e
};

struct Unk_02021f30 {
	u8 _pad_000[0x3c];
	s32 _03c; // 0x03c
};

struct Unk_02021f58 {
	u8 _pad_000[0x3c];
	s32 _03c; // 0x03c
};

struct Unk_02021ff0 {
	u8 _pad_000[0x74];
	u16 _074; // 0x074
};

struct Unk_02022008 {
	u8 _pad_000[0x58];
	s32 _058; // 0x058
};

struct Unk_02022a44 {
	u8 _pad_000[0x74];
	u16 _074; // 0x074
};

struct Unk_02022a44_2 {
	u16 _000; // 0x000
};

struct Unk_02022a64 {
	u8 _pad_000[0x5c];
	s32 _05c; // 0x05c
};

struct Unk_02022a64_2 {
	s32 _000; // 0x000
};

struct Unk_02022a70 {
	u8 _pad_000[0x78];
	s32 _078; // 0x078
};

struct Unk_02022a70_2 {
	s32 _000; // 0x000
};

struct Unk_02022a90 {
	u8 _pad_000[0x50];
	u16 _050; // 0x050
	u16 _052; // 0x052
	u16 _054; // 0x054
};

struct Unk_02022a90_2 {
	s16 _000; // 0x000
	s16 _002; // 0x002
	s16 _004; // 0x004
};

struct Unk_02022d68 {
	s32 _000; // 0x000
};

struct Unk_02023954 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

void func_02011e7c(u32, u32);
void func_02020128(u32, u32);
void func_02020150(u32, u32);
void func_020201c8(s32, s32);
void func_02020300(u32, u32);
s32 func_0202046c(s32);
void func_0202047c(u8, s32);
void func_0202048c(s8);
void func_02020544(u32);
void func_02020580(u32, u32);
s32 func_020205ec();
void func_020221b4(Vec3_32 *);
void func_020221d8(Vec3_32 *);
void func_020221fc(Vec3_32 *);
void func_02022220(Vec3_32 *);
s32 func_02022b64(u32, Vec3_32 *);
s32 func_02023328(u16);
void func_0204e87c(u32, u32);
class Actor {
public:
	void incPosX(u32);
	void setPosX(u32);

	u8 _pad_000[0x60];
	s32 _060; // 0x060
	static Actor *spawnActor(u16, u32, Vec3_32 *, Vec3_16 *, s32 *, s8 *);
};

namespace FS { namespace Cache {
s32 loadFile(u32, u8);
}}

namespace Game {
s32 getPlayer(u32);
}

namespace Nitro {
void Reset();
void func_02060ad8(s32);
}

class PlayerCap {
public:
	static void loadResources();
};

class PlayerShell {
public:
	static void loadResources();
};

class System {
public:
	static void sleepSystemThread();
};

extern "C" s32 GetHeldItem(s32);
extern u8 HeldItem[];
extern s32 Players[];
extern "C" void SetHeldItem(s32, s32);
extern "C" void TouchPad_init();
extern s32 data_02085a7c;
extern s32 data_02085a84;
extern s32 data_02085a94;
extern s32 data_02088858;
extern s8 data_0208b324[];
extern u8 data_0208b328[];
extern u8 data_0208b330[];
extern s16 data_0208b334[];
extern s32 data_0208b338;
extern s16 data_0208b33c[];
extern s32 data_0208b340;
extern u16 data_0208b344[];
extern s32 data_0208b348;
extern s32 data_0208b34c;
extern s16 data_0208b350[];
extern s32 data_0208b354[];
extern s32 data_0208b364[];
extern s32 data_0208b36c[];
extern s32 data_0208b374[];
extern s32 data_0208b37c[];
extern s32 data_0208b384[];
extern s32 data_0208b38c[];
extern s32 data_0208b394[];
extern s32 data_0208b39c[];
extern Data_0208b3a4 data_0208b3a4;
extern Data_0208b3b0 data_0208b3b0;
extern u16 data_0208b3bc[];
extern s32 data_0208b414[];
extern Data_0208b4c8 data_0208b4c8[];
extern s32 data_0208b4d8[];
extern s32 data_0208b510;
extern s32 data_0208b518;
extern Data_0208b520 *data_0208b520;
namespace Nitro {
s32 func_0204f3b8(void *, s32, s32);
}
extern s32 data_0208b524;
extern u8 data_0208b578;
extern s32 data_0208b57c;
extern s32 data_ov000_020ca8b4;
extern "C" void func_0200f6b0();
extern "C" void func_020103bc(s32, s32, s32);
extern "C" void func_0202000c(u32);
extern "C" void func_0202002c(u32);
extern "C" void func_0202004c(Vec3_32 *);
extern "C" void func_02020068(s32, s32, s32);
extern "C" void func_0202009c(s32, s32, s32);
extern "C" u32 func_020200b4(s8);
extern "C" void func_020200c4(s8, u32);
extern "C" s32 func_02020114(s32);
extern "C" s32 func_0202013c(s8);
extern "C" void func_02020164(s32, s32);
extern "C" s32 func_02020178(s8);
extern "C" void func_0202018c(s32, s32);
extern "C" s32 func_020201d8(s32);
extern "C" void func_020201e8(s32, s32);
extern "C" s32 func_020201f8(s32);
extern "C" void func_0202020c(s32, s32);
extern "C" bool func_02020220(s32);
extern "C" void func_02020230(s8, u32);
extern "C" u32 func_02020260(u8);
extern "C" void func_02020270(s32, s32);
extern "C" u32 func_02020280();
extern "C" void func_02020290(s32);
extern "C" s32 func_020202a0();
extern "C" void func_020202b0(s32);
extern "C" s32 func_020202c0(s32);
extern "C" void func_020202d0(s32, s32);
extern "C" s32 func_020202e0(s32);
extern "C" void func_020202f0(s32, s32);
extern "C" s32 func_02020334(s32);
extern "C" void func_02020344(s32, s32);
extern "C" s32 func_0202040c(s32);
extern "C" void func_0202041c(s32, s32);
extern "C" void func_0202042c(s32);
extern "C" void func_02020444(s32, s32);
extern "C" void func_02020454(s32);
extern "C" s32 func_020204c0(s32);
extern "C" void func_020204d0(s32, s32);
extern "C" s32 func_02020570(s32);
extern "C" void func_02020618(s32, s32);
extern "C" s32 func_02020700();
extern "C" void func_020207f4();
extern "C" void func_02020c64();
extern "C" void func_020210dc(u32);
extern "C" void func_020215bc(s32, s32, s32, s32);
extern "C" void func_02021bf0(void *);
extern "C" s32 func_02021e7c(void *, void *, s32);
extern "C" s32 func_02021f00();
extern "C" void func_02021f08();
extern "C" void func_02021f30();
extern "C" void func_02021f58(u32);
extern "C" void func_02021ff0(s32, s32);
extern "C" void func_02022008(s32, s32);
extern "C" s32 func_020220a4(s32);
extern "C" void func_02022244(Vec3_32 *);
extern "C" void func_02022a30(s32, s32, s32);
extern "C" void func_02022a44(void *, void *);
extern "C" void func_02022a50(s32, s32, s32);
extern "C" void func_02022a64(void *, void *);
extern "C" void func_02022a70(void *, void *);
extern "C" void func_02022a7c(u32, Vec3_32 *, Direction202 *);
extern "C" void func_02022a90(void *, void *);
extern "C" s32 func_02022aac(s32, void *, s32, s32);
extern "C" s32 func_02022d68();
extern "C" s32 func_02022d98(s32);
extern "C" s32 func_0202308c(s32);
extern "C" s32 func_020232e8();
extern "C" void func_020232f8(s32);
extern "C" s32 func_02023308();
extern "C" void func_02023318(s32);
extern "C" s32 func_0202334c(u32);
extern "C" void func_020236bc();
extern "C" void func_020236c0();
extern "C" void func_020236c4();
extern "C" void func_02023868(s32);
extern "C" void func_02023954(void *);
extern "C" s32 func_02023acc();
extern "C" s32 func_02023ad0();
extern "C" s32 func_02023ad4();
extern "C" s32 func_02023ad8();
extern "C" void func_02023f04(s32);
extern "C" void func_0202411c();
extern "C" void func_02024620();
extern "C" void func_02024650(s32, s32);
extern "C" void func_020246d0();
extern "C" void func_020246f4();
extern "C" s32 func_02024760();
extern "C" void func_020445e0();
extern "C" void func_0204e52c(u32);
extern "C" void func_ov130_02123768();
extern Data_save save;

class StageEntity {
public:
	void assignView(Vec3_32 *);
};

class PlayerBase {
public:
	void func_ov011_0212b384(s16);
};

// Object with a virtual table, only used to call its slots
struct Unk_0208b5d8 {
	virtual s32 v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
};

extern u32 _ZTV6dFader[];
extern u32 _ZTV11dFaderColor[];
extern u32 _ZTV16dFaderBrightness[];
extern u8 data_02026cc8[][4];
extern u8 data_02026cd4[][4];
extern u16 data_0208b59c;
extern u16 data_0208b5a0;
extern u16 data_0208b5a8;
extern u16 data_0208b5cc;
extern Unk_0208b5d8 *data_0208b5d8;
extern Unk_0208b5d8 *data_0208b5dc;
extern Unk_0208b5d8 *data_0208b5e0;
extern Unk_0208b5d8 *data_0208b5e4;
extern "C" void func_ov127_02098994(s32 *, s32);
extern "C" void *func_02023a5c(void *);
extern "C" void *_ZN18Unk_ov001_020cd098D1Ev(void *);

struct Data_02026c80 {
	s32 _000; // 0x000
	s32 _004; // 0x004
};

struct Unk_02021920 {
	s32 id; // 0x000
	u8 left; // 0x004
	u8 top; // 0x005
	u8 right; // 0x006
	u8 bottom; // 0x007
};

struct Unk_020215fc {
	u16 _000; // 0x000
	u16 _002; // 0x002
	u16 _004; // 0x004
};

struct Unk_02021e8c {
	u8 _pad_000[0x24];
	u32 _024; // 0x024
	u8 _pad_028[0x26];
	u16 _04e; // 0x04e
};

struct Unk_02021e8c_2 {
	u8 _pad_000[0x4];
	s16 _004; // 0x004
};

struct Unk_02021f7c {
	u8 _pad_000[0x6c];
	s32 _06c; // 0x06c
};

// Object with a virtual table sharing the fade state
struct Unk_02023934 {
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual void v05();
	virtual void v06();
	s32 _004; // 0x004
	s32 _008; // 0x008
	u16 _00c; // 0x00c
};

struct Unk_02023700 {
	u32 _000[12];
};

struct Unk_0208b608 {
	u32 _000; // 0x000
	u16 _004; // 0x004
	u8 _006[2];
	u8 _008[0x18]; // 0x008
	u8 _020[0x3e0]; // 0x020
};

namespace App
{
typedef void (*CallbackFunction)();
extern CallbackFunction updateTask;
s32 getBootTarget();
void initialize();
void forceDisplayOn();
void stop();
} // namespace App

namespace Net
{
extern u8 connectionState;
inline bool isError()
{
	return connectionState == 9;
}
} // namespace Net

namespace Wifi
{
void func_020010e8();
void func_02001198(void *);
} // namespace Wifi

namespace Nitro
{
u32 func_01ffa9a0();
void Math_func_01ffbf80(void *, long);
void func_0204f324(long, long);
void func_0204f428(void *, long);
void func_02060d30(void *, long);
void func_020622ec(void *, u32, u32);
void func_02063a88(u32, u32, u32);
void func_02066eac(const void *, void *, u32);
void func_02066f28(void *, void *, u32);
} // namespace Nitro

class Nitro_ {
public:
	static void func_02063af0(u16 *, u32, u32);
};

void func_ov130_021232bc(u32);

extern "C" {
void _ZN5ActorD2Ev(void *);
void _ZN5ActorC2Ev(void *);
s32 _ZN5Actor9preUpdateEv(void *);
void _ZN4BasedlEPv(void *);
s32 FixedDiv(s32, s32);
void GX_SetBankForTex(s32);
void GX_SetBankForTexPltt(s32);
s32 MB_IsMultiBootChild();
void func_02007684(void *, u32);
void func_02024190();
void func_02024244(s32, s32);
void func_020247c8(s32, s32, s32, s32, s32, s32, s32);
s32 func_02022890(void *, s32, const void *, s32, s32, s32, void *);
void func_02023460();
void func_02023544();
void func_0202375c(s32);
void func_02043464(void *, s32, s32);
void func_02044308(void *, u32);
void func_02044c70(void *, s32);
void func_0204c0ac(void *);
void func_02021a88(ParticleList *);
void func_020218e0(ParticleList *, ParticleNode *);
ParticleNode *func_02021a48(ParticleList *, u32);
s32 func_02022074(s32);
void func_02022a70(void *, void *);
void func_02023934(Unk_02023934 *);
void *func_02024718();
void func_0202486c();
void func_02023adc();
void func_02023af8();
void func_02023b14();
void func_ov130_02122e5c();
void func_ov130_02122e94();
void func_ov130_02123688(s32);
}

extern u32 _ZTV15StageController[];
extern u32 _ZTV15ParticleHandler[];
extern u32 _ZTV22ParticleControllerBase[];
extern u32 _ZTV18ParticleController[];
extern u8 data_0203bcd4;
extern u8 data_0203cf80;
extern u8 data_0203d0f4[];
extern u8 data_0203d130[];
extern u8 data_0203d16c[];
extern u16 data_02026c70[];
extern Data_02026c80 data_02026c80[];
extern Unk_02023700 data_0208022c;
extern Unk_02023700 data_02085b20;
extern u8 data_02085b50[];
extern u8 data_ov052_0215c89c;
extern u8 data_0208b320;
extern u8 data_0208b4e8[];
extern u8 data_0208b4ec[];
extern u8 data_0208b4f0[];
extern u8 data_0208b4f4[];
extern u16 data_0208b508;
extern void *data_0208b50c;
extern s32 data_0208b51c;
extern u16 data_0208b580[];
extern u8 data_0208b5e8[];
extern s32 data_0208b5fc;
extern s32 data_0208b600;
extern void *data_0208b604;
extern Unk_0208b608 *data_0208b608;
extern s32 data_0208b60c;
extern s32 data_0208b610;
extern void *data_0208b730;

inline bool isVsMode()
{
	return data_02085a84 != 0;
}
extern u8 data_0203d07c;
extern u8 data_0208b584;
extern "C" void func_02023c28();

void Actor::setPosX(u32 a0)
{
	this->_060 = a0;
}

void Actor::incPosX(u32 a0)
{
	this->_060 += a0;
}

extern "C" void *_ZN15StageControllerD0Ev(void *self)
{
	*(u32 **)self = _ZTV15StageController + 2;
	_ZN5ActorD2Ev(self);
	_ZN4BasedlEPv(self);
	return self;
}

extern "C" s32 _ZN15StageController9preUpdateEv(void *self)
{
	if (!_ZN5Actor9preUpdateEv(self) || (data_0208b320 != 0 && ((u8 *)self)[0x120] == 0)) {
		return 0;
	}
	return 1;
}

extern "C" void *_ZN15StageControllerC2Ev(void *self)
{
	u8 *bytes = (u8 *)self;
	_ZN5ActorC2Ev(self);
	*(u32 **)self = _ZTV15StageController + 2;
	bytes[0x11c] = 3;
	bytes[0x11f] = (1 << bytes[0x11c]) | 0x80;
	bytes[0x11f] |= 0x40;
	return self;
}

extern "C" void func_0202000c(u32 a0)
{
	data_0208b338 = a0;
}

extern "C" s32 func_0202001c()
{
	return data_0208b338;
}

extern "C" void func_0202002c(u32 a0)
{
	data_0208b34c = a0;
}

extern "C" s32 func_0202003c()
{
	return data_0208b34c;
}

extern "C" void func_0202004c(Vec3_32 *a0)
{
	func_02020068(((Unk_0202004c *)a0)->_004, ((Unk_0202004c *)a0)->_008, ((Unk_0202004c *)a0)->_00c);
}

extern "C" void func_02020068(s32 a0, s32 a1, s32 a2)
{
	data_0208b3b0._000 = a0;
	data_0208b3b0._004 = a1;
	data_0208b3b0._008 = a2;
}

extern "C" void func_02020080(Vec3_32 *a0)
{
	func_0202009c(((Unk_0202004c *)a0)->_004, ((Unk_0202004c *)a0)->_008, ((Unk_0202004c *)a0)->_00c);
}

extern "C" void func_0202009c(s32 a0, s32 a1, s32 a2)
{
	data_0208b3a4._000 = a0;
	data_0208b3a4._004 = a1;
	data_0208b3a4._008 = a2;
}

extern "C" u32 func_020200b4(s8 a0)
{
	return data_0208b354[a0];
}

extern "C" void func_020200c4(s8 a0, u32 a1)
{
	data_0208b354[a0] = a1;
}

s16 func_020200d4(long a0, u32 a1)
{
	s16 *value = &data_0208b33c[a0];
	data_0208b33c[a0] += a1;
	if (data_0208b33c[a0] > 1000) {
		*value = 1000;
	}
	return *value;
}

extern "C" s32 func_02020114(s32 a0)
{
	return data_0208b33c[a0];
}

void func_02020128(u32 a0, u32 a1)
{
	data_0208b33c[a0] = a1;
}

extern "C" s32 func_0202013c(s8 a0)
{
	return data_0208b334[a0];
}

void func_02020150(u32 a0, u32 a1)
{
	data_0208b334[a0] = a1;
}

extern "C" void func_02020164(s32 a0, s32 a1)
{
	data_0208b344[a0] = a1;
}

extern "C" s32 func_02020178(s8 a0)
{
	return data_0208b350[a0];
}

extern "C" void func_0202018c(s32 a0, s32 a1)
{
	data_0208b350[a0] = a1;
}

extern "C" void func_020201a0(s16 a0)
{
	((PlayerBase *)Game::getPlayer(a0))->func_ov011_0212b384(a0);
}

extern "C" s32 func_020201b8(s32 a0)
{
	return data_0208b324[a0];
}

void func_020201c8(s32 a0, s32 a1)
{
	data_0208b324[a0] = a1;
}

extern "C" s32 func_020201d8(s32 a0)
{
	return data_0208b414[a0];
}

extern "C" void func_020201e8(s32 a0, s32 a1)
{
	data_0208b414[a0] = a1;
}

extern "C" s32 func_020201f8(s32 a0)
{
	return data_0208b3bc[a0];
}

extern "C" void func_0202020c(s32 a0, s32 a1)
{
	data_0208b3bc[a0] = a1;
}

extern "C" bool func_02020220(s32 a0)
{
	return data_0208b328[a0];
}

extern "C" void func_02020230(s8 a0, u32 a1)
{
	data_0208b328[a0] = a1;
}

extern "C" s32 GetHeldItem(s32 a0)
{
	return HeldItem[a0];
}

extern "C" void SetHeldItem(s32 a0, s32 a1)
{
	HeldItem[a0] = a1;
}

extern "C" u32 func_02020260(u8 a0)
{
	return data_0208b330[a0];
}

extern "C" void func_02020270(s32 a0, s32 a1)
{
	data_0208b330[a0] = a1;
}

extern "C" u32 func_02020280()
{
	return data_0208b340;
}

extern "C" void func_02020290(s32 a0)
{
	data_0208b340 = a0;
}

extern "C" s32 func_020202a0()
{
	return (s32)data_0208b348;
}

extern "C" void func_020202b0(s32 a0)
{
	data_0208b348 = a0;
}

extern "C" s32 func_020202c0(s32 a0)
{
	return data_0208b39c[a0];
}

extern "C" void func_020202d0(s32 a0, s32 a1)
{
	data_0208b39c[a0] = a1;
}

extern "C" s32 func_020202e0(s32 a0)
{
	return data_0208b38c[a0];
}

extern "C" void func_020202f0(s32 a0, s32 a1)
{
	data_0208b38c[a0] = a1;
}

void func_02020300(u32 a0, u32 a1)
{
	if ((a0 & ~1) == 0) {
		data_0208b384[a0] += a1;
		save._034 += a1;
	}
}

extern "C" s32 func_02020334(s32 a0)
{
	return data_0208b384[a0];
}

extern "C" void func_02020344(s32 a0, s32 a1)
{
	data_0208b384[a0] = a1;
}

extern "C" s32 func_0202040c(s32 a0)
{
	return data_0208b37c[a0];
}

extern "C" void func_0202041c(s32 a0, s32 a1)
{
	data_0208b37c[a0] = a1;
}

extern "C" void func_0202042c(s32 a0)
{
	data_0208b374[a0]++;
}

extern "C" void func_02020444(s32 a0, s32 a1)
{
	data_0208b374[a0] = a1;
}

extern "C" void func_02020454(s32 a0)
{
	data_0208b36c[a0]++;
}

s32 func_0202046c(s32 a0)
{
	return data_0208b36c[a0];
}

void func_0202047c(u8 a0, s32 a1)
{
	data_0208b36c[a0] = a1;
}

void func_0202048c(s8 a0)
{
	if (((data_ov000_020ca8b4 + 0xfff) >> 12) != 0) {
		data_0208b394[a0]++;
	}
}

extern "C" s32 func_020204c0(s32 a0)
{
	return data_0208b394[a0];
}

extern "C" void func_020204d0(s32 a0, s32 a1)
{
	data_0208b394[a0] = a1;
}

s32 func_020204e0(s8 a0)
{
	if (isVsMode() && data_ov052_0215c89c == 2) {
		return data_0208b364[a0];
	}
	if ((a0 & ~1) == 0) {
		data_0208b364[a0]--;
		return data_0208b364[a0];
	}
	return 0;
}

void func_02020544(u32 a0)
{
	if ((a0 & ~1) == 0 && data_0208b364[a0] < 0x63) {
		data_0208b364[a0]++;
	}
}

extern "C" s32 func_02020570(s32 a0)
{
	return data_0208b364[a0];
}

void func_02020580(u32 a0, u32 a1)
{
	data_0208b364[a0] = a1;
}

extern "C" void func_02020590(s32 a0, s32 a1, s32 a2, Vec3_32 *a3, Vec3_16 *a4)
{
	Players[a0] = (s32)Actor::spawnActor(data_02026c70[a1], (a0 & 0xf) + ((a2 & ~0xff) + ((a1 & 0xf) << 4)), a3, a4, 0, 0);
}

s32 func_020205ec()
{
	return Players[data_02085a7c];
}

s32 Game::getPlayer(u32 a0)
{
	return Players[a0];
}

extern "C" void func_02020618(s32 a0, s32 a1)
{
	Players[a1] = a0;
}

extern "C" s32 func_02020700()
{
	FS::Cache::loadFile(0x6e2, 1);
	FS::Cache::loadFile(0x6e0, 1);
	if ((data_02085a84 != 0 ? 1 : 0) == 0) {
		FS::Cache::loadFile(0x6e6, 1);
	}
	FS::Cache::loadFile(0xc52706db, 1);
	FS::Cache::loadFile(0xc52006d5, 1);
	if (func_020202a0() == 1) {
		if (func_02020260(0) == 1) {
			FS::Cache::loadFile(0x6e1, 1);
			func_020207f4();
		} else {
			FS::Cache::loadFile(0x6e4, 1);
			func_02020c64();
		}
	} else {
		FS::Cache::loadFile(0x6e1, 1);
		FS::Cache::loadFile(0x6e4, 1);
		func_02020c64();
		func_020207f4();
	}
	PlayerCap::loadResources();
	PlayerShell::loadResources();
	return 1;
}

extern "C" void func_020210dc(u32 a0)
{
	func_0204e87c(0, 0x1e);
	func_02011e7c(a0, 0);
	func_0204e52c(0x100);
}

inline bool isPressed(u32 i)
{
	return data_0208b4c8[i]._000 != 0 && data_0208b4c8[i]._001 != 0;
}

s32 func_02021514(u32 a0)
{
	for (u32 i = 0; i < 4; i++) {
		if (isPressed(i)) {
			if (a0 != 0) {
				*(u32 *)a0 = i;
			}
			return 1;
		}
	}
	return 0;
}

extern "C" s32 func_02021580(u32 *a0)
{
	for (u32 i = 0; i < 4; i++) {
		if (data_0208b4c8[i]._000 != 0) {
			if (a0 != 0) {
				*a0 = i;
			}
			return 1;
		}
	}
	return 0;
}

extern "C" void func_020215bc(s32 a0, s32 a1, s32 a2, s32 a3)
{
	data_0208b4c8[a0]._001 = a1 ^ data_0208b4c8[a0]._000;
	data_0208b4c8[a0]._000 = a1;
	data_0208b4c8[a0]._002 = a2;
	data_0208b4c8[a0]._003 = a3;
}

extern "C" void TouchPad_init()
{
	func_020445e0();
	for (s32 i = 0; i < 4; i++) {
		data_0208b4d8[i] = 0;
	}
}

extern "C" void func_020215fc(s32 a0, Unk_020215fc a1)
{
	data_0208b4c8[a0]._001 = a1._004 ^ data_0208b4c8[a0]._000;
	data_0208b4c8[a0]._000 = a1._004;
	data_0208b4c8[a0]._002 = a1._000;
	data_0208b4c8[a0]._003 = a1._002;
}

extern "C" s32 func_020217a0(Unk_02021920 *a0, u32 x, u32 y)
{
	for (;; a0++) {
		if (a0->id == -1) {
			return -1;
		}
		if (x >= a0->left && x < a0->right && y >= a0->top && y < a0->bottom) {
			return a0->id;
		}
	}
}

extern "C" void func_02021808()
{
	for (s32 i = 0; i < 2; i++) {
		u8 now = data_0208b4c8[i]._000;
		data_0208b4ec[i] = now ^ data_0208b4f0[i];
		data_0208b4f0[i] = now;
		data_0208b4e8[i] = data_0208b4c8[i]._002;
		data_0208b4f4[i] = data_0208b4c8[i]._003;
	}
}

extern "C" void func_0202187c()
{
	for (s32 i = 0; i < 2; i++) {
		data_0208b4f0[i] = 0;
		data_0208b4ec[i] = 0;
		data_0208b4e8[i] = 0;
		data_0208b4f4[i] = 0;
	}
}

extern "C" void func_020218e0(ParticleList *list, ParticleNode *node)
{
	ParticleNode *prev = node->_014;
	ParticleNode *next = node->_018;
	if (prev == 0) {
		list->heads[node->_000 & 0xf] = next;
	} else {
		prev->_018 = next;
	}
	if (next != 0) {
		next->_014 = prev;
	}
	func_02021bf0(node);
}

extern "C" void func_02021920(ParticleList *list, ParticleNode *node)
{
	u32 index = node->_000 & 0xf;
	if (list->heads[index] == 0) {
		list->heads[index] = node;
	} else {
		list->heads[index]->_014 = node;
		node->_018 = list->heads[index];
		list->heads[index] = node;
	}
}

extern "C" ParticleNode *func_02021a48(ParticleList *list, u32 id)
{
	if (id == 0) {
		return 0;
	}
	for (ParticleNode *node = list->heads[id & 0xf]; node != 0; node = node->_018) {
		if (id == node->_000) {
			return node;
		}
	}
	return 0;
}

extern "C" void func_02021a88(ParticleList *list)
{
	ParticleNode *node = list->nodes;
	for (s32 i = 0; i < data_0208b508; i++, node++) {
		if (node->_000 != 0) {
			node->_008 = 0;
			func_020218e0(list, node);
			list->_004 = i;
		}
	}
}

extern "C" void func_02021bac(ParticleList *list)
{
	ParticleNode *node = list->nodes;
	do {
		node->_000 = 0;
		node++;
	} while (node != list->nodes + 64);
	list->_000 = 0;
	list->_004 = 0;
	for (s32 i = 0; i < 16; i++) {
		list->heads[i] = 0;
	}
}

extern "C" void func_02021bf0(void *a0)
{
	Unk_02021bf0 *p = (Unk_02021bf0 *)a0;
	((Unk_02021bf0_2 *)p->_00c)->_024 = (((Unk_02021bf0_2 *)p->_00c)->_024 & ~1) | 1;
	p->_000 = 0;
}

extern "C" u8 *func_02021cfc()
{
	return data_0208b520 != 0 ? data_0208b520->_778 : 0;
}

extern "C" s32 func_02021d20(s32 a0, ParticleEmitterList *list, s32 a2)
{
	if (a2 == 0) {
		ParticleEmitter *e;
		for (e = list->_008; e != 0; e = e->_000) {
			e->_026 = e->_024;
		}
		for (e = list->_014; e != 0; e = e->_000) {
			e->_026 = e->_024;
		}
		return 0;
	}
	return 1;
}

struct Unk_02021e00_Node {
	Unk_02021e00_Node *_000; // 0x000
	u8 _004[4];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	u8 _010[0x14];
	u16 _024; // 0x024
	u16 _026; // 0x026
	u8 _028[0x10];
	s32 _038; // 0x038
	s32 _03c; // 0x03c
};

struct Unk_02021e00 {
	u8 _000[8];
	Unk_02021e00_Node *_008; // 0x008
};

s32 func_ov000_020a6e70(s32, s32, u32, s32);

extern "C" s32 func_02021e00(void *a0, Unk_02021e00 *a1, s32 a2)
{
	for (Unk_02021e00_Node *node = a1->_008; node != 0; node = node->_000) {
		if (func_ov000_020a6e70(node->_008 + node->_038, node->_00c + node->_03c, 0, -1) == 0) {
			node->_026 = node->_024;
		}
	}
	return func_02021e7c(a0, a1, a2);
}

extern "C" s32 func_02021e7c(void *a0, void *a1, s32)
{
	Unk_02021e7c *p = (Unk_02021e7c *)a0;
	p->_004 = ((Unk_02021e7c_2 *)a1)->_04e;
	return 1;
}

extern "C" void func_02021e8c(Unk_02021e8c_2 *a0, Unk_02021e8c *a1)
{
	a1->_024 |= 2;
	a1->_04e = a0->_004;
	Nitro::func_0204f324(data_0208b51c, (long)a1);
}

extern "C" void *func_02021eb8(void *self)
{
	*(u32 **)self = _ZTV22ParticleControllerBase + 2;
	*(u32 **)self = _ZTV18ParticleController + 2;
	*(u16 *)((u8 *)self + 4) = 0;
	return self;
}

extern "C" void *func_02021edc(void *self)
{
	*(u32 **)self = _ZTV22ParticleControllerBase + 2;
	*(u32 **)self = _ZTV18ParticleController + 2;
	*(u16 *)((u8 *)self + 4) = 0;
	return self;
}

extern "C" s32 func_02021f00()
{
	return 1;
}

extern "C" void func_02021f08()
{
}

extern "C" void func_02021f0c()
{
	if (data_0208b520 != 0) {
		data_0203cf80 = 0;
	}
}

extern "C" void func_02021f30()
{
	if (data_0208b520 != 0 && data_0208b520->_010 != 0) {
		((Unk_02021f30 *)data_0208b520->_010)->_03c = 0;
	}
}

extern "C" void func_02021f58(u32 a0)
{
	if (data_0208b520 != 0 && data_0208b520->_010 != 0) {
		((Unk_02021f58 *)data_0208b520->_010)->_03c = a0;
	}
}

extern "C" s32 func_02021f7c(void *a0, s32 a1, const void *a2, s32 a3, s32 a4, s32 a5, s16 *a6, s32 a7)
{
	s32 result = func_02022890(a0, a1, a2, a3, a4, a5, (void *)a7);
	ParticleNode *node = func_02021a48(&data_0208b520->_014, (u32)a0);
	if (node != 0 && a6 != 0) {
		Unk_02021f7c *ctx = (Unk_02021f7c *)node->_00c;
		if (ctx != 0) {
			ctx->_06c = *a6;
		}
	}
	return result;
}

extern "C" void func_02021ff0(s32 a0, s32 a1)
{
	s32 value = func_020220a4(a0);
	if (value != 0) {
		((Unk_02021ff0 *)value)->_074 = a1;
	}
}

extern "C" void func_02022008(s32 a0, s32 a1)
{
	s32 value = func_020220a4(a0);
	if (value != 0) {
		((Unk_02022008 *)value)->_058 = a1;
	}
}

extern "C" s32 func_02022020(s32 a0)
{
	if (data_0208b520->_010 == 0) {
		return 0;
	}
	data_0208b51c = data_0208b520->_010;
	s32 result = func_02022074(a0);
	data_0208b51c = (s32)data_0208b520->_00c;
	return result;
}

extern "C" s32 func_02022074(s32 a0)
{
	Unk_02021e8c *p = (Unk_02021e8c *)func_020220a4(a0);
	s32 result = 0;
	if (p != 0) {
		p->_024 |= 2;
		result = 1;
	}
	return result;
}

extern "C" s32 func_020220a4(s32 id)
{
	ParticleList *list = &data_0208b520->_014;
	s32 result = 0;
	if (list != 0) {
		ParticleNode *node = func_02021a48(list, id);
		if (node != 0) {
			result = (s32)node->_00c;
		}
	}
	return result;
}

extern "C" s32 func_020220d8(s32 a0, void *a1, s32 a2)
{
	if (data_0208b520->_010 == 0) {
		return 0;
	}
	data_0208b51c = data_0208b520->_010;
	s32 result = func_02022aac(a0, a1, a2, (s32)(void *)func_02022a70);
	data_0208b51c = (s32)data_0208b520->_00c;
	return result;
}

extern void (*data_02039968)(Vec3_32 *, s32);

extern "C" s32 func_02022134(u32 a0, const Vec3_32 *a1)
{
	Vec3_32 pos(*a1);
	if (App::getBootTarget() == 0) {
		data_02039968(&pos, 1);
	}
	return Nitro::func_0204f3b8((void *)data_0208b520->_010, a0, (s32)&pos.x);
}

void func_020221b4(Vec3_32 *a0)
{
	func_02022b64(0xa3, (Vec3_32 *)a0);
	func_02022b64(0xa4, (Vec3_32 *)a0);
}

void func_020221d8(Vec3_32 *a0)
{
	func_02022b64(0xa1, (Vec3_32 *)a0);
	func_02022b64(0xa2, (Vec3_32 *)a0);
}

void func_020221fc(Vec3_32 *a0)
{
	func_02022b64(0xa5, (Vec3_32 *)a0);
	func_02022b64(0xa6, (Vec3_32 *)a0);
}

void func_02022220(Vec3_32 *a0)
{
	func_02022b64(0x79, (Vec3_32 *)a0);
	func_02022b64(0x7a, (Vec3_32 *)a0);
}

extern "C" void func_02022244(Vec3_32 *a0)
{
	func_02022b64(0x76, (Vec3_32 *)a0);
	func_02022b64(0x77, (Vec3_32 *)a0);
	func_02022b64(0x78, (Vec3_32 *)a0);
}

inline s32 playEffect(s32 handle, s32 id, s32 x, s32 y, s32 z, void *slot)
{
	return func_02022890((void *)handle, id, &Vec3_32(x, y, z), 0, 0, 0, slot);
}

extern "C" void func_02022274(s32 x, s32 y, s32 z)
{
	data_0208b520->_768 = playEffect(data_0208b520->_768, 0xda, x, y, z, data_0208b520->_76c);
}

extern "C" void func_020222ec(s32 x, s32 y, s32 z)
{
	data_0208b520->_7e8 = playEffect(data_0208b520->_7e8, 0x9c, x, y, z, data_0208b520->_7ec);
}

extern "C" s32 func_02022364(s32 x, s32 y, s32 z)
{
	data_0208b520->_7d0 = playEffect(data_0208b520->_7d0, 0xcf, x, y, z, data_0208b520->_7d4);
	return data_0208b520->_7d0;
}

extern "C" void func_020223e4(s32 x, s32 y, s32 z)
{
	data_0208b520->_7c4 = playEffect(data_0208b520->_7c4, 0xeb, x, y, z, data_0208b520->_7c8);
}

extern "C" void func_020225fc(s32 x, s32 y, s32 z)
{
	data_0208b520->_788 = playEffect(data_0208b520->_788, 0xd4, x, y, z, data_0208b520->_78c);
}

extern "C" void func_02022674(s32 x, s32 y, s32 z)
{
	data_0208b520->_77c = playEffect(data_0208b520->_77c, 0xd5, x, y, z, data_0208b520->_780);
}

extern "C" void func_020226e4(s32 x, s32 y, s32 z)
{
	data_0208b520->_75c = playEffect(data_0208b520->_75c, 0xe3, x, y, z, data_0208b520->_760);
}

extern "C" s32 func_02022754(void *a0, s32 a1, s32 x, s32 y, s32 z, s32 a5)
{
	return func_02022890(a0, a1, &Vec3_32(x, y, z), a5, 0, 0, data_0208b520->_778);
}

extern "C" s32 func_020227bc(void *a0, s32 a1, s32 x, s32 y, s32 z, s32 a5)
{
	return func_02022890(a0, a1, &Vec3_32(x, y, z), a5, 0, 0, data_0208b520->_774);
}

extern "C" s32 func_02022824(void *a0, s32 a1, const void *a2, s32 a3, s32 a4, s32 a5, void *a6)
{
	if (data_0208b520->_010 == 0) {
		return 0;
	}
	data_0208b51c = data_0208b520->_010;
	s32 result = func_02022890(a0, a1, a2, a3, a4, a5, a6);
	data_0208b51c = (s32)data_0208b520->_00c;
	return result;
}

extern "C" s32 func_02022a04(u32 id)
{
	return (s32)func_02021a48(&data_0208b520->_014, id)->_00c;
}

extern "C" void func_02022a30(s32 a0, s32 a1, s32 a2)
{
	func_02022aac(a0, (void *)a1, a2, (s32)(void *)func_02022a44);
}

extern "C" void func_02022a44(void *a0, void *a1)
{
	Unk_02022a44 *p = (Unk_02022a44 *)a0;
	p->_074 = ((Unk_02022a44_2 *)a1)->_000;
}

extern "C" void func_02022a50(s32 a0, s32 a1, s32 a2)
{
	func_02022aac(a0, (void *)a1, a2, (s32)(void *)func_02022a64);
}

extern "C" void func_02022a64(void *a0, void *a1)
{
	Unk_02022a64 *p = (Unk_02022a64 *)a0;
	p->_05c = ((Unk_02022a64_2 *)a1)->_000;
}

extern "C" void func_02022a70(void *a0, void *a1)
{
	Unk_02022a70 *p = (Unk_02022a70 *)a0;
	p->_078 = ((Unk_02022a70_2 *)a1)->_000;
}

extern "C" void func_02022a7c(u32 a0, Vec3_32 *a1, Direction202 *a2)
{
	func_02022aac(a0, a1, (s32)a2, (s32)(void *)func_02022a90);
}

extern "C" void func_02022a90(void *a0, void *a1)
{
	Unk_02022a90 *p = (Unk_02022a90 *)a0;
	p->_050 = ((Unk_02022a90_2 *)a1)->_000;
	p->_052 = ((Unk_02022a90_2 *)a1)->_002;
	p->_054 = ((Unk_02022a90_2 *)a1)->_004;
}

s32 func_02022b64(u32 a0, Vec3_32 *a1)
{
	Vec3_32 pos(*a1);
	if (App::getBootTarget() == 0) {
		data_02039968(&pos, 1);
	}
	return Nitro::func_0204f3b8((void *)data_0208b520->_00c, a0, (s32)&pos.x);
}

namespace Nitro {
void func_0204f4e0(void *);
}
void func_02021ae8(void *);

struct Unk_02022c3c {
	u8 _000[0xc];
	void *_00c; // 0x00c
	void *_010; // 0x010
	u8 _014[4];  // 0x014
};

extern "C" void func_02022c3c(Unk_02022c3c *a0)
{
	if (data_0203cf80 != 0 || (App::getBootTarget() == 0 && isVsMode())) {
		func_02021ae8(a0->_014);
		Nitro::func_0204f4e0(a0->_00c);
		if (a0->_010 != 0) {
			Nitro::func_0204f4e0(a0->_010);
		}
	}
	data_0203cf80 = 1;
}

extern "C" void func_02022be4()
{
	if (data_0208b520 == 0) {
		return;
	}
	Nitro::func_0204f428(data_0208b520->_00c, (long)data_02085b20._000);
	if (data_0208b520->_010 == 0) {
		return;
	}
	Nitro::func_0204f428((void *)data_0208b520->_010, (long)data_02085b20._000);
}

extern "C" s32 func_02022d68()
{
	s32 value = func_02022d98(data_02085a94);
	return value != 0 ? ((Unk_02022d68 *)value)->_000 : 0x6c3;
}

extern "C" s32 func_02022d98(s32 key)
{
	Data_02026c80 *result = 0;
	Data_02026c80 *entry = data_02026c80;
	for (s32 i = 0; i < 9; i++, entry++) {
		if (entry->_004 == key) {
			result = entry;
			break;
		}
	}
	return (s32)result;
}

extern "C" s32 func_0202308c(s32 a0)
{
	s32 value = data_0208b510;
	data_0208b510 = value + a0;
	return value;
}

extern "C" void *_ZN12Unk_02023180D0Ev(void *self)
{
	*(u32 **)self = _ZTV15ParticleHandler + 2;
	if (data_0208b50c != 0) {
		func_02021a88(&((Data_0208b520 *)self)->_014);
		func_0204c0ac(data_0208b50c);
		data_0208b50c = 0;
	}
	((Data_0208b520 *)self)->_00c = 0;
	((Data_0208b520 *)self)->_010 = 0;
	data_0208b520 = 0;
	operator delete(self);
	return self;
}

extern "C" void *_ZN12Unk_02023180D1Ev(void *self)
{
	*(u32 **)self = _ZTV15ParticleHandler + 2;
	if (data_0208b50c != 0) {
		func_02021a88(&((Data_0208b520 *)self)->_014);
		func_0204c0ac(data_0208b50c);
		data_0208b50c = 0;
	}
	((Data_0208b520 *)self)->_00c = 0;
	((Data_0208b520 *)self)->_010 = 0;
	data_0208b520 = 0;
	return self;
}

extern "C" void func_020232bc(StageEntity *a0, Vec3_32 *a1)
{
	a0->assignView(a1);
}

extern "C" s32 func_020232c8(s32 a0)
{
	s32 result;
	func_ov127_02098994(&result, a0);
	return result;
}

extern "C" s32 func_020232e8()
{
	return (s32)data_0208b524;
}

extern "C" void func_020232f8(s32 a0)
{
	data_0208b524 = a0;
}

extern "C" s32 func_02023308()
{
	return (s32)data_0208b518;
}

extern "C" void func_02023318(s32 a0)
{
	data_0208b518 = a0;
}

s32 func_02023328(u16 a0)
{
	if (a0 >= 0x166 && a0 <= 0x180) {
		return 1;
	}
	return 0;
}

extern "C" s32 func_0202334c(u32 a0)
{
	if (a0 >= 0x154 && a0 <= 0x165) {
		return 1;
	}
	return 0;
}

#pragma thumb on
extern "C" void InitMiniGame()
{
	App::initialize();
	func_02044c70(data_0208b730, 2);
	func_02023544();
	func_02044c70(data_0208b730, 3);
	func_02023460();
}
#pragma thumb off

#pragma thumb on
extern "C" s32 func_0202367c(s32 a0, s32 a1)
{
	if (!Net::isError()) {
		func_ov130_021232bc(a0);
		return a1;
	}
	return 0;
}
#pragma thumb off

extern "C" void func_020236bc()
{
}

extern "C" void func_020236c0()
{
}

extern "C" void func_020236c4()
{
	Nitro::Reset();
	*(volatile u32 *)0x4000440 = 3;
	*(volatile u32 *)0x4000454 = 0;
	*(volatile u32 *)0x4000440 = 2;
}

extern "C" void func_02023700()
{
	func_0202375c(0);
	GX_SetBankForTex(3);
	GX_SetBankForTexPltt(0x30);
	data_02085b20 = data_0208022c;
	Nitro::Math_func_01ffbf80(&data_02085b20, (long)data_02085b50);
}

extern "C" void func_02023868(s32 a0)
{
	if (data_0208b578 != 0) {
		Nitro::func_02060ad8(a0);
		data_0208b57c = a0;
	}
}

#pragma thumb on
extern "C" void *_ZN12Unk_0208b658D2Ev(void *self)
{
	*(u32 **)self = _ZTV11dFaderColor;
	func_02023a5c(self);
	return self;
}

#pragma thumb on
extern "C" void func_02023898(Unk_02023934 *self)
{
	s32 old = self->_004;
	func_02023934(self);
	if (self->_004 != old) {
		s32 value = (self->_004 * (self->_00c != 0 ? 16 : -16)) >> 12;
		if (value != 0) {
			Nitro::func_020622ec((void *)0x4000050, 0x3f, value);
			Nitro::func_020622ec((void *)0x4001050, 0x3f, value);
		} else {
			*(volatile u16 *)0x4000050 = 0;
			*(volatile u16 *)0x4001050 = 0;
		}
	}
}
#pragma thumb off
#pragma thumb on

extern "C" void *func_02023904(void *self)
{
	*(u32 **)self = _ZTV11dFaderColor;
	func_02023a5c(self);
	operator delete(self);
	return self;
}

extern "C" void *func_02023920(void *self)
{
	*(u32 **)self = _ZTV11dFaderColor;
	func_02023a5c(self);
	return self;
}
#pragma thumb off

#pragma thumb on
extern "C" void func_02023934(Unk_02023934 *self)
{
	s32 value = self->_008;
	s32 direction = value >= 0 ? 0x1000 : 0;
	if (value < 0) {
		value = -value;
	}
	func_02043464(&self->_004, direction, value);
}
#pragma thumb off

#pragma thumb on
extern "C" void func_02023954(void *a0)
{
	Unk_02023954 *p = (Unk_02023954 *)a0;
	p->_004 = 0;
}
#pragma thumb off

#pragma thumb on
extern "C" void func_020239b0(Unk_02023934 *self, s32 frames)
{
	if (frames == 0) {
		self->_008 = 0x1000;
	} else {
		self->_008 = FixedDiv(0x1000, frames << 12);
	}
	self->v06();
}
#pragma thumb off

#pragma thumb on
extern "C" void func_020239d8(Unk_02023934 *self, s32 frames)
{
	if (frames == 0) {
		self->_008 = -0x1000;
	} else {
		self->_008 = FixedDiv(-0x1000, frames << 12);
	}
	self->v05();
}
#pragma thumb off

#pragma thumb on
extern "C" void func_02023a00(Unk_02023934 *self)
{
	s32 old = self->_004;
	func_02023934(self);
	if (self->_004 != old) {
		s32 value = -(self->_004 << 4) >> 12;
		Nitro::func_02060d30((void *)0x400006c, value);
		Nitro::func_02060d30((void *)0x400106c, value);
		if (value <= -16) {
			func_02007684(data_0208b580, 2);
			Nitro_::func_02063af0(data_0208b580, 0, 2);
			Nitro::func_02063a88((u32)data_0208b580, 0, 2);
		}
	}
}
#pragma thumb off

#pragma thumb on
extern "C" void *func_02023a5c(void *self)
{
	*(u32 **)self = _ZTV16dFaderBrightness;
	_ZN18Unk_ov001_020cd098D1Ev(self);
	return self;
}

extern "C" void *func_02023a70(void *self)
{
	*(u32 **)self = _ZTV16dFaderBrightness;
	_ZN18Unk_ov001_020cd098D1Ev(self);
	operator delete(self);
	return self;
}

extern "C" void *func_02023a8c(void *self)
{
	*(u32 **)self = _ZTV16dFaderBrightness;
	_ZN18Unk_ov001_020cd098D1Ev(self);
	return self;
}

extern "C" void *_ZN18Unk_ov001_020cd098D1Ev(void *self)
{
	*(u32 **)self = _ZTV6dFader;
	return self;
}

extern "C" void *func_02023aac(void *self)
{
	*(u32 **)self = _ZTV6dFader;
	operator delete(self);
	return self;
}

extern "C" void *func_02023ac0(void *self)
{
	*(u32 **)self = _ZTV6dFader;
	return self;
}
#pragma thumb off

#pragma thumb on
extern "C" s32 func_02023acc()
{
	return 1;
}
#pragma thumb off

#pragma thumb on
extern "C" s32 func_02023ad0()
{
	return 1;
}
#pragma thumb off

#pragma thumb on
extern "C" s32 func_02023ad4()
{
	return 1;
}
#pragma thumb off

#pragma thumb on
extern "C" s32 func_02023ad8()
{
	return 1;
}
#pragma thumb off

#pragma thumb on
extern "C" void func_02023bd0()
{
	func_02023c28();
	*(volatile u16 *)0x4000304 &= ~8;
	*(volatile u16 *)0x4000304 &= ~4;
	data_0203d07c = 0;
}
#pragma thumb off

#pragma thumb on
extern "C" void func_02023bfc()
{
	func_02023c28();
	*(volatile u16 *)0x4000304 |= 8;
	*(volatile u16 *)0x4000304 |= 4;
	data_0203d07c = 1;
}
#pragma thumb off

#pragma thumb on
extern "C" void func_02023c54()
{
	if (data_0208b5e4 != 0) {
		data_0208b5e4->v03();
	}
	data_0208b584 = 0;
}
#pragma thumb off

#pragma thumb on
extern "C" void func_02023e00()
{
	if (data_0208b5e4 != 0 && data_0208b5e4->v00() == 0) {
		func_02023adc();
		func_02023b14();
		return;
	}
	func_0202486c();
	if (data_0203d07c != 0) {
		func_020236c4();
	}
	func_020236bc();
	func_02023adc();
	func_02023b14();
	func_02023af8();
}
#pragma thumb off

#pragma thumb on
extern "C" void func_02023e50()
{
	if (data_0208b5e4 != 0) {
		data_0208b5e4->v01();
	}
}

#pragma thumb off

extern "C" void func_02023f04(s32 a0)
{
	save._344 = a0;
	switch (a0) {
	case 0:
		func_02023868(1);
		break;
	case 1:
		func_02023868(2);
		break;
	default:
		func_02023868(0);
		break;
	}
}

extern "C" void func_02023f5c()
{
	u32 value = Nitro::func_01ffa9a0() << 16;
	value |= Nitro::func_01ffa9a0();
	func_02044308(data_0208b5e8, value);
}

extern "C" void func_0202411c()
{
	s32 message;
	s32 mode;
	if (MB_IsMultiBootChild()) {
		message = 0xa5;
		mode = 8;
	} else {
		message = 0xa6;
		mode = 0;
	}
	func_02024244(message, mode);
	App::forceDisplayOn();
	if (data_0208b578 != 0) {
		func_ov130_02122e5c();
		func_ov130_021232bc(50);
		func_ov130_02122e94();
		func_ov130_02123688(0);
		App::updateTask = func_02024190;
	}
	App::stop();
}

extern "C" void func_02024620()
{
	System::sleepSystemThread();
	if (data_0208b578 != 0) {
		func_ov130_02123768();
	}
}

extern "C" void func_02024650(s32 a0, s32 a1)
{
	func_020247c8(0, 8, 0xb8, a0, a1, 0x40000000, 0);
}

extern "C" void func_02024684()
{
	data_02088858 = func_02024760();
	Wifi::func_020010e8();
}

extern "C" void func_020246a8()
{
	data_02088858 = func_02024760();
	Wifi::func_02001198(func_02024718());
}

extern "C" void func_020246d0()
{
	data_02088858 = func_02024760();
	func_0200f6b0();
}

extern "C" void func_020246f4()
{
	func_020103bc((s32)(void *)func_02024620, (s32)(void *)func_0202411c, (s32)(void *)func_02024650);
}

extern "C" void *func_02024718()
{
	switch (*(s8 *)&data_0203bcd4) {
	case 'J':
		return data_0203d130;
	case 'E':
		return data_0203d0f4;
	case 'U':
	default:
		return data_0203d16c;
	}
}

extern "C" s32 func_02024760()
{
	switch (*(s8 *)&data_0203bcd4) {
	case 'J':
		return 0x103;
	case 'E':
		return 0x800056;
	case 'U':
	default:
		return 0x400151;
	}
}

#pragma thumb on
extern "C" u8 func_020247a8(s32 a0, s32 a1)
{
	return *(&data_02026cd4[0][a1] + a0 * 4);
}

extern "C" u8 func_020247b8(s32 a0, s32 a1)
{
	return *(&data_02026cc8[0][a1] + a0 * 4);
}
#pragma thumb off

namespace FS {
s32 loadExtFile(u32);
s32 loadFileLZ77(u32, void *);
void unloadFile(void *);
}

namespace Nitro {
s32 func_02061e34();
s32 func_02061e84();
s32 func_0206202c();
s32 func_020620ac();
s32 func_02062138();
void func_02063a88(u32, u32, u32);
}

extern "C" void func_02024564();

extern "C" void func_02024564()
{
	FS::loadFileLZ77(0xc80d, (void *)Nitro::func_02061e84());
	FS::loadFileLZ77(0xc80d, (void *)Nitro::func_02061e34());
	s32 value = FS::loadExtFile(0xc809);
	Nitro_::func_02063af0((u16 *)value, 0, 0x200);
	MIi_CpuClear16(0, (void *)0x5000000, 2);
	Nitro::func_02063a88(value, 0, 0x200);
	MIi_CpuClear16(0, (void *)0x5000400, 2);
	FS::unloadFile((void *)value);
	FS::loadFileLZ77(0xc808, (void *)Nitro::func_020620ac());
	FS::loadFileLZ77(0xc808, (void *)Nitro::func_0206202c());
	FS::loadFileLZ77(0xc805, (void *)Nitro::func_02062138());
}

extern u8 data_0208b528;
extern "C" s32 func_02023370();

#pragma thumb on
extern "C" s32 func_02023370()
{
	return (s32)data_0208b528;
}
#pragma thumb off

extern u8 data_0208b578;
extern "C" s32 func_02023630();
extern "C" void func_ov130_02123768();

#pragma thumb on
extern "C" s32 func_02023630()
{
	if (data_0208b578 != 0) {
		func_ov130_02123768();
	}
	return 0;
}
#pragma thumb off

extern u8 data_ov130_02139638;
extern "C" s32 func_0202364c();
extern "C" void func_ov130_02122e5c();

#pragma thumb on
extern "C" s32 func_0202364c()
{
	data_ov130_02139638 = 0;
	func_ov130_02122e5c();
	return 0;
}
#pragma thumb off

extern "C" void func_02023664();
extern "C" s32 func_0202367c(s32, s32);

#pragma thumb on
extern "C" void func_02023664()
{
	func_0202367c(0xd, 0x78);
}
#pragma thumb off

extern "C" void func_02023670();
extern "C" s32 func_0202367c(s32, s32);

#pragma thumb on
extern "C" void func_02023670()
{
	func_0202367c(0xc, 0x3c);
}
#pragma thumb off

extern u8 data_ov130_02139638;
extern "C" s32 func_020236a4();
extern "C" void func_ov130_02122ef4();

#pragma thumb on
extern "C" s32 func_020236a4()
{
	data_ov130_02139638 = 1;
	func_ov130_02122ef4();
	return 0;
}
#pragma thumb off

struct Unk_0202395c {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

extern "C" void func_0202395c(void *);

#pragma thumb on
extern "C" void func_0202395c(void *a0)
{
	Unk_0202395c *p = (Unk_0202395c *)a0;
	p->_004 = 0x1000;
}
#pragma thumb off

struct Unk_0202398c {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

extern "C" s32 func_0202398c(void *);

#pragma thumb on
extern "C" s32 func_0202398c(void *a0)
{
	Unk_0202398c *p = (Unk_0202398c *)a0;
	if (p->_004 == 0x1000) {
		return 1;
	}
	return 0;
}
#pragma thumb off

struct Unk_020239a0 {
	u8 _pad_000[0x4];
	s32 _004; // 0x004
};

extern "C" s32 func_020239a0(void *);

#pragma thumb on
extern "C" s32 func_020239a0(void *a0)
{
	Unk_020239a0 *p = (Unk_020239a0 *)a0;
	if (p->_004 == 0) {
		return 1;
	}
	return 0;
}
#pragma thumb off

extern u16 data_0208b5b0;
extern u16 data_0208b5c8;
extern "C" void func_02023b30(s32, s32);

#pragma thumb on
extern "C" void func_02023adc()
{
	if (data_0208b5e0 != 0) {
		data_0208b5e0->v02();
	}
}

#pragma thumb off

#pragma thumb on
extern "C" void func_02023af8()
{
	if (data_0208b5dc != 0) {
		data_0208b5dc->v02();
	}
}

#pragma thumb off

#pragma thumb on
extern "C" void func_02023b14()
{
	if (data_0208b5d8 != 0) {
		data_0208b5d8->v02();
	}
}

#pragma thumb off

#pragma thumb on
extern "C" void func_02023b30(s32 a0, s32 a1)
{
	data_0208b5b0 = a0;
	data_0208b5c8 = a1;
}
#pragma thumb off

extern u16 data_0208b5a4;
extern u16 data_0208b5ac;
extern "C" void func_02023b44(s32, s32);

#pragma thumb on
extern "C" void func_02023b44(s32 a0, s32 a1)
{
	data_0208b5a4 = a0;
	data_0208b5ac = a1;
}
#pragma thumb off

extern u16 data_0208b598;
extern u16 data_0208b5b4;
extern "C" void func_02023b6c(s32, s32);

#pragma thumb on
void func_02023b58(u32 a0, u32 a1)
{
	data_0208b59c = a0;
	data_0208b5a0 = a1;
}

#pragma thumb off

#pragma thumb on
extern "C" void func_02023b6c(s32 a0, s32 a1)
{
	data_0208b5b4 = a0;
	data_0208b598 = a1;
}
#pragma thumb off

extern u16 data_0208b5b8;
extern u16 data_0208b5bc;
extern "C" void func_02023b80(s32, s32);

#pragma thumb on
extern "C" void func_02023b80(s32 a0, s32 a1)
{
	data_0208b5b8 = a0;
	data_0208b5bc = a1;
}
#pragma thumb off

extern u16 data_0208b5c0;
extern u16 data_0208b5c4;
extern "C" void func_02023b94(s32, s32);

#pragma thumb on
extern "C" void func_02023b94(s32 a0, s32 a1)
{
	data_0208b5c4 = a0;
	data_0208b5c0 = a1;
}
#pragma thumb off

extern u16 data_0208b5d0;
extern u16 data_0208b5d4;
extern "C" void func_02023bbc(s32, s32);

#pragma thumb on
void func_02023ba8(u32 a0, u32 a1)
{
	data_0208b5cc = a0;
	data_0208b5a8 = a1;
}

#pragma thumb off

#pragma thumb on
extern "C" void func_02023bbc(s32 a0, s32 a1)
{
	data_0208b5d4 = a0;
	data_0208b5d0 = a1;
}
#pragma thumb off

namespace Nitro {
void func_01ff9010();
}

extern "C" void func_02023c28();

#pragma thumb on
extern "C" void func_02023c28()
{
	if (data_0203d07c != 0) {
		Nitro::func_01ff9010();
		*(volatile u32 *)0x4000540 = 3;
		data_0208b584 = 1;
	}
}
#pragma thumb off

class Vt5_0;
class Vt6_0;

struct Vt5_0 {
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual s32 v05();
};
struct Vt6_0 {
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual void v05();
	virtual s32 v06();
};
extern "C" s32 func_02023968(void *);

#pragma thumb on
extern "C" s32 func_02023968(void *a0)
{
	if (((Vt5_0 *)a0)->v05() == 0 && ((Vt6_0 *)a0)->v06() == 0) {
		return 1;
	}
	return 0;
}
#pragma thumb off

#pragma thumb on
extern "C" void func_0202486c()
{
	Unk_0208b608 *work = data_0208b608;
	work->_000 = 0xc0;
	work->_004 = 0;
	Nitro::func_02066eac(data_0208b608, data_0208b608->_008, 24);
	Nitro::func_02066f28(data_0208b608, data_0208b608->_020, 0x3e0);
	Nitro::func_02066f28(data_0208b608, data_0208b604, 0x400);
	data_0208b600 = 0;
	data_0208b610 = 0;
	data_0208b60c = 0;
	data_0208b5fc = 0;
}
#pragma thumb off

#pragma thumb on
extern "C" void func_020248dc()
{
	func_02007684(data_0208b608, 0x400);
	func_02007684(data_0208b604, 0x400);
}
#pragma thumb off

extern "C" void func_0202375c(s32 arg0)
{
	Nitro::func_02059b58(1);
	Nitro::func_01ff9010();
	Nitro::func_02062930();
	Nitro::func_02062530();
	Nitro::func_020627c4();
	*(volatile u16 *)0x4000060 = (*(volatile u16 *)0x4000060) & -0x3003;
	*(volatile u16 *)0x4000060 = ((*(volatile u16 *)0x4000060) & ~0x3000) | 0x10;
	*(volatile u16 *)0x4000060 = ((*(volatile u16 *)0x4000060) & ~0x3000) | 8;
	*(volatile u16 *)0x4000060 = (*(volatile u16 *)0x4000060) & 0xcfdf;
	Nitro::func_020625d8(0, arg0, 0x7fff, 0x3f, 0);
	*(volatile s32 *)0x4000580 = 0xbfff0000;
	Nitro::func_02062f5c(0x579, 0xf09, 0x1555, 0x1000, 0x3e8000, 0x1000, 1, 0);
	*(volatile s32 *)0x400044c = 0;
	*(volatile s32 *)0x4000540 = 3;
	Ns_3dInitialize();
}
