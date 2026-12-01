/*Q1. Demonstrate basic exception handling using try, throw and catch for division by zero.*/

#include <iostream>
using namespace std;
int main()
{
int a, b;
cout << "Enter Two Numbers: ";
cin >> a >> b;
try
{
if (b == 0)
throw b;
cout << "Answer: " << a / b;
}
catch (int x)
{
cout << "Cannot Divide by Zero";
}
return 0;
}
