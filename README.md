# Nanotekspice

Le projet **Nanotekspice** est un simulateur logique qui construit un graphe (dont les nœuds sont des composants électroniques numériques simulés, des entrées ou des sorties) à partir d'un fichier de configuration, puis injecte des valeurs dans ce graphe pour obtenir un résultat.

## Compilation et lancement du programme

1. Compilez le projet avec la commande :

make


2. Exécutez le programme en spécifiant le fichier de configuration (par exemple) :

./nanotekspice [VOTRE_FICHIER].nts


## Utilisation

Après l'exécution, vous serez dans un shell basique où vous pouvez effectuer les actions suivantes :

- Assigner une valeur à une entrée : `b=1`, par exemple.
- Lancer la simulation de toutes les entrées : `simulate`.
- Exécuter la simulation en boucle jusqu'à réception de SIGINT (CTRL + C) : `loop`.
- Quitter le programme : `exit`.
- Afficher les valeurs des sorties (par ordre ASCII) : `display`.

## Fichiers de test

Dans le dossier `Tests/Files/`, vous trouverez plusieurs fichiers de test.

## Documentation

Consultez la documentation complète au format PDF.
[B-OOP-400_nanotekspice.pdf](https://github.com/EpitechPromo2027/B-OOP-400-COT-4-1-tekspice-boubacar.boulkassoum/files/14391649/B-OOP-400_nanotekspice.pdf)


## Auteurs

- BOULKASSOUM Boubacar : boubacar.boulkassoum@outlook.fr
- LIADI Bilal : bilal.liadi@epitech.eu

---

Ce projet a été réalisé dans le cadre de la deuxième année d'Epitech, en programmation C++, module OOP
