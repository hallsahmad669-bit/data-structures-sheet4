#include <stdio.h>
#include <stdlib.h>
#include "list.h"
#include "linked stack.h"
#include "Linked Queue.h"

// Question 5: Car Workshop
void AddCustomer(QueueType *q) {
    Entrytype id;
    printf("Enter Customer ID: ");
    scanf("%d", &id);

    if (FullQueue(*q)) {
        printf("Workshop is full!\n");
    } else {
        Enqueue(q, id);
        printf("Customer Added successfully.\n");
    }
}


void ServeCustomer(QueueType *q) {
    if (EmptyQueue(*q)) {
        printf("No customers to serve.\n");
    } else {
        Entrytype id;
        Dequeue(q, &id);
        printf("Serving Customer ID: %d\n", id);
    }
}


void DisplayCustomers(QueueType *q) {
    if (EmptyQueue(*q)) {
        printf("No customers in queue.\n");
        return;
    }

    printf("Waiting Customers:\n");
    QueueNode *curr = q->front;
    while (curr != NULL) {
        printf("- Customer ID: %d\n", curr->info);
        curr = curr->next;
    }
}


void DisplayMostRecent(QueueType *q) {
    if (EmptyQueue(*q)) {
        printf("No customers in queue.\n");
        return;
    }

    StackType s;
    CreateStack(&s);

    QueueType tempQ;
    CreateQueue(&tempQ);

    while (!EmptyQueue(*q)) {
        Entrytype id;
        Dequeue(q, &id);
        Push(&s, id);
        Enqueue(&tempQ, id);
    }

    printf("Most Recent Customers:\n");
    while (!EmptyStack(s)) {
        Entrytype id;
        Pop(&s, &id);
        printf("- Customer ID: %d\n", id);
    }

    while (!EmptyQueue(tempQ)) {
        Entrytype id;
        Dequeue(&tempQ, &id);
        Enqueue(q, id);
    }
}
// Sheet 4 - Question 3: User Level (Sheet 2)

// [Sheet 2 - Q 7]: Return last element
Entrytype getLastElement_User(StackType *S) {
    StackType tempS; CreateStack(&tempS);
    Entrytype current, last = -1;
    if (EmptyStack(*S)) return -1;

    while (!EmptyStack(*S)) {
        Pop(S, &current); Push(&tempS, current);
        last = current;
    }
    while (!EmptyStack(tempS)) {
        Pop(&tempS, &current); Push(S, current);
    }
    return last;
}

// [Sheet 2 - Q 8]: Return copy of first element
Entrytype getFirstElement_User(StackType *S) {
    Entrytype first;
    if (EmptyStack(*S)) return -1;
    Pop(S, &first);
    Push(S, first);
    return first;
}

// [Sheet 2 - Q 9]: Destroy stack
void destroyStack_User(StackType *S) {
    Entrytype item;
    while (!EmptyStack(*S)) {
        Pop(S, &item);
    }
}

// [Sheet 2 - Q 10]: Copy stack
void copyStack_User(StackType *src, StackType *dst) {
    StackType tempS; CreateStack(&tempS); CreateStack(dst);
    Entrytype current;

    while (!EmptyStack(*src)) {
        Pop(src, &current);
        Push(dst, current);
        Push(&tempS, current);
    }
    while (!EmptyStack(tempS)) {
        Pop(&tempS, &current);
        Push(src, current);
    }
}

// [Sheet 2 - Q 11]: Return size
int sizeStack_User(StackType *S) {
    StackType tempS; CreateStack(&tempS);
    Entrytype current; int count = 0;

    while (!EmptyStack(*S)) {
        Pop(S, &current);
        Push(&tempS, current);
        count++;
    }
    while (!EmptyStack(tempS)) {
        Pop(&tempS, &current);
        Push(S, current);
    }
    return count;
}
//Question 6
void JoinList_User(ListType pl1, ListType *pl2) {
    Node *curr1 = pl1;
    Node *curr2 = *pl2;

    if (curr2 != NULL) {
        while (curr2->next != NULL) {
            curr2 = curr2->next;
        }
    }

    while (curr1 != NULL) {
        Node *newNode = (Node *)malloc(sizeof(Node));
        newNode->info = curr1->info;
        newNode->next = NULL;

        if (*pl2 == NULL) {
            *pl2 = newNode;
            curr2 = newNode;
        } else {
            curr2->next = newNode;
            curr2 = newNode;
        }
        curr1 = curr1->next;
    }
}

int main() {

    QueueType workshopQueue;


    CreateQueue(&workshopQueue);

    int choice;

    do {
        printf("\n--- Car Workshop Menu ---\n");
        printf("1. Add a New Customer\n");
        printf("2. Serve a customer\n");
        printf("3. Display Customers Information\n");
        printf("4. Display Customers in most-recent Order\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);


        switch(choice) {
            case 1:
                AddCustomer(&workshopQueue);
                break;
            case 2:
                ServeCustomer(&workshopQueue);
                break;
            case 3:
                DisplayCustomers(&workshopQueue);
                break;
            case 4:
                DisplayMostRecent(&workshopQueue);
                break;
            case 5:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 5);

    return 0;
}
