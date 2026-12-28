#pragma once
#include "../graphics/util/framectrl.hpp"

struct PlayerCapAnimation {

	u32 animIDs[2][2]; // [player][super, small]
	u32 type;
	s32 speed;
	u16 startFrame;

};

struct PlayerHeadAnimation {

	u32 animID;
	u32 type;
	s32 speed;
	u16 startFrame;

};
