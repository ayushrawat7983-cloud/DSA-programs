#include<stdio.h>

/*
    Function: partition
    -------------------
    This function places the pivot element at its correct position
    in the sorted array and places all smaller elements to the left
    and all greater elements to the right of the pivot.

    Parameters:
    arr  -> array to be sorted
    low  -> starting index
    high -> ending index

    Returns:
    Index of the pivot after placing it correctly
*/
int partition(int arr[], int low, int high);

/*
    Function: quicksort
    -------------------
    This function recursively sorts the array using Quick Sort algorithm.

    Parameters:
    arr  -> array to be sorted
    low  -> starting index
    high -> ending index
*/
void quicksort(int arr[], int low, int high);

int main()
{
    // Initial unsorted array
    int arr[5] = {20, 50, 10, 40, 30};
    int n = 5;

    // Calling quicksort function
    quicksort(arr, 0, n - 1);

    // Printing sorted array
    printf("Sorted array is:\n");
    for(int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}

void quicksort(int arr[], int low, int high)
{
    // Base condition: array has more than one element
    if(low < high)
    {
        // Partition the array and get pivot index
        int p = partition(arr, low, high);

        // Recursively sort left subarray
        quicksort(arr, low, p - 1);

        // Recursively sort right subarray
        quicksort(arr, p + 1, high);
    }
}

int partition(int arr[], int low, int high)
{
    // Choosing first element as pivot
    int pivot = arr[low];

    // i starts from next position of pivot
    int i = low + 1;

    // j starts from end of array
    int j = high;

    int temp;

    // Rearranging elements around pivot
    while(i <= j)
    {
        // Move i forward until element greater than pivot is found
        while(i <= high && arr[i] <= pivot)
        {
            i++;
        }

        // Move j backward until element smaller than pivot is found
        while(j >= low && arr[j] > pivot)
        {
            j--;
        }

        // Swap elements at i and j if needed
        if(i < j)
        {
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    // Place pivot at its correct position
    temp = arr[low];
    arr[low] = arr[j];
    arr[j] = temp;

    return j; // Return pivot index
}
