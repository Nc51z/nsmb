#pragma once
#include "../../AAA.hpp"

// DS geometry engine command ports
#define GEOMETRY_PORT(address) (*(volatile u32 *)(address))

static inline void beginQuads()
{
	GEOMETRY_PORT(0x04000500) = 1;
}

static inline void beginQuadStrip()
{
	GEOMETRY_PORT(0x04000500) = 3;
}

static inline void endVertices()
{
	GEOMETRY_PORT(0x04000504) = 0;
}

static inline void vertexColor(u32 color)
{
	GEOMETRY_PORT(0x04000480) = color;
}

static inline void textureCoord(u32 coord)
{
	GEOMETRY_PORT(0x04000488) = coord;
}

static inline void vertex(s16 x, s16 y, s16 z)
{
	GEOMETRY_PORT(0x0400048c) = (u16)x | (u16)y << 16;
	GEOMETRY_PORT(0x0400048c) = (u16)z;
}

static inline void vertexXY(s16 x, s16 y)
{
	GEOMETRY_PORT(0x04000494) = (u16)x | (u16)y << 16;
}

static inline void translateMatrix(s32 x, s32 y, s32 z)
{
	GEOMETRY_PORT(0x04000470) = x;
	GEOMETRY_PORT(0x04000470) = y;
	GEOMETRY_PORT(0x04000470) = z;
}

static inline void scaleMatrix(s32 x, s32 y, s32 z)
{
	GEOMETRY_PORT(0x0400046c) = x;
	GEOMETRY_PORT(0x0400046c) = y;
	GEOMETRY_PORT(0x0400046c) = z;
}
