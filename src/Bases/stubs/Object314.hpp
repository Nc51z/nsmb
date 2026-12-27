#pragma once
#include "../Actor.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 314  |  ov008  |  profile @ 0x020ee2c8
class Object314 : public Actor {
public:
	static void *create();
	inline Object314() {};
	inline ~Object314() {};

	void func_ov008_020e1120();
	void func_ov008_020e1488();
	bool func_ov008_020e180c();
	bool func_ov008_020e1614(u32);
	void func_ov008_020e17c4();
	void func_ov008_020e1768();
};

extern ActorProfile Object314_Profile;

