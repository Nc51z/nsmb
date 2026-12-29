#include "../common.hpp"

class MGScene;
class MGScene {
public:
	void postDestroy(u32);
};

namespace Nitro {
void EnableDisplay();
}


extern u8 data_0203ab6c;
extern "C" void func_020017bc(s32, s32);

extern "C" void func_020017bc(s32 a0, s32 a1)
{
	if (a1 == 2) {
		data_0203ab6c = 0;
	}
	*(volatile u16 *)0x4000304 = (*(volatile u16 *)0x4000304 & -0x20f) | 0x20e;
	Nitro::EnableDisplay();
	*(volatile u32 *)0x4001000 = *(volatile s32 *)0x4001000 | 0x10000;
	((MGScene *)a0)->postDestroy(a1);
}
