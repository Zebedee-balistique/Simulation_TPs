#ifndef CERCLE_H
#define CERCLE_H

#include "objet_graphique.h"

typedef struct Cercle Cercle;
typedef struct MetaCercle MetaCercle;

struct MetaCercle
{
    MetaObjetGraphique* superMetaClasse;

    void (*setRayon)(int, struct Cercle* this);
    int (*getRayon)(struct Cercle* this);

    Cercle* (*ConstructeurCercle) ();
};

struct Cercle
{
    struct ObjetGraphique* superClasse;
    struct MetaCercle* myClass;
    int rayon;
};

extern MetaCercle LeMetaCercle;

void InitialiserMetaCercle(void);

void afficherCercle(ObjetGraphique* this);

#endif