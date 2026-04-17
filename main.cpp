#include "include/header.hpp"

int main()
{
    // 1. читаем vector<Deposit> из input.txt
    ifstream fin("input.txt");
    if (!fin.is_open()) {cerr << "Не могу открыть input.txt" << endl; return 1;}

    vector<Deposit> deposits; string name, currency; double amount, rate;

    while (fin >> name >> amount >> currency >> rate) {deposits.push_back(Deposit(name, amount, currency, rate));}
    fin.close();

    // 2. открываем output.txt на запись
    ofstream fout("output.txt");
    if (!fout.is_open()) {cerr << "Не могу открыть output.txt" << endl; return 1;}

    // 3. пишем исходный vector
    fout << " Исходный vector<Deposit>" << endl;
    for (const Deposit& d : deposits) fout << d << endl;

    // 4. сортируем vector по сумме (std::sort + operator<)
    std::sort(deposits.begin(), deposits.end());
    fout << "\n после std::sort (по сумме)" << endl;
    for (const Deposit& d : deposits) fout << d << endl;

    // 5. копируем vector -> deque через std::copy
    deque<Deposit> depositsCopy(deposits.size()); // заранее выделяем место
    std::copy(deposits.begin(), deposits.end(), depositsCopy.begin());

    fout << "\n скопировано в deque<Deposit> через std::copy" << endl;
    for (const Deposit& d : depositsCopy) fout << d << endl;

    fout.close();

    cout << "Готово. Результат в output.txt" << endl;
    cout << "Вкладов обработано: " << deposits.size() << endl;

    return 0;
}