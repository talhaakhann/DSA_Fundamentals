# Arrays — DSA Notes (Concepts Only)

## 1. What is an Array?
A collection of elements stored in contiguous memory locations, accessed using an index.

- **Static array**: fixed size, defined at creation (e.g., C arrays).
- **Dynamic array**: resizable (e.g., Python list, Java ArrayList, C++ vector). Grows by reallocating and copying when capacity is exceeded (usually doubles in size).
- **Indexing**: starts at 0 in most languages.
- **Memory layout**: elements sit next to each other, enabling O(1) access via `base_address + index × element_size`.

---

## 2. Time & Space Complexity

| Operation | Time | Notes |
|---|---|---|
| Access by index | O(1) | Direct address calculation |
| Search (unsorted) | O(n) | Linear scan |
| Search (sorted) | O(log n) | Binary search |
| Insert at end | O(1) amortized | Dynamic array resizing cost spread out |
| Insert at start/middle | O(n) | Shifting elements required |
| Delete at end | O(1) | |
| Delete at start/middle | O(n) | Shifting required |
| Space | O(n) | n = number of elements |

---

## 3. Types of Arrays

- **1D Array** — linear list of elements.
- **2D Array / Matrix** — grid, accessed via row & column index.
- **Jagged Array** — array of arrays with varying row lengths.
- **Multi-dimensional Array** — 3D and beyond, used in scientific computing/tensors.

---

## 4. Core Problem-Solving Patterns

### 4.1 Two Pointers
**When to use**: array is sorted, or you need to scan from both ends / track a fast-slow relationship.
**Idea**: maintain two indices that move toward each other or at different speeds.
**Common problems**: pair with given sum, remove duplicates from sorted array, move zeroes, container with most water, 3Sum, reverse array, merge two sorted arrays.

### 4.2 Sliding Window
**When to use**: problems about contiguous subarrays — sums, longest/shortest subarray meeting a condition.
**Types**:
- Fixed-size window (e.g., max sum of every k elements).
- Variable-size window (expand right, shrink left when condition breaks).
**Common problems**: max sum subarray of size k, smallest subarray with sum ≥ target, longest substring without repeating characters, longest subarray with sum ≤ K.

### 4.3 Prefix Sum
**When to use**: multiple range-sum queries, or subarray sum problems.
**Idea**: precompute cumulative sums so any range sum is `prefix[r] - prefix[l-1]`.
**Common problems**: range sum queries, subarray sum equals K (combined with hashing), equilibrium index, product of array except self (prefix × suffix).

### 4.4 Kadane's Algorithm
**When to use**: maximum (or minimum) sum/product of a contiguous subarray.
**Idea**: at each index, decide whether to extend the previous subarray or start fresh — keep a running max.
**Common problems**: maximum subarray sum, maximum product subarray, best time to buy/sell stock (single transaction).

### 4.5 Binary Search on Arrays
**When to use**: sorted array search, or "find minimum/maximum value satisfying a condition" (binary search on the answer space).
**Common problems**: standard search, first/last occurrence, search in rotated sorted array, find peak element, Koko eating bananas, allocate minimum pages, painter's partition problem.

### 4.6 Cyclic Sort
**When to use**: array contains numbers in a known range like `1..n` or `0..n`.
**Idea**: place each number at its "correct" index by swapping, achieving sort in O(n) without extra space.
**Common problems**: find missing number, find duplicate number, find all missing numbers, find the corrupt pair (missing + duplicate).

### 4.7 Dutch National Flag (3-Way Partitioning)
**When to use**: sorting an array with only 3 distinct values (commonly 0, 1, 2).
**Idea**: maintain three regions using low, mid, high pointers; single pass.
**Common problems**: sort colors, partition array around a pivot.

### 4.8 Merge Intervals
**When to use**: problems involving overlapping ranges/intervals.
**Idea**: sort by start time, then merge overlapping intervals in one pass.
**Common problems**: merge intervals, insert interval, non-overlapping intervals, meeting rooms.

