#include "rectangle.h"

void setLargeur (int newL, struct Rectangle* this)
{
    this->largeur = newL;
}

void setHauteur (int newH, struct Rectangle* this)
{
    this->hauteur = newH;
}

int getLargeur (struct Rectangle* this)
{
    return this->largeur;
}

int getHauteur (struct Rectangle* this)
{
    return this->hauteur;
}

struct Rectangle* ConstruireRectangle(void)
{
    struct Rectangle* r = malloc(sizeof(Rectangle));
    if (!r) return NULL;

    struct ObjetGraphique* og = LeMetaObjetGraphique.ConstructeurObjetGraphique();

    r->superClasse = og;
    r->largeur = 0;
    r->hauteur = 0;
    r->superClasse->type = RECTANGLE;
    return r;
}

MetaRectangle LeMetaRectangle;

void InitialiserMetaRectangle(void)
{
    LeMetaRectangle.superMetaClasse = &LeMetaObjetGraphique;
    LeMetaRectangle.setLargeur = setLargeur;
    LeMetaRectangle.setHauteur = setHauteur;
    LeMetaRectangle.getLargeur = getLargeur;
    LeMetaRectangle.getHauteur = getHauteur;
    LeMetaRectangle.ConstructeurRectangle = ConstruireRectangle;
}