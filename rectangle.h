#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "objet_graphique.h"

typedef struct Rectangle Rectangle;
typedef struct MetaRectangle MetaRectangle;

struct MetaRectangle
{
    MetaObjetGraphique* superMetaClasse;

    void (*setLargeur)(int, struct Rectangle* this);
    void (*setHauteur)(int, struct Rectangle* this);
    int (*getLargeur)(struct Rectangle* this);
    int (*getHauteur)(struct Rectangle* this);

    Rectangle* (*ConstructeurRectangle) ();
};

struct Rectangle
{
    struct ObjetGraphique* superClasse;
    struct MetaRectangle* myClass;
    int largeur;
    int hauteur;
};

extern MetaRectangle LeMetaRectangle;

void InitialiserMetaRectangle(void);

void afficherRectangle(ObjetGraphique* this);

#endif