#include <stdio.h>

int main()
{
    int szam=0;
    printf("Adj meg egy számot: ");
    scanf("%d",&szam);
    printf("A megadott számtól 1-ig az összes páratlan szám: \n");
    for(int i=szam;i>=1;--i)
    {
        if(i%2!=0)
        {
            printf("%d\n",i);
        }
    }
    return 0;
}