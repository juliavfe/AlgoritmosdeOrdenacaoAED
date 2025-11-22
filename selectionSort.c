#include <stdio.h>

void troca(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
void selectionSort(int arr[],int n) {
    int min;
    for (int i=0;i<n-1;i++) {
        min = i;
        for (int j=i+1;j<n;j++) {
            if (arr[j]<arr[min]) {
                min= j;
            }
        }
        troca(&arr[min],&arr[i]);
    }
}

void printArray(int arr[], int n) {
    for (int i=0;i<n;i++) {
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {1,2,3,4,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    printf("Array original: ");
    printArray(arr,n);
    selectionSort(arr,n);
    printf("Array ordenado: ");
    printArray(arr,n);

    return 0;
}