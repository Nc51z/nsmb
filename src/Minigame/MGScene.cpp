#include "ov130_021226e0.hpp"
#include "MGScene.hpp"
#include "../system/app.hpp"

struct Unk_02088edc {
	u8 _pad_00[0x44];
	u32 _44; // 0x44
};

struct Unk_0208b640 {
	u32 _00;
	s32 _04; // 0x04
};

BOOL MB_IsMultiBootChild();
void GX_SetGraphicsMode(u32, u32, u32);
void func_0200e874(u32, u32, bool);
void func_0200e944(u32, u32, u32);
void func_02018ac0();
extern "C" {
	void func_0200e61c();
	void func_0202337c(u32);
	void func_0202375c(u32);
	bool func_0202398c(Unk_0208b640 *);
	void func_020239b0(Unk_0208b640 *, s32, s32);
	void func_02023f04(u8);
	void func_ov130_021229d4();
	void func_ov130_02122db8();
	void func_ov130_02122e5c();
	void func_ov130_021352d4();
}

namespace Nitro {
	void EnableDisplay();
	void func_02062930();
}

extern bool data_0203d2ac; // the next scene is spawned
extern u16 data_0203d2b0; // next scene, 0x181 when there is none
extern bool data_020887e0;
extern void *data_020887e4;
extern Unk_02088edc data_02088edc;
extern u8 data_0208b578;
extern Unk_0208b614 *data_0208b5d8;
extern Unk_0208b640 *data_0208b5e0;
extern u32 data_0208b618; // settings of the next scene
extern MGScene *data_0208b61c;
extern u8 data_0208b620[];
extern Unk_0208b640 data_0208b640;
extern u8 data_ov130_021395e0;
extern u8 data_ov130_02139700[];

#pragma thumb on

MGScene::MGScene()
{
	this->skipFlags |= 1;
	this->skipFlags |= 4;
}

void MGScene::func_02024ee8()
{
	App::resetGpu();
}

void MGScene::func_02024ee0()
{
	App::resetVram();
}

void MGScene::func_02024e94()
{
	func_02024ee8();
	Nitro::func_02062930();
	GX_SetGraphicsMode(1, 0, 1);
	*(vu32 *)0x040004c8 = 0x296a5800;
	*(vu32 *)0x040004cc = 0x7fff;
	*(vu32 *)0x040004c0 = 0x7fff;
	*(vu32 *)0x040004c4 = 0;
	func_0202375c(0);
}

bool MGScene::func_02024e50()
{
	data_0208b61c = this;
	if (!Base::preCreate()) {
		return false;
	}
	func_02024ad0(&data_0208b658);
	data_0208b5e0 = 0;
	if (data_0208b578 != 0) {
		func_ov130_02122db8();
	}
	return true;
}

bool MGScene::preCreate()
{
	if (!this->func_02024e50()) {
		return false;
	}
	func_02024e94();
	this->_5c = 0x3ff;
	this->_60 = 15;
	return true;
}

void MGScene::postCreate(u32 state)
{
	func_0200e944(this->_5c, this->_60, 0);
	Object::postCreate(state);
}

bool MGScene::preDestroy()
{
	if (!Base::preDestroy()) {
		return false;
	}
	if (data_0208b578 != 0) {
		((Unk_ov130_02122c84 *)data_ov130_02139700)->func_ov130_02122ba8();
	}
	return true;
}

void MGScene::postDestroy(u32 state)
{
	if (state == 2) {
		data_0203d2ac = false;
	}
	if (this->object_id == 0x146) {
		func_02024ad0(&data_0208b658);
	}
	if (data_020887e0) {
		func_ov130_021229d4();
		func_0200e61c();
	}
	Base::postDestroy(state);
}

