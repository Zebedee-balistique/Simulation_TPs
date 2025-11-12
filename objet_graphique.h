#ifndef OBJET_GRAPHIQUE_H
#define OBJET_GRAPHIQUE_H

#include <stdio.h>
#include <stdlib.h>

typedef struct ObjetGraphique ObjetGraphique;
typedef struct MetaObjetGraphique MetaObjetGraphique;

#define NBCLASSES 2
typedef enum OG_t {CERCLE=0, RECTANGLE = 1, OG = 2} OG_t;

struct MetaObjetGraphique
{
/* méthodes d’instances */
void (*setX)(int, struct ObjetGraphique* this) ;
void (*setY)(int, struct ObjetGraphique* this) ;
int (*getX)(struct ObjetGraphique* this) ;
int (*getY)(struct ObjetGraphique* this) ;

/* TVMs */

//void (*TVMeffacer[NBCLASSES]) (struct ObjetGraphique* this);
void (*TVMafficher[NBCLASSES]) (struct ObjetGraphique* this);
//void (*TVMdeplacer[NBCLASSES]) (struct ObjetGraphique* this);
//int (*TVMgetCentreX[NBCLASSES]) (struct ObjetGraphique* this);
//int (*TVMgetCentreY[NBCLASSES]) (struct ObjetGraphique* this);

/* pointeurs pour appeler les méthodes */
void (*effacer) (struct ObjetGraphique* this);
void (*afficher) (struct ObjetGraphique* this);
void (*deplacer) (struct ObjetGraphique* this);
int (*getCentreX) (struct ObjetGraphique* this);
int (*getCentreY) (struct ObjetGraphique* this);

/* attributs de classe */
int NbObjetGraphique ;

/* méthodes de classe */
int (*GetNbObjetGraphique)(void);

/* constructeur de la classe */
ObjetGraphique* (*ConstructeurObjetGraphique)();
};

struct ObjetGraphique
{
struct MetaObjetGraphique* myClass;
int x;
int y;
OG_t type;
};

extern MetaObjetGraphique LeMetaObjetGraphique;

void InitialiserMetaObjetGraphique(void);

#endif