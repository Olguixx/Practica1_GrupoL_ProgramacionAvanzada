#pragma once
#include "Vector3D.h"
#include "Color.h"

class Solid 
{
protected:

	Vector3D position;
	Vector3D orientation;
	Color color;

	Vector3D orientationSpeed = Vector3D(1, 1, 0);
	Vector3D speed = Vector3D(0, 0, 0);

public:
	Solid() : 
		position(Vector3D(0.0, 0.0, -2.0)),
		orientation(Vector3D(0, 0, 0)),
		color(Color(0.2, 0.3, 0.4, 1.0))
	{}

	Solid(Vector3D pos, Vector3D orient, Color col)
		: position(pos), orientation(orient), color(col) 
	{}

	inline Vector3D GetPosition() const { return this->position; }
	inline Vector3D GetOrientation() const { return this->orientation; }
	inline Color GetColor() const { return this->color; }
	inline Vector3D GetOrientationSpeed() const { return this->orientationSpeed; }
	inline Vector3D GetSpeed() const { return this->speed; }

	inline void SetPosition(const Vector3D& posToSet) { this->position = posToSet; }
	inline void SetOrientation(const Vector3D& orientToSet) { this->orientation = orientToSet; }
	inline void SetColor(const Color& colToSet) { this->color = colToSet; }
	inline void SetOrientationSpeed(const Vector3D& orientationSpeedToSet) { this->orientationSpeed = orientationSpeedToSet; }
	inline void SetSpeed(const Vector3D& speedToSet) { this->speed = speedToSet; }

	virtual bool CheckCollision(Solid* other);
	virtual void Update();
	virtual Solid* Clone() = 0;
	virtual void Render() = 0;
};