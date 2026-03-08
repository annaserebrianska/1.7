#include "Money.h"
#include <iostream>

using namespace std;

Money::Money(long h, unsigned char k)
{
    hryvnia = h;
    kop = k;
}

void Money::Input()
{
    int k;
    cout << "Hryvnia: ";
    cin >> hryvnia;
    cout << "Kopiyky: ";
    cin >> k;
    kop = k;
}

void Money::Print() const
{
    cout << hryvnia << "," << (int)kop << " grn ";
}

long Money::GetHryvnia() const { return hryvnia; }
unsigned char Money::GetKop() const { return kop; }

long Money::ToKop() const
{
    return hryvnia * 100 + kop;
}

Money Money::Add(const Money& m) const
{
    long total = ToKop() + m.ToKop();
    return Money(total / 100, total % 100);
}

Money Money::Sub(const Money& m) const
{
    long total = ToKop() - m.ToKop();
    return Money(total / 100, total % 100);
}

double Money::Div(const Money& m) const
{
    return (double)ToKop() / m.ToKop();
}

Money Money::Div(double x) const
{
    long total = ToKop() / x;
    return Money(total / 100, total % 100);
}

Money Money::Mul(double x) const
{
    long total = ToKop() * x;
    return Money(total / 100, total % 100);
}

bool Money::Greater(const Money& m) const
{
    return ToKop() > m.ToKop();
}

bool Money::Less(const Money& m) const
{
    return ToKop() < m.ToKop();
}

bool Money::Equal(const Money& m) const
{
    return ToKop() == m.ToKop();
}

string Money::ToWords() const
{
    return to_string(hryvnia) + " grn " + to_string((int)kop) + " kop";
}