#include<Novice.h>
#include"bullet.h"


Bullet::Bullet()
{
	BulletPosX_ = 0.0f;
	BulletPosY_ = 0.0f;
	BulletSpeed_ = 10.0f;
	Bulletradius_ = 32.0f;
	bulletShot_ = false;


}

void Bullet::Move()
{
	//BulletPosX_ += BulletSpeed_;
}

Bullet::~Bullet()
{
}


void Bullet::Draw()
{
	int bulletHandle = Novice::LoadTexture("./Resoces/PG_Bullet.png");

	if (bulletShot_ == 1)
	{
		Novice::DrawSprite(static_cast<int>(BulletPosX_), static_cast<int>(BulletPosY_), bulletHandle, 1.0f, 1.0f, 0.0f, WHITE);

	}
}