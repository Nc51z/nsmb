#include "Object314.hpp"
#include <nitro/gx.h>

#define LEVEL_COUNT 105u

struct LevelPicture {
	/* 0x00 */ u32 fileID;
	/* 0x04 */ u8 _4[0x14];
	/* 0x18 */ u8 secretExit;
	/* 0x19 */ u8 world;
	/* 0x1a */ u8 node;
	/* 0x1b */ u8 _1b;
};
NTR_SIZE_GUARD(LevelPicture, 0x1c);

extern LevelPicture data_ov008_020e4198[];
extern u32 data_ov008_020e417c[2];
extern u32 data_ov008_020e4184[2];
extern const char data_ov008_020e418c[];
extern s32 data_ov008_020ee210;
extern s32 data_ov008_020ee214;
extern u8 data_ov008_020f1464;
extern u8 data_ov008_020f1468;
extern u8 data_ov008_020f146c;
extern Vec3_32 data_ov008_020f14c0;
extern Vec3_32 data_ov008_020f14f0;
extern Mat4x3 data_02085b20;

namespace Nitro
{
void func_02062418(Mat4x3 *);
void func_02063b4c();
void func_02063ba4(void *, u32, u32);
void func_02063c18();
void func_02063c60();
void func_02063cd0(void *, u32, u32);
void func_02063e34();
} // namespace Nitro

extern "C" {
void func_02007684(void *, u32);
u8 *func_0200869c(u32);
void func_ov008_020df0a8();
BOOL func_ov008_020df0bc();
void func_ov008_020e2550();
s32 func_ov008_020e2a50(void *, const char *);
u32 func_ov008_020e2a68(void *);
u32 func_ov008_020e2a8c(void *);
s32 func_ov008_020e2ba0(void *, const char *, void *, u32, void *, u32, u32, u32);
s32 func_ov008_020e2c70();
void func_ov008_020e2d0c();

Vec3_32 &func_ov008_020e0528();
void func_ov008_020e0534(Vec3_32 *);
void func_ov008_020e1cac(s32, u8 *, u32, u32);
void func_ov008_020e1e50(u8 *, const char *, void *, u32, void *, u32);
s32 func_ov008_020e206c(s32);
u8 func_ov008_020e20a4(s32);
s32 func_ov008_020e20f4();
void func_ov008_020e2124();
void func_ov008_020e2184(u32);
void func_ov008_020e21c0(s32);
void func_ov008_020e21d0(s32, bool);
bool func_ov008_020e22c8(s32);
}

Vec3_32 &func_ov008_020e0528()
{
	return data_ov008_020f14f0;
}

void func_ov008_020e0534(Vec3_32 *position)
{
	data_ov008_020f14f0 = *position;
}

void Unk_ov008_020e0768::func_ov008_020e0558()
{
	this->func_ov008_020e0634();
}

bool Unk_ov008_020e0768::func_ov008_020e0564()
{
	if (this->func_ov008_020e06f4()) {
		data_ov008_020f146c = 1;
		return true;
	}
	return false;
}

void Unk_ov008_020e0768::func_ov008_020e0590()
{
	if (this->model.frameController.finished() && this->func_ov008_020e0834(3)) {
		return;
	}
	if (this->model.frameController.getFrame() == 49) {
		func_02012398(0x192, &this->position);
	}
	this->model.update();
}

bool Unk_ov008_020e0768::func_ov008_020e05ec()
{
	this->model.pushAnimation(0, 4, FrameCtrl::Standard, 0x1000, 0);
	this->model.frameController.currentFrame = 0;
	data_ov008_020f1468 = 1;
	return true;
}

void Unk_ov008_020e0768::func_ov008_020e0634()
{
	if (data_ov008_020f1464 == 0 && !this->model.frameController.passing(45) && this->model.frameController.passing(10)) {
		func_02012398(0x16d, &this->position);
	}
	if (this->state == 1 && (u16)(this->model.frameController.currentFrame >> 12) == 0 && this->position.x >= 0x80000) {
		data_ov008_020f146c = 0;
		this->func_ov008_020e0834(2);
		return;
	}
	this->position.x += 0x51f;
	this->model.update();
}

