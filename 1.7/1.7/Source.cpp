#include <iostream>
#include "Account.h"

using namespace std;

int main()
{
    Account acc;

    acc.Input();
    acc.Print();

    Money m;

    cout << "\nDeposit money\n";
    m.Input();
    acc.Deposit(m);
    acc.Print();

    cout << "\nWithdraw money\n";
    m.Input();
    acc.Withdraw(m);
    acc.Print();

    cout << "\nAdd percent\n";
    acc.AddPercent();
    acc.Print();

    cout << "\nIn dollars: " << acc.ToDollar(40) << endl;
    cout << "In euro: " << acc.ToEuro(42) << endl;

    cout << "\nSum in words:\n";
    acc.PrintWords();

    return 0;
}