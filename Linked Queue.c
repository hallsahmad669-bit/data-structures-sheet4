#include <stdio.h>
#include <stdlib.h>
#include "Linked Queue.h"

// Sheet 4 - Question 4


void CreateQueue(QueueType *Q) {
    Q->front = NULL;
    Q->rear = NULL;
}


int EmptyQueue(QueueType Q) {
    return (Q.front == NULL);
}


int FullQueue(QueueType Q) {
    return 0;
}


void Enqueue(QueueType *Q, Entrytype item) {
    QueueNode *p = (QueueNode *)malloc(sizeof(QueueNode));

    if (p != NULL) {
        p->info = item;
        p->next = NULL;

        if (Q->rear == NULL) {
            Q->front = p;
            Q->rear = p;
        }

        else {
            Q->rear->next = p;
            Q->rear = p;
        }
    }
}

void Dequeue(QueueType *Q, Entrytype *item) {
    QueueNode *tmp;

    if (Q->front != NULL) {
        *item = Q->front->info;
        tmp = Q->front;
        Q->front = Q->front->next;

        if (Q->front == NULL) {
            Q->rear = NULL;
        }

        free(tmp);
    }
}
