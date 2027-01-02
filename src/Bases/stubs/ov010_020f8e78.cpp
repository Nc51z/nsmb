#include "ov010_020f8e78.hpp"

extern s32 data_ov000_020cae24;
extern u8 data_ov010_0212ae3c[];
extern s32 data_ov010_0212ae58;
extern s32 data_ov010_0212ae5c[];
extern s32 data_ov010_0212ae7c[];
extern s32 data_ov010_0212ae84[];
extern s32 data_ov010_0212ae8c[];
extern s32 data_ov010_0212ae9c[];
extern "C" bool func_ov000_020b05ac(s32);
extern "C" void func_ov010_020f8f70(void *, u32, u32, u32);
extern "C" void func_ov010_020f99f4();

extern "C" void func_ov010_020f8f70(void *object, u32 arg0, u32 arg1, u32 arg2)
{
	Unk_ov010_020f8e78 *self = (Unk_ov010_020f8e78 *)object;
	self->_0c4 = arg0;
	self->_0c5 = arg1;
	self->_0c6 = arg2;
	self->func_ov010_020f9588(arg0, arg1);
	self->func_ov010_020f9508(arg0, arg1);
	self->func_ov010_020f95ac();
}

extern "C" void func_ov010_020f98f4()
{
	func_ov010_020f99f4();
}

extern "C" void func_ov010_020f9a38()
{
	func_ov010_020f99f4();
}

void Unk_ov010_020f9fdc::func_ov010_020fa2c0()
{
	if (this->_02e != 0) {
		this->_024--;
		if (this->_024 < 0) {
			if ((this->_02a & 2) != 0) {
				this->_024 = this->_020 - 1;
			} else {
				this->_024 = 1;
			}
		}
	} else {
		this->_024++;
		if (this->_024 >= this->_020) {
			if ((this->_02a & 2) != 0) {
				this->_024 = 0;
			} else {
				this->_024 = this->_020 - 2;
			}
		}
	}
}

extern "C" s32 func_ov010_020fa838(s32 arg0)
{
	data_ov000_020cae24 = 0x1800;
	for (s32 i = 0; i < 2; i++) {
		if (data_ov010_0212ae9c[i] == 0) {
			data_ov010_0212ae9c[i] = arg0;
			data_ov010_0212ae58 = 1;
			return arg0;
		}
	}
	return arg0;
}

extern "C" void func_ov010_020fac88(s32 arg0, s32 arg1)
{
	if (arg0 != 0) {
		bool value = func_ov000_020b05ac(arg0);
		data_ov010_0212ae7c[arg1] = value;
		data_ov010_0212ae8c[arg1] = value;
		data_ov010_0212ae5c[arg1] = 1;
		data_ov010_0212ae84[arg1] = 0;
		data_ov010_0212ae3c[arg1] = 1;
		data_ov000_020cadb4[arg1] = value;
		data_ov010_0212ae6c[arg1] = value;
	}
}

extern u8 data_ov010_0212ad58;
extern s32 data_ov010_0212ad60;
extern "C" void func_ov010_020f9d64();

extern "C" void func_ov010_020f9d64()
{
	data_ov010_0212ad60 = 0;
	data_ov010_0212ad58 = 0;
}

struct Data_ov010_0212ad68 {
	s32 _000; // 0x000
	s32 _004; // 0x004
};

struct Data_ov010_0212adbc {
	s32 _000; // 0x000
	s32 _004; // 0x004
};

extern u8 data_ov010_0212ad58;
extern s32 data_ov010_0212ad5c;
extern s32 data_ov010_0212ad60;
extern s32 data_ov010_0212ad64;
extern Data_ov010_0212ad68 data_ov010_0212ad68;
extern s32 data_ov010_0212ad70[];
extern Data_ov010_0212adbc data_ov010_0212adbc[];
extern "C" void func_ov010_020f9f50();

