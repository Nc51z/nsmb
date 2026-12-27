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

	void func_ov008_020e0558();
	bool func_ov008_020e0564();
	void func_ov008_020e0730();
	void func_ov008_020e0dbc();
	bool func_ov008_020e1058();
	bool func_ov008_020e1a4c();
	void func_ov008_020e21c0();
	bool func_ov008_020e0634();
	bool func_ov008_020e06f4();
	bool func_ov008_020e0834(u32);
	bool func_ov008_020e0ec0(u32);
	void func_ov008_020e0df4();
	void func_ov008_020e1560();
	bool func_ov008_020e21d0(u32);
};

extern ActorProfile Object314_Profile;

