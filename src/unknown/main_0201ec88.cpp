#include "../common.hpp"

// Entry of the 20-byte tables.
struct Unk_0201f220 {
	u16 _000; // 0x000
	u8 _002[0x12];
};

struct Unk_0201f340 {
	u8 _000[0x10];
	u16 _010; // 0x010
	u8 _012[0x6];
};

struct Unk_0201ef94 {
	u8 _000[0x8];
	u8 _008; // 0x008
	u8 _009[0x7];
};

struct Data_0208b168 {
	s32 _000;           // 0x000
	Unk_0201f340 *_004; // 0x004
	Unk_0201f220 *_008; // 0x008
	Unk_0201f220 *_00c; // 0x00c
	Unk_0201f220 *_010; // 0x010
	u8 _014[0x8];
	Unk_0201ef94 *_01c; // 0x01c
};

// Number of entries of each table of Data_0208b168.
struct Data_0208b130 {
	u32 _000; // 0x000
	u32 _004; // 0x004
	u32 _008; // 0x008
	u32 _00c; // 0x00c
	u32 _010; // 0x010
	u8 _014[0x8];
	u32 _01c; // 0x01c
};

struct Unk_0201f184 {
	u8 _000[0x4];
	u16 _004; // 0x004
	u16 _006; // 0x006
	u8 _008;  // 0x008
	u8 _009;  // 0x009
	u8 _00a;  // 0x00a
	u8 _00b;  // 0x00b
	u8 _00c;  // 0x00c
	u8 _00d;  // 0x00d
	u8 _00e;  // 0x00e
	u8 _00f;  // 0x00f
};

class UnkRect16;
class UnkRect32;
class Vec3_32;
Unk_0201f184 *func_0201f184(u8, UnkRect32 *);

struct Unk_0201f518 {
	u8 _000; // 0x000
	u8 _001; // 0x001
};

struct Unk_0201f5e8 {
	s8 _000; // 0x000
};

s32 func_0201f5fc(u32);
namespace FS { namespace Cache {
void unloadFile(u32);
}}


extern u8 data_02026af8[];
extern u8 data_02026bb4[];
extern u8 data_0203c894[];
extern s32 data_0203c8a0[];
extern s32 data_0203c960[];
extern s32 data_0203cc44[];
extern Data_0208b168 data_0208b168;
extern Data_0208b130 data_0208b130;
extern u8 data_0203c900[];
extern "C" s32 func_0201ed98(UnkRect16 *, Unk_0201ef94 *);
extern "C" s32 func_0201ee60(Vec3_32 *, Unk_0201ef94 *);
extern "C" s32 func_0201f5b0(s32);
extern "C" s32 func_02008934(s32, s32);
extern "C" s32 func_0201ed0c(u32);
extern "C" s32 func_0201ed38(u32, u32);
extern "C" s32 func_0201ed50(u32, u32);
extern "C" s32 func_0201f518(s32);
extern "C" s32 func_0201f5e8(s32);
extern "C" void func_0201f60c(s32);

extern "C" s32 func_0201ed0c(u32 a0)
{
	if (a0 < 0xb9) {
		return data_02026bb4[a0] != 0 ? 1 : 0;
	}
	return 0;
}

extern "C" s32 func_0201ed38(u32 a0, u32)
{
	if (a0 < 0xb9) {
		return data_02026af8[a0];
	}
	return 0;
}

extern "C" s32 func_0201ed50(u32 a0, u32 a1)
{
	if (a0 < 0xb9 && data_0203c960[a0] != 0x7a5) {
		func_02008934(data_0203c960[a0], a1);
		return 1;
	}
	return 0;
}

u8 func_0201ef94(UnkRect16 *a0)
{
	Unk_0201ef94 *entry = data_0208b168._01c;
	for (u32 i = 0; i < data_0208b130._01c; i++, entry++) {
		if (func_0201ed98(a0, entry) != 0) {
			return entry->_008;
		}
	}
	return 0;
}

extern "C" u8 func_0201f000(Vec3_32 *a0)
{
	Unk_0201ef94 *entry = data_0208b168._01c;
	for (u32 i = 0; i < data_0208b130._01c; i++, entry++) {
		if (func_0201ee60(a0, entry) != 0) {
			return entry->_008;
		}
	}
	return 0xff;
}

extern "C" u32 func_0201f06c(u8 a0)
{
	Unk_0201f184 *view = func_0201f184(a0, NULL);
	return view != NULL ? view->_006 : 0;
}

extern "C" u32 func_0201f090(u8 a0)
{
	Unk_0201f184 *view = func_0201f184(a0, NULL);
	return view != NULL ? view->_004 : 0;
}

extern "C" u32 func_0201f0b4(u8 a0)
{
	Unk_0201f184 *view = func_0201f184(a0, NULL);
	return view != NULL ? view->_00f : 0;
}

extern "C" u32 func_0201f0d8(u8 a0)
{
	return func_0201f184(a0, NULL)->_00e;
}