extern "C" void func_ov010_020f9f50()
{
	data_ov010_0212ad5c = 0;
	data_ov010_0212ad68._000 = -1;
	data_ov010_0212ad68._004 = -1;
	for (s32 i = 0; i < 0x10; i++) {
		data_ov010_0212adbc[i]._000 = 0;
		data_ov010_0212adbc[i]._004 = 0;
	}
	for (s32 i = 0; i < 0x13; i++) {
		data_ov010_0212ad70[i] = 0;
	}
	data_ov010_0212ad64 = 0;
	data_ov010_0212ad60 = 0;
	data_ov010_0212ad58 = 0;
}

Unk_ov010_020fa800::Unk_ov010_020fa800()
{
}

Unk_ov010_020fa800::~Unk_ov010_020fa800()
{
}

extern "C" void func_ov010_020fabb0(s32 index)
{
	extern u8 data_ov010_0212ae74[][4];
	for (s32 i = 0; i < 4; i++) {
		data_ov010_0212ae74[index][i] = 0;
	}
}

void Unk_ov010_020f8e78::func_ov010_020f9588(u32 arg0, u32 arg1)
{
	this->_0b4 = arg0 << 16;
	this->_0b8 = arg1 << 16;
	this->_0bc = (arg0 << 16) + 0x20000;
	this->_0c0 = (arg1 << 16) + 0x10000;
}

extern u32 data_ov010_02122668[5];

extern "C" void func_ov010_020f966c()
{
	extern u32 data_ov010_0212267c[];
	u32 *id = data_ov010_02122668;
	u32 *end = data_ov010_0212267c;
	do {
		FS::Cache::loadFile(*id, false);
		id++;
	} while (id < end);
}

extern "C" bool func_ov010_020f9620(Texture *textures)
{
	Texture *texture = textures;
	Texture *end = textures + 5;
	u32 *id = data_ov010_02122668;
	do {
		if (!texture->load(FS::Cache::getFile(*id))) {
			return false;
		}
		texture++;
		id++;
	} while (texture < end);
	return true;
}

extern "C" u8 func_0201f000(Vec3_32 *);
extern "C" s32 func_ov010_020f9acc(Unk_ov010_020f9a44 *, u8);
extern s32 data_02085ab8;

extern "C" void func_ov010_020f9d2c(Unk_ov010_020f9a44 *self)
{
	self->_014 = func_ov010_020f9acc(self, func_0201f000(&self->_000->position));
	data_02085ab8 = self->_014;
}

extern "C" void func_ov010_020f9e2c(Unk_ov010_020f9a44 *self)
{
	self->_014 = func_ov010_020f9acc(self, self->_000->_2be);
	((s32 *)&data_ov010_0212ad68)[self->_000->linked_player] = self->_014;
}

extern "C" void func_ov010_020f9e64(Unk_ov010_020f9a44 *self, StageActor *actor)
{
	self->_000 = actor;
	self->_01a = 0xff;
	self->_014 = 0;
	if (self->_000->linked_player >= 0) {
		func_ov010_020f9e2c(self);
	}
}

extern "C" void func_ov010_020f9ea4()
{
	s32 sum = 0;
	for (s32 i = 0; i < 16; i++) {
		data_ov010_0212adbc[i]._004 = sum;
		sum += data_ov010_0212adbc[i]._000;
	}
	data_ov010_0212ad5c = sum;
}

struct Data_ov010_0212ad28 {
	s32 _000; // 0x000
	s32 _004; // 0x004
	u8 _pad_008[0x10];
};

extern "C" void func_ov010_020f99f4()
{
	extern Data_ov010_0212ad28 data_ov010_0212ad28[2];
	extern s32 data_ov010_0212ad18[2];
	extern s32 data_ov010_0212ad20[2];
	for (s32 i = 0; i < 2; i++) {
		data_ov010_0212ad28[i]._000 = 0;
		data_ov010_0212ad28[i]._004 = 0;
		data_ov010_0212ad18[i] = 0;
		data_ov010_0212ad20[i] = 0;
	}
}

struct Entry_ov010_020fa730 {
	u8 id; // 0x00
	u8 _pad_01[0x7];
};

extern u32 data_0208b130[];

