#include "Cube.h"

void Cube::Render()
{
	glPushMatrix();

	glTranslatef(this->GetPosition().GetX(), this->GetPosition().GetY(), this->GetPosition().GetZ());

	glRotatef(this->GetOrientation().GetX(), 1.0, 0.0, 0.0);
	glRotatef(this->GetOrientation().GetY(), 0.0, 1.0, 0.0);
	glRotatef(this->GetOrientation().GetZ(), 0.0, 0.0, 1.0);

	glColor4f(this->GetColor().GetRedComponent(), this->GetColor().GetGreenComponent(),
		this->GetColor().GetBlueComponent(), this->GetColor().GetAlphaComponent());

	glutSolidCube(this->GetSize());

	glPopMatrix();
}