### 4.9 Hashing
**When to use**: need O(1) average lookup for "have I seen this value/complement before."
**Common problems**: two sum, subarray sum equals K, longest consecutive sequence, duplicate detection, frequency counting.

### 4.10 Greedy on Arrays
**When to use**: local optimal choice leads to global optimal result.
**Common problems**: jump game, gas station, candy distribution, majority element (Boyer-Moore voting).

---

## 5. Must-Know Problem List (Grouped by Pattern)

| Pattern | Problems |
|---|---|
| Two Pointers | Two Sum II, Remove Duplicates, Move Zeroes, Container With Most Water, 3Sum, 4Sum, Merge Sorted Array |
| Sliding Window | Max Sum Subarray of Size K, Min Size Subarray Sum, Longest Substring Without Repeating Characters |
| Prefix Sum | Range Sum Query, Subarray Sum Equals K, Product of Array Except Self, Equilibrium Index |
| Kadane's | Maximum Subarray, Maximum Product Subarray, Best Time to Buy/Sell Stock |
| Binary Search | Search Rotated Sorted Array, Find Peak Element, First/Last Position, Koko Eating Bananas |
| Cyclic Sort | Missing Number, Find All Duplicates, Find the Duplicate Number, First Missing Positive |
| Dutch Flag | Sort Colors |
| Merge Intervals | Merge Intervals, Insert Interval, Non-overlapping Intervals |
| Hashing | Two Sum, Longest Consecutive Sequence, Contains Duplicate |
| Greedy | Jump Game, Gas Station, Majority Element |
| Matrix | Spiral Matrix, Rotate Image, Set Matrix Zeroes |
| Misc | Trapping Rain Water, Next Permutation, Rotate Array |

---

## 6. Key Tricks & Formulas

- **Rotate array by k**: reverse whole array → reverse first k → reverse remaining (O(n), O(1) space).
- **XOR trick**: `a ^ a = 0`, `a ^ 0 = a` — useful for finding single/missing numbers.
- **Sum formula**: missing number = `n(n+1)/2 - actual_sum`.
- **Boyer-Moore Voting**: track a candidate and a counter; reset candidate when counter hits 0 — finds majority element in O(n) time, O(1) space.
- **Floyd's Cycle Detection**: used to find a duplicate number by treating array values as pointers (works when values are in range `1..n`).
- **Two-pass prefix/suffix**: used when a value at index i depends on info from both sides (e.g., product except self, trapping rain water).
- **Marking technique**: negate value at an index to mark "visited" instead of using extra space (works for positive-number arrays).

---

## 7. Edge Cases to Always Consider

- Empty array
- Single-element array
- All elements identical
- Already sorted / reverse sorted
- Array with negative numbers
- Array with duplicates
- Very large arrays (integer overflow in sum/product)
- k larger than array length (in rotation-type problems, use `k % n`)

---

## 8. General Complexity Strategy

- Brute force nested loops → **O(n²)**: always mention this first, then optimize.
- Sorting the array first often unlocks two-pointer or greedy approaches → **O(n log n)**.
- Hashing trades **space for time**, bringing many O(n²) problems down to **O(n)**.
- "Minimum/maximum X such that condition holds" → think **binary search on the answer**, giving **O(n log(range))**.
- Aiming for **O(1) extra space**? Look for: two pointers, XOR, in-place marking, or swapping-based techniques (cyclic sort, Dutch flag).

---

## 9. Interview Approach Checklist

1. **Clarify** constraints: Is the array sorted? Are duplicates allowed? Any negative numbers? What's the size range?
2. **State brute force** first — shows structured thinking — then optimize.
3. **Identify the pattern** using section 4/5 above before jumping to code.
4. **Discuss complexity** (time + space) after explaining the approach.
5. **Dry-run** on a small example, including at least one edge case.
6. **Anticipate follow-ups**: "Can you do this in O(1) space?", "What if the array is a live stream (no full array in memory)?", "What if there are duplicates/negatives?"