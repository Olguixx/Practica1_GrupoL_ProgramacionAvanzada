#pragma once
#include <vector>
#include "Solid.h"
#include "Vector3D.h"
#include "Camera.h"

class Scene
{

private:

	std::vector<Solid*> gameObjects;
	Camera camera;
	Vector3D boundary = Vector3D(8, 6, 4);
	void checkBoundary(Solid* object);

public:
	Scene()
	{
		this->camera.SetPosition(Vector3D(0, 0, 16));
	}

	void AddGameObject(Solid* object);

	void Update();
	void Render();
};