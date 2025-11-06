#include <stdio.h>
#include <stdlib.h>

struct Deque {
    int* arr;       // Array to store the elements
    int front;      // Front index of the deque
    int rear;       // Rear index of the deque
    int size;       // Maximum size of the deque
    int count;      // Current number of elements in the deque
};

// Function to initialize the deque
void initDeque(struct Deque* dq, int size) {
    dq->size = size;
    dq->arr = (int*)malloc(size * sizeof(int));
    dq->front = -1;
    dq->rear = 0;
    dq->count = 0;
}

// Function to check if the deque is full
int isFull(struct Deque* dq) {
    return dq->count == dq->size;
}

// Function to check if the deque is empty
int isEmpty(struct Deque* dq) {
    return dq->count == 0;
}

// Function to insert an element at the front
void insertFront(struct Deque* dq, int value) {
    if (isFull(dq)) {
        printf("Deque is full!\n");
        return;
    }

    if (dq->front == -1) {
        dq->front = 0;
        dq->rear = 0;
    } else {
        dq->front = (dq->front - 1 + dq->size) % dq->size;
    }

    dq->arr[dq->front] = value;
    dq->count++;
}

// Function to insert an element at the rear
void insertRear(struct Deque* dq, int value) {
    if (isFull(dq)) {
        printf("Deque is full!\n");
        return;
    }

    if (dq->front == -1) {
        dq->front = 0;
        dq->rear = 0;
    } else {
        dq->rear = (dq->rear + 1) % dq->size;
    }

    dq->arr[dq->rear] = value;
    dq->count++;
}

// Function to remove an element from the front
int deleteFront(struct Deque* dq) {
    if (isEmpty(dq)) {
        printf("Deque is empty!\n");
        return -1;
    }

    int value = dq->arr[dq->front];
    if (dq->front == dq->rear) {
        dq->front = -1;
        dq->rear = 0;
    } else {
        dq->front = (dq->front + 1) % dq->size;
    }

    dq->count--;
    return value;
}

// Function to remove an element from the rear
int deleteRear(struct Deque* dq) {
    if (isEmpty(dq)) {
        printf("Deque is empty!\n");
        return -1;
    }

    int value = dq->arr[dq->rear];
    if (dq->front == dq->rear) {
        dq->front = -1;
        dq->rear = 0;
    } else {
        dq->rear = (dq->rear - 1 + dq->size) % dq->size;
    }

    dq->count--;
    return value;
}

// Function to get the front element
int getFront(struct Deque* dq) {
    if (isEmpty(dq)) {
        printf("Deque is empty!\n");
        return -1;
    }
    return dq->arr[dq->front];
}

// Function to get the rear element
int getRear(struct Deque* dq) {
    if (isEmpty(dq)) {
        printf("Deque is empty!\n");
        return -1;
    }
    return dq->arr[dq->rear];
}

// Function to display the elements of the deque
void display(struct Deque* dq) {
    if (isEmpty(dq)) {
        printf("Deque is empty!\n");
        return;
    }

    printf("Deque elements: ");
    int i = dq->front;
    while (i != dq->rear) {
        printf("%d ", dq->arr[i]);
        i = (i + 1) % dq->size;
    }
    printf("%d\n", dq->arr[dq->rear]);
}

int main() {
    struct Deque dq;
    int size = 5;  // Maximum size of the deque
    initDeque(&dq, size);

    insertRear(&dq, 10);
    insertRear(&dq, 20);
    insertFront(&dq, 5);
    insertRear(&dq, 30);
    insertFront(&dq, 1);

    display(&dq);

    printf("Front element: %d\n", getFront(&dq));
    printf("Rear element: %d\n", getRear(&dq));

    printf("Deleted from front: %d\n", deleteFront(&dq));
    printf("Deleted from rear: %d\n", deleteRear(&dq));

    display(&dq);

    return 0;
}
