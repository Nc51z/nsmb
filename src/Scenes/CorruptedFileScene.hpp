#include "Scene.hpp"
#include "../unknown/Unk_02014820.hpp"

class CorruptedFileScene : public Scene
{
      public:
	static ObjectProfile Profile;

	Unk_02014820 _64;
	void* bmg;
	u32 _e0;
	u32 _e4;
	s32 _e8;
	u32 _ec;
	u32 _f0;
	s32 _f4;

	CorruptedFileScene();
	~CorruptedFileScene();
	static void *create();

	s32 onCreate();
	s32 onDestroy();
	s32 onUpdate();
	s32 onRender();
	void pendingDestroy();

	void func_ov005_020cc77c();
	void func_ov005_020cc75c();
	void func_ov005_020cc664();
	void func_ov005_020cc5bc();
	void func_ov005_020cc4a4();
	u32 func_ov005_020cc404();
	void func_ov005_020cc314();
	void func_ov005_020cc3a4(u32);
	void func_ov005_020cc2e0();
};

ObjectProfile CorruptedFileScene::Profile = {
	CorruptedFileScene::create,
	0x0b,
	0x12
};
