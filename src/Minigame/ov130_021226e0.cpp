#include "ov130_021226e0.hpp"

void func_0204c0ac(void *);

extern s32 data_0203996c;
extern u16 data_0203d31c;
extern u8 data_0208b578;
extern s32 data_0208b57c;
extern u8 data_ov130_02137f63[];
extern MGGameInfo data_ov130_02137f60[];
extern const Vec3_32s data_ov130_02137bf4;
extern const Vec3_32s data_ov130_02137c00;
extern s8 data_ov130_02138590;
extern s8 data_ov130_02138594;
extern u8 data_ov130_02138598;
extern s8 data_ov130_0213859c; // volume of the music
extern s32 data_ov130_021385a0;
extern s32 data_ov130_021385a4;
extern s32 data_ov130_021385a8;
extern s32 data_ov130_021385ac;
extern SoundPlayerVolume data_ov130_021385b0[0x16];
extern const char data_ov130_02138660[];
extern u8 data_ov130_02138678[];
extern u8 data_ov130_0213867c[];
extern u8 data_ov130_02138680[][4];
extern s32 data_ov130_021395f0;
extern s32 data_ov130_021395fc;
extern u8 data_ov130_02139630;
extern s8 data_ov130_02139634;
extern u8 data_ov130_02139638;
extern u8 data_ov130_0213963c;
extern s32 data_ov130_02139644;
extern s32 data_ov130_02139648;
extern s32 data_ov130_0213964c;
extern s32 data_ov130_02139650; // sound heap
extern s32 data_ov130_02139654;
extern u8 data_ov130_02139658[];
extern u8 data_ov130_0213965c[];
extern s32 data_ov130_02139660;
extern s32 data_ov130_02139664;
extern u8 data_ov130_02139668[];
extern s32 data_ov130_0213966c;
extern u8 data_ov130_02139670[];
extern Unk_ov130_02122c84 data_ov130_02139700;
extern u8 data_ov130_02139c60[];
extern u8 data_ov130_0213ac60;
extern u8 data_ov130_0213acd0[];
extern u16 data_ov130_0213acd8[];

extern "C" {
	void func_02012788(s32, s32, s32);
	void func_0200ee9c(void (*)(s32), s32, s32, s32);
	void func_0200902c(void *, void *, s32);
	void func_02009084();
	void func_02009134(void *, s32, s32);
	void func_0200e660();
	bool func_02043464(s32 *, s32, s32);
	void *func_02044358(void *);
	void func_02044430(void *);
	void func_02009864(void *, u32);
	void *func_02044a6c(u32);
	void func_02018220(void *, s32, s32, s32, s32);
	bool func_02043d5c(Vec2_32 *, const Vec2_32 *, s32);
	bool func_02043fe0(Vec2_32 *, const Vec2_32 *, s32, s32, s32);
	bool func_02045e5c(const Vec2_32 *, const s32 *);
	BOOL MB_IsMultiBootChild();

	s32 func_ov130_02122740(s32);
	void func_ov130_021227a0(s32);
	void func_ov130_0212284c(s32);
	void func_ov130_021229d4();
	void func_ov130_02122d88();
	void func_ov130_02122db8();
	void func_ov130_02122f24(void *, s32);
	bool func_ov130_02122f30(void *, s32, s32);
	void func_ov130_02122f74(s32);
	void func_ov130_02122f84(s32, s32);
	s32 func_ov130_02123178(s32, s32, s32, s16);
	s32 func_ov130_02123200(s32);
	void func_ov130_02123314(s32, s32, s32, s32, s32, s32);
	bool func_ov130_02123364(s32, s32);
	void func_ov130_02123384(void *, s32, s32, s32, s32);
	void func_ov130_02123824(s32);
	void func_ov130_02123914(s32, s32);
	void func_ov130_02123920(void *, s32, s32);
	bool func_ov130_02124a40(void *);
}
void func_ov130_02137518(u32);

namespace Nitro
{
	void func_02057b8c(void *, void *);
	void func_02059950(void *, u32, u32, u32);
	void func_02059b68(void *);
	void func_0205d1e8();
	void func_0205d218();
	void func_0205dbec(void *, u32, s32);
	void func_0205dc14(void *, u32, s32);
	void func_0205dc3c(void *, u32, s32);
	void func_0205dcc4(void *, s32, s32);
	void func_0205dd20(s32);
	void func_0205dd50(void *);
	void func_0205de34(s32, s32);
	void func_0205de98(void *, s32);
	void func_0205df54(s32, s32);
	void func_0205e878(s32);
	bool func_0205f034(void *, const char *, s32, s32);
	void func_0205f1f0(s32, s32);
	s32 func_0205f2d4(s32);
	s32 func_0205f45c(void *, u32);
	void func_0205ffdc(s32, s32);
	bool func_020601bc(void *, s32, s32);
	void func_02060244(void *, s32);
	void func_02060290(s32);
	void func_02060bbc();
	void func_02060bec(void *, u32, s32);
	void func_020651b8();
	void func_02067e84(s32);
}

inline void drawSpriteMain(s32 index, s32 x, s32 y, s32 palette = -1)
{
	func_ov130_02125c28(0, data_02042590[index], x, y, palette, -1, 0x1000, 0x1000, 0, -1);
}

inline void drawDigitMain(s32 digit, s32 x, s32 y)
{
	s32 index = digit + 4;
	drawSpriteMain(index, x, y);
}

extern "C" void func_ov130_021226e0()
{
	for (s32 game = 0; game < 0x24; game++) {
		for (s32 i = 0; i < 5; i++) {
			s32 id = func_ov130_02122740(game);
			if (id != 0xff) {
				func_02012788(id, i, data_ov130_02137f60[game]._10[i]);
			}
		}
	}
}

extern "C" s32 func_ov130_02122740(s32 arg0)
{
	return data_ov130_02137f63[arg0 * 0x2c];
}

extern "C" u32 func_ov130_02122758(s32 player)
{
	return Input::consoleKeys[player][0] & 8;
}

extern "C" void func_ov130_02122770()
{
	func_ov130_02122f74(5);
}

extern "C" void func_ov130_02122780()
{
	func_0200ee9c(func_ov130_021227a0, 0, 10, 1);
}

extern "C" void func_ov130_021227a0(s32)
{
	u16 previous = data_0203d31c;
	u16 current = data_0203d318;
	MGSceneProfile *profile = 0;
	if (previous != current) {
		profile = (MGSceneProfile *)CurrentProfileTable[current];
		if (previous == 0x181) {
			func_02009134(profile->_10, 0, 0);
		} else {
			func_0200902c(profile->_10, ((MGSceneProfile *)CurrentProfileTable[previous])->_10, 1);
		}
		data_0203d31c = current;
	}
	if (MB_IsMultiBootChild() && profile) {
		func_ov130_0212284c(profile->_0c);
	}
}

