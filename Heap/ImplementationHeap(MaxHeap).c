#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *arr;
    int size;
    int capacity;
} Heap;

// Create Heap
Heap* createHeap(int capacity) {
    Heap *h = malloc(sizeof(Heap));

    h->arr = malloc(capacity * sizeof(int));
    h->size = 0;
    h->capacity = capacity;

    return h;
}

// Insert element into Max Heap
void insert(Heap *h, int value) {

    if (h->size == h->capacity) {
        printf("Heap is full\n");
        return;
    }

    int i = h->size;

    h->arr[i] = value;
    h->size++;

    while (i > 0) {

        int parent = (i - 1) / 2;

        if (h->arr[parent] < h->arr[i]) {

            int temp = h->arr[parent];
            h->arr[parent] = h->arr[i];
            h->arr[i] = temp;

            i = parent;
        }
        else {
            break;
        }
    }
}

// Delete maximum element
int deleteMax(Heap *h) {

    if (h->size == 0) {
        return -1;
    }

    int max = h->arr[0];

    h->arr[0] = h->arr[h->size - 1];
    h->size--;

    int i = 0;

    while (1) {

        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int largest = i;

        if (left < h->size &&
            h->arr[left] > h->arr[largest]) {

            largest = left;
        }

        if (right < h->size &&
            h->arr[right] > h->arr[largest]) {

            largest = right;
        }

        if (largest == i) {
            break;
        }

        int temp = h->arr[i];
        h->arr[i] = h->arr[largest];
        h->arr[largest] = temp;

        i = largest;
    }

    return max;
}

// Get maximum element
int getMax(Heap *h) {

    if (h->size == 0) {
        return -1;
    }

    return h->arr[0];
}

// Display Heap
void display(Heap *h) {

    for (int i = 0; i < h->size; i++) {
        printf("%d ", h->arr[i]);
    }

    printf("\n");
}

// Main function
int main() {

    Heap *h = createHeap(10);

    insert(h, 90);
    insert(h, 70);
    insert(h, 80);
    insert(h, 100);
    insert(h, 50);

    printf("Max Heap: ");
    display(h);

    printf("Maximum: %d\n", getMax(h));

    printf("Deleted: %d\n", deleteMax(h));

    printf("After deletion: ");
    display(h);

    free(h->arr);
    free(h);

    return 0;
}
