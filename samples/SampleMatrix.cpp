// ННГУ, ВМК, Курс "Методы программирования-2", С++, ООП
//
// sample_prime_numbers.cpp - Copyright (c) Гергель В.П. 20.08.2000
//   Переработано для Microsoft Visual Studio 2008 Сысоевым А.В. (19.04.2015)
//
// Тестирование битового поля и множества

#include "Matrix.h"

int main()
{
    Matrix<int> s1(3);
    Matrix<int> s2 = std::vector<int>({1, 2, 3, 4, 5});
    Matrix<int> s(3);

    s1 = s2;

    s = s1 + s2;

    return 0;
}

