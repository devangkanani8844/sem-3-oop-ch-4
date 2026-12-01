/*Q8. Handle invalid non-numeric input when an integer is expected.*/

#include <iostream>
using namespace std;
int main()
{
int a;
cout << "Enter Number: ";
if (!(cin >> a))
cout << "Invalid Input";
else
cout << "Number: " << a;
return 0;
}
