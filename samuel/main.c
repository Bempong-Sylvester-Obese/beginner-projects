#include <stdio.h>
#include <stdlib.h>

int main()
{
    int countingdigit1, countingdigit2, countingdigit3, quotient;

    printf( "Enter first counting digit\n" );
     scanf( "%d", &countingdigit1);
     printf( "Enter second counting digit\n" );
     scanf( "%d", &countingdigit2);
     printf( "Enter third counting digit\n");
     scanf( "%d", &countingdigit3);
     quotient= countingdigit1 / countingdigit2 / countingdigit3;
     printf( "Quotient is %d\n", quotient );

    return 0;
}
