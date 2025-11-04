#include <iostream>
#include "vecteur.h"

vecteur::vecteur() : x(0.0f), y(0.0f) {}
vecteur::vecteur(float a) : x(a), y(a) {}
vecteur::vecteur(float a, float b) : x(a), y(b) {}

void vecteur::affiche() const
{
    std::cout << "(" << x << ", " << y << ")\n";
}

// ---------- opérateurs * ----------

//  Produit scalaire : (x1, y1) · (x2, y2) = x1*x2 + y1*y2
float vecteur::operator*(vecteur other) const
{
    return (x * other.x) + (y * other.y);
}

//  Produit par un reel a droite : (x, y) * h = (x*h, y*h)
vecteur vecteur::operator*(float h) const
{
    return vecteur(x * h, y * h);
}

//  Produit par un reel a gauche : h * (x, y) = (h*x, h*y)
vecteur operator*(float h, const vecteur& v)
{
    return vecteur(h * v.x, h * v.y);
}
