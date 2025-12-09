#pragma once
#include <GL/glut.h>
#include "Solid.h"

class Cube : public Solid
{
private:

	float size;

public:

	Cube(Vector3D position, Vector3D orientation, Color color, float size) :
		Solid(position, orientation, color), size(size)
	{}

	inline float GetSize() const { return this->size; }

	inline void SetSize(const float& sizeToSet) { this->size = sizeToSet; }

	void Render();
};