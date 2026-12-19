#include <stdio.h>
#include <string.h>

void trimNewline(char *str) {
    str[strcspn(str, "\n")] = '\0';
}

#define MAX 100
struct Membre
{
    int id;
    char nom[50];
    char prenom [50];
    char date_naissance[20];
    char adresse[100];
    char telephone[20];
    char email[50];
};
struct Membre membres[100];
int nbMembres = 0; 
typedef struct {
    int id_membre;
    char nom_sport[30];
} Inscription;

typedef struct {
    int num;
    int id_membre;
    float montant;
    char mode[20];
} Paiement;

// ===== Tableaux =====
Inscription inscriptions[MAX];
Paiement paiements[MAX];

int nbInscriptions = 0;
int nbPaiements = 0;
char sports[MAX][30];
int nbSports = 0;
void ajouterMembre() {
    struct Membre m;

    printf("ID (int): ");
    scanf("%d", &m.id);

    getchar(); // clear newline from previous scanf

    for(int i = 0; i < nbMembres; i++) {
        if(membres[i].id == m.id) {
            printf("ID deja utilise !\n");
            return;
        }
    }

    printf("Nom: ");
    fgets(m.nom, sizeof(m.nom), stdin);
    trimNewline(m.nom);

    printf("Prenom: ");
    fgets(m.prenom, sizeof(m.prenom), stdin);
    trimNewline(m.prenom);

    printf("Date de naissance: ");
    fgets(m.date_naissance, sizeof(m.date_naissance), stdin);
    trimNewline(m.date_naissance);

    printf("Adresse: ");
    fgets(m.adresse, sizeof(m.adresse), stdin);
    trimNewline(m.adresse);

    printf("Telephone: ");
    fgets(m.telephone, sizeof(m.telephone), stdin);
    trimNewline(m.telephone);

    printf("Email: ");
    fgets(m.email, sizeof(m.email), stdin);
    trimNewline(m.email);

    if(nbMembres < 100) {
        membres[nbMembres] = m;
        nbMembres++;
    } else {
        printf("Erreur: tableau plein !\n");
        return;
    }

    printf("Membre ajoute avec succes !\n");
}
void afficherMembres() {
    if(nbMembres == 0) {
        printf("Aucun membre.\n");
        return;
    }

    for(int i = 0; i < nbMembres; i++) {
        printf("\n--- Membre %d ---\n", i+1);
        printf("ID: %d\n", membres[i].id);
        printf("Nom: %s\n", membres[i].nom);
        printf("Prenom: %s\n", membres[i].prenom);
        printf("Date de naissance: %s\n", membres[i].date_naissance);
        printf("Adresse: %s", membres[i].adresse);
        printf("Telephone: %s", membres[i].telephone);
        printf("Email: %s", membres[i].email);
    }
}
void RechercheID(){
    int id;
    int trouve = 0;
    int iTrouve = -1;

    printf("Entrer l'ID a rechercher : ");
    scanf("%d", &id);

    for (int i = 0; i < nbMembres; i++)
    {
        if (id == membres[i].id)
        {
            trouve = 1;
            iTrouve = i;
            break; // on s'arrete des qu'on trouve
        }
    }

    if (trouve == 1)
    {
        int i = iTrouve;
        printf("\n--- Membre %d ---\n", i+1);
        printf("ID: %d\n", membres[i].id);
        printf("Nom: %s\n", membres[i].nom);
        printf("Prenom: %s\n", membres[i].prenom);
        printf("Date de naissance: %s\n", membres[i].date_naissance);
        printf("Adresse: %s", membres[i].adresse);
        printf("Telephone: %s", membres[i].telephone);
        printf("Email: %s", membres[i].email);
    }
    else
    {
        printf("ID introuvable\n");
    }
}
void modifierMembre(){
    int id;
    int trouve = 0;

    printf("Entrer l'ID du membre a modifier : ");
    scanf("%d", &id);

    for (int i = 0; i < nbMembres; i++)
    {
        if (id == membres[i].id)
        {
            trouve = 1;

            // afficher anciennes infos (optionnel)
            printf("\n--- Anciennes informations ---\n");
            printf("ID: %d\n", membres[i].id);
            printf("Nom: %s\n", membres[i].nom);
            printf("Prenom: %s\n", membres[i].prenom);
            printf("Date de naissance: %s\n", membres[i].date_naissance);
            printf("Adresse: %s", membres[i].adresse);
            printf("Telephone: %s", membres[i].telephone);
            printf("Email: %s", membres[i].email);

            getchar(); // très important !

            printf("\n--- Nouvelles informations ---\n");

            printf("Nom: ");
            fgets(membres[i].nom, sizeof(membres[i].nom), stdin);
            trimNewline(membres[i].nom);

            printf("Prenom: ");
            fgets(membres[i].prenom, sizeof(membres[i].prenom), stdin);
            trimNewline(membres[i].prenom);

            printf("Date de naissance: ");
            fgets(membres[i].date_naissance, sizeof(membres[i].date_naissance), stdin);
            trimNewline(membres[i].date_naissance);

            printf("Adresse: ");
            fgets(membres[i].adresse, sizeof(membres[i].adresse), stdin);
            trimNewline(membres[i].adresse);

            printf("Telephone: ");
            fgets(membres[i].telephone, sizeof(membres[i].telephone), stdin);
            trimNewline(membres[i].telephone);

            printf("Email: ");
            fgets(membres[i].email, sizeof(membres[i].email), stdin);
            trimNewline(membres[i].email);

            printf("Membre modifie avec succes !\n");
            break;
        }
    }

    if (trouve == 0)
    {
        printf("ID introuvable\n");
    }
}
void supprimerMembre(){
    int id;
    int trouve = 0;

    printf("Entrer l'ID du membre a supprimer : ");
    scanf("%d", &id);

    for(int i = 0; i < nbMembres; i++)
    {
        if(membres[i].id == id)
        {
            trouve = 1;

            // decalage du tableau
            for(int j = i; j < nbMembres - 1; j++)
            {
                membres[j] = membres[j + 1];
            }

            nbMembres--;

            printf("Membre supprime avec succes !\n");
            break;
        }
    }

    if(trouve == 0)
    {
        printf("ID introuvable\n");
    }
}
void ajouterSport() {
    if(nbSports >= MAX) {
        printf("Tableau des sports plein !\n");
        return;
    }

    getchar();

    printf("Nom du sport : ");
    fgets(sports[nbSports], sizeof(sports[nbSports]), stdin);
    trimNewline(sports[nbSports]);

    nbSports++;

    printf("Sport ajoute avec succes !\n");
}


