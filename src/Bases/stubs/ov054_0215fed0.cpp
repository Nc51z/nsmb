#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"
#include "GeometryPorts.hpp"

// Ribbon, rope and chain sprites shared by the swinging objects

struct UnkRibbon {
	Texture texture; // 0x000
	u32 textureParams; // 0x008
	u32 paletteParams; // 0x00c
	Vec2_32 controls[4]; // 0x010
	Vec2_32 points[15]; // 0x040
	s32 thickness[15]; // 0x0f4
	Vec2_32 *end; // 0x130
	u8 visible; // 0x134
};

struct UnkRope {
	Texture texture; // 0x000
	u32 repeat; // 0x008
	u32 parameters[2]; // 0x00c
	s32 width; // 0x014
	u8 segments; // 0x018
	Vec2_32 curve[9]; // 0x01c
	s32 distances[8]; // 0x088
	UnkVec2Entry vertices[25]; // 0x0a8
};
NTR_SIZE_GUARD(UnkRope, 0x238);

struct UnkSwingRope {
	UnkRope base; // 0x000
	Vec2_32 controls[4]; // 0x238
	Vec2_32 points[5]; // 0x268
	s32 controlLengths[3]; // 0x2a4
	s32 lengths[5]; // 0x2b0
};

struct UnkChainVertex {
	Vec2_32 point; // 0x00
	s32 distance; // 0x0c
	u8 kind; // 0x10
};
NTR_SIZE_GUARD(UnkChainVertex, 0x14);

struct UnkChain {
	Texture texture; // 0x000
	u32 parameters[3][2]; // 0x008
	Vec2_32 curve[9]; // 0x020
	s32 distances[8]; // 0x08c
	UnkChainVertex vertices[27]; // 0x0ac
};
NTR_SIZE_GUARD(UnkChain, 0x2c8);

struct UnkSwingChain {
	UnkChain base; // 0x000
	Vec2_32 controls[4]; // 0x2c8
	Vec2_32 points[5]; // 0x2f8
	s32 controlLengths[3]; // 0x334
	s32 lengths[5]; // 0x340
};

extern Mat4x3 data_02085b20;

namespace Nitro {
	s64 Math_func_01ffc984(s32, s32);
	s32 Math_func_01ffc8a8(s32);
}

extern "C" {
	s32 FixedDiv(s32, s32);
	s32 func_02045ddc(Vec2_32 *, s32 *);
	Vec2_32 func_02045fb8(Vec2_32 *, s32 *);
	Vec2_32 func_02045ff4(Vec2_32 *, s32 *);
	Vec2_32 *func_ov010_020f4800(Vec2_32 *, Vec2_32 *, Vec2_32 *, u32, u32);
	void func_ov010_020f5f90(void *, void *, u32, u32, u32);

	void func_ov054_0216016c(UnkRibbon *);
	void func_ov054_02160678(UnkRope *, Vec3_32 *, UnkVec2Entry *, UnkVec2Entry *);
	UnkChainVertex *func_ov054_02160f58(UnkChain *, UnkChainVertex *, UnkChainVertex *, s32);
	void func_ov054_021618f0(UnkChain *, Vec3_32 *, UnkChainVertex *, UnkChainVertex *);
	void func_ov054_0215fed0(UnkRibbon *ribbon, Vec3_32 *position);
	void func_ov054_02160118(UnkRibbon *ribbon);
	void func_ov054_02160450(UnkRibbon *ribbon);
	void func_ov054_02160548(UnkRibbon *ribbon);
	s32 func_ov054_021605d4(UnkRibbon *ribbon, s32 width, s32 height);
	bool func_ov054_02160624(UnkRibbon *sprite);
	bool func_ov054_02160654();
	void func_ov054_02160bd4(UnkRope *rope, u8 segments, s32 width, u32 flags, u32 repeat);
	s32 func_ov054_02160c0c(void *, Vec2_32 *first, Vec2_32 *second, Vec2_32 *delta);
	bool func_ov054_02160c7c(UnkRope *sprite, u32 file);
	bool func_ov054_02160ca8(u32 file);
	void func_ov054_02160cc4(UnkRope *rope, Vec3_32 *position, Vec2_32 *points, Vec2_32 *end, s32 *lengths, UnkVec2Entry *vertices, s32 offset);
	UnkVec2Entry *func_ov054_02160d10(UnkRope *rope, Vec2_32 *points, Vec2_32 *end, s32 *lengths, UnkVec2Entry *vertex, s32 offset);
	void func_ov054_02160f00(UnkChain *chain, Vec3_32 *position, Vec2_32 *points, Vec2_32 *end, s32 *lengths, UnkChainVertex *vertices, s32 offset);
	void func_ov054_02161288(void *, UnkChainVertex *first, UnkChainVertex *last);
	UnkChainVertex *func_ov054_021612c8(UnkChain *chain, Vec2_32 *points, Vec2_32 *end, s32 *lengths, UnkChainVertex *vertex);
	UnkChainVertex *func_ov054_021614c8(UnkChain *chain, UnkChainVertex *vertex, Vec2_32 *point, UnkChainVertex **previous, s32 distance);
	s32 func_ov054_02161540(void *, Vec2_32 *first, Vec2_32 *second);
	void func_ov054_0216159c(UnkSwingRope *rope, Vec3_32 *position, s32 count);
	void func_ov054_0216160c(UnkSwingRope *rope, u8 segments, s32 width);
	Vec2_32 *func_ov054_02161664(UnkSwingRope *rope, s32 count);
	void func_ov054_0216171c(UnkSwingRope *rope, s32 count);
	void func_ov054_02161758(UnkSwingChain *chain, Vec3_32 *position, s32 offset, s32 count);
	void func_ov054_021617c8(UnkSwingChain *chain);
	Vec2_32 *func_ov054_021617fc(UnkSwingChain *chain, s32 count);
	void func_ov054_021618b4(UnkSwingChain *chain, s32 count);
	void func_ov054_02161f04(UnkChain *chain);
	bool func_ov054_02161f5c(UnkChain *sprite);
	void func_ov054_02161f8c();
}

