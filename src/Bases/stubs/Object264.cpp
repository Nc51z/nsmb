#include "Object264.hpp"
#include "../../Scenes/StageScene.hpp"
#include "../../ProcessManager.hpp"
#include "../Player/PlayerBase.hpp"

extern "C" bool func_ov010_020cee6c(void *);
extern "C" bool func_ov010_020cefd0(void *);
extern "C" void func_ov010_020cf210();
extern "C" void func_ov010_020cf384();
extern "C" void func_02006690();
extern "C" s32 func_02012a20();
extern "C" void func_02045abc(Vec3_32 *, s32);
extern u32 data_02085acc;
extern u8 data_ov000_020ca8a8;
extern u8 data_ov000_020cc0b4;
extern u8 data_ov010_0212944c;
extern u32 data_ov053_0216fad8[];
extern u32 data_ov053_0216fee4[];
extern u8 data_ov123_0218f128[];
extern u8 data_ov123_0218f12c[];
extern u8 data_ov123_0218f130[];
extern u8 data_ov123_0218f134[];
extern u8 data_ov123_0218f13c[];

Unk_ov123_0218f564::StateFunc data_ov123_0218f820 = &Unk_ov123_0218f564::func_ov123_0218e8f4;
Unk_ov123_0218f564::StateFunc data_ov123_0218f7f8 = &Unk_ov123_0218f564::func_ov123_0218e850;
Unk_ov123_0218f564::StateFunc data_ov123_0218f810 = &Unk_ov123_0218f564::func_ov123_0218e09c;
Unk_ov123_0218f564::StateFunc data_ov123_0218f808 = &Unk_ov123_0218f564::func_ov123_0218e690;
Unk_ov123_0218f564::StateFunc data_ov123_0218f7e8 = &Unk_ov123_0218f564::func_ov123_0218e5c8;
Unk_ov123_0218f564::StateFunc data_ov123_0218f7f0 = &Unk_ov123_0218f564::func_ov123_0218e414;
Unk_ov123_0218f564::StateFunc data_ov123_0218f800 = &Unk_ov123_0218f564::func_ov123_0218df24;
Unk_ov123_0218f564::StateFunc data_ov123_0218f818 = &Unk_ov123_0218f564::func_ov123_0218deb8;

s32 Unk_ov123_0218f564::onDestroy()
{
	this->collider.unlink();
	return 1;
}

void Unk_ov123_0218f564::pendingDestroy()
{
}

s32 Unk_ov123_0218f564::onRender()
{
	u8 frame = data_ov010_0212944c;
	s32 offsetY = this->_3f4.y << 3;
	if (this->_4d7 == 0) {
		u8 sprite = 1;
		if (this->_4dc == 0) {
			sprite = data_ov123_0218f12c[frame];
		}
		drawSprite(data_ov053_0216fad8[sprite], this->position.x, this->position.y + offsetY, 0x20, 0, 0, &this->_3f4, 0, 0, 0);
	} else if (this->_4d7 == 1) {
		if (this->_4dc == 0) {
			drawSprite(data_ov053_0216fee4[data_ov123_0218f130[this->_4d5]], this->position.x, this->position.y + offsetY, 0x20, 0, 0, &this->_3f4, 0, 0, 0);
		}
		drawSprite(data_ov053_0216fee4[this->_4dc + 10], this->position.x, this->position.y + offsetY, 0x20, 0, 0, &this->_3f4, 0, 0, 0);
	} else if (this->_4d7 == 3) {
		u8 sprite;
		if (this->_4d4 != 0) {
			if (this->_4dc != 0) {
				sprite = data_ov123_0218f13c[this->_4db];
			} else {
				sprite = data_ov123_0218f134[this->_4db];
			}
		} else {
			sprite = 0x1a;
		}
		drawSprite(data_ov053_0216fee4[sprite], this->position.x, this->position.y + offsetY, 0x20, 0, 0, &this->_3f4, 0, 0, 0);
		if (this->_4d2 != 0) {
			drawSprite(data_ov053_0216fee4[data_ov123_0218f128[this->_4d2 - 1]], this->position.x, this->_4b8.y + 0x28000, 0x20, 0, 0, NULL, 0, 0, 0);
		}
	} else {
		s32 sprite = frame + 0xc;
		if (this->_4dc != 0) {
			sprite = 0xb;
		}
		drawSprite(data_ov053_0216fee4[sprite], this->position.x, this->position.y + offsetY, 0x20, 0, 0, &this->_3f4, 0, 0, 0);
	}
	return 1;
}

