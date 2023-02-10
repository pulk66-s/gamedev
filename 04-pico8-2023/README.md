# INTRODUCTION <a name="Introduction"></a>

Tu as déja rêvé de faire ton propre jeu vidéo ? Et bien ce tuto est pour toi. Aujourd'hui on va apprendre à faire un jeu vidéo en 2D avec la librairie pico-8.

## C'est quoi pico 8 ?

Pico 8 est une console virtuelle qui permet de faire des jeux vidéo en 2D. Elle est très simple d'utilisation et permet de faire des jeux très rapidement. Elle est disponible sur [pico-8](https://www.lexaloffle.com/pico-8.php) et sur [itch.io](https://itch.io/app/52122/pico-8).

Pico 8 utilise un langage de programmation très simple, le lua. Il est très simple d'utilisation et permet de faire des jeux très rapidement.

## C'est quoi lua ?

Lua est ce qu'on appelle un langage de script. c'est à dire des programmes qui vont être utilisés par d'autres programmes. Il est très simple d'utilisation et permet de faire des jeux très rapidement.

# SOMMAIRE

1. [Introduction](#Introduction)
2. [Installation](#Installation)

# INSTALLATION <a name="Installation"></a>

## Installation de pico 8

Pour installer pico 8, il suffit de télécharger le fichier .exe sur le site de [pico-8](https://www.lexaloffle.com/pico-8.php) et de l'installer.

Mais pour les biens de ce tuto, je vous fournis déja un .zip avec pico 8 dedans. Il suffit de le télécharger et de l'extraire dans un dossier.
Regardez dans le dossier `pico8` et vous devriez voir un fichier `windows.zip` ou `linux.zip` selon votre système d'exploitation.

## Lancement de pico 8

Quand vous lancez pico 8, vous devriez voir une fenêtre comme celle-ci :
<img src="assets/main_menu.png" />

On appelle ça un terminal, c'est un endroit ou vous pouvez entrer des commandes. Les commandes vous permettent de faire des actions. On vous donnera des commandes à entrer dans le terminal.

# LANCEMENT DE NOTRE PREMIER JEU

Vous aller commencer avec une première base de code. Il faut savoir que pico8 marche avec des fichiers .p8. Dans le dossier `jeux` vous aller avoir un fichier `exemple_plateformer.p8`.
Pour pouvoir lancer le jeu, il faut faire quelques étapes.

## 1. Chargement du fichier

Pour charger le fichier, il faut lancer la commande `folder`. Cela va vous ouvrir un dossier. Vous devez juste transférer le fichier `exemple_plateformer.p8` à l'intérieur.

## 2. Lancement du jeu

Normalement, si la première étape a été faite correctement, vous devriez voir le fichier `exemple_plateformer.p8` lorsque vous lancez la commande `ls`.
Si jamais ce n'est pas le cas, vous pouvez toujours faire la première étape à nouveau ou demander de l'aide.
Si tout est bon alors vous pouvez lancer le jeu en faisant la commande `load exemple_plateformer.p8` ainsi que la commande `run exemple_plateformer.p8`.
Ainsi, vous devriez voir le jeu s'ouvrir dans une nouvelle fenêtre.

Une image du jeu:
<img src="assets/exemple_plateformer.png" />

Actuellement vous pouvez vous déplacer avec les flèches du clavier. Vous pouvez aussi appuyer sur la touche `x` pour sauter.

Pour quitter le jeu, il vous suffit d'appuyer sur la touche `ECHAP`.

# EDITION DE NOTRE PREMIER JEU

Pour pouvoir modifier le jeu, il faut que nous l'ouvrions dans un éditeur de code. Il en existe des tonnes et libre à vous de choisir celui que vous voulez. Personnellement, j'utilise [Visual Studio Code](https://code.visualstudio.com/).
Mais si vous voulez rester dans le thème de pico 8, vous pouvez utiliser l'éditeur de code de pico 8. Pour cela, il faut appuyer sur la touche `ESC` pour ouvrir le menu de pico 8. Vous êtes maintenant dans l'IDE de pico 8.
<img src="assets/IDE.png" />

## PRESENTATION DE L'IDE

L'IDE de pico 8 est composé de plusieurs parties. Il peux faire peur au début mais il est très simple d'utilisation.

### 1. La partie gauche

En haut à gauche vous avez plusieurs numéros (sur la capture d'écran, ils vont de 0 à 3). Ces numéros correspondent aux fichiers que pico8 à ouvert. Vous pouvez voir que le chaque fichier commence par:
```lua
-- NOM DU FICHIER
```

### 2. La partie centrale

La partie centrale est la partie ou vous allez écrire votre code. Vous pouvez voir que le code est coloré. Cela permet de mieux voir les différentes parties du code.

### 3. La partie droite

En haut à droite est la partie ou vous allez ouvrir les différents menus de pico 8. Vous pouvez voir que le menu est composé de plusieurs parties. Voici les différentes parties du menu de gauche à droite:

- IDE: C'est le menu ou vous êtes actuellement. Il permet de modifier le code du jeu.
- Sprites: C'est le menu ou vous pouvez modifier les sprites du jeu.
- Map: C'est le menu ou vous pouvez modifier la map du jeu.
- SFX: C'est le menu ou vous pouvez modifier les effets sonores du jeu.
- Music: C'est le menu ou vous pouvez modifier les différentes musiques du jeu.

