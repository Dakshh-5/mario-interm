#include <stdio.h>
int main()
{
    int a = 0, b, j, k = 0;
    while (a < 1 || a>8)
    {
        printf("enter a valid height for the pyramid: ");
        scanf("%d", &a);
    }

    for (int i = 1; i < a + 1; i++)
    {
        b = a;
        j = i;
        while (b >= i + 1)
        {
            printf(" ");
            b -= 1;
        }
        while (j != 0)
        {
            if (j == 1)
            {
                printf("#  ");
                break;
            }
            else
            {
                printf("#");
                j -= 1;
            }
        }

        j = i;
        while (j != 0)
        {
            if (j == 1)
            {
                printf("#\n");
                break;
            }
            else
            {
                printf("#");
                j -= 1;
            }
        }
    }

    return 0;
}