s32 Unk_ov123_0218f564::onUpdate()
{
	this->func_ov123_0218ef18();
	this->collider.updatePosition();
	this->_413 = 0;
	this->_405[0] = -1;
	this->_405[1] = -1;
	this->_407[0] = -1;
	this->_407[1] = -1;
	this->_3ca = 0;
	return 1;
}

s32 Unk_ov123_0218f564::onCreate()
{
	u32 settings = this->settings;
	this->_4db = settings & 0xf;
	this->_4d7 = (settings >> 16) & 0xf;
	if (((settings >> 28) & 1) != 0) {
		this->_4d7 = 3;
	}
	this->_3dd = 1;
	this->position.x += 0x8000;
	this->position.y -= 0x10000;
	this->_400 = this->position.y;
	if (((settings >> 4) & 1) != 0) {
		this->position.x += 0x8000;
	}
	this->_4b8.x = this->position.x;
	this->_4b8.y = this->position.y;
	this->_4b8.z = this->position.z;
	func_ov010_020cee6c(this);
	if (this->_4d7 == 0) {
		this->func_ov123_0218ef60(&data_ov123_0218f820);
		this->_4dc = 1;
	} else if (this->_4d7 == 3) {
		s32 theme = getBottomScreenTheme();
		this->_4dc = 0;
		this->_4d2 = 0;
		this->_4d4 = 1;
		if (this->_4db == theme) {
			this->_4dc = 1;
		}
		if (this->_4db == 1) {
			if ((save.game.completion & 0x80000) == 0) {
				this->_4d2 = 1;
			}
		} else if (this->_4db == 2) {
			if ((save.game.completion & 0x100000) == 0) {
				this->_4d2 = 2;
			}
		} else if (this->_4db == 3) {
			if ((save.game.completion & 0x200000) == 0) {
				this->_4d2 = 3;
			}
		} else if (this->_4db == 4) {
			if ((save.game.completion & 4) == 0) {
				this->_4d4 = 0;
			} else if ((save.game.completion & 0x400000) == 0) {
				this->_4d2 = 4;
			}
		}
		this->func_ov123_0218ef60(&data_ov123_0218f7f0);
	} else {
		this->_400 = (this->_400 + 0x20000) & -0x10000;
		this->func_ov123_0218ef60(&data_ov123_0218f808);
		this->_4dc = 0;
	}
	this->phase = 0;
	this->_4d8 = 0;
	this->_4da = 0;
	this->_4d9 = 0;
	this->_4d5 = 0;
	this->_4d3 = 0;
	this->controller = NULL;
	this->scale.set(0x1000);
	this->_4a8.x = this->scale.x;
	this->_4a8.y = this->scale.y;
	this->_4a8.z = this->scale.z;
	this->_48c._10 = (void *)func_ov010_020cf384;
	this->_48c._14 = (void *)func_ov010_020cf210;
	this->_48c._18 = NULL;
	if (this->_4d7 == 0) {
		this->_48c.left = -0x8000;
		this->_48c.top = 0x10000;
		this->_48c.right = 0x8000;
		this->_48c.bottom = 0;
	} else if (this->_4d7 == 3) {
		this->_48c.left = -0x10000;
		this->_48c.top = 0x19000;
		this->_48c.right = 0x10000;
		this->_48c.bottom = -0xa000;
	} else {
		this->_48c.left = -0x14000;
		this->_48c.top = 0x1a000;
		this->_48c.right = 0x14000;
		this->_48c.bottom = -0xa000;
	}
	this->collider.init(this, (Collider **)&this->_48c, 0, 0, (u32)&this->_4a8);
	this->collider._60 = 0x5002f;
	return 1;
}

