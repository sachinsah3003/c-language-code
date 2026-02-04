#include <stdio.h>

int main()
{
    int a[6] = {23, 32, 25, 54, 34, 72};
    int n = 6;
    int key, t = -1;

    printf("Enter key: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            t = i;
            break;
        }
    }

    printf("%d\n", t);

    return 0;
}


