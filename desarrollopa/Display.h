#pragma once
#include <iostream>
#include "Cuboid.h"

using namespace std;

class Display
{
private:


public:
	Display()
	{
		
	}

	void Init();
	void Render();
	void Update();
	void ProcessKeyPressed(unsigned char key, int px, int py);
};

