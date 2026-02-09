#include "Enemy.h"
#include "Bullet.h"

#include<Novice.h>
#include <math.h>

Enemy::Enemy()
{
	EnemyPosX_ = 950.0f;
	EnemyPosY_ = 300.0f;
	EnemySpeed_ = 10.0f;
	Enemyradius_ = 300.0f;
	EnemyLife_ = 3;
	enemyisAlive_ = true;


}
Enemy::~Enemy()
{
}
void Enemy::Move()
{
	if (enemyisAlive_ == 1)
	{
		EnemyPosY_ -= EnemySpeed_;

		if (EnemyPosY_ + (Enemyradius_ / 2) > 720.0f)
		{
			EnemySpeed_ = -EnemySpeed_;
		}
		if (EnemyPosY_ <= 0.0f)
		{


			EnemySpeed_ = -EnemySpeed_;


		}







	}


}
void Enemy::Draw()
{
	int enemyHandle = Novice::LoadTexture("./Resoces/rainbow.png");


	Novice::DrawSprite(static_cast<int>(EnemyPosX_), static_cast<int>(EnemyPosY_), enemyHandle, 1.0f, 1.0f, 0.0f, WHITE);
}