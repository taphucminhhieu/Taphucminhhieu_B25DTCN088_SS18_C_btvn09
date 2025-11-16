#include <stdio.h>
#define MAX_SIZE 100
int insertElement(int arr[], int *current_size, int value, int index) {
    if (index < 0 || index > *current_size || *current_size >= MAX_SIZE) {
        printf("\nLoi: Vi tri khong hop le hoac mang da day!\n");
        return -1;
    }

    for (int i = *current_size - 1; i >= index; i--) {
        arr[i + 1] = arr[i];
    }
    arr[index] = value;
    (*current_size)++; 

    printf("\nDa them gia tri %d tai vi tri %d.\n", value, index);
    return 0;
}

void printArray(const int arr[], int size) {
    printf("Mang hien tai: ");
    for (int i = 0; i < size; i++) {
        printf("%d%s", arr[i], (i < size - 1) ? ", " : "");
    }
    printf("\n");
}

int main() {
    int data[MAX_SIZE] = {10, 20, 30, 50}; 
    int size = 4; 

    printf("Mang truoc khi them:\n");
    printArray(data, size);
    
    int newValue = 40;
    int insertIndex = 3; 
    
    insertElement(data, &size, newValue, insertIndex);

    printf("\nMang sau khi them:\n");
    printArray(data, size);
    
    insertElement(data, &size, 5, 0);
    printf("\nMang sau khi them o dau:\n");
    printArray(data, size);
    
    return 0;
}
