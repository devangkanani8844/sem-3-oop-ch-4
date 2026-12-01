/*Q9. Demonstrate nested try-catch blocks.*/

#include <iostream>
using namespace std;
int main()
{
try
{
try
{
throw 10;
}
catch (int x)
{
cout << "Inner Catch" << endl;
throw;
}
}
catch (int x)
{
cout << "Outer Catch";
}
return 0;
}
