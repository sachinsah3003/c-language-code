#include <stdio.h>

int main()
{
    int a[6] = {23, 32, 25, 54, 34, 72};
    int n = 6;
    int key, low = 0, high = n - 1, mid = -1;

    printf("Enter key: ");
    scanf("%d", &key);

    while (low <= high)
    {
        mid = (low + high) / 2;
        if (a[mid] == key)
        {
            printf("%d\n", mid);
            return 0;
        }
        else if (a[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    printf("-1\n");
    return 0;
}