static inline s32 fixedMul(s64 a, s32 b)
{
	return (s32)((a * b + 0x800) >> 12);
}

static inline s32 scaleRatio(s64 ratio, s32 value)
{
	return (s32)((ratio * value + 0x80000000) >> 32);
}

void func_ov054_0215fed0(UnkRibbon *ribbon, Vec3_32 *position)
{
	Vec2_32 *point;
	s32 *thickness;
	u32 coord;
	if (!ribbon->visible) {
		return;
	}
	func_ov054_0216016c(ribbon);
	Vec2_32 *end = ribbon->end;
	translateMatrix(position->x, position->y, position->z);
	scaleMatrix(0x40000, 0x40000, 0x40000);
	GEOMETRY_PORT(0x040004c0) = 0xffff;
	GEOMETRY_PORT(0x040004c4) = 0;
	GEOMETRY_PORT(0x040004a4) = 0x1f00c0;
	GEOMETRY_PORT(0x04000440) = 3;
	GEOMETRY_PORT(0x04000454) = 0;
	GEOMETRY_PORT(0x04000440) = 2;
	point = ribbon->points;
	thickness = ribbon->thickness;
	GEOMETRY_PORT(0x040004a8) = ribbon->textureParams;
	GEOMETRY_PORT(0x040004ac) = ribbon->paletteParams;
	beginQuadStrip();
	coord = (u16)(s16)(point->x >> 7);
	textureCoord(coord);
	vertex(point->x >> 6, point->y >> 6, 0);
	textureCoord(coord | 0x800000);
	vertexXY(point->x >> 6, (point->y - *thickness) >> 6);
	point++;
	thickness++;
	while (point < end) {
		coord = (u16)(s16)(point->x >> 7);
		textureCoord(coord);
		vertexXY(point->x >> 6, point->y >> 6);
		textureCoord(coord | 0x800000);
		vertexXY(point->x >> 6, (point->y - *thickness) >> 6);
		point++;
		thickness++;
	}
	endVertices();
}

void func_ov054_02160118(UnkRibbon *ribbon)
{
	ribbon->visible = false;
	u32 textureParams;
	ribbon->texture.getTextureParams(textureParams, 0);
	textureParams &= ~0xf0000;
	textureParams |= 0x10000;
	ribbon->textureParams = textureParams;
	u32 paletteParams;
	ribbon->texture.getPaletteParams(paletteParams, 0);
	ribbon->paletteParams = paletteParams;
}

