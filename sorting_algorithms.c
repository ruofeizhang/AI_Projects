/**
 * Sorting Algorithms Implementation
 * Implements quicksort and bubble sort algorithms in C
 */

#include "sorting_algorithms.h"

/**
 * Swaps two integers
 */
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

/**
 * Partitions the array for quicksort using the last element as pivot
 */
int partition(int arr[], int low, int high) {
    int pivot = arr[high];  // Choose last element as pivot
    int i = low - 1;  // Index of smaller element

    for (int j = low; j < high; j++) {
        // If current element is smaller than or equal to pivot
        if (arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

/**
 * Implements quicksort algorithm using divide-and-conquer
 */
void quicksort(int arr[], int low, int high) {
    if (low < high) {
        // Partition the array and get the partition index
        int pi = partition(arr, low, high);

        // Recursively sort elements before and after partition
        quicksort(arr, low, pi - 1);
        quicksort(arr, pi + 1, high);
    }
}

/**
 * Implements bubble sort algorithm
 */
void bubble_sort(int arr[], int n) {
    int swapped;

    for (int i = 0; i < n - 1; i++) {
        swapped = 0;

        // Last i elements are already in place
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
                swapped = 1;
            }
        }

        // If no swaps were made, array is sorted
        if (swapped == 0) {
            break;
        }
    }
}
