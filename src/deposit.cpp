#include "../include/header.hpp"

// конструктор деф
Deposit::Deposit() : name(""), amount(0.0), currency(""), rate(0.0) {}

// основной конструктор
Deposit::Deposit(const string& name, double amount, const string& currency, double rate) : name(name), amount(amount), currency(currency), rate(rate) {}

// геттеры
double Deposit::getAmount() const {return amount;}
string Deposit::getName() const {return name;}

// вывод в поток
ostream& operator<<(ostream& os, const Deposit& d)
{
    os << fixed << setprecision(2) << "Вклад: " << d.name << " | сумма: " << d.amount << ' ' << d.currency << " | ставка: " << d.rate << '%';
    return os;
}

// сравнение для std::sort - по сумме вклада (по возрастанию)
bool Deposit::operator<(const Deposit &other) const {return amount < other.amount;}