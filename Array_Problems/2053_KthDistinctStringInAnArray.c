/*
    2053. Kth Distinct String in an Array
    Approach: Brute Force (Frequency Array)
*/

#include <stdio.h>
#include <string.h>

char* kthDistinct(char** arr, int arrSize, int k) 
{
    int freqArr[arrSize];

    for(int i = 0; i < arrSize; i++)
    {
        int frequency = 0;

        for(int j = 0; j < arrSize; j++)
        {
            if(strcmp(arr[i], arr[j]) == 0)
            {
                frequency++;
            }
        }

        freqArr[i] = frequency;
    }

    int count = 0;

    for(int i = 0; i < arrSize; i++)
    {
        if(freqArr[i] == 1)
        {
            count++;

            if(count == k)
            {
                return arr[i];
            }
        }
    }

    return "";
}

int main()
{
    char* arr[] = {"d", "b", "c", "b", "c", "a"};

    int arrSize = sizeof(arr) / sizeof(arr[0]);
    int k = 2;

    char* result = kthDistinct(arr, arrSize, k);

    printf("Kth Distinct String: %s\n", result);

    return 0;
}