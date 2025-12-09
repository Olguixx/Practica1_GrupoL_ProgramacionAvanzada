#include "Sphere.h"

void Sphere::Render()
{
	glPushMatrix();

	glTranslatef(this->GetPosition().GetX(), this->GetPosition().GetY(), this->GetPosition().GetZ());

	glRotatef(this->GetOrientation().GetX(), 1.0, 0.0, 0.0);
	glRotatef(this->GetOrientation().GetY(), 0.0, 1.0, 0.0);
	glRotatef(this->GetOrientation().GetZ(), 0.0, 0.0, 1.0);

	glColor4f(this->GetColor().GetRedComponent(), this->GetColor().GetGreenComponent(),
		this->GetColor().GetBlueComponent(), this->GetColor().GetAlphaComponent());
	
	glutSolidSphere(this->GetRadius(), this->GetSlices(), this->GetSlacks());

	glPopMatrix();
}

Sphere* Sphere::Clone()
{
	return new Sphere(*this);
}
