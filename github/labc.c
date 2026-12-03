#include <stdio.h>

int main() {
    int n, i, key, a[100], found = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &key);

    for(i = 0; i < n; i++) {
        if(a[i] == key) {
            printf("Found at index %d", i);
            found = 1;
            break;
        }
    }

    if(found == 0) {
        printf("Not found");
    }

    return 0;
}
