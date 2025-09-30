#include <stdio.h>
#include <stdlib.h>

int main()
{
    int counter =2;
    while (counter <=100) {
        printf( "%d\n", counter );
        counter+=2;
    }
    {
        for( int counter =2; counter <=100; counter++)
            printf( "%d\n", counter );
    }
    return 0;
}
