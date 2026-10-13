#include <iostream>
#include <cstdlib>
#include <ctime>

// Homework 7 — Ashley Duran
// CIS 5 Week 07 · Odd and Even

int main()
{
  const int N = 20;
  int values[N];

  int evens[N];
  int odds[N];

  int evenCount = 0;
  int oddCount = 0;

  srand(static_cast<unsigned>(time(nullptr)));

  for (int i = 0; i < N; ++i)
  {
    values[i] = rand() % 100;
  }
  for (int i = 0; i < N; ++i)
  {
    std::cout << "[" << i << "]" << values[i] << std::endl;
    if (values[i] % 2 == 0)
    {
      evens[evenCount] = values[i];
      evenCount++;
    }
    else
    {
      odds[oddCount] = values[i];
      oddCount++;
    }
  }

  std::cout << "Even: ";

  int e = 0;
  while (e < evenCount)
  {
    std::cout << evens[e] << " ";
    e++;
  }

  std::cout << std::endl;

  std::cout << "Odd: ";

  int o = 0;
  while (o < oddCount)
  {
    std::cout << odds[o] << " ";
    o++;
  }
  std::cout << std::endl;

  return 0;
}
