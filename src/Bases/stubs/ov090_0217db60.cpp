#include "Object189.hpp"
#include "Object190.hpp"
#include "Object193.hpp"
#include "Object194.hpp"
#include "GeometryPorts.hpp"

// Rope and platform sprites shared by objects 105, 189, 190, 191, 193 and 194

struct UnkStem_191 {
	Texture texture; // 0x00
	u32 topImage; // 0x08
	u32 stemImage; // 0x0c
	u32 palette; // 0x10
};

struct UnkSprite_191 {
	UnkRopeCap cap; // 0x00
	UnkStem_191 stem; // 0x18
	s32 length; // 0x2c
	s32 height; // 0x30
};

extern u32 data_ov090_02184bb4[];
extern u32 data_ov090_02184bc0[];
extern s16 _FixedSinCosTbl[];

extern "C" {
	extern u8 data_ov010_0212acf0[];
	void func_ov010_020f5d4c(void *);
	void func_ov010_020f5d70(Vec3_32 *, void *);
	void func_ov010_020f5eb4();
	void func_ov010_020f5ee0();
	void func_ov010_020f5f08(s32);
	void func_ov010_020f5f90(void *, void *, u32, u32, u32);
	u32 func_ov010_020f5fc4(void *, u32);
	u32 func_ov010_020f5ff0(void *, u32);
	void func_ov054_02160bd4(void *, u32, s32, u32, u32);
	bool func_ov054_02160c7c(void *, u32);
	void func_ov054_02160ca8(s32);
	void func_ov054_02160cc4(void *, Vec3_32 *, Vec2_32 *, Vec2_32 *, s32 *, UnkVec2Entry *, u32);

	void func_ov090_0217db60(UnkRopeCap *cap, Vec3_32 *position, u16 angle);
	void func_ov090_0217dd50(UnkRopeCap *cap, s32 height, u32 width);
	void func_ov090_0217dda4(UnkRopeCap *cap, s32 height);
	bool func_ov090_0217ddc0(UnkRopeCap *cap, u32 index);
	void func_ov090_0217ddf4(u32 index);
	void func_ov090_0217de10(UnkRopePoints *points, Vec3_32 *position, u16 angle);
	void func_ov090_0217de58(UnkRopePoints *points, s32 length, u32 count, s32 width, u16 angle);
	void func_ov090_0217dea4(UnkRopePoints *points, u16 angle);
	bool func_ov090_0217df50(UnkRopePoints *points, u32 file);
	void func_ov090_0217df5c(u32 file);
	void func_ov090_0217df68(UnkRope_189 *rope, s32 height);
	void func_ov090_0217df90(UnkRope_189 *rope, Vec3_32 *position, u16 angle);
	void func_ov090_0217e018(UnkRope_189 *rope, s32 height, u32 width);
	bool func_ov090_0217e058(UnkRope_189 *rope, u8 type);
	void func_ov090_0217e088(u32 type);
	void func_ov090_0217e190(Object194Rope *cap, Vec3_32 *position, s32 wobble);
	void func_ov090_0217e33c(Object194Rope *cap, s32 height);
	void func_ov090_0217e36c(Object194Rope *cap, s32 height);
	bool func_ov090_0217e388(Object194Rope *sprite);
	void func_ov090_0217e3b8();
	bool func_ov090_0217e3d0(UnkRopePoints *points);
	void func_ov090_0217e3e4();
	void func_ov090_0217e3f8(Object194Rope *rope, Vec3_32 *position, s32 wobble);
	void func_ov090_0217e478(Object194Rope *rope, s32 height);
	bool func_ov090_0217e4b4(Object194Rope *rope);
	void func_ov090_0217e4d8();
	void func_ov090_0217e4f0(UnkRope_193 *cap, Vec3_32 *position, s32 width);
	void func_ov090_0217e66c(UnkRope_193 *cap, s32 top, s32 bottom);
	void func_ov090_0217e6ac(UnkRope_193 *cap, s32 bottom);
	void func_ov090_0217e6b8(UnkRope_193 *cap, s32 top);
	bool func_ov090_0217e6c4(UnkRope_193 *sprite);
	void func_ov090_0217e6f4();
	bool func_ov090_0217e70c(UnkRopePoints *points);
	void func_ov090_0217e720();
	void func_ov090_0217e734(UnkRope_193 *rope, s32 bottom);
	void func_ov090_0217e75c(UnkRope_193 *rope, s32 width);
	void func_ov090_0217e7ec(UnkRope_193 *rope, Vec3_32 *position, s32 top, s32 bottom);
	bool func_ov090_0217e854(UnkRope_193 *rope);
	void func_ov090_0217e878();
	bool func_ov090_0217e890(Object190Rope *sprite);
	void func_ov090_0217e8c0();
	bool func_ov090_0217e8d8(UnkRopePoints *points);
	void func_ov090_0217e8ec();
	void func_ov090_0217e900(Object190Rope *rope, Vec3_32 *position, u16 angle);
	void func_ov090_0217e984(Object190Rope *rope, u32 width);
	bool func_ov090_0217e9c0(Object190Rope *rope);
	void func_ov090_0217e9e4();
	void func_ov090_0217e9fc(UnkRopeCap *cap, Vec3_32 *position);
	void func_ov090_0217eba0(UnkRopeCap *cap, s32 height, s32 width);
	void func_ov090_0217ebf4(UnkRopeCap *cap, s32 height);
	bool func_ov090_0217ec10(UnkRopeCap *cap, u32 index);
	void func_ov090_0217ec44();
	void func_ov090_0217ec74(UnkStem_191 *stem, Vec3_32 *position, s32 length, s32 height);
	void func_ov090_0217edb0(UnkStem_191 *stem);
	bool func_ov090_0217ee04(UnkStem_191 *sprite);
	void func_ov090_0217ee30();
	void func_ov090_0217ee44(UnkSprite_191 *sprite, s32 height);
	void func_ov090_0217ee6c(UnkSprite_191 *sprite, Vec3_32 *position);
	void func_ov090_0217ef24(UnkSprite_191 *sprite, s32 length, s32 height, s32 width);
	bool func_ov090_0217ef50(UnkSprite_191 *sprite, u32 index);
	void func_ov090_0217ef74();
}

