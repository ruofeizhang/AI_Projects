"""
Sorting Algorithms Implementation
This module contains implementations of quicksort and bubble sort algorithms.
"""

def quicksort(arr):
    """
    Implements the quicksort algorithm using a divide-and-conquer approach.

    Args:
        arr: List of comparable elements to sort

    Returns:
        Sorted list in ascending order
    """
    if len(arr) <= 1:
        return arr

    pivot = arr[len(arr) // 2]
    left = [x for x in arr if x < pivot]
    middle = [x for x in arr if x == pivot]
    right = [x for x in arr if x > pivot]

    return quicksort(left) + middle + quicksort(right)


def bubble_sort(arr):
    """
    Implements the bubble sort algorithm.

    Args:
        arr: List of comparable elements to sort

    Returns:
        Sorted list in ascending order
    """
    arr = arr.copy()  # Create a copy to avoid modifying the original
    n = len(arr)

    for i in range(n):
        swapped = False
        for j in range(0, n - i - 1):
            if arr[j] > arr[j + 1]:
                arr[j], arr[j + 1] = arr[j + 1], arr[j]
                swapped = True

        # If no swaps were made, the array is already sorted
        if not swapped:
            break

    return arr
