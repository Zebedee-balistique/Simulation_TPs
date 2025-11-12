#include "objet_graphique.h"
#include "cercle.h"

int getX(struct ObjetGraphique* this)
{
    return this->x;
}

int getY(struct ObjetGraphique* this)
{
    return this->y;
}

void setX(int inX, struct ObjetGraphique* this)
{
    this->x = inX;
}

void setY(int inY, struct ObjetGraphique* this)
{
    this->y = inY;
}

int getNbObjetGraphique(struct ObjetGraphique* this)
{
    return this->myClass->NbObjetGraphique;
}

ObjetGraphique* ConstruireObjetGraphique(void)
{
    ObjetGraphique* og = malloc(sizeof(ObjetGraphique));
    if (!og) return NULL;

    og->x = 0;
    og->y = 0;
    og->myClass = &LeMetaObjetGraphique;
    LeMetaObjetGraphique.NbObjetGraphique++;
    return og;
}

void afficher(struct ObjetGraphique* this)
{
    return LeMetaObjetGraphique.TVMafficher[this->type](this);
}

MetaObjetGraphique LeMetaObjetGraphique;

void InitialiserMetaObjetGraphique(void)
{
    LeMetaObjetGraphique.getX = getX;
    LeMetaObjetGraphique.getY = getY;
    LeMetaObjetGraphique.setX = setX;
    LeMetaObjetGraphique.setY = setY;
    LeMetaObjetGraphique.ConstructeurObjetGraphique = ConstruireObjetGraphique;

    LeMetaObjetGraphique.afficher = afficher;
    LeMetaObjetGraphique.TVMafficher[CERCLE] = afficherCercle;
    LeMetaObjetGraphique.TVMafficher[RECTANGLE] = NULL;
    LeMetaObjetGraphique.TVMafficher[OG] = NULL;
}