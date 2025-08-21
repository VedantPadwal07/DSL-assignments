#include <stdio.h>
#include <stdlib.h>
int main() {
    int N,sum = 0;
    printf("Enter number of elements (N): ");
    scanf("%d", &N);
    int *arr = (int *)malloc(N * sizeof(int));
    printf("Enter %d integers:\n", N);
    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < N; i++) {
        if (arr[i] % 2 == 0) {
            sum += arr[i];
        }
    }
    printf("Sum of even numbers: %d\n", sum);
    free(arr);
    return 0;
}
