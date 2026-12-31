
#include <stdio.h>

int main()
{
    int DATA[10], Item, k = 0, loc = -1;

    printf("Enter array elements:\n");

    for(k = 0; k < 10; k++)
    {
        scanf("%d", &DATA[k]);
    }

    printf("Enter element to be searched: ");
    scanf("%d", &Item);

    k = 0;

    while(loc == -1 && k < 10)
    {
        if(Item == DATA[k])
        {
            loc = k;
        }

        k = k + 1;
    }

    if(loc == -1)
    {
        printf("Search is unsuccessful");
    }
    else
    {
        printf("%d is found at location %d", Item, loc + 1);
    }

    return 0;
}
