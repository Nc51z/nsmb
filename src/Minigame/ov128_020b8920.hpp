#pragma once
#include "../Bases/StageEntity.hpp"
#include "../AAA.hpp"
#include "MGGame.hpp"
#include "MGSprite.hpp"

struct MGGameSettings {
	s32 _00;
	s32 mode; // 0x04, 5: the lowest score wins
	u32 _08; // 0x08, highest score
	s32 _0c; // 0x0c
	s32 bestScore; // 0x10
	s32 bestTime; // 0x14
};
