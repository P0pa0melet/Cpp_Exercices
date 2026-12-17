// ChronoSpacer.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include <time.h>
#include <windows.h>
#include <cstdlib>
#include <ctime>
#include <conio.h>

// Get Input
bool isKeyPressed()
{
    if (_kbhit())
    {
        while (_kbhit()) // Flush input buffer
        {
            _getch();
        }
        return true; // Key Was Hit
    }
    return false; // No keys were pressed
}

/*
int main()
{
    srand(time(NULL));
    bool win = true;
    while (win)
    {
        float maxTime = 10.0f;
        float minTime = 2.0f;
        float timeToFind = ((float)rand() / (float)RAND_MAX) * (maxTime - minTime   ) + minTime;

        std::cout << "L'objectif est de compter dasn sa tete" << std::endl;
        std::cout << "pour s'approcher le plus du nombre a atteindre. Le nombre est : " << timeToFind << " appuyer sur une touche pour commencer" << std::endl;
        
        while (!isKeyPressed()){}

        float startTime = (float)clock() / (float)CLOCKS_PER_SEC;

        while (!isKeyPressed()) {

            if ((float)clock() / (float)CLOCKS_PER_SEC - startTime >= 10.0f)
            {
                std::cout << "Vous avez dépassé 10 secondes, vous êtes éliminé" << std::endl;
                return 0;
            }
        }

        float endTime = (float)clock() / (float)CLOCKS_PER_SEC;
    
        float elapsedTime = endTime - startTime;
        std::cout << "Vous avez compter " << elapsedTime << std::endl;

        float winInterval = 1.0f;
        if (abs(elapsedTime - timeToFind) <= winInterval)std::cout << "Vous avez gagner avec " << abs(elapsedTime - timeToFind) << "De décalages" << std::endl;
        else 
        {
            std::cout << "Vous avez Perdu avec " << abs(elapsedTime - timeToFind) << "De décalages" << std::endl;
            win = false;
        }

        winInterval = winInterval * 80 / 100;
    }
    std::cout << "Fin du jeu !"<< std::endl;
    while (!isKeyPressed) {}
}

*/

bool Rejouer() {
    
    std::cout << "Vouler vous rejouer? Appuyé sur 'a'" << std::endl;
    char ch;
    while (!isKeyPressed) {}
    ch = _getch();

    if (ch == 'a')
        return true;
    else
        return false;
}

int main()
{
    srand(time(NULL));
    bool WantRejouer = true;
    for (int i = 0; i < 10; i++)
    {
        if (WantRejouer)
        {
            float maxTime = 10.0f;
            float minTime = 2.0f;
            float timeToFind = ((float)rand() / (float)RAND_MAX) * (maxTime - minTime) + minTime;

            std::cout << "L'objectif est de compter dasn sa tete" << std::endl;
            std::cout << "pour s'approcher le plus du nombre a atteindre. Le nombre est : " << timeToFind << " appuyer sur une touche pour commencer" << std::endl;

            while (!isKeyPressed()) {}

            float startTime = (float)clock() / (float)CLOCKS_PER_SEC;


            while (!isKeyPressed() && (float)clock() / (float)CLOCKS_PER_SEC - startTime <= 10.0f) {
            }
            if ((float)CLOCKS_PER_SEC - startTime <= 10.0f) {
                std::cout << "Vous avez compter attendu trop longtemp" << std::endl;
                WantRejouer = Rejouer();
            }

            float endTime = (float)clock() / (float)CLOCKS_PER_SEC;

            float elapsedTime = endTime - startTime;
            std::cout << "Vous avez compter " << elapsedTime << std::endl;

            float winInterval = 1.0f;
            if (abs(elapsedTime - timeToFind) <= winInterval)std::cout << "Vous avez gagner avec " << abs(elapsedTime - timeToFind) << "De décalages" << std::endl;
            else
            {
                std::cout << "Vous avez Perdu avec " << abs(elapsedTime - timeToFind) << "De décalages" << std::endl;
            }
            WantRejouer = Rejouer();

            winInterval = winInterval * 80 / 100;
        }
        else 
        {
            return 0;
            std::cout << "Fin du jeu !" << std::endl;
            while (!isKeyPressed) {};
        }
    }
}