void func_ov054_02160450(UnkRibbon *ribbon)
{
	Vec2_32 *point;
	Vec2_32 *last;
	Vec2_32 *previous;
	s32 limit;
	point = ribbon->points;
	s32 *thickness = ribbon->thickness;
	previous = point;
	s32 *previousThickness = thickness;
	last = ribbon->end - 1;
	if (point[1].y < point->y) {
		limit = point[1].y - thickness[1];
		if (limit > point->y - *thickness) {
			*thickness = point->y - limit;
		}
	}
	point++;
	thickness++;
	while (point < last) {
		if (point[1].y < point->y) {
			s32 limit = point[1].y - thickness[1];
			if (limit > point->y - *thickness) {
				*thickness = point->y - limit;
			}
		} else if (previous->y < point->y) {
			s32 limit = previous->y - *previousThickness;
			if (limit > point->y - *thickness) {
				*thickness = point->y - limit;
			}
		}
		point++;
		previous++;
		thickness++;
		previousThickness++;
	}
	if (previous->y < point->y) {
		s32 limit = previous->y - *previousThickness;
		if (limit > point->y - *thickness) {
			*thickness = point->y - limit;
		}
	}
}

void func_ov054_02160548(UnkRibbon *ribbon)
{
	Vec2_32 *point = ribbon->points;
	Vec2_32 *last = ribbon->end - 1;
	s32 *thickness = ribbon->thickness;
	s32 value;
	for (; point < last; point++, thickness++) {
		s32 width = point[1].x - point->x;
		if (width >= 0 && width < 0x1000) {
			width = 0x1000;
		} else if (width < 0 && width > -0x1000) {
			width = -0x1000;
		}
		value = func_ov054_021605d4(ribbon, width, point[1].y - point->y);
		*thickness = value;
	}
	*thickness = value;
}

s32 func_ov054_021605d4(UnkRibbon *ribbon, s32 width, s32 height)
{
	s32 slope = FixedDiv(height, width);
	s32 square = fixedMul(slope, slope);
	s32 root = Nitro::Math_func_01ffc8a8(square + 0x1000);
	return fixedMul(root, square + 0x1000) << 2;
}

bool func_ov054_02160624(UnkRibbon *sprite)
{
	if (sprite->texture.load(FS::Cache::getFile(0x5c2))) {
		return true;
	}
	return false;
}

bool func_ov054_02160654()
{
	FS::Cache::loadFile(0x5c2, false);
	return true;
}

void func_ov054_02160bd4(UnkRope *rope, u8 segments, s32 width, u32 flags, u32 repeat)
{
	rope->width = width;
	rope->segments = segments;
	rope->repeat = repeat;
	func_ov010_020f5f90(&rope->texture, &rope->parameters, flags | 0x40000000, 0, 0);
}

s32 func_ov054_02160c0c(void *, Vec2_32 *first, Vec2_32 *second, Vec2_32 *delta)
{
	Vec2_32 difference = func_02045fb8(second, &first->x);
	delta->x = difference.x;
	delta->y = difference.y;
	difference.x += 0x80;
	difference.x >>= 8;
	difference.y += 0x80;
	difference.y >>= 8;
	return difference.x | difference.y;
}

bool func_ov054_02160c7c(UnkRope *sprite, u32 file)
{
	if (sprite->texture.load(FS::Cache::getFile(file))) {
		return true;
	}
	return false;
}

bool func_ov054_02160ca8(u32 file)
{
	FS::Cache::loadFile(file, false);
	return true;
}

void func_ov054_02160cc4(UnkRope *rope, Vec3_32 *position, Vec2_32 *points, Vec2_32 *end, s32 *lengths, UnkVec2Entry *vertices, s32 offset)
{
	UnkVec2Entry *verticesEnd = func_ov054_02160d10(rope, points, end, lengths, vertices, offset);
	func_ov054_02160678(rope, position, vertices, verticesEnd);
}

