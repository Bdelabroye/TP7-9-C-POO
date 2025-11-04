#include <iostream>
#include <conio.h>   
#include "vecteur.h"

using namespace std;

vecteur::vecteur(float abs, float ord) : x(abs), y(ord) {}

void vecteur::affiche()
{
    cout << "(" << x << ", " << y << ")\n";
}

// a + 3.5
vecteur vecteur::operator+(float s)
{
    return vecteur(x + s, y + s);
}

// 3.5 + a  
vecteur operator+(float s, vecteur& v)
{
    return vecteur(s + v.x, s + v.y);
}

// ++a  
vecteur& vecteur::operator++()
{
    ++x; ++y;
    return *this;
}

// a++  
vecteur vecteur::operator++(int)
{
    vecteur tmp(*this);
    x++; y++;
    return tmp;
}

// --a  
vecteur& vecteur::operator--()
{
    --x; --y;
    return *this;
}

// a--  
void operator--(vecteur& w, int)
{
    w.x--; w.y--;
}

int main()
{
    vecteur a(2, 6), b(4, 8), c(0, 0), d(0, 0);

    c = a + 6.5f;  
    c.affiche();   

    d = 7.8f + b;  
    d.affiche();   

    a--;   
    --a;   

    a++;   
    ++a;   

    a.affiche();
   
    int ch = _getch();
    (void)ch; 
    return 0;
}