bool Unk_ov008_020e0768::func_ov008_020e06f4()
{
	this->model.pushAnimation(1, 0, FrameCtrl::Looping, 0x1800, 0);
	this->model.frameController.currentFrame = 0;
	return true;
}

void Unk_ov008_020e0768::func_ov008_020e0730()
{
	if (data_ov008_020f146c != 0) {
		this->func_ov008_020e0834(1);
	}
}

bool Unk_ov008_020e0768::func_ov008_020e0760()
{
	return true;
}

void Unk_ov008_020e0768::func_ov008_020e0768()
{
	static void (Unk_ov008_020e0768::*states[4])() = {
		&Unk_ov008_020e0768::func_ov008_020e0730,
		&Unk_ov008_020e0768::func_ov008_020e0634,
		&Unk_ov008_020e0768::func_ov008_020e0590,
		&Unk_ov008_020e0768::func_ov008_020e0558,
	};

	if (this->state < 4) {
		(this->*states[this->state])();
	}
}

bool Unk_ov008_020e0768::func_ov008_020e0834(s32 state)
{
	static bool (Unk_ov008_020e0768::*states[4])() = {
		&Unk_ov008_020e0768::func_ov008_020e0760,
		&Unk_ov008_020e0768::func_ov008_020e06f4,
		&Unk_ov008_020e0768::func_ov008_020e05ec,
		&Unk_ov008_020e0768::func_ov008_020e0564,
	};

	if (state < 4) {
		if ((this->*states[state])()) {
			this->state = state;
			return true;
		}
	}
	return false;
}

bool Unk_ov008_020e0768::func_ov008_020e090c()
{
	return true;
}

bool Unk_ov008_020e0768::func_ov008_020e0914()
{
	Vec3_32 scale(0x1000);

	MTX::setTranslation(Game_modelMatrix, this->position);
	MTX::rotateY(Game_modelMatrix, -0x4000);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&scale);
	return true;
}

bool Unk_ov008_020e0768::func_ov008_020e09ac()
{
	this->func_ov008_020e0768();
	func_ov008_020e0534(&this->position);
	return true;
}

bool Unk_ov008_020e0768::func_ov008_020e09c8()
{
	this->model.pushAnimation(1, 0, FrameCtrl::Looping, 0x1800, 0);
	this->model.frameController.currentFrame = 0;
	this->position = data_ov008_020f14c0;
	return true;
}

bool Unk_ov008_020e0768::func_ov008_020e0a24()
{
	void *bmd = FS::Cache::getFile(0x57e);
	void *bca = FS::Cache::getFile(0x432);
	return this->model.create(bmd, bca, 0, 0, 0) != false;
}

static inline void copyPosition(Vec3_32 &to, const Vec3_32s &from)
{
	to.x = from.x;
	to.y = from.y;
	to.z = from.z;
}

static inline bool isFadedOut(Fader *fader)
{
	return (fader->fadingState[0] & 8) == 0;
}

void Unk_ov008_020e0a7c::func_ov008_020e0a7c()
{
	copyPosition(this->position, func_ov008_020e0528());
	this->model.update();
	if (this->position.x < 0xb4000) {
		return;
	}
	if (!this->fadeStarted) {
		this->fader.fadingTarget[data_02085a7c] |= 1;
		this->fader.fadingTarget[data_02085a7c] &= ~2;
		this->fader.setupSceneFading(2, false, false);
		this->fader.fadingTarget[0] |= 1;
		this->fader.fadingTarget[0] &= ~2;
		this->fader.func_02007cf8(75, 0);
		this->fadeStarted = 1;
		this->fader.fadingMode = 2;
		for (s32 i = func_ov008_020e20f4(); i != -1; i = func_ov008_020e206c((s16)i)) {
			u32 level = i % LEVEL_COUNT;
			if (level < 128) {
				save.game.seenLevelImages[level >> 5] |= 1 << (level & 31);
			}
		}
		func_ov008_020df0a8();
		func_02012398(0x19b, NULL);
	}
	if (!this->fadeStarted) {
		return;
	}
	if (!isFadedOut(&this->fader)) {
		return;
	}
	if (this->fadedFrames == 60) {
		return;
	}
	if (this->fadedFrames == 0) {
		data_ov008_020f1464 = 1;
	}
	if (this->fadedFrames < 60) {
		this->fadedFrames++;
		if (this->fadedFrames == 60) {
			func_ov008_020e2550();
			data_ov008_020f146c = 0;
			this->finished = 1;
		}
	}
}