extern "C" void func_ov130_0212284c(s32 arg0)
{
	s32 sound;
	switch (arg0) {
	case 11:
		sound = 8;
		break;
	case 6:
		sound = 9;
		break;
	case 13:
		sound = 10;
		break;
	case 12:
		sound = 11;
		break;
	case 5:
		sound = 12;
		break;
	case 8:
		sound = 13;
		break;
	case 10:
		sound = 14;
		break;
	case 9:
		sound = 15;
		break;
	case 7:
		sound = 16;
		break;
	case 14:
		sound = 17;
		break;
	case 15:
		sound = 18;
		break;
	case 29:
		sound = 19;
		break;
	case 30:
		sound = 20;
		break;
	default:
		return;
	}
	func_ov130_02122f74(sound);
}

extern "C" bool func_ov130_02122958()
{
	if (isSessionOpen()) {
		func_0200f3d8();
	}
	if (MB_IsMultiBootChild()) {
		return false;
	}
	func_ov130_021229d4();
	MGScene::func_02024bec(0x148, 0, 0);
	return true;
}

extern "C" void func_ov130_021229d4()
{
	data_ov130_021395fc = 0;
	data_ov130_021395f0 = 0;
	data_ov130_02137df0 = -1;
	func_02009084();
	func_ov130_02123688(0);
	func_ov130_02122d88();
	func_ov130_02122f60();
	func_ov130_02137518(0);
	data_ov130_0213ac60 = 0;
}

void Unk_ov130_02122c84::func_ov130_02122a3c(Unk_ov130_02122cc8 *entry)
{
	Unk_ov130_02122cc8 *previous = entry->previous;
	Unk_ov130_02122cc8 *next = entry->next;
	if (previous == 0) {
		this->lists[entry->id & 0xf] = next;
	} else {
		previous->next = next;
	}
	if (next != 0) {
		next->previous = previous;
	}
	entry->func_ov130_02122cc8();
}

void Unk_ov130_02122c84::func_ov130_02122a7c(Unk_ov130_02122cc8 *entry)
{
	u32 list = entry->id & 0xf;
	if (this->lists[list] == 0) {
		this->lists[list] = entry;
	} else {
		this->lists[list]->previous = entry;
		entry->next = this->lists[list];
		this->lists[list] = entry;
	}
}

u32 Unk_ov130_02122c84::func_ov130_02122aa8(s32 arg0, s32 arg1, s16 arg2)
{
	for (s32 i = 0; i < 0x40; i++) {
		if (this->entries[this->index].id == 0) {
			this->lastID++;
			if (this->lastID == 0) {
				this->lastID++;
			}
			this->entries[this->index].func_ov130_02122ce8(this->lastID, arg0, arg1, arg2);
			this->func_ov130_02122a7c(&this->entries[this->index]);
			return this->lastID;
		}
		this->index = (this->index + 1) % 0x40;
	}
	return 0;
}

Unk_ov130_02122cc8 *Unk_ov130_02122c84::func_ov130_02122b68(u32 id)
{
	if (id == 0) {
		return 0;
	}
	for (Unk_ov130_02122cc8 *entry = this->lists[id & 0xf]; entry != 0; entry = entry->next) {
		if (id == entry->id) {
			return entry;
		}
	}
	return 0;
}

void Unk_ov130_02122c84::func_ov130_02122ba8()
{
	Unk_ov130_02122cc8 *entry = this->entries;
	for (s32 i = 0; i < 0x40; i++, entry++) {
		if (entry->id != 0) {
			entry->active = 0;
			this->func_ov130_02122a3c(entry);
			this->index = i;
		}
	}
}

void Unk_ov130_02122c84::func_ov130_02122bf8()
{
	Unk_ov130_02122cc8 *entry = this->entries;
	for (s32 i = 0; i < 0x40; i++, entry++) {
		if (entry->id != 0) {
			if (entry->active == 1) {
				entry->active = 0;
			} else {
				this->func_ov130_02122a3c(entry);
				this->index = i;
			}
		}
	}
}

void Unk_ov130_02122c84::func_ov130_02122c54()
{
	Unk_ov130_02122cc8 *entry = this->entries;
	for (s32 i = 0; i < 0x40; i++, entry++) {
		Nitro::func_0205dd50(&entry->handle);
	}
}

Unk_ov130_02122c84::Unk_ov130_02122c84()
{
	this->lastID = 0;
	this->index = 0;
	for (s32 i = 0; i < 0x10; i++) {
		this->lists[i] = 0;
	}
}

void Unk_ov130_02122cc8::func_ov130_02122cc8()
{
	Nitro::func_0205de98(&this->handle, this->fadeFrames);
	this->id = 0;
}

void Unk_ov130_02122cc8::func_ov130_02122ce8(u32 id, s32 arg1, s32 arg2, s16 arg3)
{
	this->id = id;
	this->fadeFrames = arg3;
	this->active = 1;
	this->previous = 0;
	this->next = 0;
	func_ov130_02122f30(&this->handle, arg1, arg2);
}

extern "C" void func_ov130_02122d28()
{
	data_ov130_02139664 = 0;
	func_ov130_021234fc(0x1e, 0x555);
}

extern "C" bool func_ov130_02122d50()
{
	data_ov130_02139664 = 1;
	return func_ov130_021234fc(0x1e, 0x6777);
}

extern "C" void func_ov130_02122d78()
{
	Nitro::func_0205dd20(1);
}

extern "C" void func_ov130_02122d88()
{
	Nitro::func_02060bbc();
	Nitro::func_02060bec(data_ov130_02139c60, 0x1000, data_0208b57c);
}

extern "C" void func_ov130_02122db8()
{
	s32 current = data_ov130_021385a4;
	data_ov130_02139648 = 0x7f000;
	data_ov130_0213859c = 0x7f;
	data_ov130_0213964c = 0x7f000;
	if (current >= 0) {
		data_ov130_021385a4 = -1;
		Nitro::func_0205de98(data_ov130_02139668, 0);
	}
	data_ov130_021385ac = -1;
	data_ov130_021385a0 = -1;
	data_ov130_02139654 = 0;
	data_ov130_02139634 = 0;
	data_ov130_02138594 = -1;
}

extern "C" void func_ov130_02122e5c()
{
	for (u32 i = 0; i < 0x16; i++) {
		Nitro::func_0205df54(data_ov130_021385b0[i].player, data_ov130_021385b0[i].volume);
	}
}

extern "C" void func_ov130_02122e94()
{
	for (u32 i = 0; i < 0x16; i++) {
		s32 player = data_ov130_021385b0[i].player;
		if (player != 13) {
			Nitro::func_0205de34(player, 0);
			Nitro::func_0205df54(player, 0);
		}
		Nitro::func_02067e84(1);
	}
}

