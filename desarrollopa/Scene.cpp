#include "Scene.h"

void Scene::AddGameObject(Solid* object)
{
	gameObjects.push_back(object);
}

void Scene::Update()
{
	for (auto& object : gameObjects)
	{
		object->Update();
		checkBoundary(object);
	}
}

void Scene::Render()
{
	this->camera.Render();
	for (auto& object : gameObjects)
	{
		object->Render();
	}
}

void Scene::checkBoundary(Solid* object)
{
	Vector3D oSpeed = object->GetSpeed();

	float SpeedX = oSpeed.GetX();
	float SpeedY = oSpeed.GetY();
	float SpeedZ = oSpeed.GetZ();

	if (object->GetPosition().GetX() > boundary.GetX() || object->GetPosition().GetX() < -1 * boundary.GetX())
	{
		Vector3D oSpeed = object->GetSpeed();
		Vector3D nSpeed = Vector3D(SpeedX * -1, SpeedY, SpeedZ);
		object->SetSpeed(nSpeed);
	}
	if (object->GetPosition().GetY() > boundary.GetY() || object->GetPosition().GetY() < -1 * boundary.GetY())
	{
		Vector3D oSpeed = object->GetSpeed();
		Vector3D nSpeed = Vector3D(SpeedX, SpeedY * -1, SpeedZ);
		object->SetSpeed(nSpeed);
	}
	if (object->GetPosition().GetZ() > boundary.GetZ() || object->GetPosition().GetZ() < -1 * boundary.GetZ())
	{
		Vector3D oSpeed = object->GetSpeed();
		Vector3D nSpeed = Vector3D(SpeedX, SpeedY, SpeedZ * -1);
		object->SetSpeed(nSpeed);
	}
}
