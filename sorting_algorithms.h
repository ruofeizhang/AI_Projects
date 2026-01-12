/**
 * Sorting Algorithms Header
 * Contains declarations for quicksort and bubble sort implementations
 */

#ifndef SORTING_ALGORITHMS_H
#define SORTING_ALGORITHMS_H

#include <stddef.h>

/**
 * Sorts an array using the quicksort algorithm
 * Time complexity: O(n log n) average case, O(n²) worst case
 *
 * @param arr Array to sort
 * @param low Starting index
 * @param high Ending index
 */
void quicksort(int arr[], int low, int high);

/**
 * Sorts an array using the bubble sort algorithm
 * Time complexity: O(n²)
 *
 * @param arr Array to sort
 * @param n Size of the array
 */
void bubble_sort(int arr[], int n);

/**
 * Helper function to partition array for quicksort
 *
 * @param arr Array to partition
 * @param low Starting index
 * @param high Ending index
 * @return Partition index
 */
int partition(int arr[], int low, int high);

/**
 * Helper function to swap two integers
 *
 * @param a Pointer to first integer
 * @param b Pointer to second integer
 */
void swap(int *a, int *b);

#endif /* SORTING_ALGORITHMS_H */
