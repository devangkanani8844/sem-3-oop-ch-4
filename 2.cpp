/*Q2. Input age and throw an exception if age is invalid (less than 1 or greater than 120).*/

#include <iostream>
using namespace std;
int main()
{
int age;
cout << "Enter Age: ";
cin >> age;
try
{
if (age < 1 || age > 120)
throw age;
cout << "Valid Age";
}
catch (int x)
{
cout << "Invalid Age";
}
return 0;
}
