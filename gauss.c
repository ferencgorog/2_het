#include <stdio.h>

int main()
{
    int osszeg=0;
    for(int i=1;i<=100;++i)
    {
        osszeg=osszeg+i;
    }
    printf("Az első 100 szám összege: %d\n",osszeg);
    return 0;
}