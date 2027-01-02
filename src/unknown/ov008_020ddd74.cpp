#include "../common.hpp"

void func_02011d40();
namespace FS { namespace Cache {
void clear();
}}

class System {
public:
	static void removeUserVBlankHandler();
};


extern "C" s32 func_ov008_020dddbc();
extern "C" s32 func_ov008_020dddd8();
extern "C" void func_ov008_020dddf4();
extern "C" s32 func_ov008_020dddf8();
extern "C" void func_ov008_020df0d8();
extern "C" void func_ov008_020df110();
extern "C" void func_ov008_020e2584();
extern "C" void func_ov008_020e2640();
extern "C" void func_ov008_020e29b4();

extern "C" s32 func_ov008_020dddbc()
{
	func_ov008_020df110();
	func_ov008_020e2640();
	return 1;
}

extern "C" s32 func_ov008_020dddd8()
{
	func_ov008_020df0d8();
	func_ov008_020e2584();
	return 1;
}

extern "C" void func_ov008_020dddf4()
{
}

extern "C" s32 func_ov008_020dddf8()
{
	func_ov008_020e29b4();
	FS::Cache::clear();
	System::removeUserVBlankHandler();
	func_02011d40();
	return 1;
}

extern u32 _ZTV11EndingScene[];

extern "C" void _ZN5SceneD2Ev(void *);
extern "C" void _ZN4BasedlEPv(void *);

extern "C" void *func_ov008_020ddd94(void *self)
{
	*(u32 **)self = _ZTV11EndingScene + 2;
	_ZN5SceneD2Ev(self);
	_ZN4BasedlEPv(self);
	return self;
}
