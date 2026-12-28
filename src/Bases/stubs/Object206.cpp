#include "Object206.hpp"

extern u16 data_ov054_0216c0a4[];
extern Object206::StateFunc data_ov054_02171768;

bool Object206::onUpdate_0()
{
	this->func_ov054_02156c90();
	if (this->isShown == 0) {
		this->destroyInactive(0);
	}
	return true;
}

s32 Object206::onCreate()
{
	u32 settings = this->settings;
	this->height = settings & 0xf;
	this->width = (settings >> 4) & 0xf;
	this->tileType = (settings >> 12) & 0xf;
	this->pattern = (settings >> 16) & 0xf;
	this->isOneShot = (settings >> 28) & 0xf;
	this->isShown = 0;
	this->collisionType = 1;
	if (this->width == 0) {
		this->width++;
	}
	if (this->height == 0) {
		this->height++;
	}
	this->isInverted = (settings >> 8) & 0xf;
	this->activeEvents = data_ov000_020ca2cc & data_0208af3c;
	if (this->activeEvents != 0) {
		if (this->isInverted == 0) {
			this->func_ov054_021569cc(0, 1);
		} else {
			this->func_ov054_021569cc(1, 1);
			this->isShown = 1;
		}
		if (this->isOneShot != 0) {
			return 0;
		}
	}
	this->func_ov054_02156cd8(&data_ov054_02171768);
	return 1;
}

bool Object206::func_ov054_02156890()
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		u64 events = this->_334 & data_0208af3c;
		if (this->isInverted == 0) {
			if (events != this->activeEvents) {
				if (events != 0) {
					this->func_ov054_021569cc(0, 0);
					this->isShown = 1;
				} else {
					this->func_ov054_021569cc(1, 0);
					this->isShown = 0;
				}
				this->activeEvents = events;
				if (this->isOneShot != 0) {
					Base::destroy();
				}
			}
		} else {
			if (events != this->activeEvents) {
				if (events != 0) {
					this->func_ov054_021569cc(1, 0);
					this->isShown = 1;
				} else {
					this->func_ov054_021569cc(0, 0);
					this->isShown = 0;
				}
				this->activeEvents = events;
				if (this->isOneShot != 0) {
					Base::destroy();
				}
			}
		}
	}
	return true;
}

void Object206::func_ov054_021569cc(u32 show, u32 isSilent)
{
	Vec3_32 center;
	u16 startX = (this->position.x >> 12) & 0xfff0;
	u16 y = -(this->position.y >> 12) & 0xfff0;
	u16 x = startX;
	u16 isDrawn = 1;
	u16 isRowDrawn = 1;
	u32 tile;
	if (this->pattern == 2) {
		isDrawn = 0;
		isRowDrawn = 0;
	}
	if (show == 0) {
		tile = 0;
	} else {
		tile = data_ov054_0216c0a4[this->tileType];
	}
	for (u16 row = 0; row < this->height; row++) {
		for (u16 column = 0; column < this->width; column++) {
			if (isDrawn != 0) {
				func_ov000_020af30c(data_ov000_020cad40, x, y, tile, 0);
				if (isSilent == 0) {
					if (show == 0) {
						if (this->tileType != 2) {
							u16 kind = 0;
							if (this->tileType == 4) {
								kind = 2;
							}
							if (this->tileType == 3) {
								kind = 1;
							}
							StageEntity::func_ov000_0209ee64(x << 12, -y << 12, 2, 1, 0, 3, kind);
						}
					} else {
						center.y = -(y + 8) << 12;
						center.x = (x + 8) << 12;
						center.z = this->position.z;
						if (this->tileType != 2) {
							func_ov000_020a6e70(center.x, center.y, 0, -1);
							func_02022b64(0x76, &center);
							func_02022b64(0x77, &center);
							func_02022b64(0x78, &center);
						}
						func_02012398(0x70, &center);
					}
				}
			}
			if (this->pattern != 0) {
				isDrawn ^= 1;
			}
			x += 0x10;
		}
		if (this->pattern != 0) {
			isRowDrawn ^= 1;
			isDrawn = isRowDrawn;
		}
		y += 0x10;
		x = startX;
	}
}

void Object206::func_ov054_02156c90()
{
	if (this->state == NULL) {
		this->func_ov054_02156cd8(&data_ov054_02171768);
	}
	(this->*(*this->state))();
}

bool Object206::func_ov054_02156cd8(StateFunc *state)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*(*this->state))();
		}
		this->state = state;
		this->step = 0;
		(this->*(*this->state))();
	}
	return true;
}

void *Object206::create()
{
	return new Object206();
}

Object206::StateFunc data_ov054_02171768 = &Object206::func_ov054_02156890;

// 0x0216d3b4
ActorProfile Object206_Profile = { Object206::create, 206, 120, NULL };
