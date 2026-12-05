#ifndef LINKEDQUEUE_H
#define LINKEDQUEUE_H

// Sheet 4 - Question 4

typedef int Entrytype;

typedef struct queueNodeT {
    Entrytype info;
    struct queueNodeT *next;
} QueueNode;

typedef struct {
    QueueNode *front;
    QueueNode *rear;
} QueueType;

void CreateQueue(QueueType *Q);
int EmptyQueue(QueueType Q);
int FullQueue(QueueType Q);
void Enqueue(QueueType *Q, Entrytype item);
void Dequeue(QueueType *Q, Entrytype *item);

#endif
