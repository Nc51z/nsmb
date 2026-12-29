#include "../common.hpp"

class Heap;
class Heap {
public:
	void destroy();
};


extern s32 data_ov000_020caa28;
extern "C" s32 func_ov053_0215cc60();
extern "C" void func_ov053_0215cc70();

extern "C" s32 func_ov053_0215cc60()
{
	return (s32)data_ov000_020caa28;
}

extern "C" void func_ov053_0215cc70()
{
	((Heap *)data_ov000_020caa28)->destroy();
	data_ov000_020caa28 = 0;
}
