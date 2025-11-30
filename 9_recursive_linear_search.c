#include <stdio.h>

int recursive_linear_search(int arr[], int n, int target, int idx) {
    if (idx >= n) return -1;
    if (arr[idx] == target) return idx;
    return recursive_linear_search(arr, n, target, idx+1);
}

int main() {
    int n;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1) return 0;
    int arr[n];
    for (int i=0;i<n;i++) { printf("arr[%d]: ", i); scanf("%d", &arr[i]); }
    int target; printf("Enter target: "); scanf("%d", &target);
    int pos = recursive_linear_search(arr, n, target, 0);
    if (pos==-1) printf("Not found\n"); else printf("Found at index %d\n", pos);
    return 0;
}
