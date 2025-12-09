#pragma once
#include "Solid.h"
#include "EmmiterConfiguration.h"
#include "Sphere.h"
#include <chrono>
#include <iostream>
#include <vector>

using namespace std::chrono;

class Emmiter : public Solid
{
private:

	EmmiterConfiguration config;
	std::vector<Solid*> particles;

	milliseconds initialMilliseconds;
	long lastUpdateTime;

public:

	Emmiter();

	void SetConfiguration(const EmmiterConfiguration& c);
	void SetParticle(Solid* particle);
	void AddParticle(Solid* particle);
	
	void Update();
	void Render();

	Emmiter* Clone();
};

Color randColor();
Vector3D randSpeed();