//  fonction afficher sports
void afficherSports() {
    if(nbSports == 0) {
        printf("Aucun sport disponible.\n");
        return;
    }

    printf("\n=== Liste des sports ===\n");

    for(int i = 0; i < nbSports; i++) {
        printf("%d - %s\n", i + 1, sports[i]);
    }
}


// fonction modifier / supp sport
void modifierSupprimerSport() {
    int choix, index;

    afficherSports();

    if(nbSports == 0) return;

    printf("\nEntrer le numero du sport : ");
    scanf("%d", &index);

    if(index < 1 || index > nbSports) {
        printf("Numero invalide !\n");
        return;
    }

    printf("1. Modifier\n");
    printf("2. Supprimer\n");
    printf("Choix : ");
    scanf("%d", &choix);

    getchar();

    if(choix == 1) {
        printf("Nouveau nom du sport : ");
        fgets(sports[index - 1], sizeof(sports[index - 1]), stdin);
        trimNewline(sports[index - 1]);

        printf("Sport modifie avec succes !\n");
    }
    else if(choix == 2) {
        for(int i = index - 1; i < nbSports - 1; i++) {
            strcpy(sports[i], sports[i + 1]);
        }

        nbSports--;

        printf("Sport supprime avec succes !\n");
    }
    else {
        printf("Choix invalide !\n");
    }
}

void inscrireSport() {
    int id;
    int existe = 0;

    printf("\n=== Inscription a un sport ===\n");

    printf("ID membre : ");
    scanf("%d", &id);

    // verifier si le membre existe
    for(int i = 0; i < nbMembres; i++) {
        if(membres[i].id == id) {
            existe = 1;
            break;
        }
    }

    if(existe == 0) {
        printf("Membre introuvable !\n");
        return;
    }

    if(nbInscriptions >= MAX) {
        printf("Tableau inscriptions plein !\n");
        return;
    }

    inscriptions[nbInscriptions].id_membre = id;

    getchar(); // nettoyer buffer

    printf("Nom du sport : ");
    fgets(inscriptions[nbInscriptions].nom_sport, sizeof(inscriptions[nbInscriptions].nom_sport), stdin);
    trimNewline(inscriptions[nbInscriptions].nom_sport);

    nbInscriptions++;

    printf("Inscription reussie !\n");
}

