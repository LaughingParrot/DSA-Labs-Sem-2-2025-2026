#include "intMerge.h"
#include <stdlib.h>

void merge(int arr[], int low, int mid, int high)
{
    int spaceSize = high - low + 1;
    int *exSpace = malloc(sizeof(int) * spaceSize);
    mergeAux(arr, low, mid, arr, mid + 1, high, exSpace, 0, high - low);
    for (int i = 0; i < spaceSize; i++)
    {
        arr[low + i] = exSpace[i];
    }
    free(exSpace);
}