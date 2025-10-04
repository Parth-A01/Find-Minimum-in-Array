#include <stdio.h>
int main() {
    int n, i, min;
    printf("Enter size: ");
    scanf("%d", &n);
    int arr[n];
    for(i=0; i<n; i++) scanf("%d", &arr[i]);
    min = arr[0];
    for(i=1; i<n; i++)
        if(arr[i] < min) min = arr[i];
    printf("Min = %d\n", min);
    return 0;
}
