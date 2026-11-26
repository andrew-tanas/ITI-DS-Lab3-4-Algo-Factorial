#include <iostream>

#include "../include/Stack.hpp"
using namespace std;

int factorial(int n) {
  if (n == 0) {
    return 1;
  }
  Stack stack(n);
  for (int i = 1; i <= n; i++) {
    stack.push(i);
  }
  int flag = 1;
  int x = 1;
  int res = 1;
  for (int i = 0; i < n / 2 + 1; i++) {
    stack.pop(&x);
    res *= x;
    stack.pop(&x);
    res *= x;
  }
  return res;
}

// 3. Definition and initialization of the static data member outside the class
int Stack::activeStacksCount = 0;
int main() {
  cout << factorial(1) << endl;

  return 0;
}
