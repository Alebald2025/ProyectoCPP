#pragma once

#include <vector>
#include "Actor.h"

class Scene
{
	std::vector<Actor*> actors;

public:
	virtual void Update();
};

