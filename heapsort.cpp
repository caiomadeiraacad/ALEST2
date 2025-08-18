#include<stdlib.h>
#include<stdio.h>
#include<string.h>

/*
Não existe a necessidade de implementar uma struct.
*/
typedef struct MaxPQ {
    char** list;
    int size;
} MaxPQ;

MaxPQ* createMaxPq(int size) {
    MaxPQ* pq = (MaxPQ*)malloc(sizeof(MaxPQ));
if (pq == NULL) { return NULL; }
    pq->size = size;
    pq->list = (char**)malloc(size*sizeof(char*));
    if (pq->list == NULL) { free(pq); return NULL; }
    for(int i = 0; i < size; i++) {
        pq->list[i] = NULL;
        strcpy(pq->list[i], "");
    }
    return pq;
}


void heapify(char** arr, int n, int i) {
    int largest = i;     
    int left = 2 * i + 1;  
    int right = 2 * i + 2; 

    if (left < n && strcmp(arr[left], arr[largest]) > 0) {
        largest = left;
    }

    if (right < n && strcmp(arr[right], arr[largest]) > 0) {
        largest = right;
    }

    if (largest != i) {
        swap(&arr[i], &arr[largest]);

        heapify(arr, n, largest);
    }
}


void heapsort(char** a, int size) {
    for(int i = size / 2 - 1; i >= 0; i--) {
        heapify(a, size, i);
    }
    for(int i = size - 1; i >= 0; i--) {
        heapify()
    }
}