UnkVec2Entry *func_ov054_02160d10(UnkRope *rope, Vec2_32 *points, Vec2_32 *end, s32 *lengths, UnkVec2Entry *vertex, s32 offset)
{
	s32 *distance;
	Vec2_32 *curveEnd;
	s32 span;
	u32 start;
	s32 total;
	Vec2_32 *point;
	Vec2_32 *next;
	start = offset - (lengths[0] >> 1);
	do {
		curveEnd = func_ov010_020f4800(points, points + 3, rope->curve, 8, 0x200);
		span = (lengths[0] >> 1) + (lengths[1] >> 1);
		point = rope->curve;
		next = point + 1;
		total = 0;
		distance = rope->distances;
		while (next < curveEnd) {
			total += func_02045ddc(point, &next->x);
			*distance++ = total;
			point++;
			next++;
		}
		point = rope->curve;
		if (total < 0x100) {
			do {
				vertex->pos.x = point->x;
				vertex->pos.y = point->y;
				point++;
				vertex->unk = offset;
				vertex++;
			} while (point < curveEnd - 1);
		} else {
			distance = rope->distances;
			vertex->pos.x = point->x;
			vertex->pos.y = point->y;
			vertex->unk = offset;
			point++;
			vertex++;
			do {
				vertex->pos.x = point->x;
				vertex->pos.y = point->y;
				s32 travelled = scaleRatio(Nitro::Math_func_01ffc984(*distance, total), span);
				travelled += offset;
				vertex->unk = travelled;
				distance++;
				vertex++;
				point++;
			} while (point < curveEnd - 1);
		}
		points++;
		start += lengths[0];
		offset = start + (lengths[1] >> 1);
		lengths++;
	} while (points < end - 2);
	vertex->pos.x = point->x;
	vertex->pos.y = point->y;
	vertex->unk = offset;
	return vertex + 1;
}

void func_ov054_02160f00(UnkChain *chain, Vec3_32 *position, Vec2_32 *points, Vec2_32 *end, s32 *lengths, UnkChainVertex *vertices, s32 offset)
{
	UnkChainVertex *verticesEnd = func_ov054_021612c8(chain, points, end, lengths, vertices);
	verticesEnd = func_ov054_02160f58(chain, vertices, verticesEnd, offset);
	func_ov054_021618f0(chain, position, vertices, verticesEnd);
}

void func_ov054_02161288(void *, UnkChainVertex *first, UnkChainVertex *last)
{
	UnkChainVertex *destination = last + 1;
	while (last > first) {
		last--;
		destination--;
		destination->point.x = last->point.x;
		destination->point.y = last->point.y;
		destination->distance = last->distance;
		destination->kind = last->kind;
	}
}

UnkChainVertex *func_ov054_021612c8(UnkChain *chain, Vec2_32 *points, Vec2_32 *end, s32 *lengths, UnkChainVertex *vertex)
{
	s32 start;
	s32 offset = 0;
	s32 *distance;
	Vec2_32 *point;
	UnkChainVertex *previous;
	start = offset - lengths[0];
	previous = NULL;
	offset <<= 1;
	s32 total;
	do {
		Vec2_32 *curveEnd = func_ov010_020f4800(points, points + 3, chain->curve, 8, 0x200);
		s32 span = lengths[0] + lengths[1];
		total = 0;
		point = chain->curve;
		Vec2_32 *next = point + 1;
		distance = chain->distances;
		while (next < curveEnd) {
			total += func_02045ddc(point, &next->x);
			*distance++ = total;
			point++;
			next++;
		}
		point = chain->curve;
		if (total < 0x100) {
			do {
				vertex = func_ov054_021614c8(chain, vertex, point, &previous, offset);
				point++;
			} while (point < curveEnd - 1);
		} else {
			distance = chain->distances;
			vertex = func_ov054_021614c8(chain, vertex, point, &previous, offset);
			point++;
			do {
				vertex = func_ov054_021614c8(chain, vertex, point, &previous, scaleRatio(Nitro::Math_func_01ffc984(*distance, total), span) + offset);
				point++;
				distance++;
			} while (point < curveEnd - 1);
		}
		start += lengths[0] << 1;
		points++;
		offset = start + lengths[1];
		lengths++;
	} while (points < end - 2);
	return func_ov054_021614c8(chain, vertex, point, &previous, offset);
}

UnkChainVertex *func_ov054_021614c8(UnkChain *chain, UnkChainVertex *vertex, Vec2_32 *point, UnkChainVertex **previous, s32 distance)
{
	if (!*previous) {
		vertex->point.x = point->x;
		vertex->point.y = point->y;
		*previous = vertex;
		vertex->distance = distance;
		vertex++;
	} else if (func_ov054_02161540(chain, point, &(*previous)->point)) {
		vertex->point.x = point->x;
		vertex->point.y = point->y;
		*previous = vertex;
		vertex->distance = distance;
		vertex++;
	}
	return vertex;
}

s32 func_ov054_02161540(void *, Vec2_32 *first, Vec2_32 *second)
{
	Vec2_32 difference = func_02045fb8(second, &first->x);
	difference.x += 0x80;
	difference.x >>= 8;
	difference.y += 0x80;
	difference.y >>= 8;
	return difference.x | difference.y;
}

