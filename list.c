#include <stdlib.h>
#include "list.h"

void CreateList(ListArrayType *L) {
    L->size = 0;
}

int EmptyList(ListArrayType L) {
    return (L.size == 0);
}

int FullList(ListArrayType L) {
    return (L.size == MAX_SIZE);
}

void Insertlist(ListArrayType *L, Entrytype item, int pos) {
    if (FullList(*L) || pos < 0 || pos > L->size) return;


    for (int i = L->size; i > pos; i--) {
        L->items[i] = L->items[i - 1];
    }

    L->items[pos] = item;
    L->size++;
}


void Retrievelist(ListArrayType *L, Entrytype *item, int pos) {
    if (EmptyList(*L) || pos < 0 || pos >= L->size) return;

    *item = L->items[pos];


    for (int i = pos; i < L->size - 1; i++) {
        L->items[i] = L->items[i + 1];
    }
    L->size--;
}

// Question 6

void JoinList_Impl(ListType *pl1, ListType *pl2) {
    if (*pl1 == NULL) return;

    if (*pl2 == NULL) {
        *pl2 = *pl1;
        return;
    }


    Node *curr2 = *pl2;
    while (curr2->next != NULL) {
        curr2 = curr2->next;
    }


    Node *curr1 = *pl1;
    while (curr1 != NULL) {
        Node *newNode = (Node *)malloc(sizeof(Node));
        newNode->info = curr1->info;
        newNode->next = NULL;

        curr2->next = newNode;
        curr2 = newNode;
        curr1 = curr1->next;
    }


    }

