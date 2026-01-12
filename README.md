# AI_Projects
A repository for AI projects

## Sorting Algorithm Benchmark

This project benchmarks two classic sorting algorithms: **Quicksort** and **Bubble Sort**.

### Files

- `sorting_algorithms.py` - Contains implementations of quicksort and bubble sort
- `benchmark.py` - Benchmarking script that tests both algorithms with various array sizes

### Algorithms

**Quicksort**: A divide-and-conquer algorithm with average time complexity of O(n log n)

**Bubble Sort**: A simple comparison-based algorithm with time complexity of O(n²)

### Usage

Run the benchmark:

```bash
python benchmark.py
```

The benchmark will test both algorithms with arrays of sizes: 100, 500, 1000, 2000, and 5000 elements.

### Expected Results

Quicksort should significantly outperform Bubble Sort, especially on larger arrays, due to its superior time complexity.
