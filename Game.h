#pragma once

#include <map>
#include "Scene.h"

class Game
{
public:
	static void Create();
	static void Destroy();

	static void Play();

private:
	static Game* instance;
	static std::map<int, bool> keyDown;
	static float DeltaTime;

	class GraphicsInterface* GI;
	bool game_end = false;

	Scene* currentScene;

	Game();
	~Game();

	void Loop();
	void Update();
	void UpdateInputs();
};

