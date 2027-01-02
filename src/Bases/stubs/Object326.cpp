#include "Object326.hpp"

namespace FS
{
void setFileCount(s32 count);
s32 GetFileId(s32 name);
void SetFileIDOffset(s32 id, s32 offset);
} // namespace FS

void *Object326::create()
{
	return new Object326();
}

// 0x020ceb24
ActorProfile Object326_Profile = { Object326::create, 326, 326, NULL };

extern "C" void _ZN18Unk_ov001_020cd098D1Ev(void *);
extern "C" void _ZdlPv(void *);
extern "C" const u8 data_ov001_020cd138[];

extern "C" void *func_ov001_020ccfdc(void *self)
{
	*(const void **)self = data_ov001_020ceb34;
	_ZN18Unk_ov001_020cd098D1Ev(self);
	return self;
}

extern "C" void *MGSceneUnknown(void *self)
{
	*(const void **)self = data_ov001_020ceb34;
	_ZN18Unk_ov001_020cd098D1Ev(self);
	_ZdlPv(self);
	return self;
}

void func_ov001_020cceb4()
{
	FS::setFileCount(0x7a5);
	s32 fileID = FS::GetFileId((s32)data_ov001_020cd138);
	s32 base = fileID - 1;
	FS::SetFileIDOffset(1, fileID);
	for (s32 i = 0; i < 0x7a5u; i++) {
		FS::SetFileIDOffset(i, (u16)(i + base));
	}
}
