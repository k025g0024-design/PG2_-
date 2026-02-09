#pragma once

#include "Enemy.h"
#include"bullet.h"

class Player
{
public:
	float PlayerPosX_;
	float PlayerPosY_;
	float Playerradius_;
	float PlayerSpeed_;
	int PlayerLife_;
	int playerisAlive_;

	Bullet* bullet;


public:
	Player();
	~Player();
	void Move(const char keys[],const char preKeys[]);
	void Draw();

};
