/*
    278. First Bad Version
    Approach: Binary Search
    Time Complexity: O(log n)
    Space Complexity: O(1)
*/

#include <stdio.h>
#include <stdbool.h>

int firstBad = 3;

// API function
bool isBadVersion(int version)
{
    return version >= firstBad;
}

int firstBadVersion(int n)
{
    int low = 1, high = n;

    while(low < high)
    {
        int mid = low + (high - low) / 2;

        if(isBadVersion(mid))
        {
            high = mid;
        }
        else
        {
            low = mid + 1;
        }
    }

    return low;
}

int main()
{
    int n = 5;

    printf("First Bad Version: %d\n", firstBadVersion(n));

    return 0;
}