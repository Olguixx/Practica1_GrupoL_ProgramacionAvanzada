#pragma once
#include <GL/glut.h>
#include "Solid.h"

class Sphere: public Solid
{
private:

	float radius;
	int slices;
	int slacks;

public:

	Sphere(Vector3D position, Vector3D orientation, Color color, float radius, int slices, int slacks) :
		Solid(position, orientation, color), radius(radius), slices(slices), slacks(slacks)
	{}

	Sphere() : Solid(), radius(0.4), slices(50), slacks(50) {}

	inline float GetRadius() const { return this->radius; }
	inline int GetSlices() const { return this->slices; }
	inline int GetSlacks() const { return this->slacks; }

	inline void SetRadius(const float& radiusToSet) { this->radius = radiusToSet; }
	inline void SetSlices(const int& slicesToSet) { this->slices = slicesToSet; }
	inline void SetSlacks(const int& slacksToSet) { this->slacks = slacksToSet; }

	Sphere* Clone();
	void Render();
};