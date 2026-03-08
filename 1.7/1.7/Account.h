#pragma once
#include <string>
#include "Money.h"

using namespace std;

class Account
{
private:
    string owner;
    string number;
    double percent;
    Money balance;

public:
    void Init(string o, string n, double p, Money b);

    void Input();
    void Print();

    void ChangeOwner(string newOwner);
    void Deposit(Money m);
    void Withdraw(Money m);
    void AddPercent();

    double ToDollar(double rate);
    double ToEuro(double rate);

    void PrintWords();
};
