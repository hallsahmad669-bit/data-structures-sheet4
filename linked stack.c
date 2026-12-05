#include <stdio.h>
#include <stdlib.h>
#include "linked stack.h"

// Sheet 4 - Question 2

void CreateStack(StackType *S) {
    S->top = NULL;
}

int EmptyStack(StackType S) {
    return (S.top == NULL);
}

int FullStack(StackType S) {
    return 0;
}

void Push(StackType *S, Entrytype item) {
    StackNode *p = (StackNode *)malloc(sizeof(StackNode));
    if (p != NULL) {
        p->info = item;
        p->next = S->top;
        S->top = p;
    }
}

void Pop(StackType *S, Entrytype *item) {
    StackNode *tmp;
    if (S->top != NULL) {
        *item = S->top->info;
        tmp = S->top;
        S->top = S->top->next;
        free(tmp);
    }
}


// Sheet 4 - Question 3: Implementation Level

// [Sheet 2 - Q 2]: Return last element in stack
Entrytype returnLastElement_Impl(StackType *S) {
    if (S->top == NULL) return -1;
    StackNode *curr = S->top;
    while (curr->next != NULL) {
        curr = curr->next;
    }
    return curr->info;
}

// [Sheet 2 - Q 3]: Return copy of first element
Entrytype copyFirstElement_Impl(StackType *S) {
    if (S->top == NULL) return -1;
    return S->top->info;
}

// [Sheet 2 - Q 4]: Destroy stack
void destroyStack_Impl(StackType *S) {
    StackNode *curr = S->top;
    StackNode *temp;
    while (curr != NULL) {
        temp = curr;
        curr = curr->next;
        free(temp);
    }
    S->top = NULL;
}

// [Sheet 2 - Q 5]: Copy stack
void copyStack_Impl(StackType *S1, StackType *S2) {
    CreateStack(S2);
    StackType tempS;
    CreateStack(&tempS);

    StackNode *curr = S1->top;
    while (curr != NULL) {
        Push(&tempS, curr->info);
        curr = curr->next;
    }

    Entrytype item;
    while (!EmptyStack(tempS)) {
        Pop(&tempS, &item);
        Push(S2, item);
    }
}

// [Sheet 2 - Q 6]: Return size
int returnSize_Impl(StackType *S) {
    int count = 0;
    StackNode *curr = S->top;
    while (curr != NULL) {
        count++;
        curr = curr->next;
    }
    return count;
}