// ===== 9. Membres par sport =====
void membresParSport() {
    char sport[30];
    int trouve = 0;

    printf("\nNom du sport : ");
    getchar();
    fgets(sport, sizeof(sport), stdin);
    trimNewline(sport);

    printf("\nMembres inscrits au sport %s :\n", sport);

    for(int i = 0; i < nbInscriptions; i++) {
        if(strcmp(inscriptions[i].nom_sport, sport) == 0) {
            for(int j = 0; j < nbMembres; j++) {
                if(membres[j].id == inscriptions[i].id_membre) {
                    printf("ID: %d | Nom: %s %s\n", membres[j].id, membres[j].nom, membres[j].prenom);
                    break;
                }
            }
            trouve = 1;
        }
    }

    if(trouve == 0) {
        printf("Aucun membre trouve.\n");
    }
}

// ===== 10. Enregistrer paiement =====
void enregistrerPaiement() {
    int id;
    int existe = 0;

    printf("\n=== Enregistrer paiement ===\n");

    printf("ID membre : ");
    scanf("%d", &id);

    // verifier si membre existe
    for(int i = 0; i < nbMembres; i++) {
        if(membres[i].id == id) {
            existe = 1;
            break;
        }
    }

    if(existe == 0) {
        printf("Membre introuvable !\n");
        return;
    }

    if(nbPaiements >= MAX) {
        printf("Tableau paiements plein !\n");
        return;
    }

    printf("Numero paiement : ");
    scanf("%d", &paiements[nbPaiements].num);

    paiements[nbPaiements].id_membre = id;

    printf("Montant : ");
    scanf("%f", &paiements[nbPaiements].montant);

    getchar();

    printf("Mode paiement : ");
    fgets(paiements[nbPaiements].mode, sizeof(paiements[nbPaiements].mode), stdin);
    trimNewline(paiements[nbPaiements].mode);

    nbPaiements++;

    printf("Paiement enregistre !\n");
}

// ===== 11. Afficher paiements =====
void afficherPaiements() {

    printf("\n=== Liste des paiements ===\n");

    for(int i = 0; i < nbPaiements; i++) {

        printf("\nPaiement %d\n", i + 1);

        printf("Numero : %d\n", paiements[i].num);

        printf("ID membre : %d\n",paiements[i].id_membre);

        printf("Montant : %.2f DH\n",paiements[i].montant);

        printf("Mode : %s\n",paiements[i].mode);
    }

    if(nbPaiements == 0) {
        printf("Aucun paiement.\n");
    }
}
int main(){
    int choix;
    do
    {
    printf("\n---------- MENU ----------\n");
    printf("1. Ajouter membre:\n");
    printf("2. Afficher les membres\n");
    printf("3. Rechercher un membre par ID\n");
    printf("4. Modifier un membre :\n");
    printf("5. Supprimer un membre\n");
    printf("6. Ajouter un sport\n");
    printf("7. Afficher / Modifier / Supprimer sports\n");
    printf("8. Inscrire a un sport\n");
    printf("9. Membres par sport\n");
    printf("10. Enregistrer paiement\n");
    printf("11. Afficher paiements\n");
    printf("12. Quitter\n");
    printf("\nEntrer votre choix: ");
    scanf("%d", &choix);
    if (choix == 1)
    {
        ajouterMembre();
    }
    if (choix == 2)
    {
        afficherMembres();
    }
    if (choix == 3)
    {
        RechercheID();
    }
    if (choix == 4)
    {
        modifierMembre();
    }
    if (choix == 5)
    {
        supprimerMembre();
    }
    if (choix == 6)
    {
        ajouterSport();
    }

    if (choix == 7)
    {
        modifierSupprimerSport();
    }
    if (choix== 8)
    {
        inscrireSport();
    }
    if (choix ==9)
    {
        membresParSport();
    }
    if (choix ==10)
    {
        enregistrerPaiement();
    }
    if (choix == 11)
    {
        afficherPaiements();
    }
    
    
    } while (choix != 12);
    
    return 0;
}