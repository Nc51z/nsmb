#include "StageLayout.hpp"
#include "Object121.hpp"
#include "Object211.hpp"
#include "../../ProcessManager.hpp"

extern u8 *data_ov000_020cad10;

extern const u16 data_ov000_020c75f8[];
extern const u16 data_ov000_020c75e8[];
extern "C" u32 func_ov000_020aff70(StageLayout *, u16, u16, u16);
extern u8 data_ov000_020c726c[];
extern u16 data_ov000_020c7eac[];
extern u32 data_ov000_020ca8c0;
extern u32 data_ov000_020cad08;
typedef void (StageLayout::*LayoutTileFunc)(TileReader *);
extern LayoutTileFunc data_ov000_020cb640[];
extern u16 data_ov000_020c7818[];
extern u8 data_ov000_020cac74;
extern u8 data_ov000_020cac84;
extern u8 data_ov000_020cac8c;
extern u8 data_ov000_020cac90;
extern u8 data_ov000_020cac94;
extern s32 data_ov000_020cad0c;
extern s32 data_ov000_020cad84[];
extern s32 data_ov000_020cad6c[];
extern s32 data_ov000_020cadec[];
extern u8 data_ov010_0212943c;
extern "C" bool func_02010f68(s32, s32);
extern "C" bool func_02010fd4(s32, s32);

// Values that exist for each player, stored in vectors
struct PlayerValue {
	s32 value;
	s32 _04[3];
};

struct PlayerOffset {
	s32 x;
	s32 y;
};

typedef void (StageLayout::*LayoutPlayerFunc)(u32);

extern u32 data_02085a84;  // not zero in the game without a map (Mario vs Luigi)
extern u8 data_02085a3c;   // current area
extern u32 data_02085a7c;  // current player
extern u32 data_ov000_020cadb4[2]; // zoom of the camera
extern PlayerValue data_ov000_020caf1c[];
extern PlayerValue data_ov000_020caf20[];
extern PlayerValue data_ov000_020caf3c[];
extern PlayerValue data_ov000_020caf40[];
extern PlayerValue data_ov000_020caf44[];
extern PlayerOffset data_ov000_020cae60[];
extern PlayerOffset data_ov000_020cae70[];
extern PlayerOffset data_ov000_020cae74[];
extern LayoutPlayerFunc data_ov000_020caf58[];
extern u16 *data_ov000_020cae50[];	   // coins and blocks already taken, for each area
extern u16 data_ov000_020c77d8[];	   // bit of each column
extern u16 *data_ov000_020cafe0[];
extern u16 *data_ov000_020cb1e0[];	   // tiles of each block
extern u8 *data_ov000_020cad28;
extern u16 *data_ov000_020cad30;
extern u8 *data_ov000_020cad38;		   // animated tiles
extern u16 *data_ov000_020cad04;
extern u16 *data_ov000_020cad4c;
extern u16 data_ov000_020cacbc;
extern u8 data_ov000_020cacb4[];
extern u8 data_ov000_020cacc0[];
extern u8 data_ov000_020caccc[];
extern u8 data_ov000_020cace8[];
extern u8 data_ov000_020cac98;
extern u16 data_ov000_020cacec;
extern u16 data_ov000_020cace4;
extern s32 data_ov000_020cacf4;
extern u8 data_ov000_020ca880;
extern u16 data_ov000_020c7324[];
extern u16 data_ov000_020c7374[]; // order of the frames
extern u16 data_ov000_020c7638[];
extern u16 data_ov000_020c7648[];
extern u16 data_ov000_020c7658[];
extern u16 data_ov000_020c7668[];
extern u16 data_ov000_020c779c[];
extern u16 data_ov000_020c77b8[];
extern u16 data_ov000_020c7eac[];
extern s32 data_ov000_020c7b48[];	   // scroll speeds
extern u32 data_ov000_020c8224[];
extern u32 data_ov000_020c8354[];
extern u16 data_ov000_020c9104[];
extern u16 data_ov000_020c9108[];
extern u16 data_ov000_020c9110[];
extern u16 data_ov000_020c9120[];
extern u32 data_ov000_020c9394[];
extern u32 data_ov000_020c93ac[];
extern u8 data_ov000_020c93b8[];
extern Vec3_32 data_ov000_020caed8[2];
extern Vec3_32 data_ov000_020caeb8[2];
extern "C" u8 data_ov010_0212944c;

extern PlayerOffset data_ov000_020cae64[];
extern PlayerOffset data_ov000_020c7b08[];
extern PlayerOffset data_ov000_020c7b0c[];
extern Vec3_32 data_ov000_020caf18[2];
extern Vec3_32 data_ov000_020caf38[2];
extern u8 data_ov000_020cacd8[];
extern u8 data_ov000_020cacb8[];
extern u8 data_ov000_020cacc4[];
extern u8 data_ov000_020cacc8[];
extern u8 data_ov000_020cac7c;
extern u8 data_ov000_020cac80;
extern u16 data_ov000_020cad50[];
extern u16 data_ov000_020c7e14[];
extern u8 *data_ov000_020cad1c;
extern u8 *data_ov000_020cad20;
extern u16 *data_ov000_020cad3c;
extern s32 data_ov000_020cad64[];
extern s32 data_ov000_020cad74[];
extern u16 data_ov000_020c7570[];
extern u16 data_ov000_020c75c8[];
extern u16 data_ov000_020c75d8[];
extern u16 data_ov000_020c7958[];
extern u32 data_ov000_020c770c[];
extern u16 data_ov000_020c9118[];
extern u16 data_ov000_020c910c[];
extern u32 data_ov000_020c93a0[];
extern u32 data_ov000_020c9454[];
extern u32 data_ov000_020c9584[];
extern u32 data_ov000_020c96b4[];

extern "C" {
u32 func_0201e094(u16);
u32 func_0201e0ec(u16);
u32 func_0201e134(u16);
u32 func_0201e18c(u16);
}

extern "C" {
void func_02008934(u32, void *);
void func_02012314(u32, Vec3_32 *);
u16 *func_0201f220(u32);
u32 func_0201f13c();
u16 *func_0201f2e0(u32);
void func_ov010_020f4660(StageLayout *);
void func_ov010_020f4658(Unk_ov010_020f4724 *);
void func_ov010_020f6488();
}
void func_02011d94(u32);
void func_ov000_020af30c(u32, u32, u32, u32, u32);

static inline bool isVersus()
{
	return data_02085a84 != 0;
}

static inline u8 isLooping()
{
	return data_0208b168._0->_2 & 0x20;
}

static inline u16 randomTile()
{
	return Wifi::random() >> 8;
}

extern "C" bool func_ov000_020ae5c4(u32)
{
	if (func_02010f68(0, data_ov000_020cad84[1]) == 0xaa && func_02010f68(1, data_ov000_020cad84[1]) == 0xaa) {
		func_02010fd4(data_ov000_020cad84[1], 0);
		return true;
	}
	func_02010fd4(data_ov000_020cad84[1], 0xaa);
	return false;
}

s32 StageLayout::func_ov000_020afc58(u32 arg0)
{
	if (arg0 == 0x15000) {
		return 0x14000;
	}
	if (arg0 == 0x15001) {
		return 0x14001;
	}
	if (arg0 == 0x14000) {
		return 0x15000;
	}
	return arg0 == 0x14001 ? 0x15001 : arg0;
}

s32 StageLayout::func_ov000_020afc9c(u32 arg0, u32 arg1)
{
	if ((data_ov000_020cac8c & 1) != 0) {
		if (arg0 == 0x20000) {
			return 0x100000;
		}
		if (arg0 == 0x100000) {
			return 0x20000;
		}
		if (arg1 == 0x24) {
			return 0x20004;
		}
		if (arg1 == 0x25) {
			return 0x20002;
		}
	}
	if ((data_ov000_020cac8c & 4) != 0) {
		if (arg1 == 0x1d) {
			return 0x80004;
		}
		if (arg1 == 0x1e) {
			return 0x80004;
		}
	}
	if ((data_ov000_020cac8c & 2) != 0) {
		if (arg1 == 0x27) {
			return 0x20002;
		}
		if (arg1 == 0x28) {
			return 0x20000;
		}
		if (arg1 == 0x1d) {
			return 0x80000;
		}
		if (arg1 == 0x1e) {
			return 0x80000;
		}
	}
	return arg0;
}

s32 StageLayout::func_ov000_020b05c4()
{
	if (!Base::preRender()) {
		return 0;
	}
	return data_ov000_020cac84 != 0 ? 1 : 0;
}

s32 StageLayout::func_ov000_020b0600()
{
	if (!Base::preUpdate()) {
		return 0;
	}
	return data_ov000_020cac90 != 0 ? 1 : 0;
}

extern "C" void func_ov000_020b0a24()
{
	data_ov000_020cac74 = 3;
}

void StageLayout::func_ov000_020b163c(u32 arg0)
{
	this->_638[arg0]._00 = 0xe0;
	this->_638[arg0]._02 = 0;
	this->_638[arg0]._04 = 0x2000;
	this->_638[arg0]._08 = 0x700;
	this->_638[arg0]._0a = 0;
	this->_638[arg0]._0c = 0x200;
	this->_658[arg0]._00 = 0xe0;
	this->_658[arg0]._02 = 0;
	this->_658[arg0]._04 = 0x2000;
	this->_658[arg0]._08 = 0x700;
	this->_658[arg0]._0a = 0;
	this->_658[arg0]._0c = 0x200;
	data_ov000_020cac94 = 1;
}

s32 StageLayout::func_ov000_020b5ac8(u32 arg0)
{
	return this->_5d0[arg0]._00;
}

