#include "Emmiter.h"
#include <iostream>

//Variable global y persistente que guarda el ángulo actual de la esspiral
static float globalTheta = 0.0f;

Emmiter::Emmiter()
{
	initialMilliseconds = duration_cast<milliseconds>(system_clock::now().time_since_epoch());	//guarda el tiempo actual del sistema
	lastUpdateTime = initialMilliseconds.count();												//lo iguala a ese tiempo
}

void Emmiter::SetConfiguration(const EmmiterConfiguration& c)
{
	config = c;																					//copia config pasada desde Game.cpp
}

void Emmiter::SetParticle(Solid* particle)
{
	config.setParticle(particle);
}

void Emmiter::AddParticle(Solid* particle)
{
	particles.push_back(particle);
}

void Emmiter::Render()
{
	for (auto& particle : particles)
	{
		particle->Render();																		
	}
}

void Emmiter::Update()
{
	Vector3D aux;
	milliseconds currentTime = duration_cast<milliseconds>(system_clock::now().time_since_epoch());

	if ((currentTime.count() - this->lastUpdateTime) >= this->config.getEmissionPeriod())
	{
		if (particles.size() < config.getNumParticles())										//emite hasta que llega al número máximo de particulas establecido
		{
			Solid* newParticle = config.getParticle()->Clone();

			newParticle->SetColor(randColor());													
			newParticle->SetSpeed(randSpeed());

			AddParticle(newParticle);
		}
		lastUpdateTime = currentTime.count();
	}

	for (auto& particle : particles)
	{
		particle->Update();
		
	}
}

Emmiter* Emmiter::Clone()
{
	return new Emmiter(*this);
}

Color randColor()
{
	return Color(0.85f + (rand() % 40) / 255.0f, 0.55f + (rand() % 70) / 255.0f, 0.65f + (rand() % 80) / 255.0f, 1.0f);
}

Vector3D randSpeed()
{
	//Espiral
	globalTheta += 6.0f;																//velocidad angular (cómo de rapido gira la espiral)
	float theta = globalTheta * 0.0174533f;												//convierte de GRADOS a RADIANES	
	float baseRot = 0.03f;																//velocidad circular base, que tan fuerte gira alrededor del centro
	float expand = (rand() % 100) / 20000.0f;											//hace que el remolino no sea circular perfecto (efecto deseado), si se pone a 0 se haria una espiral perfecta
	float vx = -sin(theta) * (baseRot + expand);
	float vy = cos(theta) * (baseRot + expand);											//vx y vy general el movimiento circular alrededor del origen
	float vz = 0.03f;																	//vz hace que se mueva en profundidad, en este caso las particulas se van acercando a la camara

	return Vector3D(vx, vy, vz);
}