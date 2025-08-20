#include "stdafx.h"
#include "Score.h"
#include "Player.h"

Score::Score()
{
	m_fontRender.SetText(L"SCORE\n");
	m_fontRender.GetText();
	m_position = { 800.0f, 500.0f, 0.0f };
	m_fontRender.SetPosition(m_position);
}

Score::~Score()
{

}

void Score::Update()
{
	
}

void Score::Render(RenderContext& rc)
{
	m_fontRender.Draw(rc);
}