extern "C" void func_ov130_02122ef4()
{
	for (u32 i = 0; i < 0x16; i++) {
		Nitro::func_0205df54(data_ov130_021385b0[i].player, 0);
	}
}

extern "C" void func_ov130_02122f24(void *handle, s32 sequence)
{
	Nitro::func_02060244(handle, sequence);
}

extern "C" bool func_ov130_02122f30(void *handle, s32 archive, s32 index)
{
	if (data_0208b578 == 0) {
		return true;
	}
	return Nitro::func_020601bc(handle, archive, index);
}

void func_ov130_02122f60()
{
	data_ov130_02139630 = 0;
}

extern "C" void func_ov130_02122f74(s32 arg0)
{
	func_ov130_02122f84(arg0, 1);
}

extern "C" void func_ov130_02122f84(s32 group, s32 arg1)
{
	if (MB_IsMultiBootChild()) {
		if (group < 3 || group >= 0x15) {
			return;
		}
		func_ov130_02123914(group, data_ov130_02139650);
		func_0200e660();
		data_ov130_02138598 = arg1;
		data_ov130_0213963c = group;
		return;
	}
	if (group == 0) {
		func_ov130_02123914(group, data_ov130_02139650);
		data_ov130_02139660 = Nitro::func_0205f2d4(data_ov130_02139650);
		func_ov130_02123914(1, data_ov130_02139650);
	} else if (group == 1) {
		Nitro::func_0205f1f0(data_ov130_02139650, data_ov130_02139660);
		func_ov130_02123914(group, data_ov130_02139650);
	} else if (group == 2) {
		Nitro::func_0205f1f0(data_ov130_02139650, data_ov130_02139660);
		func_ov130_02123914(group, data_ov130_02139650);
	} else if (data_ov130_0213963c != group) {
		Nitro::func_0205f1f0(data_ov130_02139650, data_ov130_02139660);
		func_ov130_02123914(group, data_ov130_02139650);
		data_ov130_0213966c = Nitro::func_0205f2d4(data_ov130_02139650);
	}
	data_ov130_02138598 = arg1;
	data_ov130_0213963c = group;
	data_ov130_02139630 = 0;
}

extern "C" s32 func_ov130_02123108(s32 id, s32 index, s16 fadeFrames)
{
	return func_ov130_02123178(id, 1, index, fadeFrames);
}

extern "C" s32 func_ov130_02123120(s32 id, s32 archive, s32 index, s32 flags, s32 arg4, s32 arg5, s32 arg6, s16 fadeFrames)
{
	id = func_ov130_02123178(id, archive, index, fadeFrames);
	Unk_ov130_02122cc8 *entry = data_ov130_02139700.func_ov130_02122b68(id);
	if (entry) {
		func_ov130_02123384(&entry->handle, flags, arg4, arg5, arg6);
	}
	return id;
}

extern "C" s32 func_ov130_02123200(s32 x)
{
	s32 pan = x * 0x4c / 0x100000 + 0x1a;
	if (pan < 0x1a) {
		return 0x1a;
	}
	if (pan > 0x66) {
		pan = 0x66;
	}
	return pan;
}

extern "C" s32 func_ov130_02123178(s32 id, s32 archive, s32 index, s16 fadeFrames)
{
	Unk_ov130_02122cc8 *entry = data_ov130_02139700.func_ov130_02122b68(id);
	if (entry) {
		entry->active = 1;
		return entry->id;
	}
	return data_ov130_02139700.func_ov130_02122aa8(archive, index, fadeFrames);
}

extern "C" void func_ov130_021231c8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
	func_ov130_02123314(1, arg0, arg1, arg2, arg3, arg4);
}

extern "C" void func_ov130_02123230(s32 arg0, s32 arg1, s32 arg2)
{
	func_ov130_02123314(1, arg0, 5, arg2, 0, func_ov130_02123200(arg1));
}

extern "C" void func_ov130_02123270(s32 arg0, s32 arg1)
{
	func_ov130_02123314(1, arg0, 4, 0, 0, func_ov130_02123200(arg1));
}

extern "C" bool func_ov130_021232a8(s32 arg0)
{
	return func_ov130_02123364(1, arg0);
}

void func_ov130_021232bc(u32 sound)
{
	func_ov130_02123364(1, sound);
}

extern "C" void func_ov130_021232d0(s32 archive, s32 index, s32 tracks, s32 pan)
{
	func_ov130_02122f30(data_ov130_0213965c, archive, index);
	Nitro::func_0205dbec(data_ov130_0213965c, tracks, pan);
}

extern "C" void func_ov130_02123314(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
	func_ov130_02122f30(data_ov130_0213965c, arg0, arg1);
	func_ov130_02123384(data_ov130_0213965c, arg2, arg3, arg4, arg5);
}

extern "C" bool func_ov130_02123364(s32 arg0, s32 arg1)
{
	return func_ov130_02122f30(data_ov130_0213965c, arg0, arg1);
}

extern "C" void func_ov130_02123384(void *handle, s32 flags, s32 arg2, s32 arg3, s32 arg4)
{
	if (flags & 1) {
		Nitro::func_0205dc3c(handle, 0xffff, arg2);
	}
	if (flags & 2) {
		Nitro::func_0205dc14(handle, 0xffff, arg3);
	}
	if (flags & 4) {
		Nitro::func_0205dbec(handle, 0xffff, arg4 - 0x40);
	}
}

extern "C" bool func_ov130_021233e0(s32 sequence, s32 arg1, s32 arg2, s32 speed, s32 force)
{
	if (arg2 == 0) {
		if (force == 0) {
			if ((data_ov130_021385a4 >= 0 && data_ov130_021385a4 != sequence) || (data_ov130_02139654 == 0 && data_ov130_0213859c == arg1 && data_ov130_02139648 == arg1 << 12)) {
				return true;
			}
		}
	} else {
		s32 current = data_ov130_021385a4;
		if (current < 0 || force != 0) {
			if (current != sequence) {
				data_ov130_021385a4 = sequence;
				func_ov130_02122f24(data_ov130_02139668, sequence);
			}
		} else if (current != sequence) {
			return false;
		}
	}
	data_ov130_0213859c = arg1;
	data_ov130_02139634 = arg2;
	data_ov130_0213964c = speed;
	return data_ov130_02139648 == arg1 << 12 && data_ov130_02139654 == arg2 << 12;
}

extern "C" bool func_ov130_021234fc(s32 volume, s32 speed)
{
	data_ov130_0213859c = volume;
	data_ov130_0213964c = speed;
	return data_ov130_02139648 == data_ov130_0213859c << 12;
}

extern "C" void func_ov130_02123534()
{
	func_02043464(&data_ov130_02139648, data_ov130_0213859c << 12, data_ov130_0213964c);
	func_ov130_02123920(data_ov130_02139658, data_ov130_02139648 >> 12, 0);
}