bool Unk_ov123_0218f564::func_ov123_0218deb8()
{
	if (this->step == 0) {
		this->step++;
		this->_4dc = 1;
		this->_48c._10 = NULL;
		this->_48c._14 = NULL;
		this->collider.init(this, (Collider **)&this->_48c, 0, 0, (u32)&this->_4a8);
	}
	return true;
}

bool Unk_ov123_0218f564::func_ov123_0218df24()
{
	if (this->step == 0) {
		this->velocity.y = -0x2000;
		this->step++;
	} else if (this->step != -1) {
		this->velocity.y += 0x480;
		if (this->velocity.y >= 0x2000) {
			this->velocity.y = 0x2000;
		}
		if (this->velocity.y < 0) {
			this->_3f4.x += 0xe0;
			if (this->_3f4.x >= 0x1480) {
				this->_3f4.x = 0x1480;
			}
		} else {
			this->func_ov123_0218e224();
			this->_3f4.x -= 0xe0;
			if (this->_3f4.x <= 0x1000) {
				this->_3f4.x = 0x1000;
			}
		}
		this->applyScale();
		this->applyVelocity();
		if (this->_400 <= this->position.y) {
			this->position.y = this->_400;
			this->_3f4.x = 0x1000;
			this->_3f4.y = 0x1000;
			this->_4da = 2;
			if (this->_4d7 == 0) {
				this->func_ov123_0218ef60(&data_ov123_0218f818);
				this->func_ov123_0218ec18(2);
			} else if (this->_4d7 == 1) {
				this->func_ov123_0218ef60(&data_ov123_0218f818);
				this->func_ov123_0218eccc((u8)(this->_4d5 + 5));
			} else if (this->_4d7 == 2) {
				this->func_ov123_0218ef60(&data_ov123_0218f818);
				this->func_ov123_0218eccc(9);
			} else {
				this->func_ov123_0218ef60(&data_ov123_0218f7f0);
			}
		}
	}
	return true;
}

bool Unk_ov123_0218f564::func_ov123_0218e09c()
{
	if (this->step == 0) {
		this->velocity.y = 0x2000;
		this->step++;
		this->_4d0 = 0;
	} else if (this->step != -1) {
		this->velocity.y -= 0x480;
		if (this->velocity.y <= -0x2000) {
			this->velocity.y = -0x2000;
		}
		if (this->velocity.y > 0) {
			this->_3f4.x += 0xe0;
			if (this->_3f4.x >= 0x1480) {
				this->_3f4.x = 0x1480;
			}
		} else {
			this->func_ov123_0218e224();
			this->_3f4.x -= 0xe0;
			if (this->_3f4.x <= 0x1000) {
				this->_3f4.x = 0x1000;
			}
		}
		this->applyScale();
		this->applyVelocity();
		this->func_ov123_0218ee40();
		if (this->_400 >= this->position.y) {
			this->position.y = this->_400;
			this->_3f4.x = 0x1000;
			this->_3f4.y = 0x1000;
			this->_4da = 0;
			if (this->_4d7 == 0) {
				this->func_ov123_0218ef60(&data_ov123_0218f818);
				this->func_ov123_0218ec18(0);
			} else if (this->_4d7 == 1) {
				this->func_ov123_0218ef60(&data_ov123_0218f818);
				this->func_ov123_0218eccc((u8)(this->_4d5 + 5));
			} else if (this->_4d7 == 2) {
				this->func_ov123_0218ef60(&data_ov123_0218f818);
				this->func_ov123_0218eccc(9);
			} else {
				this->func_ov123_0218ef60(&data_ov123_0218f7f0);
			}
		}
	}
	return true;
}

