// This program contains a function clean() which removes non-digit characters
// It doesn't use c-strings, but can be used after converting a c-string to a string
#include <string>
#include <cctype>
#include <iostream>
using namespace std;

int clean(string number)
{
   string add;
   int n = 0;
   for(int i = 0; i < number.length(); i++)
   {
      if (isdigit(number.at(i)) || number.at(i) == '-')
      {
         add += number.at(i);
      }
   }
   n = stoi(add);
   return n;
}

int main()
{
   string str;
   cout << "Enter the string of numbers:\n"
   cin >> str;
   
   cout << clean(str);  
 
   return 0;  
}
