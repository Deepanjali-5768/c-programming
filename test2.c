#include <stdio.h>
void multiply_array_elements(int arr[], int size) {
    printf("--- Inside the Function ---\n");
    printf("Function parameter 'arr' points to address: %p\n", (void *)arr);

    for (int i = 0; i < size; i++) {
        arr[i] = arr[i] * 2;
    }
    printf("Array elements have been multiplied by 2.\n");
}
int main() {
    int data[] = {10, 20, 30, 40};
    int n = 4;
    printf("--- In the Main Function (Before Call) ---\n");
    printf("Original array 'data' starting address: %p\n", (void *)data);
    printf("Original array contents: %d, %d, %d, %d\n", data[0], data[1], data[2], data[3]);
    multiply_array_elements(data, n);
    printf("\n--- In the Main Function (After Return) ---\n");
    printf("The original array 'data' now reflects changes:\n");
    printf("New array contents: %d, %d, %d, %d\n", data[0], data[1], data[2], data[3]);
    return 0;
}
