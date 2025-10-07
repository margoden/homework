#include <iostream>

const char* margo = "remiza";

int main()
{
  int i = 0;
  while (margo[i] != '\0')
  {
    i++;
  }
  std::cout << i;
}
