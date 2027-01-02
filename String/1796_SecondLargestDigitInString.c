
/*
    LeetCode 1796. Second Largest Digit in a String
    Approach: Single Traversal
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int secondHighest(char* s) 
{
    int largest = -1, secondLargest = -1;

    for(int i = 0; i < strlen(s); i++)
    {
        if (!isdigit(s[i]))
        {
            continue;
        }

        int digit = s[i] - '0';

        if(digit > largest)
        {
            secondLargest = largest;
            largest = digit;
        }
        else if(digit < largest && digit > secondLargest)
        {
            secondLargest = digit;
        }
    }

    return secondLargest;
}

int main()
{
    char s[] = "dfa12321afd";

    printf("Second Largest Digit: %d\n", secondHighest(s));

    return 0;
}

