#include <stdio.h>

int main()
{
    int n, key;
    int linear = 0, binary = 0;

    scanf("%d", &n);

    int a[n];

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    scanf("%d", &key);

    // Linear Search
    for(int i = 0; i < n; i++)
    {
        linear++;

        if(a[i] == key)
            break;
    }

    // Binary Search
    int low = 0, high = n - 1, mid;

    while(low <= high)
    {
        mid = (low + high) / 2;
        binary++;

        if(a[mid] == key)
            break;
        else if(a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    printf("Linear = %d, Binary = %d", linear, binary);

    return 0;
}
