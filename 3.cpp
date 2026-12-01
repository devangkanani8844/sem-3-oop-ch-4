/*Q3. Handle multiple exceptions using catch blocks for division by zero and negative input.*/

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
throw 1;
if (a < 0)
throw 2;
cout << a / b;
}
catch (int x)
{
if (x == 1)
cout << "Division by Zero";
else
cout << "Negative Number";
}
return 0;
}
