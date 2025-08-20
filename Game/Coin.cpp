#include "stdafx.h"
#include "Coin.h"
#include "Player.h"
#include "sound/SoundEngine.h"
#include "sound/SoundSource.h"

Coin::Coin()
{
	m_modelRender.Init("Assets/modelData/Coin/coin.tkm");

	m_player = FindGO<Player>("BattleCharacter");
}

Coin::~Coin()
{

}

void Coin::Update()
{
	Move();

	Rotation();

	m_modelRender.Update();

	Vector3 diff = m_player->m_position - m_position;
	if (diff.Length() <= 120.0f)
	{
		m_player->m_coinCount += 1;

		g_soundEngine->ResistWaveFileBank(2, "Assets/sound/get.wav");
		SoundSource* se = NewGO<SoundSource>(0);
		se->Init(2);
		se->Play(false);
		se->SetVolume(3.5f);

		DeleteGO(this);
	}
}

void Coin::Move()
{
	m_modelRender.SetPosition(m_position);
}

void Coin::Rotation()
{
	m_rotation.AddRotationDegY(2.0f);

	m_modelRender.SetRotation(m_rotation);
}

void Coin::Render(RenderContext& rc)
{
	m_modelRender.Draw(rc);
}