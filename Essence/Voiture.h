#pragma once
class Voiture
{
private:
	int ID;
	int matricule;
	float Nv_essence;
public:
	Voiture(int, int , float);
	void afficher();
	void faire_Essence(float);
};

