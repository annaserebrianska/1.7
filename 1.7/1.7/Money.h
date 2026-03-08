#pragma once
#include <string>
using namespace std;

class Money
{
private:
    long hryvnia;
    unsigned char kop;

public:
    Money(long h = 0, unsigned char k = 0);

    void Input();
    void Print() const;

    long GetHryvnia() const;
    unsigned char GetKop() const;

    long ToKop() const;

    Money Add(const Money& m) const;
    Money Sub(const Money& m) const;
    double Div(const Money& m) const;
    Money Div(double x) const;
    Money Mul(double x) const;

    bool Greater(const Money& m) const;
    bool Less(const Money& m) const;
    bool Equal(const Money& m) const;

    string ToWords() const;
};