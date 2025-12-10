#include <stdio.h>
int main() {
    int n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int a[n], b[n], sum[n];
    int *p1 = a, *p2 = b, *p3 = sum;

    printf("Enter elements of array A:\n");
    for (i = 0; i < n; i++)
        scanf("%d", p1 + i);

    printf("Enter elements of array B:\n");
    for (i = 0; i < n; i++)
        scanf("%d", p2 + i);


    for (i = 0; i < n; i++)
        *(p3 + i) = *(p1 + i) + *(p2 + i);

    printf("Resultant Sum Array:\n");
    for (i = 0; i < n; i++)
        printf("%d ", *(p3 + i));

    printf("\n");
}