extern "C" u32 func_0201f0f4(u8 a0)
{
	Unk_0201f184 *view = func_0201f184(a0, NULL);
	return view != NULL ? view->_00d : 0;
}

extern "C" u32 func_0201f118(u8 a0)
{
	Unk_0201f184 *view = func_0201f184(a0, NULL);
	return view != NULL ? view->_00c : 0;
}

extern "C" u32 func_0201f13c(u8 a0)
{
	Unk_0201f184 *view = func_0201f184(a0, NULL);
	return view != NULL ? view->_00b : 0;
}

extern "C" u32 func_0201f160(u8 a0)
{
	Unk_0201f184 *view = func_0201f184(a0, NULL);
	return view != NULL ? view->_009 : 0;
}

extern "C" Unk_0201f220 *func_0201f220(u32 a0)
{
	Unk_0201f220 *table = data_0208b168._010;
	Unk_0201f220 *entry = table;
	for (u32 i = 0; i < data_0208b130._010; i++, entry++) {
		if (entry->_000 == a0) {
			return entry;
		}
	}
	return table;
}

extern "C" Unk_0201f220 *func_0201f280(u32 a0)
{
	Unk_0201f220 *table = data_0208b168._00c;
	Unk_0201f220 *entry = table;
	for (u32 i = 0; i < data_0208b130._00c; i++, entry++) {
		if (entry->_000 == a0) {
			return entry;
		}
	}
	return table;
}

extern "C" Unk_0201f220 *func_0201f2e0(u32 a0)
{
	Unk_0201f220 *table = data_0208b168._008;
	Unk_0201f220 *entry = table;
	for (u32 i = 0; i < data_0208b130._008; i++, entry++) {
		if (entry->_000 == a0) {
			return entry;
		}
	}
	return table;
}

extern "C" Unk_0201f340 *func_0201f340(u32 a0)
{
	Unk_0201f340 *table = data_0208b168._004;
	Unk_0201f340 *entry = table;
	for (u32 i = 0; i < data_0208b130._004; i++, entry++) {
		if ((entry->_010 & 0xff) == a0) {
			return entry;
		}
	}
	return table;
}

extern "C" s32 func_0201f518(s32 a0)
{
	return a0 == 0 ? ((Unk_0201f518 *)data_0208b168._000)->_000 : ((Unk_0201f518 *)data_0208b168._000)->_001;
}

u32 func_0201f53c(u32 a0, u32 a1, u32 a2)
{
	s32 count = func_0201f5b0(a0) + a1;
	s32 sum = 0;
	for (s32 i = 0; i < count; i++) {
		sum += data_0203c900[i];
	}
	return sum + a2;
}

u32 func_0201f590(u32 a0, u32 a1)
{
	s32 index = func_0201f5b0(a0) + a1;
	return data_0203c900[index];
}

extern "C" s32 func_0201f5b0(s32 a0)
{
	s32 sum = 0;
	for (s32 i = 0; i < a0; i++) {
		sum += func_0201f5fc(i);
	}
	return sum;
}

extern "C" s32 func_0201f5e8(s32 a0)
{
	return ((Unk_0201f5e8 *)data_0203c8a0[a0])->_000;
}

s32 func_0201f5fc(u32 a0)
{
	return data_0203c894[a0];
}

extern "C" void func_0201f60c(s32 a0)
{
	FS::Cache::unloadFile(data_0203cc44[a0]);
}

class UnkRect32 {
public:
	s32 x; // 0x000
	s32 y; // 0x004
	s32 w; // 0x008
	s32 h; // 0x00c
};

Unk_0201f184 *func_0201f184(u8 id, UnkRect32 *rect)
{
	u16 *entry = (u16 *)data_0208b168._01c;
	for (u32 i = 0; i < data_0208b130._01c; i++, entry += 8) {
		if (*(u8 *)(entry + 4) == id) {
			if (rect != NULL) {
				rect->x = entry[0] << 12;
				rect->y = (-entry[1]) << 12;
				rect->w = entry[2] << 12;
				rect->h = entry[3] << 12;
			}
			return (Unk_0201f184 *)entry;
		}
	}
	return NULL;
}

extern "C" s32 func_0201f468(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
	s32 value8;
	s32 value = 0;
	s32 value2 = arg0;
	s32 value3 = arg1;
	s32 value4 = arg2;
	s32 value5 = arg3;
	s32 value6 = 0;
	s32 value7 = 0;
	do {
		value8 = func_0201f5fc(value7);
		s32 value9 = 0;
		if (value8 > 0) {
			do {
				value += func_0201f590(value7, value9);
				if (value2 < value) {
					if (value3 != 0) {
						*(s32 *)value3 = value7;
					}
					if (value4 != 0) {
						*(s32 *)value4 = value9;
					}
					if (value5 != 0) {
						*(s32 *)value5 = value2 - value6;
					}
					return 1;
				}
				value9++;
				value6 = value;
			} while (value9 < value8);
		}
		value7++;
	} while (value7 < 0xb);
	return 0;
}
