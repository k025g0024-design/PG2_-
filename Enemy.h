#pragma once
#include <Novice.h>

class Enemy
{
public:

	float EnemyPosX_;
	float EnemyPosY_;
	float EnemySpeed_;
	float Enemyradius_;
	int EnemyLife_;
	int enemyisAlive_;



	Enemy();
	void Move();
	~Enemy();
	void Draw();

private:

};

