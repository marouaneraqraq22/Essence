#include "Voiture.h"
#include<iostream>
using namespace std;
Voiture::Voiture(int ID, int matr, float volume)
{
	this->ID = ID;
	this->matricule = matr;
	this->Nv_essence = volume;
}

void Voiture::afficher()
{
	cout << "Identificateur : " << this->ID << "\t matricule :" << this->matricule << "\t essence : " << this->Nv_essence<<" L" << endl;
}

void Voiture::faire_Essence(float Essence)
{
	if (this->Nv_essence + Essence < 120) {
		this->Nv_essence = this->Nv_essence + Essence;
		cout << "Done ! Drive safe \n ";
	}
	else
		cout << "Vous ne pouvez pas depasser le plein de votre reservoir\n";
}

