#pragma once
#include <vector>
#include "Emmiter.h"
#include "Scene.h"
#include "Sphere.h"

using namespace std;

class Game
{
private:

	Emmiter emmiter;
	Scene scene;

public:
	/*
	Game() 
	{
		teapot.SetPosition(Vector3D(1.0, 0.0,-3.0));
		teapot.SetColor(Color(0.2f, 0.4f, 0.6f, 1.0f));

		cube1.SetPosition(Vector3D(-1.0, 0.0, -3.0));
		cube1.SetColor(Color(0.8f, 0.7f, 0.6f, 0.4f));

		sphere1.SetPosition(Vector3D(-1.0, 1.0, -3.0));
		sphere1.SetColor(Color(0.4f, 0.4f, 0.9f, 0.8f));
	}
	*/

	void Init();
	void Render();
	void Update();
	void ProcessKeyPressed(unsigned char key, int px, int py);
	void ProcessMouseMovement(int x, int y);
	void ProcessMouseClicked(int button, int state, int x, int y);

};

