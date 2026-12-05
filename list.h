#ifndef LIST_H
#define LIST_H

#define MAX_SIZE 100

typedef int Entrytype;

// Question 1
typedef struct {
    Entrytype items[MAX_SIZE];
    int size;
}ListArrayType;


void CreateList(ListArrayType *L);
int EmptyList(ListArrayType L);
int FullList(ListArrayType L);
void Insertlist(ListArrayType*L, Entrytype item, int pos);
void Retrievelist(ListArrayType *L, Entrytype *item, int pos);


// Question 6

typedef struct nodeT {
    Entrytype info;
    struct nodeT *next;
}Node;

typedef Node *ListType;

void JoinList_Impl(ListType *pl1, ListType *pl2);
void JoinList_User(ListType pl1, ListType *pl2);
#endif
