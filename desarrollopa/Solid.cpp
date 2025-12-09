#include "Solid.h"

void Solid::Update()
{
	orientation = orientation + orientationSpeed * 1;
	position = position + speed * 1;
}

bool Solid::CheckCollision(Solid* other)
{
	Vector3D diff = this->GetPosition() - other->GetPosition();
	return diff.Magnitude() < 0.5;
}