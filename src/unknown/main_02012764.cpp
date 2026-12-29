#include "../common.hpp"

class Save;
struct Unk_020128d8 {
	s32 _000; // 0x000
};

struct Unk_02013064 {
	s32 _000; // 0x000
	u8 _pad_004[0x8];
	s32 _00c; // 0x00c
};

s32 func_02012934(u32);
void func_02012d6c(u32, Save *);
namespace Nitro {
void func_02066fe8(void *, u32, u32);
}


extern "C" void Save_onStartup();
extern s32 data_02088bd4;
extern s32 data_02088bd8;
extern "C" void func_02012768();
extern "C" void func_020128d8(void *);
extern "C" void func_02013064(void *);

extern "C" void Save_onStartup()
{
}

extern "C" void func_02012768()
{
	data_02088bd4 = 0;
	data_02088bd8 = 0;
}

extern "C" void func_020128d8(void *a0)
{
	Unk_020128d8 *p = (Unk_020128d8 *)a0;
	Nitro::func_02066fe8(a0, 0, 0xf4);
	p->_000 = 0x30303039;
}

s32 func_02012934(u32)
{
	return 9;
}

void func_02012d6c(u32, Save *)
{
}

extern "C" void func_02013064(void *a0)
{
	Unk_02013064 *p = (Unk_02013064 *)a0;
	Nitro::func_02066fe8(a0, 0, 0x14);
	p->_000 = 0x30303033;
	p->_00c = 1;
}