void StageLayout::func_ov000_020b7264()
{
	this->_4e0++;
	if (this->_4e0 >= 8) {
		this->_4e0 = 0;
		this->_4de++;
		if (this->_4de >= 4) {
			this->_4de = 0;
		}
	}
}

bool StageLayout::func_ov000_020bb430()
{
	this->func_ov000_020af0cc(data_020887f0);
	this->func_ov000_020aef4c(data_020887f0);
	return true;
}

void StageLayout::func_ov000_020bb460()
{
}

extern "C" void func_ov000_020bc870()
{
	data_ov000_020cad0c = 0x1f;
}

void StageLayout::func_ov000_020b0a38(u32 arg0)
{
	s32 value3;
	s32 value2;
	s32 value;
	value = this->func_ov000_020ae50c(this->_5ac[arg0], 0x1000);
	this->_5ac[arg0] = value;
	if (!value) {
		value2 = this->func_ov000_020ae50c(this->_781c[arg0], 0x1000);
		this->_781c[arg0] = value2;
		if (!value2) {
			value3 = this->func_ov000_020ae50c(this->_564[arg0], 0x1000);
			this->_564[arg0] = value3;
			if (!value3) {
				data_ov000_020cac74 = 2;
			}
		}
	}
}

// Moves a value towards zero by the given step
s32 StageLayout::func_ov000_020ae50c(s32 value, s32 step)
{
	if (value > 0) {
		value -= step;
		if (value < 0) {
			value = 0;
		}
	} else {
		value += step;
		if (value > 0) {
			value = 0;
		}
	}
	return value;
}

void StageLayout::func_ov000_020b69d4()
{
	u8 *value = (u8 *)Nitro::func_02061f2c();
	if ((data_ov000_020cac8c & 2) != 0) {
		if (this->_52d == 0) {
			this->_4c8 |= 8;
			this->_52d = 1;
		}
	} else if (this->_52d != 0) {
		this->_4c8 ^= 8;
		Nitro::func_02066e7c((void const*)(data_ov000_020cad10 + 0x1300), (void*)(value + 0x1480), 0x80);
		Nitro::func_02066e7c((void const*)(data_ov000_020cad10 + 0x1380), (void*)(value + 0x1c80), 0x80);
		this->_52d = 0;
	}
}

StageLayoutBase::StageLayoutBase()
{
}

// True if the level uses this tileset
bool StageLayout::func_ov000_020ad01c(u32 tileset)
{
	for (u16 i = 0; data_ov000_020c779c[i] != 76; i++) {
		if (tileset == data_ov000_020c779c[i]) {
			return true;
		}
	}
	return false;
}

void StageLayout::func_ov000_020ad65c()
{
	StageLayout_a93c *scroll = &this->_a93c;
	scroll->_00 = 0;
	scroll->set(0x1800, 0x60);
}

// Size of the visible area, from the zoom
void StageLayout::func_ov000_020adadc(u32 player)
{
	s32 zoom = data_ov000_020cadb4[player];
	data_ov000_020cada4[player] = _FixedMul(zoom, 0x100000);
	Game::cameraZoomY[player] = _FixedMul(zoom, 0xc0000);
}

void StageLayout::func_ov000_020ae454(u32 player)
{
	if (data_ov000_020cacc0[player] != 0) {
		data_ov000_020cacc0[player] = 0;
		this->_71f0[player]._00 = (data_ov000_020caf20[player].value + 0xfff) & -0x1000;
		this->_71f0[player]._04 = (data_ov000_020caf40[player].value + 0xfff) & -0x1000;
		this->_71f0[player]._10 = 1;
		this->_71f0[player]._11 = 1;
	}
}

// Moves a value towards a target
s32 StageLayout::func_ov000_020ae4e0(s32 value, s32 target, s32 step)
{
	if (value > target) {
		value -= step;
		if (value < target) {
			value = target;
		}
	} else {
		value += step;
		if (value > target) {
			value = target;
		}
	}
	return value;
}

void StageLayout::func_ov000_020ae534()
{
	data_ov000_020cac98 = 0;
	if (isVersus()) {
		for (u16 i = 0; i < this->blockCount; i++) {
			Nitro::func_02066e7c(data_ov000_020cafe0[i + 64], data_ov000_020cafe0[i], 0x200);
		}
		this->loadedRight = this->loadedLeft;
	}
}

// Breaks the tiles whose delay is over
void StageLayout::func_ov000_020ae700()
{
	Vec3_32 position;
	for (u16 i = 0; i < 64; i++) {
		DelayedBreak *entry = &this->delayedBreaks[i];
		if (entry->timer != 0) {
			entry->timer--;
			if (entry->timer == 0) {
				func_ov000_020af30c((u32)this, entry->x, entry->y, entry->tile, 0);
				position.x = entry->x << 12;
				position.y = -(entry->y << 12);
				func_02012398(0x12a, &position);
			}
		}
	}
}

void StageLayout::func_ov000_020aeef4()
{
	u16 index = data_ov000_020c7eac[0] << 2;
	MIi_CpuClear16(0x1ff, Nitro::func_020620ac(), 0x6000);
	u16 tile = data_ov000_020cad30[index];
	MIi_CpuClear16(tile, Nitro::func_020621b8(), 0x2000);
}

void StageLayout::func_ov000_020af2dc()
{
	func_ov010_020f4660(this);
	func_ov010_020f4658(&this->_bbc);
	func_ov010_020f6488();
	((Object211 *)&this->_bbc)->func_ov010_020f4588();
}

s32 StageLayout::func_ov000_020af8f0(u16 x, u16 y, u32 player)
{
	if (this->_494[player]._00 == 0xff00) {
		x += this->_a8e8;
	}
	u8 block = this->func_ov000_020b0308(x, y);
	s32 column = (x & 0xf0) >> 4;
	u16 *tiles = data_ov000_020cafe0[block];
	tiles += column;
	this->func_ov000_020afa30(tiles[y & 0xf0]);
	return this->_530;
}

void StageLayout::func_ov000_020af96c()
{
	if (data_ov000_020cad28 == NULL) {
		data_ov000_020cad28 = new u8[0x1400];
	}
	MIi_CpuClear16(0, data_ov000_020cad28, 0x1400);
	if (data_ov000_020cacbc != 0xffff) {
		u32 file = data_ov000_020c8224[data_ov000_020cacbc];
		if (file != 0x7a5) {
			func_02008934(file, data_ov000_020cad28);
		}
	}
	if (!isVersus()) {
		func_02008934(0x4e, data_ov000_020cad28 + 0xc00);
	}
}

u8 *StageLayout::func_ov000_020b02bc(u32 x, u32 y)
{
	u8 *map;
	if (data_ov000_020cac74 >= 4) {
		map = this->_a8cc;
	} else {
		map = (u8 *)Nitro::func_020621b8();
	}
	return map + ((s32)(x & 0x1f8) >> 3) * 2 + (y & 0x1f8) * 16;
}

// Block of the map at a position in pixels
u8 StageLayout::func_ov000_020b0308(u16 x, u16 y)
{
	if (isLooping()) {
		x &= this->wrapMask;
	}
	if (x < 0x2000 && y < 0x1000) {
		return this->blocks[(x >> 8) + (y >> 8) * 32];
	}
	return 0;
}

extern "C" void func_ov000_020b02ac(u16 tileset)
{
	data_ov000_020cacbc = tileset;
}

extern "C" s32 func_ov000_020b05ac(s32 value)
{
	if (value < 0x800) {
		return 0x800;
	}
	if (value > 0x1800) {
		value = 0x1800;
	}
	return value;
}

void StageLayout::func_ov000_020b0678(u32 player)
{
	if (this->_494[player]._00 == 0xff00) {
		if (data_ov000_020cac74 >= 1) {
			StageLayout_a864 *origin = &this->_a864[player];
			origin->_04 = this->_a8d0 >> 12;
			origin->_06 = this->_a8d4 >> 12;
		}
		(this->*data_ov000_020caf58[data_ov000_020cac74])(player);
	}
}

void StageLayout::func_ov000_020b099c()
{
	Vec3_32 position;
	position.x = this->_a8d0;
	position.y = -this->_a8d4;
	position.z = 0;
	func_02012314(0x6d, &position);
	u16 offset = this->_a8ea + 0x100;
	if (offset & 0x8000) {
		data_ov000_020cac74 = 4;
		offset = 0x8000;
	}
	this->_a8ea = offset;
}

// Removes all the objects of a type
void StageLayout::func_ov000_020b0be4(u16 objectID)
{
	Base *object = ProcessManager::getNextObjectByObjectID(objectID, NULL);
	if (object == NULL) {
		return;
	}
	object->destroy();
	while ((object = ProcessManager::getNextObjectByObjectID(objectID, object)) != NULL) {
		object->destroy();
	}
}

extern "C" void func_ov000_020b0f8c(StageLayout *self, LayoutArea *area, s32 x, u8 player, u8 direction, u8 index)
{
	if (self->_7824[player].groups[index].area._00 == 0) {
		self->_7824[player].groups[index]._00 = x;
		self->_7824[player].groups[index].area._00 = area->_00;
		self->_7824[player].groups[index].area._04 = area->_04;
		self->_7824[player].groups[index].area._08 = area->_08;
		self->_7824[player].groups[index].area._0c = area->_0c;
		self->_7824[player].groups[index]._bc = direction;
		self->_7824[player].count++;
		data_ov000_020cacb4[data_02085a7c] = 1;
	}
}

