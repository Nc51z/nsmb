#include "../common.hpp"

class Fader;
void func_02011d40();
namespace FS { namespace Cache {
void clear();
}}

class Fader {
public:
	void func_02007bfc();
};


extern u8 GlobalFader[];
extern "C" s32 func_ov004_020cc2e0();
extern "C" s32 func_ov004_020cc2e8();
extern "C" void func_ov004_020cc2f0();
extern "C" s32 func_ov004_020cc2f4();

extern "C" s32 func_ov004_020cc2e0()
{
	return 1;
}

extern "C" s32 func_ov004_020cc2e8()
{
	return 1;
}

extern "C" void func_ov004_020cc2f0()
{
}

extern "C" s32 func_ov004_020cc2f4()
{
	FS::Cache::clear();
	func_02011d40();
	((Fader *)GlobalFader)->func_02007bfc();
	return 1;
}
