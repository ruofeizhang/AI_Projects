"""
Sorting Algorithm Benchmark
This script benchmarks quicksort and bubble sort algorithms with various array sizes.
"""

import time
import random
from sorting_algorithms import quicksort, bubble_sort


def generate_random_array(size):
    """Generate a random array of integers."""
    return [random.randint(1, 10000) for _ in range(size)]


def benchmark_algorithm(algorithm, arr, algorithm_name):
    """
    Benchmark a sorting algorithm.

    Args:
        algorithm: The sorting function to benchmark
        arr: The array to sort
        algorithm_name: Name of the algorithm for display

    Returns:
        Execution time in seconds
    """
    arr_copy = arr.copy()
    start_time = time.time()
    sorted_arr = algorithm(arr_copy)
    end_time = time.time()
    execution_time = end_time - start_time

    # Verify the array is sorted
    assert sorted_arr == sorted(arr), f"{algorithm_name} failed to sort correctly!"

    return execution_time


def run_benchmarks():
    """Run benchmarks for quicksort and bubble sort with various array sizes."""
    # Array sizes to test
    sizes = [100, 500, 1000, 2000, 5000]

    print("=" * 70)
    print("SORTING ALGORITHM BENCHMARK")
    print("=" * 70)
    print()

    for size in sizes:
        print(f"Array size: {size:,}")
        print("-" * 70)

        # Generate random array
        arr = generate_random_array(size)

        # Benchmark quicksort
        quicksort_time = benchmark_algorithm(quicksort, arr, "Quicksort")
        print(f"  Quicksort:   {quicksort_time:.6f} seconds")

        # Benchmark bubble sort
        bubble_time = benchmark_algorithm(bubble_sort, arr, "Bubble Sort")
        print(f"  Bubble Sort: {bubble_time:.6f} seconds")

        # Calculate speedup
        speedup = bubble_time / quicksort_time if quicksort_time > 0 else 0
        print(f"  Speedup:     {speedup:.2f}x (Quicksort is faster)")
        print()

    print("=" * 70)
    print("Benchmark completed successfully!")
    print("=" * 70)


if __name__ == "__main__":
    # Set random seed for reproducibility
    random.seed(42)
    run_benchmarks()