extern "C" void func_ov000_020b1040(StageLayout *self, LayoutArea *area, u8 player, u8 index)
{
	u8 count = self->_7824[player].groups[index].count;
	self->_7824[player].groups[index].entries[count].area._00 = area->_00;
	self->_7824[player].groups[index].entries[count].area._04 = area->_04;
	self->_7824[player].groups[index].entries[count].area._08 = area->_08;
	self->_7824[player].groups[index].entries[count].area._0c = area->_0c;
	self->_7824[player].groups[index].entries[count]._10 = 0;
	self->_7824[player].groups[index].count++;
}

void StageLayout::func_ov000_020b2f98(TileQuery *query)
{
	if (query->x < query->left || query->x >= query->right || query->y < query->top || query->y >= query->bottom) {
		query->tile = 0;
		query->block = 1;
		return;
	}
	u32 block = this->func_ov000_020b30e8(query->x, query->y);
	query->block = block;
	u16 index = ((query->x >> 4) & 0xf) + (query->y & 0xf0);
	query->tile = data_ov000_020cb1e0[block][index];
}

s32 StageLayout::func_ov000_020b303c(s32 value, s32 target, s32 step)
{
	if (target != value) {
		if (target > value) {
			value += step;
			if (target < value) {
				return target;
			}
		} else {
			value -= step;
			if (target > value) {
				return target;
			}
		}
	}
	return value;
}

void StageLayout::func_ov000_020b3078(u32 player)
{
	if (data_ov000_020caccc[player] != 0) {
		if (this->_7244[player]._00 != 0) {
			this->_7244[player]._04 = this->_7244[player]._00;
			this->_7244[player]._00 = 0;
		}
	} else if (this->_7244[player]._04 != 0 && this->_7244[player]._04 <= data_ov000_020caf40[player].value) {
		this->_7244[player]._00 = this->_7244[player]._04;
		this->_7244[player]._04 = 0;
	}
}

u8 StageLayout::func_ov000_020b30e8(u16 x, u16 y)
{
	if (isLooping()) {
		x &= this->wrapMask;
	}
	return this->_264[(x >> 8) + (y >> 8) * 32];
}

// Changes the tile of a column, from the bottom to the top
void StageLayout::func_ov000_020b35e4(u16 tile, u16 top, u16 bottom, u16 x)
{
	if (bottom >= top) {
		s32 column = (x >> 4) & 0xf;
		do {
			u32 block = this->func_ov000_020b3684(x, bottom);
			if (block >= 6) {
				u16 index = column + (bottom & 0xf0);
				data_ov000_020cb1e0[block][index] &= 0xff80;
				data_ov000_020cb1e0[block][index] |= tile;
			}
			bottom -= 16;
		} while (bottom >= top);
	}
}

void StageLayout::func_ov000_020b3744()
{
	for (u16 i = 0; i < 512; i++) {
		u8 block = this->_264[i];
		if (block != 0) {
			if (block >= 0xf1 && block <= 0xf4) {
				if (block == 0xf1) {
					this->_264[i] = 2;
				}
				if (block == 0xf2) {
					this->_264[i] = 3;
				}
				if (block == 0xf3) {
					this->_264[i] = 4;
				}
				if (block == 0xf4) {
					this->_264[i] = 5;
				}
			} else {
				this->_264[i] = 0;
			}
		} else {
			this->_264[i] = 1;
		}
	}
	this->_466 = 6;
}

void StageLayout::func_ov000_020b5634(TileReader *reader, u32 offset)
{
	u32 next = offset + 1;
	reader->tile = reader->data[offset] & 0xff;
	reader->tile |= (u16)((reader->data[next] & 0xff) << 8);
}

// Replaces the tile if the item of this place was already taken
void StageLayout::func_ov000_020b566c(TileReader *reader, u32 item)
{
	u16 x = reader->x;
	u16 y = reader->y;
	u16 index = ((y & 0xf0) >> 4) << 9;
	index += (u16)(y & 0xf);
	index += (u16)(x & 0x1f0);
	u16 bit = x & 0xf;
	u16 taken = data_ov000_020cae50[reader->area][index];
	if (taken & data_ov000_020c77d8[bit]) {
		reader->tile = data_ov000_020c7eac[data_ov000_020c77b8[item]];
	}
}

void StageLayout::func_ov000_020b571c(TileReader *reader)
{
	u16 random = randomTile();
	if (reader->tile >= 0x160 && reader->tile <= 0x163) {
		reader->tile = data_ov000_020c7638[random & 3];
		reader->tile += 0x60;
	}
}

void StageLayout::func_ov000_020b5778(TileReader *reader)
{
	u16 random = randomTile();
	if (reader->tile >= 0x100 && reader->tile <= 0x103) {
		reader->tile = data_ov000_020c7638[random & 3];
	}
}

void StageLayout::func_ov000_020b57c4(TileReader *reader)
{
	u16 random = randomTile();
	if (reader->tile >= 0x100 && reader->tile <= 0x102) {
		reader->tile = data_ov000_020c7324[random & 3];
	}
}

void StageLayout::func_ov000_020b5810(TileReader *reader)
{
	u16 random = randomTile();
	if (reader->tile >= 0x100 && reader->tile <= 0x105) {
		reader->tile = data_ov000_020c7638[random & 7];
	}
}

void StageLayout::func_ov000_020b585c(TileReader *reader)
{
	u16 random = randomTile();
	if (reader->tile >= 0x100 && reader->tile <= 0x105) {
		reader->tile = data_ov000_020c7658[random & 7];
	}
}

void StageLayout::func_ov000_020b5930(TileReader *reader)
{
	u16 random = randomTile();
	if (reader->tile >= 0x100 && reader->tile <= 0x105) {
		reader->tile = data_ov000_020c7638[random & 7];
	}
}

void StageLayout::func_ov000_020b58a8(TileReader *reader)
{
	u16 random = randomTile();
	if (reader->tile >= 0x100 && reader->tile <= 0x105) {
		reader->tile = data_ov000_020c7648[random & 7];
	} else if (reader->tile >= 0x130 && reader->tile <= 0x135) {
		reader->tile = data_ov000_020c7648[random & 7] + 0x30;
	}
}

void StageLayout::func_ov000_020b617c(u32 player)
{
	data_ov000_020cacc0[player] = 1;
	this->func_ov000_020ae454(player);
	this->_5ac[player] = 0;
	this->_564[player] = 0;
}

void StageLayout::func_ov000_020b63d8(u32 player)
{
	s32 value = this->_5d0[player]._04;
	if (this->_5d0[player]._0c == 0) {
		value -= this->_5d0[player]._14;
		if (this->_5d0[player]._14 > 0) {
			if (value < 0) {
				value = 0;
			}
		} else if (value > 0) {
			value = 0;
		}
	} else {
		value += this->_5d0[player]._14;
		if (this->_5d0[player]._0c >= 0) {
			if (value >= this->_5d0[player]._0c) {
				value = this->_5d0[player]._0c;
			}
		} else if (value <= this->_5d0[player]._0c) {
			value = this->_5d0[player]._0c;
		}
	}
	this->_5d0[player]._04 = value;
	s32 y = data_ov000_020caf40[player].value;
	y += value;
	data_ov000_020caf40[player].value = this->func_ov000_020b9900(&this->_a864[player], y, player);
}

// Animated tiles
void StageLayout::func_ov000_020b6924()
{
	this->_4d4++;
	if (this->_4d4 >= 7) {
		this->_4d4 = 0;
		this->_4d2++;
		if (this->_4d2 >= 4) {
			this->_4d2 = 0;
		}
		u8 *vram = (u8 *)Nitro::func_02061e84();
		u16 tile = data_ov000_020c7374[this->_4d2];
		Nitro::func_02066e7c(data_ov000_020cad38 + tile * 64, vram + 0x8000, 0x180);
		tile += 16;
		Nitro::func_02066e7c(data_ov000_020cad38 + tile * 64, vram + 0x8800, 0x180);
	}
}

void StageLayout::func_ov000_020b6e34()
{
	this->_4e8++;
	if (this->_4e8 >= 15) {
		this->_4e8 = 0;
		u8 *vram = (u8 *)Nitro::func_02061fa4();
		u16 tile = this->_4e6 * 6;
		Nitro::func_02066e7c(data_ov000_020cad38 + (tile + 96) * 64, vram + 0x9380, 0x180);
		this->_4e6++;
		if (this->_4e6 >= 4) {
			this->_4e6 = 0;
		}
	}
}

void StageLayout::func_ov000_020b76c4()
{
	u8 *vram = (u8 *)Nitro::func_02061f2c();
	this->_4d8++;
	if (this->_4d8 >= 7) {
		this->_4d8 = 0;
		this->_4d6++;
		if (this->_4d6 >= 6) {
			this->_4d6 = 0;
		}
		u16 tile = this->_4d6 * 2;
		Nitro::func_02066e7c(data_ov000_020cad38 + tile * 64, vram + 0x6200, 0x80);
		Nitro::func_02066e7c(data_ov000_020cad38 + (tile + 12) * 64, vram + 0x6a00, 0x80);
	}
	this->func_ov000_020b793c();
}

void StageLayout::func_ov000_020b7f28()
{
	u16 timer = this->_4d0 + 1;
	if (timer >= 7) {
		timer = 0;
		u16 frame = this->_4ce + 1;
		if (frame >= 10) {
			frame = 0;
		}
		this->_4ce = frame;
		u16 tile = data_ov000_020c7668[frame];
		u8 *vram = (u8 *)Nitro::func_02061f2c();
		Nitro::func_02066e7c(data_ov000_020cad10 + (tile + 48) * 64, vram + 0x980, 0x80);
		tile += 12;
		Nitro::func_02066e7c(data_ov000_020cad10 + (tile + 48) * 64, vram + 0xa00, 0x80);
	}
	this->_4d0 = timer;
}