static inline s32 scaleBy(s64 factor, s32 value)
{
	return (s32)((factor * value + 0x800) >> 12);
}

void func_ov090_0217db60(UnkRopeCap *cap, Vec3_32 *position, u16 angle)
{
	translateMatrix(position->x, position->y, position->z);
	func_ov010_020f5f08(angle);
	scaleMatrix(0x40000, 0x40000, 0x40000);
	func_ov010_020f5ee0();
	GEOMETRY_PORT(0x040004a4) = 0x1f0080;
	func_ov010_020f5eb4();
	func_ov010_020f5d4c(cap->parameters);
	beginQuads();
	s16 x = cap->left;
	s16 top = cap->top;
	s16 bottom = cap->bottom;
	textureCoord(0);
	vertex(x, top, 0);
	textureCoord(0x1800000);
	vertexXY(x, bottom);
	x += 0x800;
	textureCoord(0x1800000 | 0x200);
	vertexXY(x, bottom);
	textureCoord(0x200);
	vertexXY(x, top);
	s16 right = cap->right;
	while (x < right) {
		textureCoord(0x200);
		vertexXY(x, top);
		textureCoord(0x1800000 | 0x200);
		vertexXY(x, bottom);
		x += 0x800;
		textureCoord(0x1800000 | 0x400);
		vertexXY(x, bottom);
		textureCoord(0x400);
		vertexXY(x, top);
	}
	textureCoord(0x600);
	vertexXY(x, top);
	textureCoord(0x1800000 | 0x600);
	vertexXY(x, bottom);
	x += 0x800;
	textureCoord(0x1800000 | 0x800);
	vertexXY(x, bottom);
	textureCoord(0x800);
	vertexXY(x, top);
	endVertices();
}

void func_ov090_0217dd50(UnkRopeCap *cap, s32 height, u32 width)
{
	func_ov090_0217dda4(cap, height);
	s32 x = ((u32)(-width << 16) >> 6) - 0x800;
	cap->left = x;
	x += 0x800;
	cap->right = x + (width << 11);
	func_ov010_020f5f90(&cap->texture, cap->parameters, 0x50000, 0, 0);
}

void func_ov090_0217dda4(UnkRopeCap *cap, s32 height)
{
	cap->top = (height + 0xc000) >> 6;
	cap->bottom = (height - 0xc000) >> 6;
}

bool func_ov090_0217ddc0(UnkRopeCap *cap, u32 index)
{
	if (cap->texture.load(FS::Cache::getFile(data_ov090_02184bb4[index]))) {
		return true;
	}
	return false;
}

