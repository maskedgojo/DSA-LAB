void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int a[], int left, int right) {
    int pivot = a[right];  
    int leftPointer = left - 1;  
    for (int rightPointer = left; rightPointer < right; rightPointer++) {
        if (a[rightPointer] <= pivot) {
            leftPointer++;  
            swap(&a[leftPointer], &a[rightPointer]);  
        }
    }
    swap(&a[leftPointer + 1], &a[right]);
    return leftPointer + 1;
}
void quickSort(int a[], int left, int right) {
    if (left < right) {
        int partitionIndex = partition(a, left, right); 
        quickSort(a, left, partitionIndex - 1); 
        quickSort(a, partitionIndex + 1, right); 
    }
}