void Unk_ov123_0218f564::func_ov123_0218e224()
{
	if (this->_4d7 != 3) {
		return;
	}
	if (this->_4d0 != 0 && data_ov000_020ca8a8 != 0) {
		if (this->_4d0 == 1) {
			save.game.completion |= 0x80000;
			save.game.starCoinsCollected -= 20;
		} else if (this->_4d0 == 2) {
			save.game.completion |= 0x100000;
			save.game.starCoinsCollected -= 20;
		} else if (this->_4d0 == 3) {
			save.game.completion |= 0x200000;
			save.game.starCoinsCollected -= 20;
		} else {
			save.game.completion |= 0x400000;
			save.game.starCoinsCollected -= 20;
		}
		this->_4d0 = 0;
		this->_4d2 = 0;
		this->controller->_500 = 0;
		this->controller->_500 |= 1 << this->_4db;
		this->_4dc = 1;
		data_ov000_020cc0b4 = this->_4db | 0x80;
		data_02085acc |= 0x10;
	}
	if (this->_4d1 == 0) {
		return;
	}
	if (this->_4d1 == 1) {
		StageScene::func_ov000_020a1470(0, false);
		this->_4d1 = 0;
	} else if (this->_4d1 == 2) {
		StageScene::func_ov000_020a1470(0, true);
		this->_4d0 = 1;
		this->_4d1 = 0;
	} else if (this->_4d1 == 3) {
		StageScene::func_ov000_020a1470(1, true);
		this->_4d0 = 2;
		this->_4d1 = 0;
	} else if (this->_4d1 == 4) {
		StageScene::func_ov000_020a1470(2, true);
		this->_4d0 = 3;
		this->_4d1 = 0;
	} else if (this->_4d1 == 5) {
		StageScene::func_ov000_020a1470(3, true);
		this->_4d0 = 4;
		this->_4d1 = 0;
	}
}

bool Unk_ov123_0218f564::func_ov123_0218e414()
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		if (this->phase == 0) {
			BlockController264 *controller = (BlockController264 *)ProcessManager::getNextObjectByObjectID(134, NULL);
			if (controller != NULL) {
				this->controller = controller;
				this->phase = 1;
				if (this->_4d4 != 0) {
					this->collider.link();
				}
				s32 theme = save.game.bottomScreenTheme;
				if (theme >= 5) {
					theme = 0;
				}
				if (this->_4db == theme) {
					this->controller->_500 |= 1 << this->_4db;
				}
			}
		} else if (this->func_ov123_0218ee64()) {
			if (this->_4d2 != 0) {
				s32 starCoins = func_02012a20();
				if (this->_4d2 == 1) {
					if (starCoins - 20 < 0) {
						this->_4d1 = 1;
						return true;
					}
					this->_4d1 = 2;
					return true;
				} else if (this->_4d2 == 2) {
					if (starCoins - 20 < 0) {
						this->_4d1 = 1;
						return true;
					}
					this->_4d1 = 3;
					return true;
				} else if (this->_4d2 == 3) {
					if (starCoins - 20 < 0) {
						this->_4d1 = 1;
						return true;
					}
					this->_4d1 = 4;
					return true;
				} else {
					if (starCoins - 20 < 0) {
						this->_4d1 = 1;
						return true;
					}
					this->_4d1 = 5;
					return true;
				}
			} else {
				this->controller->_500 = 0;
				this->controller->_500 |= 1 << this->_4db;
				this->_4dc = 1;
				data_ov000_020cc0b4 = this->_4db | 0x80;
			}
		} else if (((1 << this->_4db) & this->controller->_500) == 0) {
			this->_4dc = 0;
		}
	}
	return true;
}

bool Unk_ov123_0218f564::func_ov123_0218e5c8()
{
	if (this->step == 0) {
		this->step++;
		this->velocity.x = 0;
		this->_4d6 = 0;
	} else if (this->step != -1) {
		if (this->func_ov123_0218ee64()) {
			this->_4d3 = 8;
			func_02006690();
			((PlayerBase *)Game::getPlayer(data_02085a7c))->_780 |= 0x20000000;
		}
		if (this->_4d6 != 0) {
			this->_4d6--;
		}
		if (this->_4d6 == 0) {
			this->_4d6 = 9;
			this->_4d5 = (this->_4d5 + 1) & 3;
			if (this->_4d7 == 1) {
				func_02012398(0x18a, &this->position);
			}
		}
	}
	return true;
}

