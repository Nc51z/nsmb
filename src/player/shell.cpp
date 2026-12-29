#include "shell.hpp"
#include "../AAA.hpp"

namespace Nitro {
void func_02059f50(void *model, s32 polygonMode);
void func_02059fd0(Ns3dModelData *model, u32 ambient);
void func_0205a010(Ns3dModelData *model, u32 diffuse);
}

enum {
	SHELL_MODEL_FILE = 0xc52d06dd
};

bool PlayerShell::loadResources()
{
	Ns3dFileHeader *file = (Ns3dFileHeader *)FS::Cache::loadFile(SHELL_MODEL_FILE, true);
	Ns3dMaterialData *material = Ns_3dGetMaterial(Ns_3dGetMaterials(Ns_3dGetModel(Ns_3dGetModelList(file), 0)), 0);
	paletteParams = material->paletteParam;
	textureParams = material->textureParam;
	return true;
}

PlayerShell::PlayerShell()
{
}

PlayerShell::~PlayerShell()
{
}

bool PlayerShell::create()
{
	return this->model.create(FS::Cache::getFile(SHELL_MODEL_FILE), 0, 1) != false;
}

bool PlayerShell::render(BOOL skip, s8 texPalette, u32 diffuse, u32 ambient, BOOL toon)
{
	if (skip) {
		this->model.drawable.flags |= 4;
	} else {
		this->model.drawable.flags &= ~4;
	}
	Ns3dMaterialData *material = this->model.getMaterialData(0);
	Ns_3dModelUseModelDiffuse(this->model.model);
	Ns_3dModelUseModelAmbient(this->model.model);
	Nitro::func_0205a010(this->model.model, diffuse);
	Nitro::func_02059fd0(this->model.model, (u16 &)ambient);
	if (toon) {
		Nitro::func_02059f50(this->model.model, 2);
		material->textureParam = 0;
		this->model.render();
		Nitro::func_02059f50(this->model.model, 0);
		material->textureParam = textureParams;
	} else {
		this->model.render();
	}
	return true;
}
