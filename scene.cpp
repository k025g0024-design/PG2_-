#include"scene.h"
#include"Enemy.h"
#include"Player.h"
#include"Bullet.h"

#include<Novice.h>

Player* player = new Player;
Enemy* enemy = new Enemy;
Bullet* bullet = new Bullet;

Scene::Scene()
{
	scene = taitoru;
}

void Scene::Scenes(const char keys[], const char preKeys[])
{
	int overHandle = Novice::LoadTexture("./resoces/over.png");
	int clearHandle = Novice::LoadTexture("./resoces/clear.png");
	switch (scene)
	{
	case taitoru:


		Novice::DrawBox(0, 0, 1980, 720, 0.0f, BLACK, kFillModeSolid);

		if (keys[DIK_SPACE] && preKeys[DIK_SPACE] == 0)
		{
			scene = seen;
		}
		break;

	case seen:

		Novice::DrawBox(0, 0, 1980, 720, 0.0f, WHITE, kFillModeSolid);

		player->Move(keys,preKeys);
		bullet->Move();
		enemy->Move();


		enemy->Draw();
		player->Draw();
		bullet->Draw();

		if (enemy->enemyisAlive_ ==0)
		{
			scene = cliar;
		}

		if (player->playerisAlive_==0)
		{
			scene = suck;
		}

		break;

	case cliar:
	
		Novice::DrawSprite(0, 0, clearHandle, 1, 1, 0.0f, WHITE);

		if (keys[DIK_SPACE] && preKeys[DIK_SPACE] == 0)
		{
			scene = seen;
		}
		break;

	case suck:
	
		Novice::DrawSprite(0, 0, overHandle, 1, 1, 0.0f, WHITE);

		if (keys[DIK_SPACE] && preKeys[DIK_SPACE] == 0)
		{
			scene = seen;
		}
		break;

	default:
		break;
	}

}

Scene::~Scene()
{

}
