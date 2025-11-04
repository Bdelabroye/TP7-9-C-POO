// Exo3.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "vecteur.h"

int main()
{
    vecteur v1;           // (0,0)
    vecteur v2(1, 9);     // (1,9)
    vecteur v3(8, 1);     // (8,1)
    vecteur v4(17);        // (3,3)
    float h = 2.0f;       // exemple de réel
    float p = 0.0f;       // pour stocker le produit scalaire

    std::cout << "v1 = "; v1.affiche();
    std::cout << "v2 = "; v2.affiche();
    std::cout << "v3 = "; v3.affiche();
    std::cout << "v4 = "; v4.affiche();
    std::cout << "h  = " << h << "\n\n";

    //  Produit scalaire > p = v1 * v2
    p = v1 * v2; 
    std::cout << "p = v1 * v2 = " << p << "\n";

   
    v3 = h * v1;
    std::cout << "v3 = h * v1 = "; v3.affiche();

    
    v4 = v1 * h;
    std::cout << "v4 = v1 * h = "; v4.affiche();

    v3 = v2 * h;
    std::cout << "\nv3 = v2 * h = "; v3.affiche();

    float p2 = v2 * v3;
    std::cout << "p2 = v2 * v3 = " << p2 << "\n";

    v4 = h * v2;
    std::cout << "v4 = h * v2 = "; v4.affiche();

    return 0;
}