void func_ov090_0217ddf4(u32 index)
{
	FS::Cache::loadFile(data_ov090_02184bb4[index], false);
}

void func_ov090_0217de10(UnkRopePoints *points, Vec3_32 *position, u16 angle)
{
	func_ov090_0217dea4(points, angle);
	func_ov054_02160cc4(points, position, points->_138, points->_138 + 3, points->_15c, points->_a8, 0);
}

void func_ov090_0217de58(UnkRopePoints *points, s32 length, u32 count, s32 width, u16 angle)
{
	points->length = length;
	func_ov090_0217dea4(points, angle);
	points->_138[1].x = 0;
	points->_138[1].y = 0;
	func_ov054_02160bd4(points, count, width, 0, 3);
}

void func_ov090_0217dea4(UnkRopePoints *points, u16 angle)
{
	s32 length;
	length = points->length;
	s32 index = ((u16)(angle + 0x4000) >> 4) * 2;
	s32 next = index + 1;
	points->_138[0].x = scaleBy(length, _FixedSinCosTbl[next]);
	points->_138[0].y = scaleBy(length, _FixedSinCosTbl[index]);
	s32 bottom = -length;
	s32 shown = data_ov000_020cadb4[data_02085a7c];
	if (shown == 0x1000) {
		bottom -= 0x2000;
	} else {
		bottom -= 0x4000;
	}
	points->_138[2].x = 0;
	points->_138[2].y = bottom;
	points->_15c[0] = length;
	points->_15c[1] = length;
}

bool func_ov090_0217df50(UnkRopePoints *points, u32 file)
{
	return func_ov054_02160c7c(points, file);
}

void func_ov090_0217df5c(u32 file)
{
	func_ov054_02160ca8(file);
}

void func_ov090_0217df68(UnkRope_189 *rope, s32 height)
{
	func_ov090_0217dda4(&rope->cap, height >> 1);
	rope->points.length = height;
}

void func_ov090_0217df90(UnkRope_189 *rope, Vec3_32 *position, u16 angle)
{
	GEOMETRY_PORT(0x04000444) = 0;
	func_ov090_0217db60(&rope->cap, position, angle);
	GEOMETRY_PORT(0x04000448) = 1;
	Vec3_32 ropePosition(*position);
	ropePosition.z = 0x20000;
	func_ov090_0217de10(&rope->points, &ropePosition, angle);
}

void func_ov090_0217e018(UnkRope_189 *rope, s32 height, u32 width)
{
	func_ov090_0217dd50(&rope->cap, height >> 1, width);
	func_ov090_0217de58(&rope->points, height, 16, 0x20000, 0);
}

bool func_ov090_0217e058(UnkRope_189 *rope, u8 type)
{
	if (!func_ov090_0217ddc0(&rope->cap, type)) {
		return false;
	}
	return func_ov090_0217df50(&rope->points, 0x53b);
}

void func_ov090_0217e088(u32 type)
{
	func_ov090_0217ddf4(type);
	func_ov090_0217df5c(0x53b);
}

UnkRope_189::~UnkRope_189()
{
}

void func_ov090_0217e190(Object194Rope *cap, Vec3_32 *position, s32 wobble)
{
	s32 offset;
	s16 top;
	s32 coord;
	s16 bottom;
	func_ov010_020f5d70(position, data_ov010_0212acf0);
	func_ov010_020f5d4c(cap->parameters);
	beginQuadStrip();
	bottom = cap->bottom;
	s16 x = -0xc00;
	top = cap->top;
	textureCoord(0);
	vertex(x, top, 0);
	textureCoord(0x1800000);
	vertexXY(x, bottom);
	u16 angle = 0x2000;
	coord = 0x180;
	x += 0x600;
	for (s32 i = 0; i < 4; i++) {
		offset = scaleBy(wobble, _FixedSinCosTbl[(angle >> 4) * 2]) >> 6;
		textureCoord((u16)(s16)coord);
		vertexXY(x, offset + top);
		textureCoord((u16)(s16)coord | 0x1800000);
		vertexXY(x, bottom - offset);
		x += 0x600;
		angle += 0x2000;
		coord += 0x180;
	}
	endVertices();
}

void func_ov090_0217e33c(Object194Rope *cap, s32 height)
{
	func_ov090_0217e36c(cap, height);
	func_ov010_020f5f90(&cap->texture, cap->parameters, 0, 0, 0);
}