void StageLayout::func_ov000_020b7fe4()
{
	u16 frame = data_ov010_0212944c;
	if (frame != this->_4c6) {
		this->_4c6 = frame;
		u8 *vram = (u8 *)Nitro::func_02061f2c();
		u16 tile = frame * 2;
		Nitro::func_02066e7c(data_ov000_020cad10 + (tile + 32) * 64, vram + 0x80, 0x80);
		tile = frame * 2;
		tile += 8;
		Nitro::func_02066e7c(data_ov000_020cad10 + (tile + 32) * 64, vram + 0x100, 0x80);
	}
}

// Loads the animated tiles of the level
void StageLayout::func_ov000_020b84cc(u32 tileset)
{
	u8 *tiles = data_ov000_020cad38;
	if (tiles == NULL && data_ov000_020c8354[tileset] != 0x7a5) {
		if (tiles == NULL) {
			tiles = new u8[0x3400];
			data_ov000_020cad38 = tiles;
		}
		FS::loadFileLZ77(data_ov000_020c8354[tileset], tiles);
	}
}

void StageLayout::func_ov000_020b8780(s32 x, s32 y, u32 player)
{
	u32 area = this->func_ov000_020b8838(x, y);
	if (area != 0xffff) {
		this->_76d8[player]._10 = _FixedMul((x - this->_76d8[area].left) << 12, this->_76d8[area]._0c);
	}
	s32 distance = 0;
	for (u16 i = 0; i < this->_7818; i++) {
		distance += this->_76d8[i]._10;
	}
	this->_781c[player] = distance;
}

// Index of the area that contains a point, or 0xffff
u16 StageLayout::func_ov000_020b8838(s32 x, s32 y)
{
	for (u16 i = 0; i < this->_7818; i++) {
		if (this->_76d8[i].top < y && this->_76d8[i].bottom >= y && this->_76d8[i].left <= x && this->_76d8[i].right > x) {
			return i;
		}
	}
	return 0xffff;
}

s32 StageLayout::func_ov000_020b8bdc(u32 player)
{
	s32 offset = 0;
	if ((u8)(data_ov000_020ca880 & 8)) {
		s32 y = data_ov000_020caf40[player].value;
		s32 zoom = data_ov000_020cadb4[player];
		s32 center = y + 0x60000;
		offset = _FixedMul(y - center, zoom);
		offset += center;
		offset = _FixedMul(offset - y, zoom);
	}
	return offset;
}

s32 StageLayout::func_ov000_020b8c54(u32 player)
{
	return data_ov000_020caf40[player].value + data_ov000_020cae70[player].x;
}

s32 StageLayout::func_ov000_020b8c74(u32 player)
{
	s32 y = data_ov000_020cae74[player].x + Game::cameraZoomY[player];
	return -(y + Game::cameraY[player]);
}

void StageLayout::func_ov000_020b8ca8(s32 x, s32 y, Vec3_32 *out, StageLayout_a864 *origin)
{
	out->x = _FixedMul(data_ov000_020cadb4[data_02085a7c], x - (origin->_04 << 12)) + (origin->_04 << 12);
	out->y = _FixedMul(data_ov000_020cadb4[data_02085a7c], y - (origin->_06 << 12)) + (origin->_06 << 12);
}

void StageLayout::func_ov000_020b8f70(u32 player)
{
	s32 y = this->func_ov000_020b8c54(player);
	y = _FixedMul(y, data_ov000_020c7b48[this->_4ac[player].speedY & 0xf]);
	y += this->_4ac[player].offsetY;
	data_ov000_020caf44[player].value = y - this->func_ov000_020b8bdc(player);
}

void StageLayout::func_ov000_020b8fe8(u32 player)
{
	s32 y = this->func_ov000_020b8c74(player);
	y = 0x140000 - _FixedMul(y, data_ov000_020c7b48[this->_4ac[player].speedY & 0xf]);
	y += this->_4ac[player].offsetY;
	data_ov000_020caf44[player].value = y - this->func_ov000_020b8bdc(player);
}

void StageLayout::func_ov000_020b9064(u32 player)
{
	s32 y = this->func_ov000_020b8c54(player);
	y = _FixedMul(y, data_ov000_020c7b48[this->_4ac[player].speedY & 0xf]);
	y += this->_4ac[player].offsetY;
	data_ov000_020caf44[player].value = y - this->func_ov000_020b8bdc(player);
}

void StageLayout::func_ov000_020b90dc(u32 player)
{
	s32 y = this->func_ov000_020b8c74(player);
	y = 0x140000 - _FixedMul(y, data_ov000_020c7b48[this->_4ac[player].speedY & 0xf]);
	y += this->_4ac[player].offsetY;
	data_ov000_020caf44[player].value = y - this->func_ov000_020b8bdc(player);
}

void StageLayout::func_ov000_020ba604(u32 player)
{
	s32 y = this->func_ov000_020b8c54(player);
	y = _FixedMul(y, data_ov000_020c7b48[this->_47c[player].speedY & 0xf]);
	y += this->_47c[player].offsetY;
	data_ov000_020caf3c[player].value = y - this->func_ov000_020b8bdc(player);
}

void StageLayout::func_ov000_020ba67c(u32 player)
{
	s32 y = this->func_ov000_020b8c74(player);
	y = 0x140000 - _FixedMul(y, data_ov000_020c7b48[this->_47c[player].speedY & 0xf]);
	y += this->_47c[player].offsetY;
	data_ov000_020caf3c[player].value = y - this->func_ov000_020b8bdc(player);
}

void StageLayout::func_ov000_020ba6f8(u32 player)
{
	s32 y = this->func_ov000_020b8c54(player);
	y = _FixedMul(y, data_ov000_020c7b48[this->_47c[player].speedY & 0xf]);
	y += this->_47c[player].offsetY;
	data_ov000_020caf3c[player].value = y - this->func_ov000_020b8bdc(player);
}

void StageLayout::func_ov000_020ba770(u32 player)
{
	s32 y = this->func_ov000_020b8c74(player);
	y = 0x140000 - _FixedMul(y, data_ov000_020c7b48[this->_47c[player].speedY & 0xf]);
	y += this->_47c[player].offsetY;
	data_ov000_020caf3c[player].value = y - this->func_ov000_020b8bdc(player);
}

// Automatic scroll towards the end of the level, faster when the player is ahead
void StageLayout::func_ov000_020b99f8(Vec3_32 *position, u32 player)
{
	s32 value = data_ov000_020caf20[player].value;
	s32 limit = data_ov000_020cacf4;
	if (value >= limit) {
		value = limit;
	} else {
		s32 speed = this->_a8f4[player]._10;
		if (value + 0x40000 < position->x) {
			speed += 0x100;
			if (speed >= 0x3000) {
				speed = 0x3000;
			}
		} else if (speed != 0x1000) {
			speed = this->func_ov000_020ae4e0(speed, 0x1000, 0x180);
		}
		this->_a8f4[player]._10 = speed;
		value = this->func_ov000_020ae4e0(value, limit, speed);
		if (value >= limit) {
			value = limit;
		}
	}
	data_ov000_020caf20[player].value = value;
}

void StageLayout::func_ov000_020ba7ec(u32 player)
{
	this->func_ov000_020ba89c(player);
	data_ov000_020caf1c[player].value += this->_a92c[player];
	if ((u8)(Stage::actorFreezeFlag & 4)) {
		return;
	}
	s32 speed = this->_a91c[player];
	if (data_ov000_020cace8[player] != 0) {
		speed += 0x1000;
		if (speed >= 0x8000) {
			speed = 0x8000;
		}
	} else if (speed != 0) {
		speed = this->func_ov000_020ae50c(speed, 0x1000);
	}
	this->_a91c[player] = speed;
	this->_a92c[player] += speed;
}

void StageLayout::func_ov000_020ba89c(u32 player)
{
	s32 x = _FixedMul(data_ov000_020caf20[player].value - data_ov000_020cae60[player].x, data_ov000_020c7b48[this->_47c[player].speedX & 0xf]);
	if (!isLooping()) {
		if (x < 0) {
			x = 0;
		} else if (x >= this->_71d8[player]) {
			x = this->_71d8[player];
		}
	}
	data_ov000_020caf1c[player].value = x;
}

u8 func_ov000_020baa2c(u8 player)
{
	u16 area = func_0201f2e0(func_0201f13c())[1];
	if (area >= 76) {
		area = 0;
	}
	return data_ov000_020c93b8[area];
}

// True if the coin or the block at this place was already taken
bool func_ov000_020af790(u32, u16 x, u16 y)
{
	if (isVersus()) {
		return false;
	}
	u16 index = ((y & 0xf00) >> 8) << 9;
	index += (u16)((y & 0xf0) >> 4);
	index += (u16)(((x & 0x1f00) >> 8) << 4);
	u16 taken = data_ov000_020cae50[data_02085a3c][index];
	return (taken & data_ov000_020c77d8[(x & 0xf0) >> 4]) != 0;
}

void func_ov000_020af844(s32, u16 x, u16 y)
{
	if (isVersus()) {
		return;
	}
	u16 index = ((y & 0xf00) >> 8) << 9;
	index += (u16)((y & 0xf0) >> 4);
	index += (u16)(((x & 0x1f00) >> 8) << 4);
	data_ov000_020cae50[data_02085a3c][index] |= data_ov000_020c77d8[(x & 0xf0) >> 4];
}

