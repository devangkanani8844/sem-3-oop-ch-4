/*Q5. Create a user-defined exception class and throw an object of that class.*/

#include <iostream>
using namespace std;
class MyException
{
public:
void display()
{
cout << "User Defined Exception";
}
};
int main()
{
try
{
throw MyException();
}
catch (MyException e)
{
e.display();
}
return 0;
}
