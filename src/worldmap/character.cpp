#include "character.hpp"
#include "../AAA.hpp"

struct CharacterFiles {
	u32 model;
	u32 animation;
};

extern CharacterFiles data_ov008_020e98d8[2];
extern bool data_ov008_020ee384;
extern bool data_ov008_020ee388;
extern bool data_ov008_020ee3ac;
extern u8 data_ov008_020ee3b0;
extern BOOL data_ov008_020ee3d0;
extern fx32 data_ov008_020ee3e8;
extern Vec3_32 data_ov008_020ee48c;
extern "C" {
u32 func_02022890(u32, u32, Vec3_32*, u32, u32, u32, u32);
u32 func_ov008_020ce214(u32 world, u32 index);
}

void (WmCharacter::*data_ov008_020ee79c[4])() = {
    &WmCharacter::func_ov008_020db7f4,
    &WmCharacter::func_ov008_020db790,
    &WmCharacter::func_ov008_020db48c,
    &WmCharacter::func_ov008_020db3d8,
};
void (WmCharacter::*data_ov008_020ee7bc[4])() = {
    &WmCharacter::func_ov008_020db7c4,
    &WmCharacter::func_ov008_020db498,
    &WmCharacter::func_ov008_020db404,
    &WmCharacter::func_ov008_020db380,
};

inline void WmCharacter::startPath() {

	fx32 speed = 0x1000;
	this->reversed = FALSE;
	if (this->anim->flag & WM::AF_Reverse) {
		this->reversed = TRUE;
		speed = -speed;
	}
	this->path.init(WM::wxPaths[this->anim->path].animID, FrameCtrl::Standard, speed, 0);

}

inline void WmCharacter::setFullFrameIfReversed() {

	if (this->reversed) {
		this->path.setFullFrame(this->path.getFrameCount() << 12);
	}

}

bool WmCharacter::loadResources() {

	FS::Cache::loadFile(0x61c, false);
	FS::Cache::loadFile(0x61b, false);
	FS::Cache::loadFile(0x61e, false);
	FS::Cache::loadFile(0x61d, false);
	return true;

}

void WmCharacter::func_ov008_020db2e0() {

	if (this->startTask) {
		(this->*data_ov008_020ee79c[this->taskID])();
		this->startTask = FALSE;
	}
	(this->*taskFunc)();

}

void WmCharacter::func_ov008_020db354(u32 id) {

	this->taskID = id;
	this->taskFunc = data_ov008_020ee7bc[id];
	this->startTask = TRUE;

}

void WmCharacter::func_ov008_020db380() {

	if (this->distance != 0) {
		return;
	}
	this->timer--;
	if (this->timer != 0) {
		return;
	}
	data_ov008_020ee3e8 = data_ov008_020ee48c.x;
	this->destroy();

}

void WmCharacter::func_ov008_020db3d8() {

	if (this->animIndex == 0) {
		data_ov008_020ee388 = true;
	}
	this->distance = 1;
	this->timer = 10;

}

void WmCharacter::func_ov008_020db404() {

	this->model.update();
	this->timer--;
	if (this->timer != 0) {
		return;
	}
	this->shown = FALSE;
	if (WM::state & 8) {
		data_ov008_020ee3e8 = data_ov008_020ee48c.x;
		data_ov008_020ee3ac = true;
		this->destroy();
		return;
	}
	this->func_ov008_020db354(3);

}

void WmCharacter::func_ov008_020db48c() {
	this->timer = 60;
}

void WmCharacter::func_ov008_020db498() {

	u8 flag = this->anim->flag;
	if (flag & WM::AF_PeachSfxJump) {
		if (this->scale.x != 0) {
			this->scale.x -= 0x40;
			this->scale.y -= 0x40;
			this->scale.z -= 0x40;
		}
	} else if (flag & 8) {
		if (this->scale.x < 0x1000) {
			this->scale.x += 0x40;
			this->scale.y += 0x40;
			this->scale.z += 0x40;
		}
	} else {
		fx32 height = this->pathPosition.y;
		fx32 step = height - this->lastHeight;
		this->lastHeight = height;
		if (this->jumping) {
			if ((step < 0 ? -step : step) < 0x10) {
				func_02022b64(13, &this->pathPosition);
				this->jumping = false;
			}
		} else {
			if (step > 0x10) {
				func_02022b64(13, &this->pathPosition);
				this->jumping = true;
			} else {
				this->particle = func_02022890(this->particle, 21, &this->pathPosition, 0, 0, 0, 0);
			}
			if (!this->isPeach) {
				if (this->model.frameController.passing(3) || this->model.frameController.passing(18)) {
					func_02012398(0x1a, NULL);
				}
			}
		}
	}

	this->model.update();
	this->path.update();
	if (!this->path.finished()) {
		return;
	}

	flag = this->anim->flag;
	if (flag & WM::AF_PeachSfxJump) {
		data_ov008_020ee3b0 = flag & WM::AF_ModelType;
		WM::state |= 0x10;
	} else if (flag & 8) {
		this->scale.set(0x1000);
	}
	this->anim++;
	if ((this->anim->flag & WM::AF_PeachSfxJump) && this->isPeach) {
		func_02012398(0x1b, NULL);
	}
	if ((this->anim->flag & WM::AF_PeachSfxHelp) && this->isPeach) {
		func_02012398(0x27, NULL);
	}

	if (this->anim->path == 0xff) {
		if ((u16)(WM::wxNodes[save.game.currentWorldNode].flag & WM::NF_Final)) {
			this->destroy();
			return;
		}
		this->func_ov008_020db354(2);
		return;
	}
	this->startPath();
	this->setFullFrameIfReversed();

}