bool MGScene::preUpdate()
{
	if (!Base::preUpdate()) {
		return false;
	}
	if (data_020887e0) {
		if (data_0208b5e0 == 0) {
			data_0208b640._04 = 0;
			func_020239b0(&data_0208b640, 16, 0);
			data_0208b5e0 = &data_0208b640;
		} else if (func_0202398c(&data_0208b640)) {
			func_02024bec(0, 0, 0);
			data_0208b658.fadeOut(0, 0);
			this->destroy();
			data_020887e4 = data_0208b620;
			bool active = false;
			bool connected = false;
			if (Net::connectionState != Net::CS_Stopped && Net::connectionState != Net::CS_Error) {
				connected = true;
			}
			if (connected && Net::connectionState != Net::CS_Unused) {
				active = true;
			}
			if (active) {
				func_0200f3d8();
			}
		}
		return false;
	}
	if (data_0203d2b0 != 0x181) {
		if (data_0208b614->isDone()) {
			data_0208b614->fadeOut(30, 0);
		} else if (data_0208b614->isFadedOut()) {
			this->destroy();
		}
		return true;
	}
	if (this->skipFlags & 1) {
		if (!this->hasChildPendingCreation()) {
			this->skipFlags &= ~1;
			this->skipFlags &= ~4;
		} else {
			return false;
		}
	}
	if (data_0208b614->isFadedOut()) {
		data_0208b614->fadeIn(30, 0);
	}
	return true;
}

void MGScene::postUpdate(u32 state)
{
	Base::postUpdate(state);
}

bool MGScene::preRender()
{
	if (!Base::preRender()) {
		return false;
	}
	func_0200e874(this->_5c, this->_60, false);
	return true;
}

void MGScene::postRender(u32 state)
{
	Base::postRender(state);
}

bool MGScene::func_02024c04(u16 sceneID, u32 settings)
{
	if (sceneID != data_0203d2b0) {
		data_0203d2b0 = sceneID;
		data_0208b618 = settings;
		return true;
	}
	return false;
}

void MGScene::func_02024bec(u16 sceneID, u32 settings, u32 fadeType)
{
	if (func_02024c04(sceneID, settings)) {
		data_0208b658._0c = fadeType;
	}
}

void MGScene::func_02024b7c()
{
	if (MB_IsMultiBootChild()) {
		data_0203d2b0 = 0x147;
	} else {
		func_0202337c(0);
		func_02018ac0();
		REG_POWER_CNT = (REG_POWER_CNT & ~0x20e) | 0x20e;
		Nitro::EnableDisplay();
		REG_DISPCNT_SUB |= 0x10000;
		data_0203d2b0 = 0x148;
	}
	data_0203d2ac = false;
}

Object *MGScene::func_02024b18()
{
	if (data_0203d2ac || data_0203d2b0 == 0x181) {
		return 0;
	}
	if (data_0203d2b0 == 0) {
		App::reset(0x20100);
	}
	Object *scene = Object::spawnScene(data_0203d2b0, data_0208b618, 1);
	if (scene != 0) {
		data_0203d2b0 = 0x181;
		data_0203d2ac = true;
		return scene;
	}
	return 0;
}

void MGScene::func_02024ad0(Unk_0208b614 *fader)
{
	if (data_0208b614 != 0) {
		if (data_0208b614->isDone()) {
			fader->virt_09();
		} else if (data_0208b614->isFadedOut()) {
			fader->virt_08();
		}
	}
	data_0208b614 = fader;
	data_0208b5d8 = fader;
}

void MGScene::func_02024ab8()
{
	func_02024ad0(&data_0208b658);
	data_0208b658._08 = 0;
}

Unk_0203d2bc::Unk_0203d2bc()
{
}

Unk_0203d2bc::~Unk_0203d2bc()
{
}

void Unk_0203d2bc::virt_02()
{
	data_ov130_021395e0 = 0;
	func_ov130_021352d4();
	if (data_0208b578 != 0) {
		func_ov130_02122e5c();
	}
	func_02023f04(data_02088edc._44);
}

#pragma thumb off