bool Unk_ov008_020e0a7c::func_ov008_020e0c74()
{
	this->model.pushAnimation(1, 4, FrameCtrl::Looping, 0x1800, 0);
	this->model.frameController.currentFrame = 0;
	return true;
}

void Unk_ov008_020e0a7c::func_ov008_020e0cb0()
{
	if (data_ov008_020f146c != 0 && this->func_ov008_020e0ec0(3)) {
		return;
	}
	this->model.update();
}

bool Unk_ov008_020e0a7c::func_ov008_020e0ce8()
{
	this->model.pushAnimation(0, 4, FrameCtrl::Standard, 0x1000, 0);
	this->model.frameController.currentFrame = 0;
	return true;
}

void Unk_ov008_020e0a7c::func_ov008_020e0d24()
{
	copyPosition(this->position, func_ov008_020e0528());
	if (data_ov008_020f146c == 0 && this->func_ov008_020e0ec0(2)) {
		return;
	}
	this->model.update();
}

bool Unk_ov008_020e0a7c::func_ov008_020e0d80()
{
	this->model.pushAnimation(1, 0, FrameCtrl::Looping, 0x1800, 0);
	this->model.frameController.currentFrame = 0;
	return true;
}

void Unk_ov008_020e0a7c::func_ov008_020e0dbc()
{
	if (data_ov008_020f146c != 0) {
		this->func_ov008_020e0ec0(1);
	}
}

bool Unk_ov008_020e0a7c::func_ov008_020e0dec()
{
	return true;
}

void Unk_ov008_020e0a7c::func_ov008_020e0df4()
{
	static void (Unk_ov008_020e0a7c::*states[4])() = {
		&Unk_ov008_020e0a7c::func_ov008_020e0dbc,
		&Unk_ov008_020e0a7c::func_ov008_020e0d24,
		&Unk_ov008_020e0a7c::func_ov008_020e0cb0,
		&Unk_ov008_020e0a7c::func_ov008_020e0a7c,
	};

	if (this->state < 4) {
		(this->*states[this->state])();
	}
}

bool Unk_ov008_020e0a7c::func_ov008_020e0ec0(s32 state)
{
	static bool (Unk_ov008_020e0a7c::*states[4])() = {
		&Unk_ov008_020e0a7c::func_ov008_020e0dec,
		&Unk_ov008_020e0a7c::func_ov008_020e0d80,
		&Unk_ov008_020e0a7c::func_ov008_020e0ce8,
		&Unk_ov008_020e0a7c::func_ov008_020e0c74,
	};

	if (state < 4) {
		if ((this->*states[state])()) {
			this->state = state;
			return true;
		}
	}
	return false;
}

bool Unk_ov008_020e0a7c::func_ov008_020e0f98()
{
	return true;
}

bool Unk_ov008_020e0a7c::func_ov008_020e0fa0()
{
	Vec3_32 scale(0x1000);

	MTX::setTranslation(Game_modelMatrix, this->position);
	MTX::rotateY(Game_modelMatrix, -0x4000);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&scale);
	if (this->fadeStarted && !this->finished) {
		this->fader.step();
	}
	return true;
}

bool Unk_ov008_020e0a7c::func_ov008_020e1058()
{
	this->func_ov008_020e0df4();
	return true;
}

bool Unk_ov008_020e0a7c::func_ov008_020e1070()
{
	this->model.pushAnimation(1, 0, FrameCtrl::Looping, 0x1800, 0);
	this->model.frameController.currentFrame = 0;
	this->position = data_ov008_020f14c0;
	return true;
}

bool Unk_ov008_020e0a7c::func_ov008_020e10cc()
{
	void *bmd = FS::Cache::getFile(0x431);
	void *bca = FS::Cache::getFile(0x430);
	return this->model.create(bmd, bca, 0, 0, 0) != false;
}

void Unk_ov008_020e1560::func_ov008_020e1120()
{
}

bool Unk_ov008_020e1560::func_ov008_020e1124()
{
	return true;
}