extern "C" void func_ov130_02123588(s32 frames)
{
	Nitro::func_0205de34(0, frames);
	Nitro::func_0205de34(1, frames);
	Nitro::func_0205de34(0xe, frames);
	Nitro::func_0205de34(0x15, frames);
	Nitro::func_0205de34(0x1f, frames);
}

extern "C" void func_ov130_021235d0()
{
	if (data_ov130_02138594 < 0) {
		return;
	}
	data_ov130_0213859c = data_ov130_02138594;
	data_ov130_02139634 = data_ov130_02138590;
	data_ov130_02138594 = -1;
}

extern "C" void func_ov130_02123624()
{
	if (data_ov130_02138594 >= 0) {
		return;
	}
	data_ov130_02138594 = data_ov130_0213859c;
	data_ov130_02138590 = data_ov130_02139634;
	data_ov130_0213859c = 0x40;
	data_ov130_02139634 = 0x40;
	data_ov130_0213964c = 0xc999;
}

extern "C" void func_ov130_02123688(s32 frames)
{
	data_ov130_02139640 = -1;
	Nitro::func_0205de98(data_ov130_02139658, frames);
}

extern "C" void func_ov130_021236b0(s32 sequence)
{
	data_ov130_02139664 = 0;
	data_ov130_02139644 = 0;
	if (sequence < 0) {
		Nitro::func_0205de98(data_ov130_02139658, 0);
	} else {
		if (data_ov130_021385a4 < 0 || data_ov130_02139640 < 0 || data_ov130_021385a8 != sequence) {
			func_ov130_02122f24(data_ov130_02139658, sequence);
		}
		func_ov130_02123920(data_ov130_02139658, 0x7f, 0);
		Nitro::func_0205de98(data_ov130_02139668, 0);
	}
	data_ov130_02139640 = sequence;
	data_ov130_021385a8 = sequence;
	func_ov130_02122db8();
}

extern "C" void func_ov130_02123534();

extern "C" void func_ov130_02123768()
{
	if (data_0208b578 == 0) {
		return;
	}
	func_ov130_02123534();
	if (data_ov130_021385a4 >= 0) {
		func_02043464(&data_ov130_02139654, data_ov130_02139634 << 12, data_ov130_0213964c);
		func_ov130_02123920(data_ov130_02139668, data_ov130_02139654 >> 12, 0);
		if (data_ov130_02139654 == 0) {
			data_ov130_021385a4 = -1;
			Nitro::func_0205de98(data_ov130_02139668, 0);
		}
	}
	data_ov130_02139700.func_ov130_02122bf8();
	Nitro::func_0205d1e8();
}

extern "C" void func_ov130_02123824(s32)
{
	Nitro::func_0205d218();
	s32 heap = Nitro::func_0205f45c(func_02044a6c(0x100000), 0x100000);
	data_ov130_02139650 = heap;
	if (!Nitro::func_0205f034(data_ov130_02139670, data_ov130_02138660, heap, 0) && MB_IsMultiBootChild()) {
		Nitro::func_020651b8();
	}
	Nitro::func_02060290(data_ov130_02139650);
	MB_IsMultiBootChild();
	Nitro::func_0205dd50(data_ov130_02139658);
	Nitro::func_0205dd50(data_ov130_02139668);
	Nitro::func_0205dd50(data_ov130_0213965c);
	data_ov130_02139700.func_ov130_02122c54();
	Nitro::func_0205e878(2);
	Nitro::func_02060bec(data_ov130_02139c60, 0x1000, 0);
	data_0208b57c = 0;
	data_0208b578 = 1;
}

extern "C" void func_ov130_02123904()
{
	func_ov130_02123824(0);
}

extern "C" void func_ov130_02123914(s32 group, s32 heap)
{
	Nitro::func_0205ffdc(group, heap);
}

extern "C" void func_ov130_02123920(void *handle, s32 volume, s32 frames)
{
	if (data_ov130_02139638 != 0) {
		volume = 0;
		frames = 0;
	}
	Nitro::func_0205dcc4(handle, volume, frames);
}

void Unk_ov130_02123c78::render()
{
	if (this->_4c != 0) {
		drawSpriteMain(this->_4d + 0x35, this->x - 0x58, this->y + 8);
		s32 value = this->_48;
		bool drawn = false;
		if (value >= 100) {
			drawDigitMain(value / 100, this->x + 0x3c, this->y + 4);
			value %= 100;
			drawn = true;
		}
		if (drawn || value >= 10) {
			drawDigitMain(value / 10, this->x + 0x44, this->y + 4);
		}
		drawDigitMain(value % 10, this->x + 0x4c, this->y + 4);
	}
	Unk_ov130_02124068::render();
}

void Unk_ov130_02123c78::func_ov130_02123b20(s32 player, u32 arg1, u8 arg2)
{
	u8 rank = 0;
	while (player != data_ov130_0213accc[rank]) {
		rank++;
	}
	u8 y = data_ov130_0213867c[data_02088804 - 1] + rank * data_ov130_02138678[data_02088804 - 1];
	if (arg2 != 0) {
		this->func_ov130_02123f80(player, rank * 0xc + 0x78, y, arg1);
	} else {
		this->func_ov130_02123f80(player, 0x80, y, arg1);
	}
	this->func_ov130_02123e18();
	this->_48 = data_ov130_0213acd8[data_ov130_0213accc[rank]];
	this->_4d = data_ov130_0213acd0[(u8)player];
	if (this->_4d >= data_02088804 - 1) {
		this->_4d = data_02088804 - 1;
	}
	this->_4c = arg2;
}

Unk_ov130_02123c78::~Unk_ov130_02123c78()
{
}

Unk_ov130_02123c78::Unk_ov130_02123c78()
{
}

void Unk_ov130_02123df8::func_ov130_02123c98()
{
	if (this->_42 != data_020887f0) {
		this->x = 0x168;
		this->y = data_ov130_02138680[data_02088804 - 1][this->_42];
	}
	Vec2_32 target(0x80000, data_ov130_02138680[data_02088804 - 1][this->_42] << 12);
	this->func_ov130_021244e8(target, 0x20000);
	func_02018220(getPlayerInfo(this->_42), 1, this->_42, 0, 0);
}

void Unk_ov130_02123df8::func_ov130_02123d8c(s32 player)
{
	this->func_ov130_02123f80(player, 0x180, 0x60, 1);
}

Unk_ov130_02123df8::~Unk_ov130_02123df8()
{
}

Unk_ov130_02123df8::Unk_ov130_02123df8()
{
}

void Unk_ov130_02124068::func_ov130_02123e18()
{
	if (this->_42 == data_020887f0) {
		this->_44 = 1;
		this->_45 = 0;
	}
}

