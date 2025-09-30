#include <stdio.h>
#include <stdlib.h>

int main()
{
    int fig1, fig2;

    printf( "Enter two counting numbers, and I will tell you\n" );
    printf( "the relationships they satisfy: ");
    scanf( "%d%d", &fig1, &fig2 );

    if ( fig1 == fig2 )
        printf( "%d is equal to %d\n", fig1, fig2 );

    if ( fig1 != fig2 )
        printf( "%d is not equal to %d\n", fig1, fig2 );

    if ( fig1 < fig2 )
        printf( "%d is less than %d\n", fig1, fig2 );

    if ( fig1 > fig2 )
        printf( "%d is greater than %d\n", fig1, fig2 );

    if ( fig1 <= fig2 )
        printf( "%d is less than or equal to %d\n", fig1, fig2 );

    if ( fig1 >= fig2 )
        printf( "%d is greater than or equal to %d\n", fig1, fig2);

    return 0;
}
