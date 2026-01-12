# AI_Projects
A repository for AI projects

## Sorting Algorithm Benchmark

This project benchmarks two classic sorting algorithms: **Quicksort** and **Bubble Sort**, implemented in both **Python** and **C**.

### Algorithms

**Quicksort**: A divide-and-conquer algorithm with average time complexity of O(n log n)

**Bubble Sort**: A simple comparison-based algorithm with time complexity of O(n²)

### Python Implementation

**Files:**
- `sorting_algorithms.py` - Contains implementations of quicksort and bubble sort
- `benchmark.py` - Benchmarking script that tests both algorithms with various array sizes

**Usage:**

```bash
python benchmark.py
```

### C Implementation

**Files:**
- `sorting_algorithms.h` - Header file with function declarations
- `sorting_algorithms.c` - Implementation of quicksort and bubble sort
- `benchmark.c` - Benchmarking program that tests both algorithms
- `Makefile` - Build configuration

**Usage:**

```bash
# Compile the program
make

# Run the benchmark
make run

# Or run directly
./benchmark

# Clean build artifacts
make clean
```

### Test Configuration

The benchmark tests both algorithms with arrays of sizes: 100, 500, 1000, 2000, and 5000 elements.

### Expected Results

Quicksort should significantly outperform Bubble Sort, especially on larger arrays, due to its superior time complexity. The performance gap increases dramatically as array size grows.
