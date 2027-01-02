#include "Player.hpp"
#include "../Player/PlayerActor.hpp"

void *Player::create()
{
	return new PlayerActor();
}

// 0x02128458
ObjectProfile Player_Profile = { Player::create, 21, 28 };
