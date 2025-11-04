#pragma once

class vecteur
{
private:
    float x, y;

public:
    vecteur(float, float);
    void affiche();

    // --- Opérateurs de somme scalaire ---
    vecteur operator+(float);                  
    friend vecteur operator+(float, vecteur&); 

    vecteur& operator++();     // ++a   ()
    vecteur  operator++(int);  // a++   ()
    vecteur& operator--();     // --a   ()
    friend void operator--(vecteur& w, int); // a--
};
