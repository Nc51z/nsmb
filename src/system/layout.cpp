#include "../nsmb_nitro.hpp"
#include "../AAA.hpp"
#include "layout.hpp"

struct CellOam {
	u32 attributes;
	u32 tile;
	u16 baseTile;
};

struct OamAttributes {
	u32 attributes;
	u32 tile;
};

struct CellSize {
	u8 width;
	u8 height;
};

extern "C" void func_0200c600(const void *, s32, s32, u32, u32, u32, const Vec2_32 *, u32, const s16 *, u32);
extern "C" void func_0200d87c(const void *, s32, s32, u32, u32, u32, const Vec2_32 *, u32, const s16 *, u32);

namespace Nitro {
	const CellSize *func_020559a4(const BNCD *, u32);
	const CellOam *func_020559cc(const BNCD *, u32);
	s32 func_020559f4(const BNCD *, u32);
}

namespace Layout {

#pragma section autobss_3 begin
	u16 subBgColor;
	const BNBL *bnbl[2];
	const BNCL *bncl[2];
	const BNCD *bncd[2];
#pragma section autobss_3 end

	void initSub(const void *newBncd, const void *newBncl, const void *newBnbl)
	{
		bncd[1] = (const BNCD *)newBncd;
		bncl[1] = (const BNCL *)newBncl;
		bnbl[1] = (const BNBL *)newBnbl;
	}

	void drawCellSubEx(const BNCL_Cell *cell, const BNCL_Cell *refCell, bool sub, const Vec2_32 *scale, u32 rot, s32 x, s32 y, u32 palette, u32 oamFlags)
	{
		OamAttributes attributes;
		s16 center[2];
		const CellOam *oam;
		const CellOam *refOam;
		s32 posX;
		s32 posY;
		s32 i;
		s32 count;
		const BNCD *graphics;
		s32 offset;
		const CellSize *size;
		center[0] = 0;
		center[1] = 0;
		graphics = bncd[1];
		posX = cell->posX;
		posY = cell->posY;
		size = Nitro::func_020559a4(graphics, cell->graphics);
		switch (cell->alignX) {
		case 0:
			posX += x;
			break;
		case 1:
			offset = (size->width + 1) / 2;
			center[0] = offset;
			posX -= offset;
			posX += x;
			break;
		case 2:
			offset = size->width;
			center[0] = offset;
			posX -= offset;
			posX += x;
			break;
		}
		switch (cell->alignY) {
		case 0:
			posY += y;
			break;
		case 1:
			offset = (size->height + 1) / 2;
			center[1] = offset;
			posY -= offset;
			posY += y;
			break;
		case 2:
			offset = size->height;
			center[1] = offset;
			posY -= offset;
			posY += y;
			break;
		}
		count = Nitro::func_020559f4(graphics, cell->graphics);
		oam = Nitro::func_020559cc(graphics, cell->graphics);
		if (refCell != NULL) {
			refOam = Nitro::func_020559cc(graphics, refCell->graphics);
		}
		for (i = 0; i < count; i++) {
			attributes.attributes = oam->attributes;
			attributes.tile = oam->tile;
			if (refCell == NULL) {
				attributes.tile = (attributes.tile & ~0x3ff) | (oam->baseTile & 0x3ff);
			} else {
				attributes.tile = (attributes.tile & ~0x3ff) | (refOam->baseTile & 0x3ff);
			}
			if (!sub) {
				func_0200d87c(&attributes, posX, posY, oamFlags, palette, 0, scale, rot, center, 1);
			} else {
				func_0200c600(&attributes, posX, posY, oamFlags, palette, 0, scale, rot, center, 1);
			}
			oam++;
			refOam++;
		}
	}

	void getCellPosMain(Vec2_32 &pos, u32 cellIdx)
	{
		s16 *position = (s16 *)&pos;
		const BNCL_Cell *cells = bncl[0]->cells;
		position[0] = cells[cellIdx].posX;
		position[1] = cells[cellIdx].posY;
	}

	void drawCellMain(u32 cellIdx, const void *oamAttrs, u32 oamFlags, u8 palette, u8 affineSet, const Vec2_32 *scale, u16 rot, const s16 *rotCenter, u8 oamSettings, s32 x, s32 y)
	{
		const BNCL_Cell *cells = bncl[0]->cells;
		func_0200d87c(oamAttrs, x + cells[cellIdx].posX, y + cells[cellIdx].posY, oamFlags, palette, affineSet, scale, rot, rotCenter, oamSettings);
	}

	void drawCellSub(u32 cellIdx, const void *oamAttrs, u32 oamFlags, u8 palette, u8 affineSet, const Vec2_32 *scale, u16 rot, const s16 *rotCenter, u8 oamSettings, s32 x, s32 y)
	{
		const BNCL_Cell *cells = bncl[1]->cells;
		func_0200c600(oamAttrs, x + cells[cellIdx].posX, y + cells[cellIdx].posY, oamFlags, palette, affineSet, scale, rot, rotCenter, oamSettings);
	}

}
