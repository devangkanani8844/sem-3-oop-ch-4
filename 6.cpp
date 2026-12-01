/*Q6. Handle an array index out of range exception using try-catch.*/

#include <iostream>
using namespace std;
int main()
{
int a[3] = {10, 20, 30};
int i;
cout << "Enter Index: ";
cin >> i;
try
{
if (i < 0 || i >= 3)
throw i;
cout << a[i];
}
catch (int x)
{
cout << "Invalid Array Index";
}
return 0;
}
