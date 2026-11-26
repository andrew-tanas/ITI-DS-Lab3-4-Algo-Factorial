#include <iostream>

#include "../include/SelectionSort.hpp"
#include "../include/linkedList.hpp"

using namespace std;

int main(void) {
  linkedList::linkedList l;
  l.AppendData(3);
  l.AppendData(5);
  l.AppendData(2);
  l.AppendData(1);
  l.AppendData(4);

  SelectionSort::SelectionSort(&l);

  l.displayAllData();

  return 0;
}