#include <Novice.h>
#include"Player.h"


Player::Player()
{
	PlayerPosX_ = 350.0f;
	PlayerPosY_ = 10.0f;
	Playerradius_ = 100.0f;
	PlayerSpeed_ = 5.0f;
	PlayerLife_ = 3;
	playerisAlive_ = true;

	//bullet = new Bullet;
}
Player::~Player()
{
	delete bullet;
}
void Player::Move(const char keys[],const char preKeys[])
{
	if (keys[DIK_LEFT]) {
		PlayerPosX_ -= PlayerSpeed_;
	}

	if (keys[DIK_RIGHT]) {
		PlayerPosX_ += PlayerSpeed_;
	}

	if (keys[DIK_DOWN]) {
		PlayerPosY_ += PlayerSpeed_;
	}

	if (keys[DIK_UP]) {
		PlayerPosY_ -= PlayerSpeed_;
	}

	if (preKeys[DIK_SPACE] == 0 && keys[DIK_SPACE] != 0)
	{
		if (bullet->bulletShot_ == 0)
		{

			bullet->bulletShot_ = true;
			bullet->BulletPosX_ = PlayerPosX_;
			bullet->BulletPosY_ = PlayerPosY_;

		}


	}
	bullet->Move();



}

void Player::Draw()
{
	int playerHandle = Novice::LoadTexture("./resoces/chica.png");
	if (playerisAlive_ == 1)
	{
		Novice::DrawSprite(static_cast<int>(PlayerPosX_), static_cast<int>(PlayerPosY_), playerHandle, 1, 1, 0.0f, WHITE);

	}
}