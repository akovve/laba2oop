#include <iostream>
#include <list>
#include <vector>
#include <algorithm>
#include <iterator>
#include "Zad6.h"

void Zadanie6() {
    std::list<int> L;
    int K;

    std::cout << "Введите K (0 < K < 5): ";
    std::cin >> K;

    if (K <= 0 || K >= 5) {
        std::cout << "Ошибка: K должно быть в диапазоне (0, 5)!" << std::endl;
        return;
    }

    std::cout << "Введите целые числа для списка (≥10 элементов, завершите нечисловым символом):" << std::endl;
    std::istream_iterator<int> input_iter(std::cin);
    std::istream_iterator<int> end;

    std::copy(input_iter, end, std::back_inserter(L));
    std::cin.clear();
    std::cin.ignore(10000, '\n');

    if (L.size() < 10) {
        std::cout << "Ошибка: количество элементов должно быть ≥10!" << std::endl;
        return;
    }

    auto first5_begin = L.begin();
    auto first5_end = std::next(first5_begin, 5);
    
    std::vector<int> first5(first5_begin, first5_end);

    std::rotate(first5.rbegin(), first5.rbegin() + K, first5.rend());

    L.insert(L.end(), first5.begin(), first5.end());

    auto last5_begin = std::next(L.begin(), L.size() - 10);
    auto last5_end = std::next(last5_begin, 5);
    
    std::vector<int> last5(last5_begin, last5_end);

    std::rotate(last5.begin(), last5.begin() + K, last5.end());

    L.insert(L.begin(), last5.begin(), last5.end());

    std::cout << "Результат: ";
    std::ostream_iterator<int> output_iter(std::cout, " ");
    std::copy(L.begin(), L.end(), output_iter);
    std::cout << std::endl;
}