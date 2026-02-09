#pragma once
#include<Novice.h>

class Scene
{
public:
	Scene();
	~Scene();
	void Scenes(const char keys[], const char preKeys[]);

private:
	enum GameScene
	{

		taitoru,
		seen,
		cliar,
		suck

	};

	int scene = taitoru;





};

