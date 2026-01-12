/**
 * Sorting Algorithm Benchmark
 * Benchmarks quicksort and bubble sort algorithms with various array sizes
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include "sorting_algorithms.h"

#define NUM_SIZES 5

/**
 * Generates a random array of integers
 */
void generate_random_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 10000 + 1;  // Random numbers between 1 and 10000
    }
}

/**
 * Verifies that an array is sorted in ascending order
 */
int is_sorted(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            return 0;  // Not sorted
        }
    }
    return 1;  // Sorted
}

/**
 * Benchmarks a sorting algorithm
 */
double benchmark_algorithm(void (*sort_func)(int[], int), int arr[], int size, const char *algo_name) {
    // Create a copy of the array
    int *arr_copy = (int *)malloc(size * sizeof(int));
    if (arr_copy == NULL) {
        fprintf(stderr, "Memory allocation failed!\n");
        exit(1);
    }
    memcpy(arr_copy, arr, size * sizeof(int));

    // Measure execution time
    clock_t start = clock();

    if (strcmp(algo_name, "Quicksort") == 0) {
        quicksort(arr_copy, 0, size - 1);
    } else {
        sort_func(arr_copy, size);
    }

    clock_t end = clock();
    double execution_time = (double)(end - start) / CLOCKS_PER_SEC;

    // Verify the array is sorted
    if (!is_sorted(arr_copy, size)) {
        fprintf(stderr, "%s failed to sort correctly!\n", algo_name);
        free(arr_copy);
        exit(1);
    }

    free(arr_copy);
    return execution_time;
}

/**
 * Wrapper function for quicksort to match the function pointer signature
 */
void quicksort_wrapper(int arr[], int size) {
    quicksort(arr, 0, size - 1);
}

/**
 * Runs benchmarks for all array sizes
 */
void run_benchmarks() {
    int sizes[NUM_SIZES] = {100, 500, 1000, 2000, 5000};

    printf("======================================================================\n");
    printf("SORTING ALGORITHM BENCHMARK (C Implementation)\n");
    printf("======================================================================\n\n");

    for (int i = 0; i < NUM_SIZES; i++) {
        int size = sizes[i];
        printf("Array size: %d\n", size);
        printf("----------------------------------------------------------------------\n");

        // Allocate and generate random array
        int *arr = (int *)malloc(size * sizeof(int));
        if (arr == NULL) {
            fprintf(stderr, "Memory allocation failed!\n");
            exit(1);
        }
        generate_random_array(arr, size);

        // Benchmark quicksort
        double quicksort_time = benchmark_algorithm(quicksort_wrapper, arr, size, "Quicksort");
        printf("  Quicksort:   %.6f seconds\n", quicksort_time);

        // Benchmark bubble sort
        double bubble_time = benchmark_algorithm(bubble_sort, arr, size, "Bubble Sort");
        printf("  Bubble Sort: %.6f seconds\n", bubble_time);

        // Calculate speedup
        double speedup = (quicksort_time > 0) ? bubble_time / quicksort_time : 0;
        printf("  Speedup:     %.2fx (Quicksort is faster)\n\n", speedup);

        free(arr);
    }

    printf("======================================================================\n");
    printf("Benchmark completed successfully!\n");
    printf("======================================================================\n");
}

int main() {
    // Set random seed for reproducibility
    srand(42);

    run_benchmarks();

    return 0;
}
