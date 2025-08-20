#include "stdafx.h"
#include "Game.h"
#include "Player.h"
#include "BackGround.h"
#include "GameCamera.h"
#include "Coin.h"
#include "GameClear.h"
#include "GameOver.h"
#include "Score.h"

Game::Game()
{
	m_player = NewGO<Player>(0, "BattleCharacter");
	m_gameCamera = NewGO<GameCamera>(0, "gamecamera");
	m_backGround = NewGO<BackGround>(0, "background");
	m_score = NewGO<Score>(0, "score");
	for (int coin = 0; coin < m_coinMAX; coin++)
	{
		m_coin = NewGO<Coin>(0, "coin");
		m_coin->m_position = { rand() % 720 - 360.0f, rand() % 400 + 25.0f, rand() %  3500 + 100.0f}; 
		m_coin->m_firstPosition = m_coin->m_firstPosition;
	}
		
		
	
}

Game::~Game()
{
	DeleteGO(m_player);

	DeleteGO(m_gameCamera);

	DeleteGO(m_backGround);

	DeleteGO(m_coin);
}

void Game::Update()
{
	if (m_player->m_coinCount >= 30 && m_player->m_position.z >= 3500.0f)
	{
		NewGO<GameClear>(0, "gameclear");
		DeleteGO(this);
	}
	if (m_player->m_coinCount < 30 && m_player->m_position.z >= 3500.0f)
	{
		NewGO<GameOver>(0, "gameover");
		DeleteGO(this);
	}
	g_renderingEngine->DisableRaytracing();
}