bool Unk_ov123_0218f564::func_ov123_0218e690()
{
	if (this->step == 0) {
		this->step++;
		this->minVelocity.x = 0;
		this->minVelocity.y = -0x4000;
		this->minVelocity.z = 0;
		this->velocity.x = -0x2900;
		this->velocity.y = 0x7000;
		this->velocity.z = 0;
		this->accelV = -0x600;
		func_02012398(0x18c, &this->position);
	} else if (this->step != -1) {
		if (this->phase == 0) {
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			if (this->velocity.y < 0 && this->position.y <= this->_400) {
				this->position.y = this->_400;
				this->collider.link();
				this->phase = 1;
			}
		} else if (this->phase == 1) {
			this->_3f4.x += 0x200;
			if (this->_3f4.x >= 0x1400) {
				this->_3f4.x = 0x1400;
				this->phase = 2;
			}
			this->applyScale();
		} else if (this->phase == 2) {
			this->_3f4.x -= 0x200;
			if (this->_3f4.x <= 0x1000) {
				this->_3f4.x = 0x1000;
				this->phase = 3;
			}
			this->applyScale();
		} else if (this->phase == 3) {
			BlockController264 *controller = (BlockController264 *)ProcessManager::getNextObjectByObjectID(134, NULL);
			if (controller != NULL) {
				this->controller = controller;
				this->phase = 4;
				if (this->_4d7 == 1) {
					this->_4d6 = 0x3c;
				} else {
					this->_4d6 = 0xa;
				}
			}
		} else if (this->phase == 4) {
			if (this->_4d6 != 0) {
				this->_4d6--;
			}
			if (this->_4d6 == 0) {
				this->controller->_521 = 1;
				this->func_ov123_0218ef60(&data_ov123_0218f7e8);
			}
		}
	}
	return true;
}

bool Unk_ov123_0218f564::func_ov123_0218e850()
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		if (this->controller->_516 != 0) {
			this->controller->_500 |= 1 << this->_4db;
			Vec3_32 position = this->position;
			position.y += 0x8000;
			this->func_ov123_0218ef60(&data_ov123_0218f818);
		} else {
			this->func_ov123_0218ee64();
		}
	}
	return true;
}

bool Unk_ov123_0218f564::func_ov123_0218e8f4()
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		if (this->phase == 0) {
			BlockController264 *controller = (BlockController264 *)ProcessManager::getNextObjectByObjectID(134, NULL);
			if (controller != NULL) {
				this->controller = controller;
				this->controller->_4d0[this->_4db] = this->_4b8.x;
				this->controller->_4e8[this->_4db] = this->_4b8.y;
				this->phase = 1;
			}
		} else if (this->phase == 1) {
			if (((1 << this->_4db) & this->controller->_51e) != 0) {
				this->phase = 2;
				this->_4dc = 0;
				this->_4cc = this->controller->_4d0[2] + 0x10000;
			}
		} else if (this->phase == 2) {
			this->_3f4.x += 0x100;
			if (this->_3f4.x >= 0x1400) {
				this->_3f4.x = 0x1400;
				this->phase = 3;
			}
			this->applyScale();
		} else if (this->phase == 3) {
			this->_3f4.x -= 0x100;
			if (this->_3f4.x <= 0x1000) {
				this->_3f4.x = 0x1000;
				this->phase = 4;
			}
			this->applyScale();
		} else if (this->phase == 4) {
			if (this->controller->_51f != 0) {
				this->phase = 5;
			}
		} else if (this->phase == 5) {
			Vec3_32 distance(this->_4cc - this->position.x, 0, 0);
			distance = this->tryNormalizeVec3(&distance);
			func_02045abc(&distance, 0x4000);
			this->velocity.x = distance.x;
			this->velocity.y = 0;
			this->velocity.z = 0;
			this->func_ov000_0209c85c();
			s32 remaining = this->_4cc - this->position.x;
			if (remaining < 0) {
				remaining = -remaining;
			}
			if (remaining <= 0x4000) {
				this->position.x = this->_4cc;
				this->phase = 6;
			}
		} else if (this->phase == 6) {
			if (this->controller->_520 != 0) {
				this->phase = 7;
			}
		} else if (this->phase == 7) {
			Vec3_32 distance(this->_4b8.x - this->position.x, 0, 0);
			distance = this->tryNormalizeVec3(&distance);
			func_02045abc(&distance, 0x4000);
			this->velocity.x = distance.x;
			this->velocity.y = 0;
			this->velocity.z = 0;
			this->func_ov000_0209c85c();
			s32 remaining = this->_4b8.x - this->position.x;
			if (remaining < 0) {
				remaining = -remaining;
			}
			if (remaining <= 0x4000) {
				this->position.x = this->_4b8.x;
				this->phase = 8;
			}
		} else if (this->phase == 8) {
			if (this->controller->_521 != 0) {
				this->velocity.x = 0;
				this->func_ov123_0218ef60(&data_ov123_0218f7f8);
				this->collider.link();
			}
		}
	}
	return true;
}

