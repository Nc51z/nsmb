#include "Object87.hpp"
#include "../Player/PlayerBase.hpp"
#include "../Player/PlayerActor.hpp"

extern "C" void func_ov010_0211f274(PlayerBase *, u32);
extern bool (PlayerActor::*data_ov054_0216d3a4)();
static inline bool isState(PlayerActor *player, bool (PlayerActor::*state)())
{
	return player->state == state;
}

extern "C" void func_0201e864(u32, u32);
extern "C" void func_0201e744(u32);
extern "C" void func_0201e35c(u32, u32);
extern u8 data_02089508[];
extern u8 data_0208b098[];
extern u8 data_0208b084;

extern AcConfig data_ov054_0216c088;

extern bool (Object87::*data_ov054_02171760)();

s32 Object87::onRender()
{
	return 1;
}

bool Object87::onUpdate_0()
{
	this->func_ov054_02156564();
	this->destroyInactive(0);
	return true;
}

void Object87::func_ov054_02156564()
{
	if (this->_408 == NULL) {
		this->func_ov054_021565ac(&data_ov054_02171760);
	}
	(this->**_408)();
}

bool Object87::func_ov054_021565ac(bool (Object87::**arg0)())
{
	if (this->_408 != arg0) {
		if (this->_408 != NULL) {
			this->_422 = -1;
			(this->**_408)();
		}
		this->_408 = arg0;
		this->_422 = 0;
		(this->**_408)();
	}
	return true;
}

s32 Object87::onCreate()
{
	this->_410 = this->settings & 0xf;
	this->_411 = (this->settings >> 20) & 0xf;
	this->_414 = (this->settings >> 4) & 0xf;
	this->_412 = (this->settings >> 8) & 0xf;
	this->_416 = (this->settings >> 16) & 3;
	this->_418 = (this->settings >> 19) & 1;
	this->_40c = (this->settings >> 28) & 0xf;
	this->_41e = (this->settings >> 24) & 0xf;
	this->_41a = 0;
	this->_41c = 0;
	this->_420 = 0;
	this->_412++;
	this->_414++;
	s32 width = (this->_412 << 16) >> 1;
	s32 height = (this->_414 << 16) >> 1;
	this->_3f4.x = width;
	this->_3f4.y = -height;
	this->_3f4.halfWidth = width;
	this->_3f4.halfHeight = height;
	this->activeCollider.init(this, data_ov054_0216c088, 0);
	this->activeCollider.rect = this->_3f4;
	this->activeCollider.link();
	this->func_ov054_021565ac(&data_ov054_02171760);
	return 1;
}

bool Object87::func_ov054_02156124()
{
	if (this->_422 == 0) {
		this->_422++;
	} else if (this->_422 != -1) {
		u8 active = 0;
		if (this->_33c != 0) {
			if ((data_0208af3c & this->_334) != 0) {
				active++;
			}
		} else {
			active++;
		}
		if (active != 0) {
			if (this->_420 == 0) {
				this->func_ov054_02156274();
			} else if (this->_420 == 1) {
				if (this->_41a != 0) {
					this->_41a--;
				}
				if (this->_41c == 2 && this->_41a == 0xa) {
					Vec3_32 pos(this->_404->position);
					if (this->_41e == 0) {
						func_02012290(0x16a, &pos);
					}
				}
				if (this->_41a == 1) {
					this->func_ov054_021564c0(this->_404);
				}
			}
		}
	}
	return true;
}

void Object87::func_ov054_021564c0(PlayerBase *player)
{
	func_0201e864(this->_410, this->_411);
	if (this->_418 != 0) {
		data_02089508[player->linked_player] = 8;
		data_0208b098[player->linked_player] |= 2;
	}
	if (this->_411 != 0) {
		func_0201e744(this->_411);
		return;
	}
	func_0201e35c(data_0208b084, player->linked_player);
	player->func_ov011_0212bfec();
}

bool Object87::func_ov054_02156274()
{
	if ((u16)(this->activeCollider._1c0 & 1) != 0) {
		PlayerActor *player = (PlayerActor *)func_ov000_020a3d68(&this->activeCollider);
		if (this->_40c == 0 && player->powerup == 3) {
			return false;
		}
		if (this->_416 == 1 && (player->_778 & 0x10000) == 0) {
			return false;
		}
		if (player->_7b0 != 0) {
			return false;
		}
		if (this->_416 != 3 && this->_41e != 0) {
			this->_420 = 2;
			func_ov010_0211f274(player, 1);
			this->actorCategory &= ~4;
			data_ov000_020ca8d0 |= 1;
			this->func_ov054_021564c0(this->_404);
			return true;
		}
		if (isState(player, data_ov054_0216d3a4)) {
			if (this->_41c == 0) {
				this->_41a = 0x58;
				this->_41c = 2;
				this->_420 = 1;
				this->_404 = player;
				func_ov010_0211f274(player, 1);
				this->actorCategory &= ~4;
				data_ov000_020ca8d0 |= 1;
			}
		} else if (this->_41c == 0) {
			this->_41a = 0xa;
			this->_41c = 3;
			this->_420 = 1;
			this->_404 = player;
			func_ov010_0211f274(player, 1);
			this->actorCategory &= ~4;
			data_ov000_020ca8d0 |= 1;
			Vec3_32 *position = &player->position;
			Vec3_32 pos(*position);
			func_02012290(0x16a, &pos);
		}
		return true;
	}
	return false;
}

void *Object87::create()
{
	return new Object87();
}

bool (Object87::*data_ov054_02171760)() = &Object87::func_ov054_02156124;

// 0x0216d284
ActorProfile Object87_Profile = { Object87::create, 87, 110, NULL };
