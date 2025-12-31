#include <stdio.h>

/*
 * If we know the range of numbers, for instance from 1 to 10,
 * then we can find duplicate number even in unsorted array
 * using xor bitwise operator
*/

int rangeStart = 1; 
int rangeEnd = 10;

// 4, 10, 5, 1, (9), 2, 3, 7, 6, 8, (9)
int arr[] = {4,10,5,1,9,2,3,7,6,8,9};
int len = sizeof(arr) / sizeof(arr[0]);

int main() 
{
    int dup = 0;

    for (int i = rangeStart; i <= rangeEnd; i++) {
        // "appending" possible numbers
        dup ^= i;
        // got dup = 0^1^2^3^4^5^6^7^8^9^10 
    }

    for (int i = 0; i < len; i++) {
        // "appending" numbers from array 
        dup ^= arr[i];
        // in this example in first iteration 
        // we remove number 4 from dup
        // dup = 0^1...^4...^10^(4)
        // remember a^b^b == a -> 0^4^4 == 0
        // got dup = 0^1^2^3^5^6^7^8^9^10, 4 removed 
    }

    // At the end we got dup = 0^9
    // And any value XOR 0 = that value
    // So 0^9 = 9 and its our duplicate
    
    for (int i = 0; i < len; i++) {
        printf("%d ", arr[i]);
    }
    
    printf("\nDuplicate is %d\n", dup);

    return 0;
}