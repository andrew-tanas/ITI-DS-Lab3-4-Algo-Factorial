#include "../include/BubbleSort.hpp"

void BubbleSort::BubbleSort(linkedList::linkedList* l) {
  bool flag = 0;
  for (node::node* outer = l->tail; outer->prev != nullptr && flag == 0;
       outer = outer->prev) {
    flag = 1;
    for (node::node* current = l->head; current != outer;
         current = current->next) {
      if (current->data > current->next->data) {
        swap(&(current->data), &(current->next->data));
        flag = 0;
      }
    }
  }
}

void BubbleSort::swap(int* x, int* y) {
  (*x) += (*y);
  (*y) = (*x) - (*y);
  (*x) = (*x) - (*y);
}