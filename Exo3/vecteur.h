#pragma once

class vecteur
{
private:
    float x, y;

public:
    // --- Constructeurs simples ---
    vecteur();               // (0,0)
    vecteur(float a);        // (a,a)
    vecteur(float a, float b); // (a,b)

    // --- Affichage ---
    void affiche() const;

    //  Produit scalaire (dot product) : v1 * v2 -> float
    float operator*(vecteur other) const;

    //  Produit d'un vecteur par un réel (v * h) -> vecteur
    vecteur operator*(float h) const;

    //  Produit d'un réel par un vecteur (h * v) -> vecteur
    friend vecteur operator*(float h, const vecteur& v);
};
