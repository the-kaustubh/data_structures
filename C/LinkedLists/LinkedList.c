#include "./LinkedList.h"

Node createNodeLL(int data) {
  Node n = (Node)malloc(LL_BLOCK_SIZE);
  n->data = data;
  return n;
}

Node insertNodeAtStartLL(Node start, int data) {
  Node newStart = createNodeLL(data);
  newStart->next = start;
  start = newStart;
  return newStart;
}
Node insertNodeAtEndLL(Node start, int data) {
  Node temp = start, new = createNodeLL(data);
  while(temp->next != NULL) temp = temp->next;
  temp->next = new;
  new->next  = NULL;
  return start;
}
Node insertNodeAtPositionLL(Node start, int data, int pos) {
  Node new = createNodeLL(data), temp1 = start, temp2;
  for(int i = 1; i < pos; i++) temp1 = temp1->next;
  temp2 = temp1->next;
  temp1->next = new;
  new->next = temp2;
  return start;
}

Node deleteKeyLL(Node start, int key) {
  /*(
    delete a `Node` having data as `key`
      if key is in next Node, then free the next Node
      but put later Node in `next`
  )*/
  Node pre, next;
  pre = start;
  for(;pre->next != NULL; pre = pre->next) {
    if(pre->next->data == key) {
      next = pre->next->next;
      free(pre->next);
      pre->next = next;
      return start;
    }
  }
}

Node deletePositionLL(Node start, int pos) {
  /*
    delete a Node from Given position.
  */
    if (start == NULL || pos <= 0) {
        return start;
    }

    if (pos == 1) {
        Node temp = start->next;
        free(start);
        return temp;
    }

    Node temp1 = start;
    for (int i = 1; i < pos - 1 && temp1->next != NULL; i++) {
        temp1 = temp1->next;
    }

    if (temp1->next == NULL) {
        return start;
    }

    Node temp2 = temp1->next;
    temp1->next = temp2->next;
    free(temp2);
    return start;
}

void freeLL(Node n) {
 Node f;
 while(n != NULL) {
  f = n;
  n = n->next;
  free(f);
 }
}
