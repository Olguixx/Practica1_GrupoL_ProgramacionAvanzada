#pragma once
#include <GL/glut.h>
#include "Solid.h"

class Torus : public Solid
{
private: 
	float innerRadius;
	float outerRadius;
	int faces;
	int rings;

public:
	Torus(Vector3D position, Vector3D orientation, Color color, float innerRadius, float outerRadius, int faces, int rings) :
		Solid(position, orientation, color), 
		innerRadius(innerRadius), outerRadius(outerRadius), faces(faces), rings(rings)
	{}

	inline float GetInnerRadius() const { return this->innerRadius; }
	inline float GetOuterRadius() const { return this->outerRadius; }
	inline int GetFaces() const { return this->faces; }
	inline int GetRings() const { return this->rings; }

	void SetInnerRadius(const float& innerRadiusToSet) { this->innerRadius = innerRadiusToSet; }
	void SetOuterRadius(const float& outerRadiusToSet) { this->outerRadius = outerRadiusToSet; }
	void SetFaces(const int& facesToSet) { this->faces = facesToSet; }
	void SetRings(const int& ringsToSet) { this->rings = ringsToSet; }


	Solid* Clone();

	void Render();
};