#include "Display.h"

void Display::Init() {}

void Display::Render()
{
	this->GetSegmentA().Render();
	this->GetSegmentB().Render();
	this->GetSegmentC().Render();
	this->GetSegmentD().Render();
	this->GetSegmentE().Render();
	this->GetSegmentF().Render();
	this->GetSegmentG().Render();
}

void Display::ProcessKeyPressed(unsigned char key, int px, int py)
{
	cout << "[DISPLAY] Key:" << key << endl;
	switch (key)
	{
	case '1':
		this->segmentA.SetColor(Color(this->segmentA.GetColor().GetRedComponent(), this->segmentA.GetColor().GetGreenComponent(), this->segmentA.GetColor().GetBlueComponent(), 0.1));
		this->segmentB.SetColor(Color(this->segmentB.GetColor().GetRedComponent(), this->segmentB.GetColor().GetGreenComponent(), this->segmentB.GetColor().GetBlueComponent(), 1));
		this->segmentC.SetColor(Color(this->segmentC.GetColor().GetRedComponent(), this->segmentC.GetColor().GetGreenComponent(), this->segmentC.GetColor().GetBlueComponent(), 1));
		this->segmentD.SetColor(Color(this->segmentD.GetColor().GetRedComponent(), this->segmentD.GetColor().GetGreenComponent(), this->segmentD.GetColor().GetBlueComponent(), 0.1));
		this->segmentE.SetColor(Color(this->segmentE.GetColor().GetRedComponent(), this->segmentE.GetColor().GetGreenComponent(), this->segmentE.GetColor().GetBlueComponent(), 0.1));
		this->segmentF.SetColor(Color(this->segmentF.GetColor().GetRedComponent(), this->segmentF.GetColor().GetGreenComponent(), this->segmentF.GetColor().GetBlueComponent(), 0.1));
		this->segmentG.SetColor(Color(this->segmentG.GetColor().GetRedComponent(), this->segmentG.GetColor().GetGreenComponent(), this->segmentG.GetColor().GetBlueComponent(), 0.1));

		break;
	case '2':
		this->segmentA.SetColor(Color(this->segmentA.GetColor().GetRedComponent(), this->segmentA.GetColor().GetGreenComponent(), this->segmentA.GetColor().GetBlueComponent(), 1));
		this->segmentB.SetColor(Color(this->segmentB.GetColor().GetRedComponent(), this->segmentB.GetColor().GetGreenComponent(), this->segmentB.GetColor().GetBlueComponent(), 1));
		this->segmentC.SetColor(Color(this->segmentC.GetColor().GetRedComponent(), this->segmentC.GetColor().GetGreenComponent(), this->segmentC.GetColor().GetBlueComponent(), 0.1));
		this->segmentD.SetColor(Color(this->segmentD.GetColor().GetRedComponent(), this->segmentD.GetColor().GetGreenComponent(), this->segmentD.GetColor().GetBlueComponent(), 1));
		this->segmentE.SetColor(Color(this->segmentE.GetColor().GetRedComponent(), this->segmentE.GetColor().GetGreenComponent(), this->segmentE.GetColor().GetBlueComponent(), 1));
		this->segmentF.SetColor(Color(this->segmentF.GetColor().GetRedComponent(), this->segmentF.GetColor().GetGreenComponent(), this->segmentF.GetColor().GetBlueComponent(), 0.1));
		this->segmentG.SetColor(Color(this->segmentG.GetColor().GetRedComponent(), this->segmentG.GetColor().GetGreenComponent(), this->segmentG.GetColor().GetBlueComponent(), 1));
		break;
	case '3':
		this->segmentA.SetColor(Color(this->segmentA.GetColor().GetRedComponent(), this->segmentA.GetColor().GetGreenComponent(), this->segmentA.GetColor().GetBlueComponent(), 1));
		this->segmentB.SetColor(Color(this->segmentB.GetColor().GetRedComponent(), this->segmentB.GetColor().GetGreenComponent(), this->segmentB.GetColor().GetBlueComponent(), 1));
		this->segmentC.SetColor(Color(this->segmentC.GetColor().GetRedComponent(), this->segmentC.GetColor().GetGreenComponent(), this->segmentC.GetColor().GetBlueComponent(), 1));
		this->segmentD.SetColor(Color(this->segmentD.GetColor().GetRedComponent(), this->segmentD.GetColor().GetGreenComponent(), this->segmentD.GetColor().GetBlueComponent(), 1));
		this->segmentE.SetColor(Color(this->segmentE.GetColor().GetRedComponent(), this->segmentE.GetColor().GetGreenComponent(), this->segmentE.GetColor().GetBlueComponent(), 0.1));
		this->segmentF.SetColor(Color(this->segmentF.GetColor().GetRedComponent(), this->segmentF.GetColor().GetGreenComponent(), this->segmentF.GetColor().GetBlueComponent(), 0.1));
		this->segmentG.SetColor(Color(this->segmentG.GetColor().GetRedComponent(), this->segmentG.GetColor().GetGreenComponent(), this->segmentG.GetColor().GetBlueComponent(), 1));
		break;
	case '4':
		this->segmentA.SetColor(Color(this->segmentA.GetColor().GetRedComponent(), this->segmentA.GetColor().GetGreenComponent(), this->segmentA.GetColor().GetBlueComponent(), 0.1));
		this->segmentB.SetColor(Color(this->segmentB.GetColor().GetRedComponent(), this->segmentB.GetColor().GetGreenComponent(), this->segmentB.GetColor().GetBlueComponent(), 1));
		this->segmentC.SetColor(Color(this->segmentC.GetColor().GetRedComponent(), this->segmentC.GetColor().GetGreenComponent(), this->segmentC.GetColor().GetBlueComponent(), 1));
		this->segmentD.SetColor(Color(this->segmentD.GetColor().GetRedComponent(), this->segmentD.GetColor().GetGreenComponent(), this->segmentD.GetColor().GetBlueComponent(), 0.1));
		this->segmentE.SetColor(Color(this->segmentE.GetColor().GetRedComponent(), this->segmentE.GetColor().GetGreenComponent(), this->segmentE.GetColor().GetBlueComponent(), 0.1));
		this->segmentF.SetColor(Color(this->segmentF.GetColor().GetRedComponent(), this->segmentF.GetColor().GetGreenComponent(), this->segmentF.GetColor().GetBlueComponent(), 1));
		this->segmentG.SetColor(Color(this->segmentG.GetColor().GetRedComponent(), this->segmentG.GetColor().GetGreenComponent(), this->segmentG.GetColor().GetBlueComponent(), 1));
		break;
	case '5':
		this->segmentA.SetColor(Color(this->segmentA.GetColor().GetRedComponent(), this->segmentA.GetColor().GetGreenComponent(), this->segmentA.GetColor().GetBlueComponent(), 1));
		this->segmentB.SetColor(Color(this->segmentB.GetColor().GetRedComponent(), this->segmentB.GetColor().GetGreenComponent(), this->segmentB.GetColor().GetBlueComponent(), 0.1));
		this->segmentC.SetColor(Color(this->segmentC.GetColor().GetRedComponent(), this->segmentC.GetColor().GetGreenComponent(), this->segmentC.GetColor().GetBlueComponent(), 1));
		this->segmentD.SetColor(Color(this->segmentD.GetColor().GetRedComponent(), this->segmentD.GetColor().GetGreenComponent(), this->segmentD.GetColor().GetBlueComponent(), 1));
		this->segmentE.SetColor(Color(this->segmentE.GetColor().GetRedComponent(), this->segmentE.GetColor().GetGreenComponent(), this->segmentE.GetColor().GetBlueComponent(), 0.1));
		this->segmentF.SetColor(Color(this->segmentF.GetColor().GetRedComponent(), this->segmentF.GetColor().GetGreenComponent(), this->segmentF.GetColor().GetBlueComponent(), 1));
		this->segmentG.SetColor(Color(this->segmentG.GetColor().GetRedComponent(), this->segmentG.GetColor().GetGreenComponent(), this->segmentG.GetColor().GetBlueComponent(), 1));
		break;
		break;
	case '6':
		this->segmentA.SetColor(Color(this->segmentA.GetColor().GetRedComponent(), this->segmentA.GetColor().GetGreenComponent(), this->segmentA.GetColor().GetBlueComponent(), 1));
		this->segmentB.SetColor(Color(this->segmentB.GetColor().GetRedComponent(), this->segmentB.GetColor().GetGreenComponent(), this->segmentB.GetColor().GetBlueComponent(), 0.1));
		this->segmentC.SetColor(Color(this->segmentC.GetColor().GetRedComponent(), this->segmentC.GetColor().GetGreenComponent(), this->segmentC.GetColor().GetBlueComponent(), 1));
		this->segmentD.SetColor(Color(this->segmentD.GetColor().GetRedComponent(), this->segmentD.GetColor().GetGreenComponent(), this->segmentD.GetColor().GetBlueComponent(), 1));
		this->segmentE.SetColor(Color(this->segmentE.GetColor().GetRedComponent(), this->segmentE.GetColor().GetGreenComponent(), this->segmentE.GetColor().GetBlueComponent(), 1));
		this->segmentF.SetColor(Color(this->segmentF.GetColor().GetRedComponent(), this->segmentF.GetColor().GetGreenComponent(), this->segmentF.GetColor().GetBlueComponent(), 1));
		this->segmentG.SetColor(Color(this->segmentG.GetColor().GetRedComponent(), this->segmentG.GetColor().GetGreenComponent(), this->segmentG.GetColor().GetBlueComponent(), 1));
		break;
	case '7':
		this->segmentA.SetColor(Color(this->segmentA.GetColor().GetRedComponent(), this->segmentA.GetColor().GetGreenComponent(), this->segmentA.GetColor().GetBlueComponent(), 1));
		this->segmentB.SetColor(Color(this->segmentB.GetColor().GetRedComponent(), this->segmentB.GetColor().GetGreenComponent(), this->segmentB.GetColor().GetBlueComponent(), 1));
		this->segmentC.SetColor(Color(this->segmentC.GetColor().GetRedComponent(), this->segmentC.GetColor().GetGreenComponent(), this->segmentC.GetColor().GetBlueComponent(), 1));
		this->segmentD.SetColor(Color(this->segmentD.GetColor().GetRedComponent(), this->segmentD.GetColor().GetGreenComponent(), this->segmentD.GetColor().GetBlueComponent(), 0.1));
		this->segmentE.SetColor(Color(this->segmentE.GetColor().GetRedComponent(), this->segmentE.GetColor().GetGreenComponent(), this->segmentE.GetColor().GetBlueComponent(), 0.1));
		this->segmentF.SetColor(Color(this->segmentF.GetColor().GetRedComponent(), this->segmentF.GetColor().GetGreenComponent(), this->segmentF.GetColor().GetBlueComponent(), 0.1));
		this->segmentG.SetColor(Color(this->segmentG.GetColor().GetRedComponent(), this->segmentG.GetColor().GetGreenComponent(), this->segmentG.GetColor().GetBlueComponent(), 0.1));
		break;
	case '8':
		this->segmentA.SetColor(Color(this->segmentA.GetColor().GetRedComponent(), this->segmentA.GetColor().GetGreenComponent(), this->segmentA.GetColor().GetBlueComponent(), 1));
		this->segmentB.SetColor(Color(this->segmentB.GetColor().GetRedComponent(), this->segmentB.GetColor().GetGreenComponent(), this->segmentB.GetColor().GetBlueComponent(), 1));
		this->segmentC.SetColor(Color(this->segmentC.GetColor().GetRedComponent(), this->segmentC.GetColor().GetGreenComponent(), this->segmentC.GetColor().GetBlueComponent(), 1));
		this->segmentD.SetColor(Color(this->segmentD.GetColor().GetRedComponent(), this->segmentD.GetColor().GetGreenComponent(), this->segmentD.GetColor().GetBlueComponent(), 1));
		this->segmentE.SetColor(Color(this->segmentE.GetColor().GetRedComponent(), this->segmentE.GetColor().GetGreenComponent(), this->segmentE.GetColor().GetBlueComponent(), 1));
		this->segmentF.SetColor(Color(this->segmentF.GetColor().GetRedComponent(), this->segmentF.GetColor().GetGreenComponent(), this->segmentF.GetColor().GetBlueComponent(), 1));
		this->segmentG.SetColor(Color(this->segmentG.GetColor().GetRedComponent(), this->segmentG.GetColor().GetGreenComponent(), this->segmentG.GetColor().GetBlueComponent(), 1));
		break;
	case '9':
		this->segmentA.SetColor(Color(this->segmentA.GetColor().GetRedComponent(), this->segmentA.GetColor().GetGreenComponent(), this->segmentA.GetColor().GetBlueComponent(), 1));
		this->segmentB.SetColor(Color(this->segmentB.GetColor().GetRedComponent(), this->segmentB.GetColor().GetGreenComponent(), this->segmentB.GetColor().GetBlueComponent(), 1));
		this->segmentC.SetColor(Color(this->segmentC.GetColor().GetRedComponent(), this->segmentC.GetColor().GetGreenComponent(), this->segmentC.GetColor().GetBlueComponent(), 1));
		this->segmentD.SetColor(Color(this->segmentD.GetColor().GetRedComponent(), this->segmentD.GetColor().GetGreenComponent(), this->segmentD.GetColor().GetBlueComponent(), 0.1));
		this->segmentE.SetColor(Color(this->segmentE.GetColor().GetRedComponent(), this->segmentE.GetColor().GetGreenComponent(), this->segmentE.GetColor().GetBlueComponent(), 0.1));
		this->segmentF.SetColor(Color(this->segmentF.GetColor().GetRedComponent(), this->segmentF.GetColor().GetGreenComponent(), this->segmentF.GetColor().GetBlueComponent(), 1));
		this->segmentG.SetColor(Color(this->segmentG.GetColor().GetRedComponent(), this->segmentG.GetColor().GetGreenComponent(), this->segmentG.GetColor().GetBlueComponent(), 1));
		break;
	case '0':
		this->segmentA.SetColor(Color(this->segmentA.GetColor().GetRedComponent(), this->segmentA.GetColor().GetGreenComponent(), this->segmentA.GetColor().GetBlueComponent(), 1));
		this->segmentB.SetColor(Color(this->segmentB.GetColor().GetRedComponent(), this->segmentB.GetColor().GetGreenComponent(), this->segmentB.GetColor().GetBlueComponent(), 1));
		this->segmentC.SetColor(Color(this->segmentC.GetColor().GetRedComponent(), this->segmentC.GetColor().GetGreenComponent(), this->segmentC.GetColor().GetBlueComponent(), 1));
		this->segmentD.SetColor(Color(this->segmentD.GetColor().GetRedComponent(), this->segmentD.GetColor().GetGreenComponent(), this->segmentD.GetColor().GetBlueComponent(), 1));
		this->segmentE.SetColor(Color(this->segmentE.GetColor().GetRedComponent(), this->segmentE.GetColor().GetGreenComponent(), this->segmentE.GetColor().GetBlueComponent(), 1));
		this->segmentF.SetColor(Color(this->segmentF.GetColor().GetRedComponent(), this->segmentF.GetColor().GetGreenComponent(), this->segmentF.GetColor().GetBlueComponent(), 1));
		this->segmentG.SetColor(Color(this->segmentG.GetColor().GetRedComponent(), this->segmentG.GetColor().GetGreenComponent(), this->segmentG.GetColor().GetBlueComponent(), 0.1));
		break;
	}
}

void Display::Update() {}
