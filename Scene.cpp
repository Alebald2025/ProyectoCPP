#include "Scene.h"

void Scene::Update()
{
	for (Actor* actor : actors)
	{
		actor->Update();
	}

}