void Unk_ov130_02124068::render()
{
	s32 palette;
	if (this->_44 != 0) {
		this->_45++;
		if (this->_45 >= 0x3c) {
			this->_45 = 0;
		}
		palette = this->_45 >= 0x24 ? 5 : 6;
	} else {
		palette = -1;
	}
	Vec2_16 position;
	position.x = this->x;
	position.y = this->y;
	if (this->_43 != 1) {
		drawSpriteMain(this->_42 + 0xd3, position.x, position.y);
		drawSpriteMain(this->_40, position.x, position.y, palette);
	}
	if (this->_43 != 0) {
		func_ov130_02126290(data_02042590[this->_42 + 0xd3], position.x, position.y);
		func_ov130_021262dc(data_02042590[this->_40], position.x, position.y, palette, -1);
	}
}

void Unk_ov130_02124068::func_ov130_02123f80(s32 player, s16 x, s16 y, u32 arg3)
{
	this->func_ov130_0212469c(0, x, y, 0x58, 0x10);
	this->_40 = player;
	this->_42 = player;
	this->_43 = arg3;
	this->_44 = 0;
	this->_45 = 0;
	func_02018220(getPlayerInfo(player), 2, player, 0, 0);
}

Unk_ov130_02124068::~Unk_ov130_02124068()
{
}

Unk_ov130_02124068::Unk_ov130_02124068()
{
}

void Unk_ov130_0212421c::func_ov130_02124088()
{
	this->func_ov130_0212456c(this->_40, 0x4000);
}

void Unk_ov130_0212421c::render()
{
	if (this->_52 != 0) {
		func_ov130_02126290(data_02042590[this->_50 + this->frame], this->x, this->y);
	}
}

void Unk_ov130_0212421c::update()
{
	if (data_0208b614->isDone() && this->_4c != 0) {
		this->func_ov130_02124088();
	}
	MGButton::update();
}

void Unk_ov130_0212421c::func_ov130_02124154(s16 x, s16 y, u8 arg2, u8 arg3)
{
	this->_50 = 0x96;
	this->_40.x = x << 12;
	this->_40.y = y << 12;
	this->_4c = arg3;
	if (arg3 == 0) {
		y -= 0x30;
	}
	this->_52 = arg2;
	this->func_ov130_0212469c(0, x, y, 8, 0x38);
}

Unk_ov130_0212421c::~Unk_ov130_0212421c()
{
}

Unk_ov130_0212421c::Unk_ov130_0212421c()
{
}

void Unk_ov130_021244b8::func_ov130_02124248(u32 arg0)
{
	if (arg0) {
		this->func_ov130_0212456c(this->_4c, 0x4000);
	} else {
		this->func_ov130_0212456c(this->_40, 0x4000);
	}
}

bool Unk_ov130_021244b8::func_ov130_021242c4(s32 player)
{
	if (!data_0208b614->isDone()) {
		return false;
	}
	bool pressed = this->func_ov130_021245d0(player);
	if (pressed) {
		this->func_ov130_021247b8();
		this->enabled = 0;
		func_ov130_021232bc(0x1f);
	}
	return pressed;
}

void Unk_ov130_021244b8::render()
{
	func_ov130_02126290(data_02042590[this->_5c + this->frame], this->x, this->y);
}

void Unk_ov130_021244b8::update()
{
	if (data_0208b614->isDone()) {
		if (this->_58 != 0) {
			this->func_ov130_02124248(1);
		} else {
			this->func_ov130_02124248(0);
		}
	}
	MGButton::update();
}

void Unk_ov130_021244b8::func_ov130_021243c4(s16 x, s16 y, u8 arg2, u8 arg3)
{
	if (arg2 != 0) {
		this->_5c = 0x46;
	} else {
		this->_5c = 0x9d;
	}
	this->_4c.x = x << 12;
	this->_4c.y = y << 12;
	this->_58 = arg3;
	if (arg3 == 0) {
		y += 0x30;
	}
	this->func_ov130_0212469c(1, x, y, 0x10, 0x10);
	this->_40.set(this->x << 12, this->y << 12);
}

Unk_ov130_021244b8::~Unk_ov130_021244b8()
{
}

Unk_ov130_021244b8::Unk_ov130_021244b8()
{
}

void MGButton::func_ov130_021244e8(Vec2_32 target, s32 speed)
{
	if (this->moving == 2 && func_02045e5c(&target, &this->target.x)) {
		return;
	}
	if (this->x == target.x >> 12 && this->y == target.y >> 12) {
		return;
	}
	this->position.x = this->x << 12;
	this->position.y = this->y << 12;
	this->target.x = target.x;
	this->target.y = target.y;
	this->speed = speed;
	this->moving = 2;
}

void MGButton::func_ov130_0212456c(Vec2_32 target, s32 speed)
{
	if (this->x == target.x >> 12 && this->y == target.y >> 12) {
		return;
	}
	this->position.x = this->x << 12;
	this->position.y = this->y << 12;
	this->target.x = target.x;
	this->target.y = target.y;
	this->speed = speed;
	this->moving = 1;
}

bool MGButton::func_ov130_021245d0(s32 player)
{
	if (this->moving != 0) {
		return false;
	}
	return this->func_ov130_021247e4(player);
}

void MGButton::update()
{
	if (this->moving != 0) {
		if (this->moving == 2) {
			func_02043fe0(&this->position, &this->target, 0x400, this->speed, 0x800);
		} else {
			func_02043d5c(&this->position, &this->target, this->speed);
		}
		this->x = this->position.x >> 12;
		this->y = this->position.y >> 12;
		if (this->x == (s16)(this->target.x >> 12) && this->y == (s16)(this->target.y >> 12)) {
			this->moving = 0;
		}
	}
	MGButtonBase::update();
}

void MGButton::func_ov130_0212469c(s32 type, s16 x, s16 y, s16 halfWidth, s16 halfHeight)
{
	this->func_ov130_02124934(type, x, y, halfWidth, halfHeight);
	this->moving = 0;
}

MGButton::~MGButton()
{
}

MGButton::MGButton()
{
}

void MGButtonBase::func_ov130_02124794()
{
	if (this->frame != 0) {
		this->frame = 0;
	} else {
		this->frame = 1;
	}
	this->_0c = this->_18;
}

void MGButtonBase::func_ov130_021247b8()
{
	if (this->frame == 0) {
		this->frame = 1;
	} else {
		this->func_ov130_02124794();
	}
}