// Loads the column on the right of the screen when the camera moves
void StageLayout::func_ov000_020bae04(s32 x)
{
	u16 target = x + 0x170;
	target &= 0xfff0;
	u16 loaded = this->loadedRight;
	if (loaded == target) {
		return;
	}
	if ((s16)loaded < (s16)target) {
		this->func_ov000_020afd4c(this->_468, loaded);
		loaded += 16;
	} else {
		loaded = target;
	}
	this->loadedRight = loaded;
}

void StageLayout::func_ov000_020bae80(s32 x)
{
	u16 target = x - 0x80;
	target &= 0xfff0;
	u16 loaded = this->loadedLeft;
	if (loaded == target) {
		return;
	}
	if ((s16)loaded > (s16)target) {
		this->func_ov000_020afd4c(this->_468, loaded);
		loaded -= 16;
	} else {
		loaded = target;
	}
	this->loadedLeft = loaded;
}

void StageLayout::func_ov000_020bb390()
{
	u16 timer = data_ov000_020cacec;
	if (timer == 0 && data_ov000_020cac8c == 0) {
		return;
	}
	if (data_ov000_020cac8c != 0) {
		timer--;
		if (timer == 0) {
			data_ov000_020cac8c = 0;
			func_02011d94(18);
		} else if (data_ov000_020cace4 != 0xffff) {
			data_ov000_020cace4++;
			if (data_ov000_020cace4 >= 60) {
				data_ov000_020cace4 = 0;
			}
		}
	}
	data_ov000_020cacec = timer;
}

void StageLayout::func_ov000_020bc800(u32 area)
{
	func_0200b83c(19);
	if (func_0201f220(area)[1] == 15 || func_0201f220(area)[1] == 16) {
		Object121::loadResources();
	}
	data_ov000_020cad0c = 31;
	this->_4e2 = 0x110;
	this->_4e4 = 0;
}

void StageLayout::func_ov000_020bcdbc(u32 tileset)
{
	for (u16 i = 0; data_ov000_020c9120[i] != 76; i++) {
		if (tileset == data_ov000_020c9120[i]) {
			data_ov000_020cad04 = new u16[data_ov000_020c9104[i]];
			FS::loadFileLZ77(data_ov000_020c93ac[i], data_ov000_020cad04);
			return;
		}
	}
}

void StageLayout::func_ov000_020bcf40(u32 tileset)
{
	for (u16 i = 0; data_ov000_020c9110[i] != 76; i++) {
		if (tileset == data_ov000_020c9110[i]) {
			data_ov000_020cad4c = new u16[data_ov000_020c9108[i]];
			FS::loadFileLZ77(data_ov000_020c9394[i], data_ov000_020cad4c);
			return;
		}
	}
}

// Moves one side of the area that the camera can show
void StageLayout::func_ov000_020acf50(s32 position, u32 side)
{
	s32 limit;
	s32 value = position << 12;
	u32 player = data_02085a7c;
	switch (side) {
	case 0:
		limit = data_ov000_020cae64[player].x;
		if (value > limit) {
			value = limit;
		}
		this->_a8f4[player]._0c = value;
		break;
	case 1:
		limit = data_ov000_020cae60[player].x;
		if (value < limit) {
			value = limit;
		}
		this->_a8f4[player]._08 = value;
		break;
	case 2:
		limit = data_ov000_020cae74[player].x;
		if (value > limit) {
			value = limit;
		}
		this->_a8f4[player]._04 = value;
		break;
	case 3:
		limit = data_ov000_020cae70[player].x;
		if (value < limit) {
			value = limit;
		}
		this->_a8f4[player]._00 = value;
		break;
	}
}

// Camera shake: gives a random offset that fades
void StageLayout::func_ov000_020ad594(Vec3_32 *offset)
{
	offset->x = 0;
	offset->y = 0;
	if (this->_a93c._04 == 0) {
		return;
	}
	StageLayout_a93c *shake = &this->_a93c;
	u32 index = (Wifi::random() & 0x7fff) * 8 >> 15;
	if (Math::expLerp(&shake->_04, this->_a93c._00, shake->_08, shake->_0c, shake->_10) != 0 && shake->_00 == 0) {
		offset->x = shake->_04 * data_ov000_020c7b08[index].x;
		offset->y = shake->_04 * data_ov000_020c7b0c[index].x;
	}
}

void StageLayout::func_ov000_020ae384()
{
	GX_SetGraphicsMode(1, 5, 1);
	REG_DISPCNT = (REG_DISPCNT & ~0x38000000) | 0x8000000;
	REG_DISPCNT = REG_DISPCNT & ~0x7000000;
	REG_BG1CNT = (REG_BG1CNT & 0x43) | 0xf888;
	REG_BG2CNT = (REG_BG2CNT & 0x43) | 0xb000;
	REG_BG3CNT = (REG_BG3CNT & 0x43) | 0xb408;
	REG_BG0CNT &= ~0x40;
	REG_BG1CNT &= ~0x40;
	REG_BG2CNT &= ~0x40;
	REG_BG3CNT &= ~0x40;
}

// Removes a tile of the map and remembers what replaces it after a delay
void StageLayout::func_ov000_020ae638(u32 type, u16 x, u16 y)
{
	u16 next = this->nextDelayedBreak + 1;
	if (next >= 64) {
		next = 0;
	}
	this->nextDelayedBreak = next;
	DelayedBreak *entry = &this->delayedBreaks[next];
	entry->x = x;
	entry->y = y;
	if (type == 42) {
		entry->timer = 28;
		entry->tile = 16;
	} else {
		entry->tile = 5;
		if (type == 40) {
			entry->timer = 32;
		} else {
			entry->timer = 56;
		}
	}
	u8 block = this->func_ov000_020b0308(x, y);
	s32 column = (x & 0xf0) >> 4;
	u16 *tiles = data_ov000_020cafe0[block];
	tiles += column;
	tiles[y & 0xf0] = data_ov000_020c7eac[0];
}

void StageLayout::func_ov000_020b04c4()
{
	u16 area = data_02085a7c;
	u16 bottom = ((func_0201e134(area) + 0xff) << 8 >> 16) + 1;
	if (bottom > 16) {
		bottom = 16;
	}
	u16 left = func_0201e0ec(area) >> 8;
	u16 right = (func_0201e094(area) + 0xff) >> 8;
	for (u16 y = func_0201e18c(area) >> 8; y < bottom; y++) {
		u16 row = y * 32;
		u16 from = left;
		for (u16 to = right; to < 32; to++) {
			this->blocks[row + to] = this->blocks[row + from];
			from++;
		}
	}
}

// Moves the objects of type 2 with the background that carries them
void StageLayout::func_ov000_020b0ea4(u32 player)
{
	Vec3_32 *cameraY;
	Actor *actor;
	s32 x;
	actor = (Actor *)ProcessManager::getNextObjectByType(2, NULL);
	if (actor == NULL) {
		return;
	}
	x = actor->position.x - data_ov000_020caf20[player].value;
	x += this->_a8d8;
	actor->position.x = x;
	s32 y = -actor->position.y;
	y -= data_ov000_020caf40[player].value;
	y += this->_a8dc;
	actor->position.y = -y;
	Vec3_32 *cameraX = &data_ov000_020caf18[player];
	cameraY = &data_ov000_020caf38[player];
	while ((actor = (Actor *)ProcessManager::getNextObjectByType(2, actor)) != NULL) {
		x = actor->position.x - cameraX->y;
		x += this->_a8d8;
		actor->position.x = x;
		y = -actor->position.y;
		y -= cameraY->y;
		y += this->_a8dc;
		actor->position.y = -y;
	}
}

// Finds the area under the player
void StageLayout::func_ov000_020b10b4(Vec3_32 *position, u32 player)
{
	LayoutArea *area;
	u8 index;
	u8 i;
	s32 y;
	u8 count;
	index = this->_478[player];
	count = this->_7824[index].count;
	if (count == 0 || data_ov000_020cacd8[player] != 0) {
		return;
	}
	y = -position->y;
	for (i = 0; i < count; i++) {
		area = &this->_7824[index].groups[i].area;
		if (area->_00 < y && area->_04 > y && area->_08 < position->x && area->_0c > position->x) {
			data_ov000_020cacd8[player] = i + 1;
			data_ov000_020cacb8[player] = 0;
			data_ov000_020cacc4[player] = 0;
			return;
		}
	}
}

void StageLayout::func_ov000_020b1d6c(u32 player, u16 type)
{
	data_ov000_020cad50[player] = 0;
	if (type == 0xffff) {
		return;
	}
	data_ov000_020cad50[player] = data_ov000_020c7e14[type & 0xff];
	if (data_ov000_020cad50[player] == 0) {
		return;
	}
	if (data_ov000_020cad1c == NULL) {
		data_ov000_020cad1c = new u8[0x300];
	}
	if (data_ov000_020cad20 == NULL) {
		data_ov000_020cad20 = new u8[0x300];
	}
	this->_658[player]._0a = 0;
	for (u16 i = 0; i < 4; i++) {
		this->_698[player][i] = 0;
	}
}

// Block of the map changed by the level, created if it does not exist yet
u8 StageLayout::func_ov000_020b3684(u16 x, u16 y)
{
	u8 block = 1;
	if (isLooping()) {
		x &= this->wrapMask;
	}
	u32 index = (x >> 8) + (y >> 8) * 32;
	if (x < 0x2000 && y < 0x1000) {
		block = this->_264[index];
		if (block != 1 && block < 6) {
			u16 next = this->_466;
			block = next;
			this->_264[index] = block;
			if (data_ov000_020cb1e0[block] == NULL) {
				data_ov000_020cb1e0[block] = (u16 *)new u8[0x200];
			}
			MIi_CpuClear16(0, data_ov000_020cb1e0[block], 0x200);
			this->_466 = next + 1;
		}
	}
	return block;
}

