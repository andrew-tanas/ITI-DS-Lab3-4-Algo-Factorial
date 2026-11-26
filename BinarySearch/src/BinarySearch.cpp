#include "../include/BinarySearch.hpp"

void GetMidNode(node::node* start, node::node* end, node::node** mid);

bool BinarySearch::BinarySearch(linkedList::linkedList* l, int target) {
  int size = l->GetCount();
  node::node* min = l->head;
  node::node* max = l->tail;
  node::node* mid = nullptr;
  // GetMidNode(min, max, &mid);
  while (min != nullptr && max != nullptr) {
    GetMidNode(min, max, &mid);
    if (mid->data == target) {
      return true;
    } else if (target > mid->data) {
      min = mid->next;
      // GetMidNode(min, max, &mid);

    } else {
      max = mid->prev;
    }
  }
  return false;
}

void GetMidNode(node::node* start, node::node* end, node::node** mid) {
  if (start != nullptr) {
    if (start == end) {
      *mid = start;
      return;
    }
    node::node* fast = start->next;
    node::node* slow = start;
    while (fast != end) {
      fast = fast->next;
      slow = slow->next;

      if (fast != end) {
        fast = fast->next;
      }
    }
    *mid = slow;
  } else {
    *mid = nullptr;
  }
}