extern "C" Entry_ov010_020fa730 *func_ov010_020fa730(u8 id)
{
	Entry_ov010_020fa730 *entry = ((Entry_ov010_020fa730 **)&data_0208b168)[9];
	u32 count = data_0208b130[9];
	for (u32 i = 0; i < count; i++, entry++) {
		if (entry->id == id) {
			return entry;
		}
	}
	return NULL;
}

extern "C" Entry_ov010_020fa730 *func_ov010_020fa77c(u8 id)
{
	Entry_ov010_020fa730 *entry = ((Entry_ov010_020fa730 **)&data_0208b168)[10];
	u32 count = data_0208b130[10];
	for (u32 i = 0; i < count; i++, entry++) {
		if (entry->id == id) {
			return entry;
		}
	}
	return NULL;
}

extern "C" void func_ov010_020fab64()
{
	extern s32 data_ov010_0212ae64[2];
	extern u16 data_ov010_0212ae48;
	for (s32 i = 0; i < 2; i++) {
		Actor *player = (Actor *)Game::getPlayer(i);
		if (player != NULL) {
			data_ov010_0212ae64[i] = player->position.x;
		}
	}
	data_ov010_0212ae48 = 0;
}

extern "C" void func_ov010_020f96a0(u32, u32, s32, u32);

extern "C" void func_ov010_020f97dc(u32 arg0, u32 arg1, s32 player)
{
	func_ov010_020f96a0(arg0, arg1, player, 1);
	player ^= 1;
	StageActor *actor = (StageActor *)Game::getPlayer(player);
	if (actor != NULL && arg1 == actor->_2be) {
		func_ov010_020f96a0(arg0, arg1, player, 0);
	}
}

extern "C" void func_ov010_020f9d84(Unk_ov010_020f9a44 *self, s32 update)
{
	if (update != 0) {
		self->_014 = func_ov010_020f9acc(self, func_0201f000(&self->_000->position));
	}
	data_ov010_0212ad60 = self->_014;
	data_ov010_0212ad58 = 1;
}

extern "C" void func_ov010_020f9dd4(Unk_ov010_020f9a44 *self, s32 update)
{
	if (update != 0) {
		self->_014 = func_ov010_020f9acc(self, func_0201f000(&self->_000->position));
	}
	s32 count = data_ov010_0212ad64;
	if (count < 19) {
		data_ov010_0212ad70[count] = self->_014;
		data_ov010_0212ad64 = count + 1;
	}
}

extern "C" void func_ov010_020f9434(Unk_ov010_020f8e78 *, s32 *, s32, s32, s32, s16, s16, s16, s16);

extern "C" void func_ov010_020f8fac(Unk_ov010_020f8e78 *self)
{
	func_ov010_020f9434(self, self->_080, 0, self->_0c0 + 0, 0x10000, self->_094 >> 6, self->_0a0 >> 6, self->_0a8, self->_0aa);
}

extern "C" void func_ov010_020f9008(Unk_ov010_020f8e78 *self)
{
	func_ov010_020f9434(self, self->_088, 0, self->_0c0 + 0, 0x10000, self->_094 >> 6, self->_0a0 >> 6, self->_0b0, self->_0b2);
}

extern "C" void func_ov010_020f9064(Unk_ov010_020f8e78 *self)
{
	func_ov010_020f9434(self, self->_070, 0, 0x10000, self->_0bc, self->_0a0 >> 6, self->_0a4 >> 6, self->_0aa, self->_0b0);
}

extern "C" void func_ov010_020f90bc(Unk_ov010_020f8e78 *self)
{
	func_ov010_020f9434(self, self->_078, 0, 0x10000, self->_0bc, self->_090 >> 6, self->_094 >> 6, self->_0aa, self->_0b0);
}

extern "C" void func_ov010_020f9114(Unk_ov010_020f8e78 *self)
{
	func_ov010_020f9434(self, self->_048, 0, self->_0b8 + 0, self->_0b4, self->_098 >> 6, self->_09c >> 6, self->_0ac, self->_0ae);
}

extern "C" void func_ov010_020f982c(u32 arg0, u32 arg1)
{
	for (s32 i = 0; i < 2; i++) {
		StageActor *actor = (StageActor *)Game::getPlayer(i);
		if (actor != NULL && arg1 == actor->_2be) {
			func_ov010_020f96a0(arg0, arg1, i, 0);
		}
	}
}

