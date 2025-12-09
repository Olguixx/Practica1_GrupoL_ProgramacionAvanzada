#pragma once
#include "Solid.h"
#include <GL/glut.h>

class Cylinder : public Solid
{
private:

	float baseRadius;
	float topRadius;
	float height;
	int slices;
	int stacks;

public:
	Cylinder(Vector3D position, Vector3D orientation, Color color, float baseRadius, float topRadius, float height, int slices, int stacks) :
		Solid(position, orientation, color), baseRadius(baseRadius), topRadius(topRadius), height(height), slices(slices), stacks(stacks)
	{}

	inline float GetBaseRadius() const { return this->baseRadius; }
	inline float GetTopRadius() const { return this->topRadius; }
	inline float GetHeight() const { return this->height; }
	inline int GetSlices() const { return this->slices; }
	inline int GetStacks() const { return this->stacks; }

	inline void SetBaseRadius(const float& baseRadiusToSet) { this->baseRadius = baseRadiusToSet; }
	inline void SetTopRadius(const float& topRadiusToSet) { this->topRadius = topRadiusToSet; }
	inline void SetHeight(const float& heightToSet) { this->height = heightToSet; }
	inline void SetSlices(const int& slicesToSet) { this->slices = slicesToSet; }
	inline void SetStacks(const int& stacksToSet) { this->stacks = stacksToSet; }

	void Render() override;
};