void StageLayout::func_ov000_020b5cc4(u32 arg0, u32 player)
{
	switch (this->_5d0[player]._2b) {
	case 0:
	default:
		if (this->func_ov000_020b62c8(player) == true && this->func_ov000_020b61b8(player) == true) {
			this->func_ov000_020b5e8c(arg0, player);
		}
		break;
	case 1:
		if (this->func_ov000_020b62c8(player) == true) {
			this->func_ov000_020b5e8c(arg0, player);
		}
		break;
	case 2:
		if (this->func_ov000_020b61b8(player) == true) {
			this->func_ov000_020b5e8c(arg0, player);
		}
		break;
	}
}

// Animates the palettes: each one waits for a random time between two cycles
void StageLayout::func_ov000_020b659c()
{
	u16 timer;
	u16 frame;
	u32 offset;
	u8 i;
	for (i = 0; i < 4; i++) {
		if (this->_4f2[i].timer != 0) {
			timer = this->_4f2[i].timer - 1;
		} else {
			timer = 4;
			this->_4f2[i].frame++;
			frame = this->_4f2[i].frame;
			if (frame >= 6) {
				frame = 0;
				timer = Wifi::random() >> 8 & 0x7f;
			}
			this->_4f2[i].frame = frame;
			offset = (data_ov000_020c7570[frame] + i * 4) * 16;
			Nitro::func_02065ce8(data_ov000_020cad3c + offset, 16);
			Nitro::func_02063450();
			Nitro::func_020633d0(data_ov000_020cad3c + offset, i * 32 + 0x4600, 16);
			Nitro::func_0206336c();
		}
		this->_4f2[i].timer = timer;
	}
}

// Tiles of the blocks that the red "!" switch controls
void StageLayout::func_ov000_020b6a88()
{
	u8 *vram = (u8 *)Nitro::func_02061f2c();
	if ((data_ov000_020cac8c & 2) || (data_ov000_020cac8c & 4)) {
		if (this->_52c == 0) {
			Nitro::func_02066e7c(data_ov000_020cad10 + 0x1400, vram + 0x1500, 0x80);
			Nitro::func_02066e7c(data_ov000_020cad10 + 0x1480, vram + 0x1d00, 0x80);
			this->_52c = 1;
		}
	} else if (this->_52c != 0) {
		Nitro::func_02066e7c(data_ov000_020cad10 + 0x1200, vram + 0x1500, 0x80);
		Nitro::func_02066e7c(data_ov000_020cad10 + 0x1280, vram + 0x1d00, 0x80);
		this->_52c = 0;
	}
}

void StageLayout::func_ov000_020b7194()
{
	this->_4d4++;
	if (this->_4d4 >= 5) {
		this->_4d4 = 0;
		this->_4d2++;
		if (this->_4d2 >= 8) {
			this->_4d2 = 0;
		}
		u8 *vram = (u8 *)Nitro::func_02061e84();
		u16 tile = data_ov000_020c75c8[this->_4d2];
		Nitro::func_02066e7c(data_ov000_020cad38 + tile * 64, vram + 0x8800, 0x100);
		u16 tile2 = tile + 16;
		Nitro::func_02066e7c(data_ov000_020cad38 + tile2 * 64, vram + 0x8900, 0x100);
		u16 tile3 = tile + 32;
		Nitro::func_02066e7c(data_ov000_020cad38 + tile3 * 64, vram + 0x8a00, 0x100);
	}
}

void StageLayout::func_ov000_020b73d4()
{
	this->_4d4++;
	if (this->_4d4 >= 5) {
		this->_4d4 = 0;
		this->_4d2++;
		if (this->_4d2 >= 8) {
			this->_4d2 = 0;
		}
		u8 *vram = (u8 *)Nitro::func_02061fa4();
		u16 tile = data_ov000_020c75c8[this->_4d2];
		Nitro::func_02066e7c(data_ov000_020cad38 + tile * 64, vram + 0x8800, 0x100);
		u16 tile2 = tile + 16;
		Nitro::func_02066e7c(data_ov000_020cad38 + tile2 * 64, vram + 0x8900, 0x100);
		u16 tile3 = tile + 32;
		Nitro::func_02066e7c(data_ov000_020cad38 + tile3 * 64, vram + 0x8a00, 0x100);
	}
}

void StageLayout::func_ov000_020b7764()
{
	this->_4d4++;
	if (this->_4d4 >= 5) {
		this->_4d4 = 0;
		this->_4d2++;
		if (this->_4d2 >= 8) {
			this->_4d2 = 0;
		}
		u8 *vram = (u8 *)Nitro::func_02061fa4();
		u16 tile = data_ov000_020c75c8[this->_4d2];
		Nitro::func_02066e7c(data_ov000_020cad38 + tile * 64, vram + 0x4380, 0x100);
		u16 tile2 = tile + 16;
		Nitro::func_02066e7c(data_ov000_020cad38 + tile2 * 64, vram + 0x4b80, 0x100);
		u16 tile3 = tile + 32;
		Nitro::func_02066e7c(data_ov000_020cad38 + tile3 * 64, vram + 0x5380, 0x100);
	}
}

void StageLayout::func_ov000_020b784c()
{
	this->_4d4++;
	if (this->_4d4 >= 5) {
		this->_4d4 = 0;
		this->_4d2++;
		if (this->_4d2 >= 8) {
			this->_4d2 = 0;
		}
		u8 *vram = (u8 *)Nitro::func_02061fa4();
		u16 tile = data_ov000_020c75d8[this->_4d2];
		Nitro::func_02066e7c(data_ov000_020cad38 + tile * 64, vram + 0x8000, 0x100);
		u16 tile2 = tile + 16;
		Nitro::func_02066e7c(data_ov000_020cad38 + tile2 * 64, vram + 0x8800, 0x100);
		u16 tile3 = tile + 32;
		Nitro::func_02066e7c(data_ov000_020cad38 + tile3 * 64, vram + 0x8100, 0x100);
		u16 tile4 = tile + 48;
		Nitro::func_02066e7c(data_ov000_020cad38 + tile4 * 64, vram + 0x8900, 0x100);
	}
}

// Adds an area where the scroll speed changes
extern "C" void func_ov000_020b8530(StageLayout *self, ScrollArea *area, u8 view)
{
	UnkView_0201f184 *bounds = func_0201f184(view, NULL);
	u16 count = self->_7818;
	if (count >= 16) {
		return;
	}
	self->_76d8[count].top = area->top;
	if (area->bottom != area->top) {
		self->_76d8[count].bottom = area->bottom;
	} else {
		self->_76d8[count].bottom = bounds->y + bounds->h;
	}
	self->_76d8[count].left = area->left;
	if (area->right != area->left) {
		self->_76d8[count].right = area->right;
	} else {
		self->_76d8[count].right = bounds->x + bounds->w;
	}
	self->_76d8[count]._08 = area->rise;
	self->_76d8[count]._0c = area->slope;
	self->_76d8[count]._10 = 0;
	self->_7818 = count + 1;
}

s32 StageLayout::func_ov000_020b9820(s32 y, u32 player)
{
	u8 *actor = (u8 *)Game::getPlayer(player);
	switch (this->_71f0[player]._11) {
	case 1:
		if (actor[0x7b0] != 0) {
			return this->_71f0[player]._04;
		}
		this->_71f0[player]._11 = 2;
		this->_71f0[player]._0c = (y - this->_71f0[player]._04 + 0xfff) & -0x1000;
	case 2: {
		s32 offset = this->_71f0[player]._0c;
		y -= offset;
		if (offset <= 0) {
			offset += 0x1000;
			if (offset >= 0) {
				offset = 0;
				this->_71f0[player]._11 = 0;
			}
		} else {
			offset -= 0x1000;
			if (offset <= 0) {
				offset = 0;
				this->_71f0[player]._11 = 0;
			}
		}
		this->_71f0[player]._0c = offset;
		break;
	}
	}
	return y;
}

// Keeps the camera inside the level
s32 StageLayout::func_ov000_020b9900(StageLayout_a864 *origin, s32 y, u32 player)
{
	data_ov000_020cacc8[player] = 0;
	s32 zoom = data_ov000_020cadb4[player];
	s32 center = origin->_06 << 12;
	s32 top = _FixedMul(y - center, zoom) + center;
	s32 lowest = this->_57c[player] - Game::cameraZoomY[player];
	if (data_ov000_020cad64[player] != 0) {
		lowest = data_ov000_020cad64[player] - Game::cameraZoomY[player];
	}
	if (top >= lowest) {
		y -= FixedDiv(top - lowest, data_ov000_020cadb4[player]);
		if (data_ov000_020cadb4[player] == 0x1400) {
			if (y >= data_ov000_020caf40[player].value) {
				y = data_ov000_020caf40[player].value;
			}
		}
	} else if (data_ov000_020cac80 != 1) {
		s32 highest = data_ov000_020cad74[player];
		if (top < highest) {
			y += FixedDiv(highest - top, data_ov000_020cadb4[player]);
		}
	}
	return y;
}