bool MGButtonBase::func_ov130_021247e4(s32 player)
{
	if (this->enabled == 0 || this->_0c != 0) {
		return false;
	}
	if (player < 0) {
		player = data_020887f0;
	}
	bool pressed = false;
	bool inside = false;
	if (data_0208b4c8[player].pressed != 0) {
		s32 x = data_0208b4c8[player].x - this->x;
		s32 y = data_0208b4c8[player].y - this->y;
		if (x >= -this->halfWidth && x <= this->halfWidth && y >= -this->halfHeight && y <= this->halfHeight) {
			inside = true;
		}
	}
	if (inside) {
		if ((this->_14 == 1 && data_0208b4c8[player].triggered != 0) || (this->_14 == 2 && this->_1c == 0)) {
			pressed = true;
		}
	}
	this->_1c = inside;
	return pressed;
}

void MGButton::render()
{
}

void MGButtonBase::update()
{
	if (this->_0c > 0) {
		this->_0c -= data_0203996c;
		if (this->_0c <= 0) {
			if (this->frame != 0) {
				this->frame = 0;
			} else {
				this->frame = 1;
			}
		}
	}
}

void MGButtonBase::func_ov130_02124934(s32 type, s16 x, s16 y, s16 halfWidth, s16 halfHeight)
{
	this->_14 = type;
	this->x = x;
	this->y = y;
	this->halfWidth = halfWidth;
	this->halfHeight = halfHeight;
	this->_0c = 0;
	this->frame = 0;
	this->_1c = 0;
	if (this->_14 >= 1) {
		this->enabled = 1;
	}
	this->_18 = 10;
}

MGButtonBase::~MGButtonBase()
{
}

MGButtonBase::MGButtonBase()
{
}

extern "C" void *func_ov130_021249cc(void *file)
{
	return func_02044358(file);
}

MGFileA::~MGFileA()
{
	func_02044430(this);
}

MGFileA::MGFileA(u32 fileID)
{
	func_02009864(this, fileID);
}

extern "C" void *func_ov130_02124a00(u8 *file)
{
	void *data = func_02044358(file);
	if (file[2] == 1 && data) {
		Nitro::func_02059b68(data);
		func_ov130_02124a40(file);
	}
	return data;
}

MGFileB::~MGFileB()
{
	func_02044430(this);
}

MGFileB::MGFileB(u32 fileID)
{
	func_02009864(this, fileID);
}

extern "C" bool func_ov130_02124a40(void *)
{
	return true;
}

void Unk_ov130_02124c98::func_ov130_02124a70(const Mat4x3 &transform, s32 scaleX, s32 scaleY, s32 scaleZ, u8 polygonID)
{
	Vec3_32s scale = { scaleX, scaleY, scaleZ };
	Ns3dMaterialList *materials = Ns_3dGetMaterials(this->model);
	Ns3dMaterialData *material = Ns_3dGetMaterial(materials, 0);
	material->polyAttr &= ~0x3f1f00f0;
	material->polyAttr |= polygonID << 0x10 | 0x70;
	Game_modelMatrix = transform;
	Game_modelMatrix.v[3][1] += 0x2000;
	this->func_ov130_02124b88(&Game_modelMatrix, 1, &scale, 0, 0);
	material = Ns_3dGetMaterial(materials, 0);
	material->polyAttr &= ~0x3f0000f0;
	material->polyAttr |= 0x10000b0;
	this->func_ov130_02124b88(&Game_modelMatrix, 1, &scale, 0, 0);
}

void Unk_ov130_02124c98::func_ov130_02124b88(const Mat4x3 *transform, u32 arg1, const Vec3_32s *scale, u32 arg3, u32 arg4)
{
	Ns_3dSendCmd(0x17, (u32 *)&Ns_3dGs.matrixCamera, 12);
	Ns_3dSendCmd(0x19, (u32 *)transform, 12);
	if (scale) {
		Ns_3dSendCmd(0x1b, (u32 *)scale, 3);
	}
	Nitro::func_02059950(this->model, arg3, arg4, arg1);
}

void Unk_ov130_02124c98::func_ov130_02124bf8(void *bmd, u32 modelID, void *btx)
{
	this->model = Ns_3dGetModel(Ns_3dGetModelList((Ns3dFileHeader *)bmd), modelID);
	if (btx) {
		this->texture = Ns_3dGetTexture((Ns3dFileHeader *)btx);
	}
}

Unk_ov130_02124c98::~Unk_ov130_02124c98()
{
}

Unk_ov130_02124c98::Unk_ov130_02124c98()
{
}

void Unk_ov130_0212514c::setAnimation(void *bca, u32 animID, s32 steps, u32 type, s32 speed, u16 frame)
{
	Ns3dAnimationData *data = Ns_3dGetAnimation((Ns3dFileHeader *)bca, animID);
	if (this->currentAnimation == data) {
		this->frameController.setAnimationType(type);
		this->frameController.speed = speed;
		return;
	}
	if (this->lastAnimID == animID && this->blendRatio != 0x1000) {
		this->blendRatio = Ns_3dAnimationGetRatio(this->blendAnims[this->selector2].animation);
	} else {
		this->blendRatio = 0;
	}
	this->lastAnimation = this->currentAnimation;
	this->currentAnimation = data;
	this->lastAnimID = this->currentAnimID;
	this->currentAnimID = animID;
	this->selector2 = this->selector1;
	this->selector1 = (this->selector1 + 1) & 1;
	this->detachAnimation(&this->blendAnims[this->selector1]);
	Ns_3dAnimationInit(this->blendAnims[this->selector1].animation, data, this->model, nullptr);
	this->attachAnimation(&this->blendAnims[this->selector1]);
	this->frameController.init(this->currentAnimation->frameCount, type, speed, frame);
	if (steps <= 0) {
		this->blendRatio = 0x1000;
		this->detachAnimation(&this->blendAnims[this->selector2]);
		return;
	}
	this->blendStep = FixedDiv(0x1000, (steps + 1) << 12);
	Ns_3dAnimationSetRatio(this->blendAnims[this->selector1].animation, this->blendRatio);
	Ns_3dAnimationSetRatio(this->blendAnims[this->selector2].animation, 0x1000 - this->blendRatio);
}

void Unk_ov130_0212514c::update()
{
	this->frameController.update();
	if (this->blendRatio < 0x1000) {
		this->blendRatio += this->blendStep;
		if (this->blendRatio >= 0x1000) {
			this->blendRatio = 0x1000;
			this->detachAnimation(&this->blendAnims[this->selector2]);
		}
	}
}

void Unk_ov130_0212514c::virt_14(const Vec3_32s *scale)
{
	Ns_3dAnimationSetFrame(this->blendAnims[this->selector1].animation, this->frameController.currentFrame);
	Ns_3dAnimationSetRatio(this->blendAnims[this->selector1].animation, this->blendRatio);
	Ns_3dAnimationSetRatio(this->blendAnims[this->selector2].animation, 0x1000 - this->blendRatio);
	Unk_ov130_02125664::virt_14(scale);
}

