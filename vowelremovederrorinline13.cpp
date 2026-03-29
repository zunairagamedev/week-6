#include <iostream>
using namespace std;

main()
{
  string str;

  cout << "Enter a string: ";
  getline(cin, str);

  for (int i = 0; str[i] != '\0'; i++)
  {
    if (str[i] != 'a' && str[i] != 'e' && str[i] != 'i' && str[i] !=  'o' && str[i] != 'u' &&
        str[i] != 'A' && str[i] != 'E' && str[i] != 'I' && str[i] != 'O' && str[i] != 'U')
    {
      cout << str[i];
    }
  }
}