void Unk_ov123_0218f564::func_ov123_0218ec18(u32 arg)
{
	if (this->controller == NULL) {
		return;
	}
	u32 previous = this->controller->_500;
	this->controller->_500 = previous | (1 << this->_4db);
	if (this->_4db == this->controller->_51b) {
		if (previous != 0) {
			this->func_ov123_0218ed84(4);
			this->controller->_516 = 1;
		} else {
			this->controller->_517 = 1;
			this->func_ov123_0218ed84(1);
		}
	} else if (this->_4db == this->controller->_51a) {
		this->func_ov123_0218ed84(2);
	} else if (this->_4db == this->controller->_51c) {
		if (previous != 0) {
			this->func_ov123_0218ed84(3);
		} else {
			this->controller->_518 = 1;
			this->func_ov123_0218ed84(1);
		}
	} else {
		this->func_ov123_0218ed84(1);
	}
}

void Unk_ov123_0218f564::func_ov123_0218eccc(u32 type)
{
	Vec3_32 position = this->position;
	Vec3_32 effectPosition = this->position;
	effectPosition.y += 0x18000;
	func_02022b64(0x76, &effectPosition);
	func_02022b64(0x77, &effectPosition);
	func_02022b64(0x78, &effectPosition);
	Actor::spawnActor(0x20, type | 0x30, &position, NULL, NULL, NULL);
	func_02012398(0x174, &this->position);
}

void Unk_ov123_0218f564::func_ov123_0218ed84(u32 type)
{
	u32 settings = type | (this->_4db << 8);
	Vec3_32 position = this->position;
	Vec3_32 effectPosition = this->position;
	effectPosition.y += 0x18000;
	func_02022b64(0x76, &effectPosition);
	func_02022b64(0x77, &effectPosition);
	func_02022b64(0x78, &effectPosition);
	Actor::spawnActor(0x20, settings, &position, NULL, NULL, NULL);
	func_02012398(0x174, &this->position);
}

bool Unk_ov123_0218f564::func_ov123_0218ee40()
{
	if (this->_413 == 1) {
		func_ov010_020cefd0(this);
	}
	return false;
}

bool Unk_ov123_0218f564::func_ov123_0218ee64()
{
	s32 hit = 0;
	s32 player = 0;
	if (this->_413 == 1) {
		this->func_ov123_0218ef60(&data_ov123_0218f810);
		if (this->_407[1] != -1) {
			player = 1;
		}
		hit = 1;
	}
	if (this->_413 == 2) {
		this->func_ov123_0218ef60(&data_ov123_0218f800);
		if (this->_405[1] != -1) {
			player = 1;
		}
		hit = 1;
	}
	if (hit == 0) {
		return false;
	}
	PlayerBase *target = (PlayerBase *)Game::getPlayer(player);
	this->_4d9 = (u32)((this->position.x - target->position.x) & 0x80000000) >> 31;
	return true;
}

void Unk_ov123_0218f564::func_ov123_0218ef18()
{
	if (this->state == NULL) {
		this->func_ov123_0218ef60(&data_ov123_0218f820);
	}
	(this->*(*this->state))();
}

bool Unk_ov123_0218f564::func_ov123_0218ef60(StateFunc *state)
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

void *Object264::create()
{
	return new Unk_ov123_0218f564();
}

// 0x0218f550
ActorProfile Object264_Profile = { Object264::create, 264, 185, NULL };
