#include <stdio.h>

int main()
{
    int osszeg=0;
    for(int i=1;i<1000;++i)
    {
        if(i%3==0)
        {
            osszeg=osszeg+i;
        }
        else if(i%5==0)
        {
            osszeg=osszeg+i;
        }
    }
    printf("Az 1000-nél kisebb számok összege, amik 3 vagy 5-nek a többszörösei: %d\n",osszeg);
    return 0;
}