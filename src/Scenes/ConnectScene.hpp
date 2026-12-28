#include "Scene.hpp"

class ConnectScene;
class Unknown
{
      public:
	u32 _0;
	u8 *_4[2];
	u8 _pad0[0xc];
	Unknown();
	~Unknown();
};

class ConnectScene : public Scene
{
      public:
	u32 _64;
	u8 _pad0[0x7c]; 
	Unknown _e4;
	s32 state;	   // 0xfc
	s32 timer;	   // 0x100
	u8 connectedFlags; // 0x104

	inline ConnectScene();
	~ConnectScene();
	void *create();

	s32 onCreate();
	s32 onDestroy();
	s32 onUpdate();
	s32 onRender();
	static u32 func_020037e4(u32);
	static void func_020037b4();
	static void func_0200379c(u32, u32);
	void func_02003250(u32);
	void func_02003580();
	bool func_020032ac(u32);
	bool func_020032a4();

	inline bool allConnected() {
		bool result = true;
		for (s32 i = 0; i < 2; i++) {
			if ((this->connectedFlags & (1 << i)) == 0) {
				result = false;
				break;
			}
		}
		return result;
	}
};
NITRO_SIZE_ASSERT(ConnectScene, 0x108);
