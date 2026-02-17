#pragma once
class GraphicsInterface
{
	class SDL_Window* window;
	class SDL_Renderer* renderer;

public:
	GraphicsInterface();
	~GraphicsInterface();

	bool MustWindowClose();
};

