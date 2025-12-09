#pragma once
#include <GL/glut.h>
#include "Solid.h"

class Teapot : public Solid
{
private:

	float size;

public:
	Teapot(Vector3D position, Vector3D orientation, Color color, float size) :
		Solid(position, orientation, color), size(size)
	{}

	inline float GetSize() const { return this->size; }

	void SetSize(const float& sizeToSet) { this->size = sizeToSet; }

	void Render();
};