void Unk_ov008_020e1560::func_ov008_020e112c()
{
	if (!this->textureLoaded && this->level < LEVEL_COUNT) {
		u32 level = this->level % LEVEL_COUNT;
		this->func_ov008_020e17e8(data_ov008_020e4198[level].fileID);
		u32 page = (func_ov008_020e20a4(this->level) + 1) & 1;
		u8 *pixels = this->func_ov008_020e17b4();
		u8 *palette = this->func_ov008_020e17b4() + 0x10000;
		if ((save.game.completion & 0x20) && !((save.game.seenLevelImages[level >> 5] >> (level & 31)) & 1)) {
			this->func_ov008_020e16d4();
		}
		if (func_ov008_020e2ba0(this->model.model, data_ov008_020e418c, pixels, 0x10000, palette, 0x200, data_ov008_020e417c[page], data_ov008_020e4184[page])) {
			this->textureLoaded = 1;
		}
	}
	if (this->model.finished()) {
		if (this->level == -1) {
			if (this->func_ov008_020e1614(2)) {
				this->_185 = 1;
				return;
			}
		}
		this->func_ov008_020e17c4();
		if (this->pageTimer != 0) {
			this->pageTimer--;
		}
		if (this->pageTimer == 0) {
			s16 level = this->level;
			this->level = func_ov008_020e206c(level);
			if (!this->func_ov008_020e1614(1)) {
				this->level = level;
			} else {
				if (this->level == -1) {
					this->_184 = 1;
				}
				return;
			}
		}
	}
	if (!func_ov008_020e2c70() && this->_180 >= 5) {
		if (this->_184) {
			data_ov008_020f146c = 1;
		}
		this->_186 = 0;
		this->model.update();
		this->_a8.update();
		return;
	}
	this->_180++;
}

bool Unk_ov008_020e1560::func_ov008_020e1378()
{
	this->_186 = 1;
	if (this->level == -1) {
		this->page = (this->page + 1) & 1;
	} else {
		this->page = func_ov008_020e20a4(this->level);
	}
	this->model.init(0, FrameCtrl::Standard, 0x1000, 0);
	this->_a8.init(0, FrameCtrl::Standard, 0x1000, 0);
	this->model.setFullFrame(0);
	this->_a8.setFullFrame(0);
	this->_150.init(0, FrameCtrl::Standard, 0, 1);
	this->_150.setFrame(this->page);
	if (this->_192 < this->_190) {
		this->pageTimer = data_ov008_020ee214 + 1;
	} else {
		this->pageTimer = data_ov008_020ee214;
	}
	if (this->level == 104) {
		this->pageTimer <<= 1;
	}
	this->textureLoaded = 0;
	this->_180 = 0;
	this->_192++;
	return true;
}

void Unk_ov008_020e1560::func_ov008_020e1488()
{
	if (func_ov008_020df0bc()) {
		this->func_ov008_020e1614(1);
	}
}

bool Unk_ov008_020e1560::func_ov008_020e14ac()
{
	this->_186 = 1;
	this->_192 = 0;
	this->_190 = 0x3f48 - (data_ov008_020ee214 + 65) * data_ov008_020ee210;
	this->func_ov008_020e17e8(0x4a0);
	u8 *pixels = this->func_ov008_020e17b4();
	u8 *palette = this->func_ov008_020e17b4() + 0x10000;
	func_ov008_020e1e50((u8 *)this->model.model, data_ov008_020e418c, pixels, 0x10000, palette, 0x200);
	this->func_ov008_020e17c4();
	this->level = func_ov008_020e20f4();
	return true;
}

void Unk_ov008_020e1560::func_ov008_020e1560()
{
	static void (Unk_ov008_020e1560::*states[3])() = {
		&Unk_ov008_020e1560::func_ov008_020e1488,
		&Unk_ov008_020e1560::func_ov008_020e112c,
		&Unk_ov008_020e1560::func_ov008_020e1120,
	};

	if (this->state < 3) {
		(this->*states[this->state])();
	}
}

