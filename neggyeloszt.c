#include <stdio.h>

int main()
{
    int szam=0;
    printf("Adj meg egy számot: ");
    scanf("%d",&szam);
    printf("A megadott számtól kisebb 4-el osztható számok:\n");
    for(int i=1;i<=szam;++i)
    {
        if(i%4==0)
        {
            printf("%d\n",i);
        }
    }
    return 0;
}