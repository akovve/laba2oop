#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>
#include "Zad5.h"

void Zadanie5() {
    std::vector<int> V;

    std::cout << "Введите четное количество целых чисел для вектора:" << std::endl;
    std::istream_iterator<int> input_iter(std::cin);
    std::istream_iterator<int> end;

    std::copy(input_iter, end, std::back_inserter(V));
    std::cin.clear();
    std::cin.ignore(10000, '\n');

    if (V.size() % 2 != 0) {
        std::cout << "Ошибка: количество элементов должно быть четным!" << std::endl;
        return;
    }

    size_t half = V.size() / 2;
    // Ищем в первой половине (от конца к началу) элемент, присутствующий во второй половине
    auto it = std::find_first_of(V.rbegin() + half, V.rend(),
                                 V.begin() + half, V.end());
    if (it != V.rend()) {
        // it.base() указывает на элемент, следующий за найденным (из-за особенностей обратных итераторов)
        V.insert(it.base(), 0);
    }

    std::cout << "Результат: ";
    std::ostream_iterator<int> output_iter(std::cout, " ");
    std::copy(V.begin(), V.end(), output_iter);
    std::cout << std::endl;
}