void Unk_ov130_0212514c::render()
{
	Ns_3dAnimationSetFrame(this->blendAnims[this->selector1].animation, this->frameController.currentFrame);
	Ns_3dAnimationSetRatio(this->blendAnims[this->selector1].animation, this->blendRatio);
	Ns_3dAnimationSetRatio(this->blendAnims[this->selector2].animation, 0x1000 - this->blendRatio);
	Unk_ov130_02125664::render();
}

void Unk_ov130_0212514c::render(const Vec3_32s *scale)
{
	Ns_3dAnimationSetFrame(this->blendAnims[this->selector1].animation, this->frameController.currentFrame);
	Ns_3dAnimationSetRatio(this->blendAnims[this->selector1].animation, this->blendRatio);
	Ns_3dAnimationSetRatio(this->blendAnims[this->selector2].animation, 0x1000 - this->blendRatio);
	Unk_ov130_02125664::render(scale);
}

void Unk_ov130_0212514c::detachAnimation(BlendAnimation *anim)
{
	if (anim->attached) {
		Ns_3dDrawableDetachAnimation(&this->drawable, anim->animation);
		anim->attached = false;
	}
}

void Unk_ov130_0212514c::attachAnimation(BlendAnimation *anim)
{
	Ns_3dDrawableAttachAnimation(&this->drawable, anim->animation);
	anim->attached = true;
}

bool Unk_ov130_0212514c::create(void *bmd, void *bca, u32 modelID, u32 animID, u32 polygonID)
{
	if (!Unk_ov130_02125664::create(bmd, modelID, polygonID)) {
		return false;
	}
	this->animFile = bca;
	s32 i;
	Ns3dAnimationData *data = Ns_3dGetAnimation((Ns3dFileHeader *)this->animFile, animID);
	if (!data) {
		return false;
	}
	u32 size = Ns_3dAnimationGetSize(data, this->model);
	for (i = 0; i < 2; i++) {
		this->blendAnims[i].animation = (Ns3dAnimation *)new u8[size];
		if (!this->blendAnims[i].animation) {
			return false;
		}
		Ns_3dAnimationInit(this->blendAnims[i].animation, data, this->model, nullptr);
	}
	this->currentAnimation = data;
	this->currentAnimID = animID;
	this->frameController.init(data->frameCount, FrameCtrl::Looping, 0x1000, 0);
	this->attachAnimation(&this->blendAnims[this->selector1]);
	return true;
}

Unk_ov130_0212514c::~Unk_ov130_0212514c()
{
	for (s32 i = 0; i < 2; i++) {
		if (this->blendAnims[i].animation) {
			func_0204c0ac(this->blendAnims[i].animation);
			this->blendAnims[i].animation = nullptr;
		}
	}
}

Unk_ov130_0212514c::Unk_ov130_0212514c()
{
	for (s32 i = 0; i < 2; i++) {
		this->blendAnims[i].animation = nullptr;
		this->blendAnims[i].attached = false;
	}
	this->lastAnimation = nullptr;
	this->currentAnimID = 0;
	this->lastAnimID = 0;
	this->selector1 = 0;
	this->selector2 = 0;
	this->frameController.currentFrame = 0;
	this->frameController.speed = 0x1000;
	this->blendRatio = 0x1000;
}

void Unk_ov130_021253f8::setAnimation(void *bca, u32 animID, u32 type, s32 speed, u16 frame)
{
	Ns3dAnimationData *data = Ns_3dGetAnimation((Ns3dFileHeader *)bca, animID);
	if (this->animationData == data) {
		this->frameController.setAnimationType(type);
		this->frameController.speed = speed;
		return;
	}
	this->animationData = data;
	this->animFile = bca;
	this->animID = animID;
	Ns_3dDrawableDetachAnimation(&this->drawable, this->animation);
	Ns_3dAnimationInit(this->animation, data, this->model, nullptr);
	this->frameController.init(data->frameCount, type, speed, frame);
	Ns_3dDrawableAttachAnimation(&this->drawable, this->animation);
}

void Unk_ov130_021253f8::virt_14(const Vec3_32s *scale)
{
	Ns_3dAnimationSetFrame(this->animation, this->frameController.currentFrame);
	Unk_ov130_02125664::virt_14(scale);
}

void Unk_ov130_021253f8::render()
{
	Ns_3dAnimationSetFrame(this->animation, this->frameController.currentFrame);
	Unk_ov130_02125664::render();
}

void Unk_ov130_021253f8::render(const Vec3_32s *scale)
{
	Ns_3dAnimationSetFrame(this->animation, this->frameController.currentFrame);
	Unk_ov130_02125664::render(scale);
}

bool Unk_ov130_021253f8::create(void *bmd, void *bca, u32 modelID, u32 animID, u32 polygonID)
{
	if (!Unk_ov130_02125664::create(bmd, modelID, polygonID)) {
		return false;
	}
	this->animFile = bca;
	if (!this->animFile) {
		return false;
	}
	Ns3dAnimationData *data = Ns_3dGetAnimation((Ns3dFileHeader *)this->animFile, animID);
	if (!data) {
		return false;
	}
	u32 size = Ns_3dAnimationGetSize(data, this->model);
	this->animationData = data;
	this->animation = (Ns3dAnimation *)new u8[size];
	if (!this->animation) {
		return false;
	}
	this->animID = animID;
	Ns_3dAnimationInit(this->animation, this->animationData, this->model, nullptr);
	this->frameController.init(this->animationData->frameCount, FrameCtrl::Looping, 0x1000, 0);
	Ns_3dDrawableAttachAnimation(&this->drawable, this->animation);
	return true;
}

Unk_ov130_021253f8::~Unk_ov130_021253f8()
{
	if (this->animation) {
		func_0204c0ac(this->animation);
		this->animation = nullptr;
	}
}

Unk_ov130_021253f8::Unk_ov130_021253f8()
{
	this->animationData = nullptr;
	this->animation = nullptr;
	this->animID = 0;
	this->frameController.currentFrame = 0;
	this->frameController.speed = 0x1000;
}

Ns3dMaterialData *Unk_ov130_02125664::getMaterialData(u32 index)
{
	return Ns_3dGetMaterial(Ns_3dGetMaterials(this->model), index);
}

void Unk_ov130_02125664::func_ov130_02125460(void *arg0)
{
	Nitro::func_02057b8c(&this->drawable, arg0);
}

void Unk_ov130_02125664::setCommandCallback(Ns3dCmdFunc func, u8 *address, u8 cmd, u32 timing)
{
	Ns_3dDrawableSetCmdFunc(&this->drawable, func, address, cmd, timing);
}

void Unk_ov130_02125664::virt_14(const Vec3_32s *scale)
{
	Ns_3dSetRotation((const Mat3x3 *)&this->matrix);
	Ns_3dSetTrans((const Vec3_32s *)this->matrix.v[3]);
	if (scale) {
		Ns_3dSetScale(scale);
	} else {
		Ns_3dSetScale(&data_ov130_02137bf4);
	}
	this->flush();
	this->renderModel();
}

