#ifndef _BUBBLE_SORT_HPP_
#define _BUBBLE_SORT_HPP_

#include "linkedList.hpp"

namespace BubbleSort {
void BubbleSort(linkedList::linkedList* l);

void swap(int* x, int* y);
}  // namespace BubbleSort

#endif