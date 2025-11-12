#include "cercle.h"

void setRayon (int newR, struct Cercle* this)
{
    this->rayon = newR;
}

int getRayon (struct Cercle* this)
{
    return this->rayon;
}

struct Cercle* ConstruireCercle(void)
{
    struct Cercle* c = malloc(sizeof(Cercle));
    if (!c) return NULL;

    struct ObjetGraphique* og = LeMetaObjetGraphique.ConstructeurObjetGraphique();

    c->superClasse = og;
    c->rayon = 0;
    c->superClasse->type = CERCLE;
    return c;
}

MetaCercle LeMetaCercle;

void InitialiserMetaCercle(void)
{
    LeMetaCercle.superMetaClasse = &LeMetaObjetGraphique;
    LeMetaCercle.setRayon = setRayon;
    LeMetaCercle.getRayon = getRayon;
    LeMetaCercle.ConstructeurCercle = ConstruireCercle;
}

void afficherCercle(ObjetGraphique* this)
{
    struct Cercle* thisCercle = (struct Cercle*) this;
    printf("On affiche le cercle de rayon %d\n", thisCercle->rayon);
}