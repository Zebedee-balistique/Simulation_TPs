#include "objet_graphique.h"
#include "cercle.h"
#include "rectangle.h"

int main(void)
{
    printf("Partie 1 : Encapsulation\n");
    InitialiserMetaObjetGraphique();

    ObjetGraphique* obj = LeMetaObjetGraphique.ConstructeurObjetGraphique();

    LeMetaObjetGraphique.setX(42, obj);

    printf("ObjetGraphique : x=%d\n", 
           LeMetaObjetGraphique.getX(obj));

    printf("Nb objets: %d\n", LeMetaObjetGraphique.NbObjetGraphique);

    free(obj);

    printf("Partie 2 : Héritage\n");

    InitialiserMetaCercle();

    struct Cercle* c = LeMetaCercle.ConstructeurCercle();

    LeMetaCercle.setRayon(42, c);

    printf("Cercle : x=%d\n", 
           LeMetaCercle.getRayon(c));

    printf("Nb objets: %d\n", LeMetaCercle.superMetaClasse->NbObjetGraphique);

    free(c);

    InitialiserMetaRectangle();

    struct Rectangle* r = LeMetaRectangle.ConstructeurRectangle();

    LeMetaRectangle.setLargeur(42, r);

    printf("Rectangle: x=%d\n", 
           LeMetaRectangle.getLargeur(r));

    printf("Nb objets: %d\n", LeMetaCercle.superMetaClasse->NbObjetGraphique);

    free(r);

    printf("Partie 3 : Exemple de polymorphisme\n");

    struct Cercle* c2 = LeMetaCercle.ConstructeurCercle();

    LeMetaObjetGraphique.afficher(c2->superClasse);

    free(c2);
    return 0;
}