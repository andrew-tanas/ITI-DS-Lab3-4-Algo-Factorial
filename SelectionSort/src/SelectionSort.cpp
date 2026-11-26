#include "../include/SelectionSort.hpp"

void SelectionSort::SelectionSort(linkedList::linkedList* l) {
  node::node* minIndex = l->head;
  for (node::node* outer = l->head; outer->next != nullptr;
       outer = outer->next) {
    for (node::node* current = l->head->next; current->next != nullptr;
         current = current->next) {
      if (current->data > current->next->data) {
        minIndex = current->next;
      }
    }
    swap(&(outer->data), &(minIndex->data));
  }
}

void SelectionSort::swap(int* x, int* y) {
  (*x) += (*y);
  (*y) = (*x) - (*y);
  (*x) = (*x) - (*y);
}