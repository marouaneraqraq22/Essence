// Essence.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "Voiture.h"
using namespace std;
int main()
{
    std::cout << "Bienvenue chez RAQRAQ GAZ\n";
    float ess ,ess1;
    Voiture V1(123,2395,20);
    V1.afficher();
    cout << "combien d essence : ";
    cin >> ess;
    cout << "\n Ajout de "<< ess<<" L d essence\n";
    V1.faire_Essence(ess);
    V1.afficher();
    cout << "combien d essence : ";
    cin >> ess1;
    cout << "\n Ajout de "<<ess1<<" L d essence ...\n";
    V1.faire_Essence(ess1);
    V1.afficher();

}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