void func_ov054_0216159c(UnkSwingRope *rope, Vec3_32 *position, s32 count)
{
	func_ov054_0216171c(rope, count);
	Vec2_32 *end = func_ov054_02161664(rope, count);
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov054_02160cc4(&rope->base, position, rope->points, end, rope->lengths, rope->base.vertices, 0);
}

void func_ov054_0216160c(UnkSwingRope *rope, u8 segments, s32 width)
{
	Nitro::func_02066e98(0, rope->controls, sizeof(rope->controls));
	Nitro::func_02066e98(0, rope->controlLengths, sizeof(rope->controlLengths));
	func_ov054_02160bd4(&rope->base, segments, width, 0x10000, 2);
}

Vec2_32 *func_ov054_02161664(UnkSwingRope *rope, s32 count)
{
	Vec2_32 *control;
	Vec2_32 *point = rope->points;
	control = rope->controls;
	point->x = control->x;
	point->y = control->y;
	point++;
	Vec2_32 *last = point + count - 1;
	do {
		*point++ = *control++;
	} while (point < last);
	Vec2_32 delta = func_02045fb8(control, &control[-1].x);
	delta.x <<= 1;
	delta.y <<= 1;
	Vec2_32 extended = func_02045ff4(&delta, &control[-1].x);
	point->x = extended.x;
	point->y = extended.y;
	return point + 1;
}

void func_ov054_0216171c(UnkSwingRope *rope, s32 count)
{
	s32 *length = rope->lengths;
	*length = 0;
	length++;
	s32 *source = rope->controlLengths;
	s32 *last = length + count - 1;
	do {
		*length++ = *source++;
	} while (length < last);
	length[-1] <<= 1;
}

void func_ov054_02161758(UnkSwingChain *chain, Vec3_32 *position, s32 offset, s32 count)
{
	func_ov054_021618b4(chain, count);
	Vec2_32 *end = func_ov054_021617fc(chain, count);
	Nitro::func_01ff9010();
	Nitro::func_02062418(&data_02085b20);
	func_ov054_02160f00(&chain->base, position, chain->points, end, chain->lengths, chain->base.vertices, offset);
}

void func_ov054_021617c8(UnkSwingChain *chain)
{
	Nitro::func_02066e98(0, chain->controls, sizeof(chain->controls));
	Nitro::func_02066e98(0, chain->controlLengths, sizeof(chain->controlLengths));
	func_ov054_02161f04(&chain->base);
}

Vec2_32 *func_ov054_021617fc(UnkSwingChain *chain, s32 count)
{
	Vec2_32 *control;
	Vec2_32 *point = chain->points;
	control = chain->controls;
	point->x = control->x;
	point->y = control->y;
	point++;
	Vec2_32 *last = point + count - 1;
	do {
		*point++ = *control++;
	} while (point < last);
	Vec2_32 delta = func_02045fb8(control, &control[-1].x);
	delta.x <<= 1;
	delta.y <<= 1;
	Vec2_32 extended = func_02045ff4(&delta, &control[-1].x);
	point->x = extended.x;
	point->y = extended.y;
	return point + 1;
}

void func_ov054_021618b4(UnkSwingChain *chain, s32 count)
{
	s32 *length = chain->lengths;
	*length = 0;
	length++;
	s32 *source = chain->controlLengths;
	s32 *last = length + count - 1;
	do {
		*length++ = *source++;
	} while (length < last);
	length[-1] <<= 1;
}

void func_ov054_02161f04(UnkChain *chain)
{
	func_ov010_020f5f90(&chain->texture, chain->parameters[0], 0, 0, 0);
	func_ov010_020f5f90(&chain->texture, chain->parameters[1], 0x10000, 1, 1);
	func_ov010_020f5f90(&chain->texture, chain->parameters[2], 0, 2, 2);
}

bool func_ov054_02161f5c(UnkChain *sprite)
{
	if (sprite->texture.load(FS::Cache::getFile(0x609))) {
		return true;
	}
	return false;
}

void func_ov054_02161f8c()
{
	FS::Cache::loadFile(0x609, false);
}

extern u8 data_ov054_02171918[];
extern "C" void __cxa_vec_cleanup(void *, s32, s32, void (*)(void *));
extern "C" void _ZN7Vec2_32D1Ev(void *);

// Static destructor of an array of 5 Vec2_32
extern "C" void func_ov054_0216042c()
{
	__cxa_vec_cleanup(data_ov054_02171918, 5, 12, _ZN7Vec2_32D1Ev);
}