void StageLayout::func_ov000_020bce40(u32 tileset)
{
	if (tileset == 7 || tileset == 31) {
		data_ov000_020cac7c = 1;
	}
	if (tileset == 17 || tileset == 3) {
		data_ov000_020cac7c = 2;
	}
	for (u16 i = 0; data_ov000_020c9118[i] != 76; i++) {
		if (tileset == data_ov000_020c9118[i]) {
			data_ov000_020cad3c = new u16[data_ov000_020c910c[i]];
			FS::loadFileLZ77(data_ov000_020c93a0[i], data_ov000_020cad3c);
			for (u16 j = 0; j < 4; j++) {
				this->_4f2[j].timer = 0;
				this->_4f2[j].frame = 0;
			}
			return;
		}
	}
}

// Loads the tiles of the level and of its two backgrounds
void StageLayout::func_ov000_020bcfc4()
{
	u8 *vram = (u8 *)Nitro::func_02061f2c();
	u16 tileset = data_ov000_020cacbc;
	if (tileset != 0xffff) {
		if (data_ov000_020c9584[tileset] != 0x7a5) {
			FS::loadFileLZ77(data_ov000_020c9584[tileset], vram + 0x3000);
		}
		this->func_ov000_020b84cc(tileset);
	}
	vram = (u8 *)Nitro::func_02061fa4();
	tileset = data_0208b168._0->_6;
	if (tileset != 0xffff) {
		if (data_ov000_020c9454[tileset] != 0x7a5) {
			FS::loadFileLZ77(data_ov000_020c9454[tileset], vram + 0x9000);
		}
		this->func_ov000_020b84cc(tileset);
	}
	vram = (u8 *)Nitro::func_02061e84();
	tileset = data_0208b168._0->_12;
	if (tileset != 0xffff) {
		if (data_ov000_020c96b4[tileset] != 0x7a5) {
			FS::loadFileLZ77(data_ov000_020c96b4[tileset], vram + 0x4000);
		}
		this->func_ov000_020b84cc(tileset);
	}
}

void StageLayout::func_ov000_020b6494(u32 player)
{
	s32 position = this->_5d0[player]._00;

	if (this->_5d0[player]._08 == 0) {
		position -= this->_5d0[player]._10;
		if (this->_5d0[player]._10 > 0) {
			if (position < 0) {
				position = 0;
			}
		} else if (position > 0) {
			position = 0;
		}
	} else {
		position += this->_5d0[player]._10;
		if (this->_5d0[player]._08 > 0) {
			if (position >= this->_5d0[player]._08) {
				position = this->_5d0[player]._08;
			}
		} else if (position <= this->_5d0[player]._08) {
			position = this->_5d0[player]._08;
		}
	}
	this->_5d0[player]._00 = position;

	s32 result = this->func_ov000_020ba1b4(&this->_a864[player], position + data_ov000_020caf20[player].value + this->_5d0[player]._20, player);
	data_ov000_020caf20[player].value = result;
	data_ov000_020cad6c[player] = result;
	data_ov000_020cadec[player] = result + 0x100000;
	this->_5d0[player]._20 = this->func_ov000_020ae50c(this->_5d0[player]._20, 0x100);
}

void StageLayout::func_ov000_020b807c()
{
	u32 frame = data_ov010_0212943c;
	u8 *vram = (u8 *)Nitro::func_02061f2c();

	if (data_ov000_020cac8c & 1) {
		if (!(this->_4c8 & 2)) {
			this->_4c8 |= 2;
		}
		return;
	}
	if (this->_4c8 & 2) {
		this->_4c8 ^= 2;
		this->_4ca = 0xffff;
	}
	if (frame == this->_4ca) {
		return;
	}
	u32 doubled = frame * 2;
	u16 first = doubled;
	this->_4ca = frame;
	Nitro::func_02066e7c(data_ov000_020cad10 + (first + 16) * 64, vram + 0x180, 0x80);
	Nitro::func_02066e7c(data_ov000_020cad10 + (first + 16) * 64, vram + 0x880, 0x80);
	u16 second = (u16)doubled + 8;
	Nitro::func_02066e7c(data_ov000_020cad10 + (second + 16) * 64, vram + 0x200, 0x80);
	Nitro::func_02066e7c(data_ov000_020cad10 + (second + 16) * 64, vram + 0x900, 0x80);
}

void StageLayout::func_ov000_020b74a4()
{
	if (++this->_4d4 < 5) {
		return;
	}
	this->_4d4 = 0;
	this->_4d2++;
	if (this->_4d2 >= 8) {
		this->_4d2 = 0;
	}

	u8 *vram = (u8 *)Nitro::func_02061e84();
	u16 tile = data_ov000_020c75f8[this->_4d2];
	Nitro::func_02066e7c(data_ov000_020cad38 + tile * 64, vram + 0x8000, 0x100);
	Nitro::func_02066e7c(data_ov000_020cad38 + (u16)(tile + 16) * 64, vram + 0x8800, 0x100);
	Nitro::func_02066e7c(data_ov000_020cad38 + (u16)(tile + 32) * 64, vram + 0x8100, 0x100);
	Nitro::func_02066e7c(data_ov000_020cad38 + (u16)(tile + 48) * 64, vram + 0x8900, 0x100);
	Nitro::func_02066e7c(data_ov000_020cad38 + (u16)(tile + 64) * 64, vram + 0x8200, 0x100);
}

void StageLayout::func_ov000_020b1f6c()
{
	for (u8 i = 0; i < 4; i++) {
		for (u8 j = 0; j < 16; j++) {
			for (u8 k = 0; k < 16; k++) {
				this->cells[j][i][k]._00[0] = 0;
				this->cells[j][i][k]._00[1] = 0;
				this->cells[j][i][k]._00[2] = 0;
				this->cells[j][i][k]._00[3] = 0;
				this->cells[j][i][k]._00[4] = 0;
				this->cells[j][i][k]._00[5] = 0;
				this->cells[j][i][k]._00[6] = 0;
				this->cells[j][i][k]._00[7] = 0;
				this->cells[j][i][k]._00[8] = 0;
				this->cells[j][i][k]._00[9] = 0;
				this->cells[j][i][k]._00[10] = 0;
			}
		}
	}
	for (u8 i = 0; i < 16; i++) {
		for (u8 j = 0; j < 4; j++) {
			this->slots[i].position[j][0] = 0x2000000;
			this->slots[i].position[j][1] = 0x2000000;
			this->slots[i].speed[j][0] = 0;
			this->slots[i].speed[j][1] = 0;
		}
		this->slots[i].flags[0] = 0;
		this->slots[i].flags[1] = 0;
		this->slots[i].flags[2] = 0;
		this->slots[i].flags[3] = 0;
	}
}

void StageLayout::func_ov000_020b75b4()
{
	if (++this->_4d4 < 5) {
		return;
	}
	this->_4d4 = 0;
	this->_4d2++;
	if (this->_4d2 >= 8) {
		this->_4d2 = 0;
	}

	u8 *vram = (u8 *)Nitro::func_02061fa4();
	u16 tile = data_ov000_020c75f8[this->_4d2];
	Nitro::func_02066e7c(data_ov000_020cad38 + tile * 64, vram + 0x9000, 0x100);
	Nitro::func_02066e7c(data_ov000_020cad38 + (u16)(tile + 16) * 64, vram + 0x9800, 0x100);
	Nitro::func_02066e7c(data_ov000_020cad38 + (u16)(tile + 32) * 64, vram + 0xa000, 0x100);
	Nitro::func_02066e7c(data_ov000_020cad38 + (u16)(tile + 48) * 64, vram + 0xa800, 0x100);
	Nitro::func_02066e7c(data_ov000_020cad38 + (u16)(tile + 64) * 64, vram + 0xb000, 0x100);
}

void StageLayout::func_ov000_020b72a4()
{
	if (++this->_4d4 < 5) {
		return;
	}
	this->_4d4 = 0;
	this->_4d2++;
	if (this->_4d2 >= 8) {
		this->_4d2 = 0;
	}

	u8 *vram = (u8 *)Nitro::func_02061fa4();
	u16 tile = data_ov000_020c75e8[this->_4d2];
	Nitro::func_02066e7c(data_ov000_020cad38 + tile * 64, vram + 0xd500, 0x100);
	Nitro::func_02066e7c(data_ov000_020cad38 + (u16)(tile + 16) * 64, vram + 0xdd00, 0x100);
	Nitro::func_02066e7c(data_ov000_020cad38 + (u16)(tile + 32) * 64, vram + 0xd600, 0x100);
	Nitro::func_02066e7c(data_ov000_020cad38 + (u16)(tile + 48) * 64, vram + 0xde00, 0x100);
	Nitro::func_02066e7c(data_ov000_020cad38 + (u16)(tile + 64) * 64, vram + 0xd700, 0x100);
	Nitro::func_02066e7c(data_ov000_020cad38 + (u16)(tile + 80) * 64, vram + 0xdf00, 0x100);
}

