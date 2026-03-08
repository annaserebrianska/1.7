#include "Account.h"
#include <iostream>

using namespace std;

void Account::Init(string o, string n, double p, Money b)
{
    owner = o;
    number = n;
    percent = p;
    balance = b;
}

void Account::Input()
{
    cout << "Owner: ";
    cin >> owner;

    cout << "Account number: ";
    cin >> number;

    cout << "Percent: ";
    cin >> percent;

    cout << "Enter balance\n";
    balance.Input();
}

void Account::Print()
{
    cout << "\nOwner: " << owner << endl;
    cout << "Number: " << number << endl;
    cout << "Percent: " << percent << "%" << endl;

    cout << "Balance: ";
    balance.Print();
    cout << endl;
}

void Account::ChangeOwner(string newOwner)
{
    owner = newOwner;
}

void Account::Deposit(Money m)
{
    balance = balance.Add(m);
}

void Account::Withdraw(Money m)
{
    balance = balance.Sub(m);
}

void Account::AddPercent()
{
    balance = balance.Mul(1 + percent / 100);
}

double Account::ToDollar(double rate)
{
    double sum = balance.GetHryvnia() + balance.GetKop() / 100.0;
    return sum / rate;
}

double Account::ToEuro(double rate)
{
    double sum = balance.GetHryvnia() + balance.GetKop() / 100.0;
    return sum / rate;
}

void Account::PrintWords()
{
    cout << balance.ToWords() << endl;
}