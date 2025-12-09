#include "Game.h"
#include <iostream>

void Game::Init()
{
	cout << "[GAME] Init..." << endl;
}

void Game::Render()
{
	this->teapot.Render();
	this->display1.Render();
	this->cube1.Render();
	this->sphere1.Render();
}

void Game::Update()
{
	//cout << "[GAME] Update..." << endl;
}

void Game::ProcessKeyPressed(unsigned char key, int px, int py)
{
	this->display1.ProcessKeyPressed(key, px, py);
}

void Game::ProcessMouseClicked(int button, int state, int x, int y)
{
	cout << "[GAME] Click:" << button << endl;
}

void Game::ProcessMouseMovement(int x, int y)
{
	cout << "[GAME] Movement:" << x << ", " << y << endl;
}