void func_ov090_0217e36c(Object194Rope *cap, s32 height)
{
	cap->top = (height + 0xc000) >> 6;
	cap->bottom = (height - 0xc000) >> 6;
}

bool func_ov090_0217e388(Object194Rope *sprite)
{
	if (sprite->texture.load(FS::Cache::getFile(0x535))) {
		return true;
	}
	return false;
}

void func_ov090_0217e3b8()
{
	FS::Cache::loadFile(0x535, false);
}

bool func_ov090_0217e3d0(UnkRopePoints *points)
{
	return func_ov090_0217df50(points, 0x53f);
}

void func_ov090_0217e3e4()
{
	func_ov090_0217df5c(0x53f);
}

void func_ov090_0217e3f8(Object194Rope *rope, Vec3_32 *position, s32 wobble)
{
	GEOMETRY_PORT(0x04000444) = 0;
	func_ov090_0217e190(rope, position, wobble);
	GEOMETRY_PORT(0x04000448) = 1;
	Vec3_32 ropePosition(*position);
	ropePosition.z -= 0x400;
	func_ov090_0217de10(&rope->points, &ropePosition, 0);
}

void func_ov090_0217e478(Object194Rope *rope, s32 height)
{
	func_ov090_0217e33c(rope, height >> 1);
	func_ov090_0217de58(&rope->points, height, 8, 0x10000, 0);
}

bool func_ov090_0217e4b4(Object194Rope *rope)
{
	if (!func_ov090_0217e388(rope)) {
		return false;
	}
	return func_ov090_0217e3d0(&rope->points);
}

void func_ov090_0217e4d8()
{
	func_ov090_0217e3b8();
	func_ov090_0217e3e4();
}

void func_ov090_0217e4f0(UnkRope_193 *cap, Vec3_32 *position, s32 width)
{
	func_ov010_020f5d70(position, data_ov010_0212acf0);
	func_ov010_020f5d4c(cap->parameters);
	s32 left = -width >> 1;
	width += left;
	s16 x0 = (left - 0x10000) >> 6;
	s16 x1 = left >> 6;
	s16 x2 = width >> 6;
	s16 x3 = (width + 0x10000) >> 6;
	beginQuads();
	s16 top = cap->top;
	s16 bottom = cap->bottom;
	textureCoord(0);
	vertex(x0, top, 0);
	textureCoord(0x1000000);
	vertexXY(x0, bottom);
	textureCoord(0x1000100);
	vertexXY(x1, bottom);
	textureCoord(0x100);
	vertexXY(x1, top);
	textureCoord(0x100);
	vertexXY(x1, top);
	textureCoord(0x1000100);
	vertexXY(x1, bottom);
	textureCoord(0x1000200);
	vertexXY(x2, bottom);
	textureCoord(0x200);
	vertexXY(x2, top);
	textureCoord(0x300);
	vertexXY(x2, top);
	textureCoord(0x1000300);
	vertexXY(x2, bottom);
	textureCoord(0x1000400);
	vertexXY(x3, bottom);
	textureCoord(0x400);
	vertexXY(x3, top);
	endVertices();
}

void func_ov090_0217e66c(UnkRope_193 *cap, s32 top, s32 bottom)
{
	func_ov090_0217e6b8(cap, top);
	func_ov090_0217e6ac(cap, bottom);
	func_ov010_020f5f90(&cap->texture, cap->parameters, 0x50000, 0, 0);
}

void func_ov090_0217e6ac(UnkRope_193 *cap, s32 bottom)
{
	cap->bottom = bottom >> 6;
}

void func_ov090_0217e6b8(UnkRope_193 *cap, s32 top)
{
	cap->top = top >> 6;
}

bool func_ov090_0217e6c4(UnkRope_193 *sprite)
{
	if (sprite->texture.load(FS::Cache::getFile(0x537))) {
		return true;
	}
	return false;
}

void func_ov090_0217e6f4()
{
	FS::Cache::loadFile(0x537, false);
}

bool func_ov090_0217e70c(UnkRopePoints *points)
{
	return func_ov090_0217df50(points, 0x543);
}

void func_ov090_0217e720()
{
	func_ov090_0217df5c(0x543);
}

