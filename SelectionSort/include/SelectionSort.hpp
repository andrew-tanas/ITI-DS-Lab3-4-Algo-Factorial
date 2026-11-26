#ifndef _SELECTION_SORT_HPP_
#define _SELECTION_SORT_HPP_

#include "linkedList.hpp"

namespace SelectionSort {
void SelectionSort(linkedList::linkedList* l);

void swap(int* x, int* y);
}  // namespace SelectionSort

#endif