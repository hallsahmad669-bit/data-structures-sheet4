#ifndef LINKEDSTACK_H
#define LINKEDSTACK_H


// Sheet 4 - Question 2 & 3: Linked Stack
typedef int Entrytype;

typedef struct stackNodeT {
    Entrytype info;
    struct stackNodeT *next;
} StackNode;

typedef struct {
    StackNode *top;
} StackType;

// Sheet 4 - Q 2
void CreateStack(StackType *S);
int EmptyStack(StackType S);
int FullStack(StackType S);
void Push(StackType *S, Entrytype item);
void Pop(StackType *S, Entrytype *item);

// Sheet 4 - Q 3 : Implementation Level (Sheet 2)
//Q 2
Entrytype returnLastElement_Impl(StackType *S);
//Q 3
Entrytype copyFirstElement_Impl(StackType *S);
//Q 4
void destroyStack_Impl(StackType *S);
//Q 5
void copyStack_Impl(StackType *S1, StackType *S2);
//Q 6
int returnSize_Impl(StackType *S);

//  Sheet 4 - Q3: User Level (Sheet 2)
//Q 7
Entrytype getLastElement_User(StackType *S);
//Q 8
Entrytype getFirstElement_User(StackType *S);
//Q 9
void destroyStack_User(StackType *S);
//Q 10
void copyStack_User(StackType *src, StackType *dst);
//Q 11
int sizeStack_User(StackType *S);

#endif