bool Unk_ov008_020e1560::func_ov008_020e1614(s32 state)
{
	static bool (Unk_ov008_020e1560::*states[3])() = {
		&Unk_ov008_020e1560::func_ov008_020e14ac,
		&Unk_ov008_020e1560::func_ov008_020e1378,
		&Unk_ov008_020e1560::func_ov008_020e1124,
	};

	if (state < 3) {
		if ((this->*states[state])()) {
			this->state = state;
			return true;
		}
	}
	return false;
}

void Unk_ov008_020e1560::func_ov008_020e16d4()
{
	u8 *image = this->_18c;
	if (image == NULL) {
		return;
	}
	u16 *colors = (u16 *)(image + 0x1000);
	u16 *palette = (u16 *)(this->func_ov008_020e17b4() + 0x10000);
	for (u32 i = 1; i < 5; i++) {
		palette[i - 1] = colors[i];
	}
	u8 *pixels = this->func_ov008_020e17b4();
	u32 x;
	u32 y;
	for (x = 0; x < 64; x++) {
		y = 0;
		u32 index = x;
		for (; y < 64; y++, index += 64) {
			s32 pixel = (x + 182) + (y + 128) * 256;
			u8 color = image[index];
			if (color != 0) {
				pixels[pixel] = color - 1;
			}
		}
	}
}

void Unk_ov008_020e1560::func_ov008_020e1768()
{
	if (this->_18c != NULL) {
		FS::unloadFile(this->_18c);
		this->_18c = NULL;
	}
}

void Unk_ov008_020e1560::func_ov008_020e178c()
{
	if (this->_18c == NULL) {
		this->_18c = func_0200869c(0x4a1);
	}
}

u8 *Unk_ov008_020e1560::func_ov008_020e17b4()
{
	return this->picture != NULL ? this->picture : NULL;
}

void Unk_ov008_020e1560::func_ov008_020e17c4()
{
	if (this->picture != NULL) {
		FS::unloadFile(this->picture);
		this->picture = NULL;
	}
}

void Unk_ov008_020e1560::func_ov008_020e17e8(u32 fileID)
{
	if (this->picture == NULL) {
		this->picture = func_0200869c(fileID);
	}
}

bool Unk_ov008_020e1560::func_ov008_020e180c()
{
	func_ov008_020e2d0c();
	this->func_ov008_020e17c4();
	this->func_ov008_020e1768();
	return true;
}

bool Unk_ov008_020e1560::func_ov008_020e1830()
{
	if (!this->_185) {
		if (this->_186) {
			func_ov008_020e1cac(0, (u8 *)this->model.model, data_ov008_020e417c[this->page], data_ov008_020e4184[this->page]);
		} else {
			static Vec3_32 position(0x80000, -0x60000, 0);
			static Vec3_32 position2(0x80000, -0x60000, 0x4000);
			Vec3_32 scale(0x1000);

			MTX::setTranslation(Game_modelMatrix, position);
			this->model.matrix = Game_modelMatrix;
			this->model.render(&scale);
			MTX::setTranslation(Game_modelMatrix, position2);
			this->_a8.matrix = Game_modelMatrix;
			this->_a8.render(&scale);
		}
	}
	if (!this->_184) {
		u8 page = (this->page + 1) & 1;
		func_ov008_020e1cac(-0x1000, (u8 *)this->model.model, data_ov008_020e417c[page], data_ov008_020e4184[page]);
	}
	return true;
}

bool Unk_ov008_020e1560::func_ov008_020e1a4c()
{
	this->func_ov008_020e1560();
	return true;
}

bool Unk_ov008_020e1560::func_ov008_020e1a64()
{
	this->picture = NULL;
	this->func_ov008_020e178c();
	this->func_ov008_020e1614(0);
	return true;
}

