#pragma once

class Player;
class BackGround;
class GameCamera;
class Coin;
class Score;

class Game : public IGameObject
{
public:
	Game();
	~Game();
	void Update();

	Player* m_player;
	BackGround* m_backGround;
	GameCamera* m_gameCamera;
	Coin* m_coin;
	Score* m_score;
	int m_coinMAX = 100;
	int m_map;
};

