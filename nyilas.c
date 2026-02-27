#include <stdio.h>

int main()
{
    int szam=0;
    printf("Adj meg egy számot: ");
    scanf("%d",&szam);
    for(int i=1;i<=szam;++i)
    {
        if(i==szam)
        printf("%d\n",szam);

        else
        {
            printf("%d -> ",i);
        }
    }

    return 0;
}