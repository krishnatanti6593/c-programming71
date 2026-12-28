#include <stdio.h>

int main() {
    int a[5], temp;
    int *p;

    p = a;

    printf("Enter 5 elements:\n");

    for(int i = 0; i < 5; i++) {
        scanf("%d", (p + i));
    }

    // Reverse the array
    for(int i = 0; i < 5/2; i++) {
        temp = *(p + i);
        *(p + i) = *(p + 4 - i);
        *(p + 4 - i) = temp;
    }

    printf("Reversed array:\n");

    for(int i = 0; i < 5; i++) {
        printf("%d ", *(p + i));
    }

    return 0;
}
