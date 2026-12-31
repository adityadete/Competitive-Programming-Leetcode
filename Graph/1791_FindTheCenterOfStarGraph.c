/*
    LeetCode 1791. Find Center of Star Graph
    Difficulty: Easy
*/

#include <stdio.h>

int findCenter(int** edges, int edgesSize, int* edgesColSize)
{
    if(edges[0][0] == edges[1][0] ||
       edges[0][0] == edges[1][1])
    {
        return edges[0][0];
    }

    return edges[0][1];
}

int main()
{
    int e1[] = {1, 2};
    int e2[] = {2, 3};
    int e3[] = {4, 2};

    int* edges[] = {e1, e2, e3};

    int edgesColSize[] = {2, 2, 2};

    printf("%d", findCenter(edges, 3, edgesColSize));

    return 0;
}