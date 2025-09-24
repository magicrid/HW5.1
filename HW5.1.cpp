#include <iostream>

int main()
{
    setlocale(LC_ALL, "RU");

    int mass[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

    for (int i = 0; i < 10; i++) 
    {
        if (i < 9)
            std::cout << mass[i] << " ,";
        else
            std::cout << mass[i];
    }

    return EXIT_SUCCESS;
}
