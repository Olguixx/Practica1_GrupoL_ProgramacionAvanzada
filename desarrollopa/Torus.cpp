#include "Torus.h"

void Torus::Render()
{
	glPushMatrix();

	glTranslatef(this->GetPosition().GetX(), this->GetPosition().GetY(), this->GetPosition().GetZ());
	
	glRotatef(this->GetOrientation().GetX(), 1.0, 0.0, 0.0);
	glRotatef(this->GetOrientation().GetY(), 0.0, 1.0, 0.0);
	glRotatef(this->GetOrientation().GetZ(), 0.0, 0.0, 1.0);
	
	glColor4f(this->GetColor().GetRedComponent(), this->GetColor().GetGreenComponent(), 
		this->GetColor().GetBlueComponent(), this->GetColor().GetAlphaComponent());

	glutSolidTorus(
		this->GetInnerRadius(), this->GetOuterRadius(),
		this->GetFaces(), this->GetRings()
	);

	glPopMatrix();
}