bool Unk_ov008_020e1560::func_ov008_020e1a8c()
{
	void *bmd = FS::Cache::getFile(0x434);
	void *bca = FS::Cache::getFile(0x433);
	if (!this->model.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	bmd = FS::Cache::getFile(0x49f);
	bca = FS::Cache::getFile(0x433);
	if (!this->_a8.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	void *btp = FS::Cache::getFile(0x435);
	return this->_150.createCtrl(&this->model.drawable, btp, 0, this->model.texture) != false;
}

s32 Object314::onDestroy()
{
	this->_8c0.func_ov008_020e180c();
	this->_120.func_ov008_020e0f98();
	this->_7c4.func_ov008_020e090c();
	return 1;
}

s32 Object314::onRender()
{
	this->_8c0.func_ov008_020e1830();
	this->_7c4.func_ov008_020e0914();
	this->_120.func_ov008_020e0fa0();
	return 1;
}

s32 Object314::onUpdate()
{
	this->_8c0.func_ov008_020e1a4c();
	this->_7c4.func_ov008_020e09ac();
	this->_120.func_ov008_020e1058();
	return 1;
}

s32 Object314::onCreate()
{
	if (!this->prepareResourcesSafe(0x200, Memory_gameHeap)) {
		return 0;
	}
	data_ov008_020f146c = 0;
	func_ov008_020e2124();
	this->_8c0.func_ov008_020e1a64();
	this->_7c4.func_ov008_020e09c8();
	this->_120.func_ov008_020e1070();
	return 1;
}

bool Object314::onHeapCreated()
{
	if (!this->_8c0.func_ov008_020e1a8c()) {
		return false;
	}
	if (!this->_7c4.func_ov008_020e0a24()) {
		return false;
	}
	bool result = this->_120.func_ov008_020e10cc() != false;
	return result;
}

// Draws a full-screen quad with the given texture and palette.
void func_ov008_020e1cac(s32 z, u8 *model, u32 texture, u32 palette)
{
	Mat4x3 matrix;

	Nitro::func_01ff9010();
	u8 *list = model + *(u32 *)(model + 8);
	u32 offset = *(u16 *)(list + 0xa);
	u8 *material = list + *(u32 *)(list + offset + 8);
	REG_GFX_FIFO_TEXTURE_PARAM = *(u32 *)(material + 0x14) + (texture >> 3);
	REG_GFX_FIFO_TEXTURE_PALETTE = *(u16 *)(material + 0x1c) + (palette >> 4);
	MTX::setTranslation(Game_modelMatrix, 0x80000, -0x60000, z);
	MTX::scale(Game_modelMatrix, 0x20000);
	MTX::multiply(Game_modelMatrix, data_02085b20, matrix);
	G3_MtxMode(1);
	Nitro::func_02062418(&matrix);
	G3_MtxMode(3);
	G3_Identity();
	G3_MtxMode(2);
	REG_GFX_FIFO_POLYGON_ATTR = 0x1f00c1;
	G3_Begin(3);
	*(volatile u32 *)0x04000484 = 0x1ff00000;
	REG_GFX_FIFO_VERTEX_TEXCOORD = 0;
	REG_GFX_FIFO_VERTEX_16 = 0x3000c000;
	REG_GFX_FIFO_VERTEX_16 = 0;
	REG_GFX_FIFO_VERTEX_TEXCOORD = 0xc000000;
	REG_GFX_FIFO_VERTEX_16 = 0xd000c000;
	REG_GFX_FIFO_VERTEX_16 = 0;
	REG_GFX_FIFO_VERTEX_TEXCOORD = 0x1000;
	REG_GFX_FIFO_VERTEX_16 = 0x30004000;
	REG_GFX_FIFO_VERTEX_16 = 0;
	REG_GFX_FIFO_VERTEX_TEXCOORD = 0xc001000;
	REG_GFX_FIFO_VERTEX_16 = 0xd0004000;
	REG_GFX_FIFO_VERTEX_16 = 0;
	G3_End();
	G3_PopMtx(1);
}

void func_ov008_020e1e50(u8 *model, const char *name, void *pixels, u32 pixelsSize, void *palette, u32 paletteSize)
{
	u8 *list = model + *(u32 *)(model + 8);
	s32 index = func_ov008_020e2a50(model, name);
	u8 *dictionary = list + 4;
	u8 *entries = dictionary + *(u16 *)(list + 0xa);
	list += *(u32 *)(entries + *(u16 *)entries * index + 4);
	u32 textureAddress = func_ov008_020e2a8c(list);
	u32 paletteAddress = func_ov008_020e2a68(list);

	func_02007684(pixels, pixelsSize);
	Nitro::func_02063e34();
	Nitro::func_02063cd0(pixels, textureAddress, pixelsSize);
	Nitro::func_02063c60();
	func_02007684(palette, paletteSize);
	Nitro::func_02063c18();
	Nitro::func_02063ba4(palette, paletteAddress, paletteSize);
	Nitro::func_02063b4c();
}

extern "C" {
bool func_ov008_020e1f38();
bool func_ov008_020e1f88();
bool func_ov008_020e1fd4();

bool func_ov008_020e1ef0()
{
	bool a = func_ov008_020e1fd4();
	bool b = func_ov008_020e1f88();
	bool c = func_ov008_020e1f38();
	return a && b && c;
}

bool func_ov008_020e1f38()
{
	void *a = FS::Cache::loadFile(0x57e, false);
	bool b = FS::Cache::loadFile(0x432, false) != NULL;
	return a != NULL && b;
}

bool func_ov008_020e1f88()
{
	void *a = FS::Cache::loadFile(0x431, false);
	bool b = FS::Cache::loadFile(0x430, false) != NULL;
	return a != NULL && b;
}

bool func_ov008_020e1fd4()
{
	void *a = FS::Cache::loadFile(0x434, false);
	bool b = FS::Cache::loadFile(0x49f, false) != NULL;
	bool c = FS::Cache::loadFile(0x433, false) != NULL;
	bool d = FS::Cache::loadFile(0x435, false) != NULL;
	return a != NULL && b && c && d;
}
}

s32 func_ov008_020e206c(s32 level)
{
	for (s32 i = level + 1; i < LEVEL_COUNT; i++) {
		if (func_ov008_020e22c8(i)) {
			return i;
		}
	}
	return -1;
}

u8 func_ov008_020e20a4(s32 level)
{
	s32 count = 0;
	for (s16 i = 0; i < LEVEL_COUNT; i++) {
		if (func_ov008_020e22c8(i)) {
			if (i == level) {
				return count & 1;
			}
			count++;
		}
	}
	return 0;
}

s32 func_ov008_020e20f4()
{
	for (s32 i = 0; i < LEVEL_COUNT; i++) {
		if (func_ov008_020e22c8(i)) {
			return i;
		}
	}
	return -1;
}

void func_ov008_020e2124()
{
	u32 count = 0;
	for (s32 i = 0; i < LEVEL_COUNT; i++) {
		if (func_ov008_020e22c8(i)) {
			count++;
		}
	}
	if (func_ov008_020e22c8(104)) {
		count++;
	}
	if (count == 0) {
		func_ov008_020e21c0(0);
		count = 1;
	}
	func_ov008_020e2184(count);
}

void func_ov008_020e2184(u32 count)
{
	data_ov008_020ee210 = count;
	data_ov008_020ee214 = 0x3f48 / count - 65;
}

void func_ov008_020e21c0(s32 level)
{
	func_ov008_020e21d0(level, true);
}

void func_ov008_020e21d0(s32 level, bool completed)
{
	if (level < 0 || level >= LEVEL_COUNT) {
		return;
	}
	if (data_ov008_020e4198[level].secretExit) {
		if (completed) {
			save.game.nodeStates[data_ov008_020e4198[level].world][data_ov008_020e4198[level].node] |= 0x10;
		} else {
			save.game.nodeStates[data_ov008_020e4198[level].world][data_ov008_020e4198[level].node] &= ~0x10;
		}
	} else {
		if (completed) {
			save.game.nodeStates[data_ov008_020e4198[level].world][data_ov008_020e4198[level].node] |= 0x80;
		} else {
			save.game.nodeStates[data_ov008_020e4198[level].world][data_ov008_020e4198[level].node] &= ~0x80;
		}
	}
}

bool func_ov008_020e22c8(s32 level)
{
	if (level >= 0 && level < LEVEL_COUNT) {
		if (data_ov008_020e4198[level].secretExit) {
			if ((u8)(save.game.nodeStates[data_ov008_020e4198[level].world][data_ov008_020e4198[level].node] & 0x10)) {
				return true;
			}
		} else {
			if ((u8)(save.game.nodeStates[data_ov008_020e4198[level].world][data_ov008_020e4198[level].node] & 0x80)) {
				return true;
			}
		}
	}
	return false;
}

void *Object314::create()
{
	return new Object314();
}

// 0x020ee2c8
ActorProfile Object314_Profile = { Object314::create, 314, 305, NULL };
