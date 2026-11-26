#include <iostream>

#include "../include/BinarySearch.hpp"
#include "../include/linkedList.hpp"

using namespace std;

int main(void) {
  linkedList::linkedList l;
  l.AppendData(1);
  l.AppendData(2);
  l.AppendData(3);
  l.AppendData(4);
  l.AppendData(5);

  bool res = BinarySearch::BinarySearch(&l, -1);

  cout << res << endl;

  // l.displayAllData();

  return 0;
}