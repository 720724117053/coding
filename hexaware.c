#include <stdio.h>

int main()
{
    int n, i;
    scanf("%d", &n);

    int arr[n];
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int sum = arr[0];
    int del = 0;
    int max = arr[0];

    for (i = 1; i < n; i++)
    {
        del = (del + arr[i] > sum) ? del + arr[i] : sum;

        sum = (sum + arr[i] > arr[i]) ? sum + arr[i] : arr[i];

        if (del > max)
            max = del;

        if (sum > max)
            max = sum;
    }

    printf("%d", max);

    return 0;
}
