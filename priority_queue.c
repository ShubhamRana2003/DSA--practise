#include <stdio.h>
#include <stdlib.h>

// Defining the maximum size of the priority queue
#define MAX 10

// Structure for the Priority Queue
struct PriorityQueue {
    int arr[MAX];  // Array to hold the heap
    int size;      // Number of elements in the heap
};

// Function to swap two elements in the heap
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function to heapify the tree (maintain max-heap property)
void heapify(struct PriorityQueue* pq, int index) {
    int largest = index; 
    int left = 2 * index + 1;  // Left child index
    int right = 2 * index + 2; // Right child index

    // If left child is larger than root
    if (left < pq->size && pq->arr[left] > pq->arr[largest]) {
        largest = left;
    }

    // If right child is larger than the largest so far
    if (right < pq->size && pq->arr[right] > pq->arr[largest]) {
        largest = right;
    }

    // If largest is not root, swap and continue heapifying
    if (largest != index) {
        swap(&pq->arr[index], &pq->arr[largest]);
        heapify(pq, largest);
    }
}

// Function to insert a new element into the priority queue
void insert(struct PriorityQueue* pq, int value) {
    if (pq->size == MAX) {
        printf("Priority Queue is full!\n");
        return;
    }

    // Insert the new element at the end
    pq->arr[pq->size] = value;
    pq->size++;

    // Reheapify the heap to maintain max-heap property
    int index = pq->size - 1;
    while (index > 0 && pq->arr[(index - 1) / 2] < pq->arr[index]) {
        swap(&pq->arr[index], &pq->arr[(index - 1) / 2]);
        index = (index - 1) / 2;
    }
}

// Function to remove (extract) the element with the highest priority (root)
int extractMax(struct PriorityQueue* pq) {
    if (pq->size == 0) {
        printf("Priority Queue is empty!\n");
        return -1;  // Error condition
    }

    // The root contains the highest priority element
    int max = pq->arr[0];

    // Replace the root with the last element in the heap
    pq->arr[0] = pq->arr[pq->size - 1];
    pq->size--;

    // Heapify the root to maintain max-heap property
    heapify(pq, 0);

    return max;
}

// Function to view the element with the highest priority (root)
int peek(struct PriorityQueue* pq) {
    if (pq->size == 0) {
        printf("Priority Queue is empty!\n");
        return -1;  // Error condition
    }

    return pq->arr[0];
}

// Function to display the elements of the priority queue
void display(struct PriorityQueue* pq) {
    if (pq->size == 0) {
        printf("Priority Queue is empty!\n");
        return;
    }

    printf("Priority Queue: ");
    for (int i = 0; i < pq->size; i++) {
        printf("%d ", pq->arr[i]);
    }
    printf("\n");
}

int main() {
    struct PriorityQueue pq;
    pq.size = 0;

    int choice, value;

    while (1) {
        printf("\nPriority Queue Operations Menu\n");
        printf("1. Insert\n");
        printf("2. Extract Max\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                insert(&pq, value);
                break;
            case 2:
                value = extractMax(&pq);
                if (value != -1) {
                    printf("Extracted element: %d\n", value);
                }
                break;
            case 3:
                value = peek(&pq);
                if (value != -1) {
                    printf("Element with highest priority: %d\n", value);
                }
                break;
            case 4:
                display(&pq);
                break;
            case 5:
                printf("Exiting program...\n");
                exit(0);
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
