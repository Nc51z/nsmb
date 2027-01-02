#include "Object315.hpp"

extern "C" {
void func_ov004_020cc720(Object315_Item *);
extern s32 data_ov004_020ccc38[];
void func_0200d87c(void *, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern void *data_ov004_020ccd3c[8];
}
namespace Layout
{
void drawCellMain(u32 cellIdx, const void *oamAttrs, u32 oamFlags, u8 palette, u8 affineSet, const Vec2_32 *scale, u16 rot, const s16 *rotCenter,
		  u8 oamSettings, s32 x, s32 y);
} // namespace Layout

s32 Object315::onDestroy()
{
	return 1;
}

Object315_Item::~Object315_Item()
{
}

s32 Object315::onUpdate()
{
	switch (this->step) {
	case 0:
		this->func_ov004_020cc89c();
		break;
	case 1:
		this->func_ov004_020cc7ac();
		break;
	}
	return 1;
}

void *Object315::create()
{
	return new Object315();
}

// 0x020ccd30
ActorProfile Object315_Profile = { Object315::create, 315, 306, NULL };

Object315::Object315()
{
}

Object315_Item::Object315_Item()
{
	this->type = 0;
	this->_01 = 0;
	this->_04 = 0;
}

void Object315_Item::func_ov004_020cc90c()
{
	if (this->type == 1) {
		func_0200d87c(data_ov004_020ccd3c[this->cellID], this->_14, this->_08, 0, 0, 0, 0, 0, 0, 0);
	} else if (this->type == 2) {
		Layout::drawCellMain(this->cellID, data_ov004_020ccd3c[this->cellID], 0, 0, 0, NULL, 0, NULL, 0, 0, 0);
	}
}

void Object315::func_ov004_020cc7ac()
{
	u16 keys = Input::consoleKeys[Input::localConsoleID][0];
	if ((keys & 1) != 0) {
		func_02012398(0xe9, 0);
		if (this->selection == 0) {
			if (func_02012e08(save.options.currentSlot, 5, &save) != 0) {
				func_020131fc(9, save.game.currentWorld | 0x200);
			}
		} else {
			func_020131fc(4, 0);
		}
		this->step = 2;
	} else if ((keys & 0x40) != 0) {
		if (this->selection <= 0) {
			return;
		}
		func_02012398(0xe5, 0);
		this->selection--;
	} else if ((keys & 0x80) != 0) {
		if (this->selection >= 1) {
			return;
		}
		func_02012398(0xe5, 0);
		this->selection++;
	}
}

void Object315::func_ov004_020cc89c()
{
	if (this->_2a4 != 0) {
		this->_2a4--;
		if (this->_2a4 == 0) {
			func_02011e7c(20, 0);
		}
	}
	for (s32 i = 0; i < 8; i++) {
		func_ov004_020cc720(&this->items[i]);
	}
	if (this->timer > 0) {
		this->timer--;
	} else {
		this->step = 1;
	}
}

s32 Object315::onRender()
{
	switch (this->step) {
	case 0:
		for (s32 i = 0; i < 8; i++) {
			this->items[i].func_ov004_020cc90c();
		}
		break;
	case 1:
	case 2:
		this->message.func_020144bc(this->selection, 0, 0);
		this->message.func_020145f8(0, 0);
		func_0201486c(0, 0, 0);
		break;
	}
	return 1;
}

s32 Object315::onCreate()
{
	Layout::bncl[0] = (BNCL *)FS::Cache::loadFile(0x78b, false);
	for (s32 i = 0; i < 8; i++) {
		this->items[i].cellID = i;
	}
	this->_2a4 = 20;
	this->step = 0;
	this->timer = 300;
	this->selection = 0;
	this->message.func_020144a8();
	this->message.func_0201443c();
	void *bmg = FS::loadExtFile(func_02017190(3));
	this->message.func_02014268();
	u32 messageID = 12;
	this->message.func_020146d0(bmg, &messageID);
	FS::unloadFile(bmg);
	return 1;
}

extern void (Object315_Item::*data_ov004_020ccdc0[])();

class Unk_ov004_020ccc58 {
public:
	static void func_ov004_020cc5e4();
	void func_ov004_020cc6a8();
};

void Unk_ov004_020ccc58::func_ov004_020cc5e4()
{
}

void Unk_ov004_020ccc58::func_ov004_020cc6a8()
{
	Object315_Item *item = (Object315_Item *)this;
	const Unk_ov004_BNCLCell *cells = (const Unk_ov004_BNCLCell *)((u8 *)Layout::bncl[0] + 8);
	const Unk_ov004_BNCLCell *cell = &cells[item->cellID];
	item->_14 = cells[item->cellID].x;
	item->_18 = cell->y;
	item->_08 = data_ov004_020ccc38[item->cellID];
	item->_0c = data_ov004_020ccc38[item->cellID] << 12;
	item->_01 = 0;
	item->_04 = 0;
	item->type = 1;
}

extern "C" void func_ov004_020cc720(Object315_Item *item)
{
	if (data_ov004_020ccdc0[item->type] != 0) {
		(item->*data_ov004_020ccdc0[item->type])();
	}
}
