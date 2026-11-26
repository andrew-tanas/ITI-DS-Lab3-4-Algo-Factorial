#include <iostream>

#include "../include/BubbleSort.hpp"
#include "../include/linkedList.hpp"

using namespace std;

int main(void) {
  linkedList::linkedList l;
  l.AppendData(3);
  l.AppendData(5);
  l.AppendData(2);
  l.AppendData(1);
  l.AppendData(4);

  BubbleSort::BubbleSort(&l);

  l.displayAllData();

  return 0;
}