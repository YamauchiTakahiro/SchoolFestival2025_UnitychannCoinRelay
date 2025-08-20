#pragma once
class Player;
class Game;

class Coin : public IGameObject
{
public:
	Coin();
	~Coin();
	void Update();
	void Render(RenderContext& rc);
	void Move();
	void Rotation();

	ModelRender m_modelRender;
	Vector3 m_position;
	int m_moveState = 0;
	Vector3 m_firstPosition;
	Quaternion m_rotation;
	Player* m_player;
	Game* m_game;
};

