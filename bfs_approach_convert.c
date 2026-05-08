#include <stdio.h>
#include <stdlib.h>

struct Node {
    int val;
    int steps;
    struct Node* next;
};

struct Node* createNode(int val, int steps) {
    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->val = val;
    newNode->steps = steps;
    newNode->next = NULL;
    return newNode;
}

// Simple queue implementation
struct Queue {
    struct Node* front;
    struct Node* rear;
};

void enqueue(struct Queue* q, int val, int steps) {
    struct Node* temp = createNode(val, steps);
    if (q->rear == NULL) {
        q->front = q->rear = temp;
        return;
    }
    q->rear->next = temp;
    q->rear = temp;
}

struct Node* dequeue(struct Queue* q) {
    if (q->front == NULL) return NULL;
    struct Node* temp = q->front;
    q->front = q->front->next;
    if (q->front == NULL) q->rear = NULL;
    return temp;
}

// BFS to find min steps
int convertBFS(int x, int y, int k) {
    struct Queue q = {NULL, NULL};
    enqueue(&q, y, 0);

    while (q.front != NULL) {
        struct Node* curr = dequeue(&q);
        int val = curr->val;
        int steps = curr->steps;

        if (val == x)
            return steps;

        if (val > x) {
            enqueue(&q, val - 1, steps + 1);
            if (val % k == 0)
                enqueue(&q, val / k, steps + 1);
        }
        free(curr);
    }
    return -1;
}

int main() {
    int x, y, k;
    printf("Enter target x: ");
    scanf("%d", &x);
    printf("Enter start y: ");
    scanf("%d", &y);
    printf("Enter divisor k: ");
    scanf("%d", &k);

    printf("Minimum steps: %d\n", convertBFS(x, y, k));
    return 0;
}
