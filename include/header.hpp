#ifndef LAB05_EXCEPTIONS_DONE_HEADER_HPP
#define LAB05_EXCEPTIONS_DONE_HEADER_HPP

#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>
#include <deque>
#include <algorithm>
#include <string>
using namespace std;

class Deposit
{
    private:
        string name;
        double amount;
        string currency;
        double rate;

    public:
        // конструкторы - деструкторы
        Deposit(); // для чтения из файла
        Deposit(const string& name, double amount, const string& currency, double rate);

        // геттеры
        double getAmount() const;
        string getName() const;

        // оператор вывода - friend чтобы иметь доступ к private
        friend ostream& operator<<(ostream& os, const Deposit& d);

        // оператор сравнения для std::sort - по сумме вклада
        bool operator<(const Deposit& other) const;
};

#endif //LAB05_EXCEPTIONS_DONE_HEADER_HPP