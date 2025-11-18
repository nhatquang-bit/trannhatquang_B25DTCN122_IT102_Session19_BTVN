#include <stdio.h>

void copyArrays(int *a, int *b, int n) {
    for(int i = 0; i < n; i++){
        b[i] = a[i];
    }
}
int main() {
    int a[] = {1,2,3,4,5,6,7};
    int n = sizeof(a) / sizeof(a[0]);
    int b[n];
    copyArrays(a, b, n);
    printf("Mang B: ");
    for(int i = 0; i < n; i++){
        printf("%d ", b[i]);
    }

    return 0;
}
