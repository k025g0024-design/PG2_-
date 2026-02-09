#pragma once
#include<Novice.h>

class Bullet
{
public:
	float BulletPosX_;
	float BulletPosY_;
	float BulletSpeed_;
	float Bulletradius_;
	int bulletShot_;



	Bullet();

	~Bullet();
	void Move();
	void Draw();

private:

};