struct Data_ov010_0212ad28_entry {
	s32 _000; // 0x000
	s32 _004; // 0x004
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	s32 _014; // 0x014
};

extern "C" void func_ov010_020f9888(s32 index, const Data_ov010_0212ad28_entry *entry)
{
	extern s32 data_ov010_0212ad28[][6];
	extern s32 data_ov010_0212ad2c[][6];
	extern s32 data_ov010_0212ad30[][6];
	extern s32 data_ov010_0212ad34[][6];
	extern s32 data_ov010_0212ad38[][6];
	extern s32 data_ov010_0212ad3c[][6];
	data_ov010_0212ad28[index][0] = entry->_000;
	data_ov010_0212ad2c[index][0] = entry->_004;
	data_ov010_0212ad30[index][0] = entry->_008;
	data_ov010_0212ad34[index][0] = entry->_00c;
	data_ov010_0212ad38[index][0] = entry->_010;
	data_ov010_0212ad3c[index][0] = entry->_014;
}

extern "C" s32 func_ov010_020fa67c(Entry_ov010_020fa730 *);

extern "C" void func_ov010_020f9ee0()
{
	u32 i = 0;
	Entry_ov010_020fa730 *entry = ((Entry_ov010_020fa730 **)&data_0208b168)[9];
	for (; i < data_0208b130[9]; i++, entry++) {
		u8 id = entry->id;
		if (id != 0 && id <= 16) {
			data_ov010_0212adbc[(u8)(id - 1)]._000 = func_ov010_020fa67c(entry);
		}
	}
}

extern "C" u8 *func_ov010_020f5f38(void *, void *, s32, s32, s32);
extern "C" void func_ov010_020f5f90(void *, u8 *, s32, s32, s32);

void Unk_ov010_020f8e78::func_ov010_020f95ac()
{
	Texture *texture;
	u8 *data = func_ov010_020f5f38(this, this->_028, 0x30000, 0, 9);
	for (texture = &this->_000[1]; texture < &this->_000[5]; texture++, data += 8) {
		func_ov010_020f5f90(texture, data, 0x30000, 0, 0);
	}
}

extern "C" s16 func_02043b6c(s32, s32);

extern "C" void func_ov010_020fa24c(Unk_ov010_020f9fdc *self)
{
	if (self->_004 == NULL) {
		return;
	}
	self->_00c = self->_004[self->_024].x << 12;
	self->_010 = -(self->_004[self->_024].y << 12);
	self->_028 = func_02043b6c(self->_010 - self->_014->y, self->_00c - self->_014->x);
	self->_02f = 8;
}

void Unk_ov010_020f8e78::func_ov010_020f9508(u32 arg0, u32 arg1)
{
	s32 x = arg0 << 15;
	s32 y = arg1 << 15;
	this->_0ae = x >> 6;
	this->_0ac = -x >> 6;
	this->_0b0 = (x + 0x10000) >> 6;
	this->_0aa = -(x + 0x10000) >> 6;
	this->_0b2 = (x + 0x20000) >> 6;
	this->_0a8 = -(x + 0x20000) >> 6;
	this->_098 = y;
	this->_09c = -y;
	this->_094 = y + 0x8000;
	this->_0a0 = -(y + 0x8000);
	this->_090 = y + 0x18000;
	this->_0a4 = -(y + 0x18000);
}

extern "C" void func_ov010_020fb044()
{
	s32 value = data_ov000_020cadb4[0];
	s32 delta = data_ov010_0212ae84[0];
	value += delta;
	if (delta > 0) {
		if (value >= data_ov010_0212ae8c[0]) {
			value = data_ov010_0212ae8c[0];
			data_ov010_0212ae84[0] = 0;
			data_ov010_0212ae58 = 0;
		}
	} else if (value <= data_ov010_0212ae8c[0]) {
		value = data_ov010_0212ae8c[0];
		data_ov010_0212ae84[0] = 0;
		data_ov010_0212ae58 = 0;
	}
	data_ov000_020cadb4[0] = value;
}