void WmCharacter::func_ov008_020db790() {

	this->particle = 0;
	this->lastHeight = this->pathPosition.y;
	this->jumping = false;
	if (this->anim->flag & WM::AF_PeachSfxJump) {
		data_ov008_020ee3b0 = this->anim->flag & WM::AF_ModelType;
	}

}

void WmCharacter::func_ov008_020db7c4() {

	if (data_ov008_020ee3d0) {
		this->func_ov008_020db354(1);
	}

}

void WmCharacter::func_ov008_020db7f4() {}

s32 WmCharacter::onUpdate() {

	if (data_ov008_020ee384) {
		return 1;
	}
	if (WM::state & 1) {
		this->func_ov008_020db2e0();
	}
	return 1;

}

s32 WmCharacter::onRender() {

	if (WM::state & 1) {
		if (this->shown) {
			Vec3_32 pathScale(0x1000);
			MTX::setTranslation(Game_modelMatrix, this->position);
			this->path.render(Game_modelMatrix, &pathScale);
			this->path.getNodeMatrix(0, &Game_modelMatrix);
			this->pathPosition.x = Game_modelMatrix.v[3][0];
			this->pathPosition.y = Game_modelMatrix.v[3][1];
			this->pathPosition.z = Game_modelMatrix.v[3][2];
			if (WM::state & 1) {
				if (this->reversed) {
					MTX::rotateY(Game_modelMatrix, -0x8000);
				}
				Mat4x3 matrix = Game_modelMatrix;
				if (this->taskID == 2) {
					matrix.v[0][0] = 0x1000;
					matrix.v[0][1] = 0;
					matrix.v[0][2] = 0;
					matrix.v[1][0] = 0;
					matrix.v[1][1] = 0x1000;
					matrix.v[1][2] = 0;
					matrix.v[2][0] = 0;
					matrix.v[2][1] = 0;
					matrix.v[2][2] = 0x1000;
				}
				this->model.render(matrix, &this->scale);
			}
		} else {
			Vec3_32 target = data_ov008_020ee48c;
			this->distance = Math::expLerp(&this->pathPosition.x, target.x, 0x200, 0x10000, 0x4400);
		}
		data_ov008_020ee48c.x = this->pathPosition.x;
		data_ov008_020ee48c.y = 0;
		data_ov008_020ee48c.z = 0;
	}
	return 1;

}

void WmCharacter::pendingDestroy() {}

s32 WmCharacter::onDestroy() {

	WM::state |= 4;
	return 1;

}

bool WmCharacter::onHeapCreated() {

	Settings characterSettings = *(Settings*)&this->settings;
	u32 world = save.game.currentWorld;
	this->isPeach = characterSettings.character & 1;

	void* modelFile = FS::Cache::getFile(data_ov008_020e98d8[this->isPeach].model);
	void* animFile = FS::Cache::getFile(data_ov008_020e98d8[this->isPeach].animation);
	if (!this->model.create(modelFile, animFile, 0, 0, 0)) {
		return false;
	}
	modelFile = FS::Cache::getFile(0x629);
	animFile = FS::Cache::getFile(func_ov008_020ce214(world, 1));
	bool result = this->path.create(modelFile, animFile, 0, 0, 0) != false;
	return result;

}

s32 WmCharacter::onCreate() {

	if (!this->prepareResourcesSafe(0xa0, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0x1000);
	this->shown = TRUE;
	this->model.init(0, FrameCtrl::Looping, 0x1000, 0);

	Settings characterSettings = *(Settings*)&this->settings;
	this->animIndex = characterSettings.animIndex;
	this->anim = WM::wxAnims[this->animIndex];
	this->startPath();
	this->path.drawable.flags |= 4;
	this->setFullFrameIfReversed();
	if (this->anim->flag & 8) {
		fx32 size = 0x1000 - (this->path.getFrameCount() << 6);
		if (size < 0) {
			size = 0;
		}
		this->scale.set(size);
	}
	this->func_ov008_020db354(1);
	return 1;

}

void* WmCharacter::create() {
	return new WmCharacter();
}
