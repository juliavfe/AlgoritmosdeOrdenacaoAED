#include <stdio.h>

void shellSort(int arr[], int n) {
    int i,temp,j;
    for (int gap=n/2; gap > 0; gap /= 2){
        for (i = gap; i < n; i++){
            temp = arr[i];
            for (int j=i;j>=gap&&arr[j-gap]>temp; j-=gap){
                arr[j]=arr[j-gap];
            }
            arr[j] = temp;
        }
    }
}
void printArray(int arr[],int n) {
    for (int i=0;i<n;i++) {
        printf("%d ",arr[i]);
    }
    printf("\n");
}
int main() {
    int arr[] = {1,2,3,4,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    printf("Array original: ");
    printArray(arr, n);
    shellSort(arr, n);
    printf("Array ordenado: ");
    printArray(arr, n);

    return 0;
}