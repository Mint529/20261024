#include <stdio.h>
int main()
{
    int a[5] = { 1, 2, 3, 4, 5 };
    int i, temp;
    printf("原数组: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    for (i = 0;i < 5 / 2;i++) {
        temp = a[i];
        a[i] = a[5 - 1 - i];
        a[5 - 1 - i] = temp;
    }

    printf("反转后: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}

