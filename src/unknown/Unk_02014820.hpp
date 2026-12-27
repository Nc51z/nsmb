#pragma once
#include "../nsmb_nitro.hpp"

// Placeholder name: 0x78-byte class whose ctor (0x02014820) and dtor (0x0201481c) are empty and out of line.
class Unk_02014820
{
      public:
	u8 _0[0x78];

	Unk_02014820();
	~Unk_02014820();

	u32 func_020141b8();
	u32 func_020141c0(u32);
	void func_02014254();
	void func_02014268();
	void func_0201443c();
	void func_020144a8();
	void func_020144bc(u32, u32, u32);
	void func_020145f8(u32, u32);
	void func_020146d0(void *bmg, u32 *messageID);
};