void Unk_ov130_02125664::render()
{
	this->renderModel();
}

void Unk_ov130_02125664::render(const Vec3_32s *scale)
{
	Ns_3dSetRotation((const Mat3x3 *)&this->matrix);
	Ns_3dSetTrans((const Vec3_32s *)this->matrix.v[3]);
	if (scale) {
		Ns_3dSetScale(scale);
	} else {
		Ns_3dSetScale(&data_ov130_02137c00);
	}
	this->flush();
	this->renderModel();
}

void Unk_ov130_02125664::flush() const
{
	Ns_3dFlushProj();
}

void Unk_ov130_02125664::renderModel()
{
	Ns_3dDrawableDraw(&this->drawable);
}

void Unk_ov130_02125664::null()
{
}

bool Unk_ov130_02125664::create(void *bmd, u32 modelID, u32 polygonID)
{
	this->model = func_ov130_021256bc(bmd, modelID, &this->texture);
	if (!this->model) {
		return false;
	}
	Ns_3dDrawableInit(&this->drawable, this->model);
	Ns_3dModelSetAllPolygonID(this->model, polygonID);
	return true;
}

Unk_ov130_02125664::~Unk_ov130_02125664()
{
}

Unk_ov130_02125664::Unk_ov130_02125664()
{
	this->model = nullptr;
	this->texture = nullptr;
}

Ns3dModelData *Unk_ov130_02125740::func_ov130_021256bc(void *bmd, u32 modelID, Ns3dTextureData **texture)
{
	Ns3dModelData *model = Ns_3dGetModel(Ns_3dGetModelList((Ns3dFileHeader *)bmd), modelID);
	*texture = Ns_3dGetTexture((Ns3dFileHeader *)bmd);
	return model;
}

Unk_ov130_02125740::~Unk_ov130_02125740()
{
}

Unk_ov130_02125740::Unk_ov130_02125740()
{
}

void Unk_ov130_02125b30::func_ov130_02125750()
{
	this->func_ov130_02125760(0);
}

bool Unk_ov130_02125b30::func_ov130_02125760(s32 frame)
{
	if (frame >= this->_18) {
		return false;
	}
	this->_1c = frame;
	this->_08 = this->_04[frame].sprites;
	this->_20 = this->_04[frame].duration;
	this->_24 = 0;
	return true;
}

void Unk_ov130_02125b30::func_ov130_021257a8(s32 x, s32 y)
{
	if (this->_32 == 0 || this->_08 == 0) {
		return;
	}
	if (this->_0c.x == 0x1000 && this->_0c.y == 0x1000 && this->_2c == 0) {
		if (this->_34 == 2) {
			func_ov130_02125c28(0, this->_08, x, y + (this->_28 + 0xc0), this->_2e, this->_2f, 0x1000, 0x1000, 0, -1);
			func_ov130_021262dc(this->_08, x, y, this->_2e, this->_2f);
		} else if (this->_34 == 1) {
			func_ov130_021262dc(this->_08, x, y, this->_2e, this->_2f);
		} else {
			func_ov130_02125c28(0, this->_08, x, y, this->_2e, this->_2f, 0x1000, 0x1000, 0, -1);
		}
	} else {
		if (this->_33 == 0) {
			*(u32 *)this->_08 = (*(u32 *)this->_08 & 0xc1fffcff) | 0x100;
		}
		if (this->_34 == 2) {
			func_ov130_02125c28(0, this->_08, x, y + (this->_28 + 0xc0), this->_2e, this->_2f, this->_0c.x, this->_0c.y, this->_2c, -1);
			func_ov130_02125c28(1, this->_08, x, y, this->_2e, this->_2f, this->_0c.x, this->_0c.y, this->_2c, -1);
		} else {
			func_ov130_02125c28(this->_34, this->_08, x, y, this->_2e, this->_2f, this->_0c.x, this->_0c.y, this->_2c, -1);
		}
	}
}

void Unk_ov130_02125b30::func_ov130_021259e8()
{
	if (this->_31 != 0) {
		this->_24 += data_0203996c;
		if (this->_24 >= this->_20) {
			this->_24 = 0;
			if (!this->func_ov130_02125760(this->_1c + 1)) {
				if (this->_30 == 0) {
					this->func_ov130_02125750();
				} else if (this->_30 <= 1) {
					this->_31 = 0;
				} else {
					this->_30--;
					this->func_ov130_02125750();
				}
			}
		}
	}
}

void Unk_ov130_02125b30::func_ov130_02125a7c(MGSpriteAnimation *animation, s32 screen, u8 loops, u8 playing, u8 visible)
{
	this->_04 = animation->frames;
	this->_18 = animation->count;
	this->func_ov130_02125750();
	this->_2e = -1;
	this->_2f = -1;
	this->_0c.x = 0x1000;
	this->_0c.y = 0x1000;
	this->_2c = 0;
	this->_30 = loops;
	this->_31 = playing;
	this->_32 = visible;
	this->_33 = 1;
	this->_34 = screen;
	this->_28 = 0;
}

Unk_ov130_02125b30::~Unk_ov130_02125b30()
{
}

Unk_ov130_02125b30::Unk_ov130_02125b30()
{
}

struct OAMEntry {
	u16 attributes[3];
	u16 matrix;
};

extern "C" s32 func_ov130_02125b4c(OAMEntry *entries, s32 *count, const s32 *matrix)
{
	u16 a = (u32)(matrix[0] << 12) >> 16;
	u16 b = (u32)(matrix[1] << 12) >> 16;
	u16 c = (u32)(matrix[2] << 12) >> 16;
	u16 d = (u32)(matrix[3] << 12) >> 16;
	s32 total = *count;
	for (s32 i = 0; i < total; i += 4) {
		OAMEntry *entry = &entries[i];
		if (a == entry[0].matrix && b == entry[1].matrix && c == entry[2].matrix && d == entry[3].matrix) {
			return i >> 2;
		}
	}
	if (total >= 0x80) {
		return -1;
	}
	OAMEntry *entry = &entries[total];
	entry[0].matrix = matrix[0] >> 4;
	entry[1].matrix = matrix[1] >> 4;
	entry[2].matrix = matrix[2] >> 4;
	entry[3].matrix = matrix[3] >> 4;
	s32 index = *count;
	*count = index + 4;
	return index >> 2;
}

extern "C" void func_ov130_02126290(MGSprite *sprites, s32 x, s32 y)
{
	func_ov130_02125c28(1, sprites, x, y, -1, -1, 0x1000, 0x1000, 0, -1);
}

extern "C" void func_ov130_021262dc(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority)
{
	func_ov130_02125c28(1, sprites, x, y, palette, priority, 0x1000, 0x1000, 0, -1);
}
