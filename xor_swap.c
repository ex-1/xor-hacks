#include <stdio.h>

void print(int *f, int *s) 
{
    printf("First: %d; Second: %d\n", *f, *s);
}

int main() 
{
    int first = 10;
    int second = 25;
    
    print(&first, &second);

    // a^b^b == a
    first ^= second; // 10^25
    second ^= first; // 25^(10^25) -> 10^25^25 -> 10
    first ^= second; // 10^25^(10^25^25) -> 10^25^(10) -> 25^10^10 -> 25 

    print(&first, &second);

    return 0;
}