void func_ov090_0217e734(UnkRope_193 *rope, s32 bottom)
{
	s32 height = rope->topHeight - bottom + 0x8000;
	rope->height = height;
	rope->points.length = height;
	func_ov090_0217e6ac(rope, rope->topHeight - bottom);
}

void func_ov090_0217e75c(UnkRope_193 *rope, s32 width)
{
	GEOMETRY_PORT(0x04000444) = 0;
	func_ov090_0217e4f0(rope, &rope->_17c, width);
	GEOMETRY_PORT(0x04000448) = 1;
	Vec3_32 ropePosition(rope->_17c);
	ropePosition.y += rope->height >> 1;
	ropePosition.z = 0x20000;
	func_ov090_0217de10(&rope->points, &ropePosition, 0);
}

void func_ov090_0217e7ec(UnkRope_193 *rope, Vec3_32 *position, s32 top, s32 bottom)
{
	s32 height = top;
	rope->_17c.x = position->x;
	rope->_17c.y = position->y;
	rope->_17c.z = position->z;
	height -= bottom;
	rope->topHeight = top;
	rope->height = height + 0x8000;
	func_ov090_0217e66c(rope, top, height);
	func_ov090_0217de58(&rope->points, height + 0x8000, 8, 0x10000, 0);
}

bool func_ov090_0217e854(UnkRope_193 *rope)
{
	if (!func_ov090_0217e6c4(rope)) {
		return false;
	}
	return func_ov090_0217e70c(&rope->points);
}

void func_ov090_0217e878()
{
	func_ov090_0217e6f4();
	func_ov090_0217e720();
}

bool func_ov090_0217e890(Object190Rope *sprite)
{
	if (sprite->texture.load(FS::Cache::getFile(0x534))) {
		return true;
	}
	return false;
}

void func_ov090_0217e8c0()
{
	FS::Cache::loadFile(0x534, false);
}

bool func_ov090_0217e8d8(UnkRopePoints *points)
{
	return func_ov090_0217df50(points, 0x53d);
}

void func_ov090_0217e8ec()
{
	func_ov090_0217df5c(0x53d);
}

void func_ov090_0217e900(Object190Rope *rope, Vec3_32 *position, u16 angle)
{
	GEOMETRY_PORT(0x04000444) = 0;
	func_ov090_0217db60((UnkRopeCap *)rope, position, angle);
	GEOMETRY_PORT(0x04000448) = 1;
	Vec3_32 ropePosition(*position);
	ropePosition.z -= 0x400;
	func_ov090_0217de10(&rope->points, &ropePosition, angle);
}

void func_ov090_0217e984(Object190Rope *rope, u32 width)
{
	func_ov090_0217dd50((UnkRopeCap *)rope, 0x32000, width);
	func_ov090_0217de58(&rope->points, 0x64000, 16, 0x20000, 0);
}

bool func_ov090_0217e9c0(Object190Rope *rope)
{
	if (!func_ov090_0217e890(rope)) {
		return false;
	}
	return func_ov090_0217e8d8(&rope->points);
}

void func_ov090_0217e9e4()
{
	func_ov090_0217e8c0();
	func_ov090_0217e8ec();
}

void func_ov090_0217e9fc(UnkRopeCap *cap, Vec3_32 *position)
{
	func_ov010_020f5d70(position, data_ov010_0212acf0);
	func_ov010_020f5d4c(cap->parameters);
	beginQuads();
	s16 x = cap->left;
	s16 top = cap->top;
	s16 bottom = cap->bottom;
	textureCoord(0);
	vertex(x, top, 0);
	textureCoord(0x1800000);
	vertexXY(x, bottom);
	x += 0x400;
	textureCoord(0x1800000 | 0x100);
	vertexXY(x, bottom);
	textureCoord(0x100);
	vertexXY(x, top);
	s16 right = cap->right;
	while (x < right) {
		textureCoord(0x100);
		vertexXY(x, top);
		textureCoord(0x1800000 | 0x100);
		vertexXY(x, bottom);
		x += 0x400;
		textureCoord(0x1800000 | 0x200);
		vertexXY(x, bottom);
		textureCoord(0x200);
		vertexXY(x, top);
	}
	textureCoord(0x700);
	vertexXY(x, top);
	textureCoord(0x1800000 | 0x700);
	vertexXY(x, bottom);
	x += 0x400;
	textureCoord(0x1800000 | 0x800);
	vertexXY(x, bottom);
	textureCoord(0x800);
	vertexXY(x, top);
	endVertices();
}

