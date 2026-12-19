# gestion-club-sportif-c

Application console de gestion d'un club sportif en C : membres, sports, inscriptions et paiements.

Projet réalisé pendant mes études d'ingénierie informatique (EMSI) pour pratiquer les structures (`struct`), les tableaux, les chaînes de caractères et la lecture au clavier en C.

## Fonctionnalités

Le programme affiche un menu et répète les actions jusqu'à ce que l'on quitte (option 12).

| Option | Action |
|--------|--------|
| 1 | Ajouter un membre (ID unique, nom, prénom, date de naissance, adresse, téléphone, e-mail) |
| 2 | Afficher tous les membres |
| 3 | Rechercher un membre par ID |
| 4 | Modifier un membre |
| 5 | Supprimer un membre |
| 6 | Ajouter un sport |
| 7 | Afficher, modifier ou supprimer un sport |
| 8 | Inscrire un membre à un sport |
| 9 | Afficher les membres inscrits à un sport |
| 10 | Enregistrer un paiement (numéro, montant en DH, mode de paiement) |
| 11 | Afficher les paiements |
| 12 | Quitter |

Des vérifications évitent les erreurs courantes : ID de membre déjà utilisé, membre introuvable lors d'une inscription ou d'un paiement, tableaux pleins.

## Compilation et exécution

Il faut un compilateur C (par exemple `gcc` ou `clang`) :

```bash
gcc -Wall -Wextra -o club gestion_club_sportif.c
./club
```

## Exemple d'utilisation

```
---------- MENU ----------
1. Ajouter membre:
...
12. Quitter

Entrer votre choix: 1
ID (int): 1
Nom: Alami
Prenom: Yassine
...
Membre ajoute avec succes !
```

## Organisation du code

- `struct Membre`, `Inscription` et `Paiement` décrivent les données.
- Les données sont stockées dans des tableaux de taille fixe (100 éléments maximum par tableau).
- Chaque action du menu correspond à une fonction (`ajouterMembre`, `RechercheID`, `supprimerMembre`, `inscrireSport`, `enregistrerPaiement`...).
- `trimNewline` retire le retour à la ligne laissé par `fgets`.

## Limites connues et améliorations prévues

- [ ] Les données ne sont pas sauvegardées : elles disparaissent à la fermeture du programme (prévu : sauvegarde et chargement dans un fichier).
- [ ] Les saisies numériques avec `scanf` ne sont pas protégées contre une saisie invalide.
- [ ] `inscrireSport` ne vérifie pas que le sport existe dans la liste des sports.
- [ ] L'affichage d'un membre est répété dans plusieurs fonctions (prévu : une fonction `afficherMembre`).
- [ ] Le menu utilise des `if` successifs au lieu d'un `switch`.
- [ ] Remplacer les tableaux de taille fixe par des listes chaînées.

## Licence

Projet d'apprentissage, libre d'utilisation.
