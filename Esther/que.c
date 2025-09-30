#include    <stdio.h>

int main()
{
    int counter =10;
    while( counter <=500) {
        printf( "%d\n", counter);
        counter+=10;
    }

    {
        for( int counter =7; counter <=700; counter+=7)
            printf( "%d\n", counter);
    }
    return 0;
}
