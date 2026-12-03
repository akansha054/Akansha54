#include <stdio.h>

int main()
{
    int n, key;
    int low, high, mid, ans = -1;

    scanf("%d", &n);

    int a[n];

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    scanf("%d", &key);

    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] <= key)
        {
            ans = a[mid];
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if(ans == -1)
        printf("none");
    else
        printf("Floor = %d", ans);

    return 0;
}
