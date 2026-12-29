#pragma once
#include "../Bases/Object.hpp"
#include "MGFader.hpp"

class Unk_0203ab7c {
public:
	u32 _04; // 0x04

	Unk_0203ab7c();
	virtual ~Unk_0203ab7c();
	virtual void virt_02();
};

class Unk_0203d2bc : public Unk_0203ab7c {
public:
	Unk_0203d2bc();
	virtual ~Unk_0203d2bc();
	virtual void virt_02();
};

class MGScene : public Object
{
      public:
	u32 _5c;
	u32 _60;

	inline ~MGScene() {};
	MGScene();

	static void func_02024ab8();
	static void func_020246f4();
	static void func_02024ee0();
	static void func_02024ee8();
	static void func_02024e94();
	static bool func_02024c04(u16 sceneID, u32 settings);
	static void func_02024bec(u16 sceneID, u32 settings, u32 fadeType);
	static void func_02024b7c();
	static Object *func_02024b18();
	static void func_02024ad0(Unk_0208b614 *fader);
	bool func_02024e50();

	bool preCreate();
	void postCreate(u32);
	bool preDestroy();
	void postDestroy(u32);
	bool preUpdate();
	void postUpdate(u32);
	bool preRender();
	void postRender(u32);
};
