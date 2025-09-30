#include            <stdio.h>
int main()
{
    int counter =20;                           //initialization
    while( counter <=2000) {                   //repetition condition
        printf( "%d\n", counter );
        ++counter;                             //increment
    }
    {
        for( counter =20; counter <=2000; counter=+20)
            printf( "%d\n",counter );
    }
  return 0;
}
