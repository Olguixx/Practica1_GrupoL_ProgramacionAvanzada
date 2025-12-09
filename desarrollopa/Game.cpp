#include "Game.h"
#include <iostream>

void Game::Init()
{
	srand(static_cast<unsigned int>(std::time(nullptr)));

	Sphere SpherePrototype = Sphere();
	Sphere* sParticle = SpherePrototype.Clone();

	EmmiterConfiguration config(1000, 10, sParticle);

	emmiter.SetConfiguration(config);
	emmiter.SetParticle(sParticle);
}

void Game::Render()
{
	scene.Render();
	emmiter.Render();
}

void Game::Update()
{
	emmiter.Update();
	scene.Update();
}

void Game::ProcessKeyPressed(unsigned char key, int px, int py)
{
	cout << "[GAME] Key:" << key << endl;
}

void Game::ProcessMouseClicked(int button, int state, int x, int y)
{
	cout << "[GAME] Click:" << button << endl;
}

void Game::ProcessMouseMovement(int x, int y)
{
	cout << "[GAME] Movement:" << x << ", " << y << endl;
}
