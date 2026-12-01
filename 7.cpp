/*Q7. Open a file and handle file opening errors using exception handling.*/

#include <iostream>
#include <fstream>
using namespace std;
int main()
{
ifstream f("data.txt");
try
{
if (!f)
throw "File Not Found";
cout << "File Opened Successfully";
}
catch (const char *msg)
{
cout << msg;
}
f.close();
return 0;
}
