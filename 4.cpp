/*Q4. Demonstrate rethrowing an exception from an inner catch block to an outer catch block.*/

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
cout << "Exception Caught Inside" << endl;
throw;
}
}
catch (int x)
{
cout << "Exception Caught Outside";
}
return 0;
}
