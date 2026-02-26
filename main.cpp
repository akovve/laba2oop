#include <iostream>
#include "Zad1.h"
#include "Zad2.h"
#include "Zad3.h"
#include "Zad4.h"
#include "Zad5.h"
#include "Zad6.h"
#include "Zad7.h"
#include "Zad8.h"
#include "Zad9.h"
#include "Zad10.h"
#include "Menu.h"

void SetupConsole() {
    setlocale(LC_ALL, "");
}

int main() {
    SetupConsole();
    int choice = 0;

    do {
        ShowFullMenu();
        std::cin >> choice;

        switch (choice) {
            case 1: Zadanie1(); break;
            case 2: Zadanie2(); break;
            case 3: Zadanie3(); break;
            case 4: Zadanie4(); break;
            case 5: Zadanie5(); break;
            case 6: Zadanie6(); break;
            case 7: Zadanie7(); break;
            case 8: Zadanie8(); break;
            case 9: Zadanie9(); break;
            case 10: Zadanie10(); break;
            case 0:
                std::cout << "Выход из программы..." << std::endl;
                break;
            default:
                std::cout << "Неверный выбор." << std::endl;
                break;
        }

        if (choice != 0) {
            std::cout << "\nНажмите Enter для продолжения...";
            std::cin.ignore();
            std::cin.get();
        }

    } while (choice != 0);

    return 0;
}