void StageLayout::func_ov000_020b2300(TileCell *cell, u8 i, u8 j)
{
	u8 slot;
	for (slot = 0; slot < 16; slot++) {
		if (this->cells[j][i][slot]._00[5] >= cell->_00[5]) {
			break;
		}
	}
	if (slot >= 16) {
		slot = 0;
	}

	for (u8 k = 15; k != slot; k--) {
		this->cells[j][i][k]._00[0] = this->cells[j][i][k - 1]._00[0];
		this->cells[j][i][k]._00[1] = this->cells[j][i][k - 1]._00[1];
		this->cells[j][i][k]._00[2] = this->cells[j][i][k - 1]._00[2];
		this->cells[j][i][k]._00[3] = this->cells[j][i][k - 1]._00[3];
		this->cells[j][i][k]._00[4] = this->cells[j][i][k - 1]._00[4];
		this->cells[j][i][k]._00[5] = this->cells[j][i][k - 1]._00[5];
		this->cells[j][i][k]._00[6] = this->cells[j][i][k - 1]._00[6];
		this->cells[j][i][k]._00[7] = this->cells[j][i][k - 1]._00[7];
		this->cells[j][i][k]._00[8] = this->cells[j][i][k - 1]._00[8];
		this->cells[j][i][k]._00[9] = this->cells[j][i][k - 1]._00[9];
		this->cells[j][i][k]._14 = this->cells[j][i][k - 1]._14;
	}
	this->cells[j][i][slot]._00[0] = 0;
	this->cells[j][i][slot]._00[1] = 0;
	this->cells[j][i][slot]._00[2] = 0;
	this->cells[j][i][slot]._00[3] = 0;
	this->cells[j][i][slot]._00[4] = 0;
	this->cells[j][i][slot]._00[5] = 0;
	this->cells[j][i][slot]._14 = 0;
}

void StageLayout::func_ov000_020afe68(u16 x, u16 y, u16 mapX)
{
	u16 *screen = data_ov000_020cad30;
	if (mapX == 0) {
		mapX = x;
	}
	s32 column = ((mapX & 0xf0) >> 4) << 1;

	for (u16 i = 0; i < 32; i++) {
		if (y < 0x1000) {
			u8 block = this->func_ov000_020b0308(mapX, y);
			u16 *row = (u16 *)((u8 *)data_ov000_020cafe0[block] + column);
			u16 tile = row[y & 0xf0];
			u16 offset = func_ov000_020aff70(this, tile, mapX, y) << 2;
			Nitro::func_02066e7c(screen + offset, this->func_ov000_020b02bc(x, y), 4);
			u8 *below = this->func_ov000_020b02bc(x, (u16)(y + 8));
			Nitro::func_02066e7c(screen + (u16)(offset + 2), below, 4);
		}
		y += 16;
	}
}

void StageLayout::func_ov000_020b668c()
{
	if (++this->_4ec >= 16) {
		this->_4ec = 0;
		this->_4ea++;
		if (this->_4ea >= 8) {
			this->_4ea = 0;
		}
		Nitro::func_02065ce8(data_ov000_020cad4c + this->_4ea * 16, 16);
		Nitro::func_02063450();
		Nitro::func_020633d0(data_ov000_020cad4c + this->_4ea * 16, 0x74a0, 16);
		Nitro::func_0206336c();
	}
	if (++this->_4f0 >= 8) {
		this->_4f0 = 0;
		this->_4ee++;
		if (this->_4ee >= 8) {
			this->_4ee = 0;
		}
		Nitro::func_02065ce8(data_ov000_020cad04 + this->_4ee * 16, 16);
		Nitro::func_02063450();
		Nitro::func_020633d0(data_ov000_020cad04 + this->_4ee * 16, 0x70a0, 16);
		Nitro::func_0206336c();
	}
}

void StageLayout::func_ov000_020b597c(TileReader *reader)
{
	if (reader->x >= 0x200 || reader->y >= 0x100) {
		reader->block = 0xffff;
		return;
	}
	u16 row = (reader->y >> 4) << 5;
	u16 column = reader->x >> 4;
	u16 index = row + column;
	u8 *block = &this->blocks[index];

	if (this->blocks[index] == 0) {
		u16 count = this->blockCount;
		u8 next = count;
		this->blocks[index] = next;
		if (this->_264[index] == 0) {
			this->_264[index] = next;
		}
		if (data_ov000_020cafe0[count] == NULL) {
			u16 *tiles = new u16[256];
			MIi_CpuClear16(data_ov000_020c7eac[14], tiles, 0x200);
			data_ov000_020cafe0[count] = tiles;
		}
		this->blockCount = count + 1;
	}

	u16 area = reader->tile;
	if (area >= 1 && area <= 6) {
		this->_264[index] = data_ov000_020c726c[area - 1];
	}
	reader->block = *block;
	reader->offset = reader->x & 0xf;
	reader->offset = reader->offset | (u16)((u16)(reader->y & 0xf) << 4);
}

void StageLayout::func_ov000_020b0acc(u32 player)
{
	u8 step = (u32)(data_0208af3c >> 35) & 31;
	if (step == this->_a8ec) {
		return;
	}
	this->_a8ec = step;

	s32 left = data_ov000_020cae60[player].x;
	s32 width = data_ov000_020cae70[player].x - left;
	data_ov000_020ca8d0 |= 0x100;
	data_ov000_020cac74 = 1;
	this->_a8d0 = left + (width >> 1);
	s32 bottom = data_ov000_020cae74[player].x;
	s32 height = bottom - data_ov000_020cae64[player].x;
	this->_a8d4 = (height >> 1) - bottom;
	this->_a8e0 = data_ov000_020caf20[player].value;
	this->_a8e4 = data_ov000_020caf40[player].value;
	this->func_ov000_020b0be4(244);
	this->func_ov000_020b0be4(246);
	this->func_ov000_020b0be4(242);
	this->func_ov000_020b0be4(243);
	this->func_ov000_020b0be4(245);
	this->func_ov000_020b0be4(247);
}

void StageLayout::func_ov000_020b8364(u32 frame)
{
	u8 *vram = (u8 *)Nitro::func_02061f2c();

	if (this->_4c8 & 1) {
		u32 doubled = frame * 2;
		Nitro::func_02066e7c(data_ov000_020cad10 + (u16)doubled * 64, vram + 0x380, 0x80);
		Nitro::func_02066e7c(data_ov000_020cad10 + ((u16)doubled + 8) * 64, vram + 0x400, 0x80);
	}
	if (this->_4c8 & 2) {
		u32 doubled = frame * 2;
		Nitro::func_02066e7c(data_ov000_020cad10 + (u16)doubled * 64, vram + 0x180, 0x80);
		Nitro::func_02066e7c(data_ov000_020cad10 + ((u16)doubled + 8) * 64, vram + 0x200, 0x80);
	}
	if (!(this->_4c8 & 4)) {
		u32 doubled = frame * 2;
		Nitro::func_02066e7c(data_ov000_020cad10 + (u16)doubled * 64, vram + 0x1380, 0x80);
		Nitro::func_02066e7c(data_ov000_020cad10 + ((u16)doubled + 8) * 64, vram + 0x1b80, 0x80);
	}
	if (this->_4c8 & 8) {
		u32 doubled = frame * 2;
		Nitro::func_02066e7c(data_ov000_020cad10 + (u16)doubled * 64, vram + 0x1480, 0x80);
		Nitro::func_02066e7c(data_ov000_020cad10 + ((u16)doubled + 8) * 64, vram + 0x1c80, 0x80);
	}
}

void StageLayout::func_ov000_020b9e10(s32 position, s32 *area, u32 player)
{
	s32 speed = this->_5ac[player];

	if (data_ov000_020ca8c0 & (4 << player)) {
		if (speed < 0x28000) {
			speed = this->func_ov000_020ae4e0(speed, 0x28000, 0x1000);
		}
	} else {
		if (Stage::actorFreezeFlag & 4) {
			return;
		}
		if (position != this->_5ac[2 + player]) {
			if (this->_7242[player] != 0 || (data_ov000_020cad08 & 1)) {
				if (speed != 0) {
					speed = this->func_ov000_020ae50c(speed, 0x800);
				}
			} else {
				s32 slope = (area[1] & -0x200) >> 1;
				if (slope < 0) {
					if (speed > -0x20000) {
						if (speed > 0) {
							speed += slope >> 1;
						}
						speed += slope;
						if (speed < -0x20000) {
							speed = -0x20000;
						}
					}
				} else if (slope > 0) {
					if (speed < 0x20000) {
						if (speed < 0) {
							speed += slope >> 1;
						}
						speed += slope;
						if (speed > 0x20000) {
							speed = 0x20000;
						}
					}
				}
			}
		}
	}
	(this->_5ac + 2)[player] = position;
	this->_5ac[player] = speed;
	((s16 *)&this->_5ac[4])[player] = speed >> 12;
}

void StageLayout::func_ov000_020b54f4(TileReader *reader)
{
	if (reader->tile >= 1 && reader->tile <= 6) {
		return;
	}
	if (data_ov000_020cacbc != 0xffff && data_ov000_020cb640[data_ov000_020cacbc]) {
		(this->*data_ov000_020cb640[data_ov000_020cacbc])(reader);
	}

	bool noMap = data_02085a84 != 0;
	if (!noMap) {
		u16 index = 0;
		u16 found = 0;
		while (data_ov000_020c7818[index] != 0xffff) {
			index++;
			if (reader->tile == data_ov000_020c7818[index]) {
				found++;
			}
		}
		if (found) {
			this->func_ov000_020b566c(reader, index);
			data_ov000_020cafe0[reader->block][reader->offset] = reader->tile;
		}
	}
}

extern "C" void __cxa_vec_cleanup(void *, u32, u32, void *);
extern "C" void _ZN7Vec3_32D1Ev(void *);

// Destructors of the two static arrays
extern "C" void func_ov000_020ba944()
{
	__cxa_vec_cleanup(data_ov000_020caed8, 2, sizeof(Vec3_32), (void *)_ZN7Vec3_32D1Ev);
}

extern "C" void func_ov000_020ba968()
{
	__cxa_vec_cleanup(data_ov000_020caeb8, 2, sizeof(Vec3_32), (void *)_ZN7Vec3_32D1Ev);
}

void *StageLayout::create()
{
	return new StageLayout();
}

// 0x020c9388
ActorProfile StageLayout_Profile = { StageLayout::create, 303, 291, NULL };
