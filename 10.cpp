/*Q10. Throw an exception from a function and catch it in main().*/

#include <iostream>
using namespace std;
void check()
{
throw 10;
}
int main()
{
try
{
check();
}
catch (int x)
{
cout << "Exception Caught";
}
return 0;
}