void func_ov090_0217eba0(UnkRopeCap *cap, s32 height, s32 width)
{
	func_ov090_0217ebf4(cap, height);
	s32 x = ((u32)(-width << 15) >> 6) - 0x400;
	cap->left = x;
	x += 0x400;
	cap->right = x + (width << 10);
	func_ov010_020f5f90(&cap->texture, cap->parameters, 0x50000, 0, 0);
}

void func_ov090_0217ebf4(UnkRopeCap *cap, s32 height)
{
	cap->top = (height + 0x11000) >> 6;
	cap->bottom = (height - 0x7000) >> 6;
}

bool func_ov090_0217ec10(UnkRopeCap *cap, u32 index)
{
	if (cap->texture.load(FS::Cache::getFile(data_ov090_02184bc0[index]))) {
		return true;
	}
	return false;
}

void func_ov090_0217ec44()
{
	FS::Cache::loadFile(0x536, false);
	FS::Cache::loadFile(0x532, false);
}

void func_ov090_0217ec74(UnkStem_191 *stem, Vec3_32 *position, s32 length, s32 height)
{
	func_ov010_020f5d70(position, data_ov010_0212acf0);
	s16 coord = length >> 8;
	s16 y = height >> 6;
	GEOMETRY_PORT(0x040004ac) = stem->palette;
	GEOMETRY_PORT(0x040004a8) = stem->stemImage;
	beginQuads();
	textureCoord((u16)coord << 16);
	vertex(-0x200, 0, 0);
	textureCoord((u16)coord << 16 | 0x100);
	vertexXY(0x200, 0);
	textureCoord(0x100);
	vertexXY(0x200, y);
	textureCoord(0);
	vertexXY(-0x200, y);
	endVertices();
	s16 top = y + 0x400;
	GEOMETRY_PORT(0x040004a8) = stem->topImage;
	beginQuads();
	textureCoord(0x1000000);
	vertexXY(-0x200, y);
	textureCoord(0x1000100);
	vertexXY(0x200, y);
	textureCoord(0x100);
	vertexXY(0x200, top);
	textureCoord(0);
	vertexXY(-0x200, top);
	endVertices();
}

void func_ov090_0217edb0(UnkStem_191 *stem)
{
	u32 image = func_ov010_020f5ff0(&stem->texture, 0);
	stem->topImage = image;
	stem->stemImage = (image & 0xfc700000) | (((image & 0xffff) + 0x20) & 0xffff) | 0x820000;
	stem->palette = func_ov010_020f5fc4(&stem->texture, 0);
}

bool func_ov090_0217ee04(UnkStem_191 *sprite)
{
	if (sprite->texture.load(FS::Cache::getFile(0x540))) {
		return true;
	}
	return false;
}

void func_ov090_0217ee30()
{
	FS::Cache::loadFile(0x540, false);
}

void func_ov090_0217ee44(UnkSprite_191 *sprite, s32 height)
{
	func_ov090_0217ebf4(&sprite->cap, (height >> 1) + 0x10000);
	sprite->height = height;
}

void func_ov090_0217ee6c(UnkSprite_191 *sprite, Vec3_32 *position)
{
	GEOMETRY_PORT(0x04000444) = 0;
	{
		Vec3_32 capPosition(*position);
		capPosition.y += sprite->height >> 1;
		func_ov090_0217e9fc(&sprite->cap, &capPosition);
	}
	GEOMETRY_PORT(0x04000448) = 1;
	Vec3_32 stemPosition(*position);
	stemPosition.z -= 0x400;
	func_ov090_0217ec74(&sprite->stem, &stemPosition, sprite->length, sprite->height);
}

void func_ov090_0217ef24(UnkSprite_191 *sprite, s32 length, s32 height, s32 width)
{
	sprite->length = length;
	sprite->height = height;
	func_ov090_0217eba0(&sprite->cap, (height >> 1) + 0x10000, width);
	func_ov090_0217edb0(&sprite->stem);
}

bool func_ov090_0217ef50(UnkSprite_191 *sprite, u32 index)
{
	if (!func_ov090_0217ec10(&sprite->cap, index)) {
		return false;
	}
	return func_ov090_0217ee04(&sprite->stem);
}

void func_ov090_0217ef74()
{
	func_ov090_0217ec44();
	func_ov090_0217ee30();
}
