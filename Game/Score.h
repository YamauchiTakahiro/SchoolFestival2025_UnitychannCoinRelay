#pragma once

class Player;
class Score : public IGameObject
{
public:
	Score();
	~Score();
	void Update();
	void Render(RenderContext& rc);

	Player* m_player;
	Vector3 m_position;
	FontRender m_fontRender;
	float m_score;
};

