# Merge Sort in C

## Overview
This project implements the Merge Sort algorithm in C. Merge Sort is a divide-and-conquer sorting technique that divides an array into smaller subarrays, recursively sorts them, and merges them to produce a sorted array.

The program accepts user input for array size and elements, sorts them using Merge Sort, and displays the sorted output.

---

## Algorithm

Merge Sort works as follows:

1. Divide the array into two halves.
2. Recursively apply Merge Sort to each half.
3. Merge the two sorted halves into a single sorted array.

---

## Functions

### mergeSort(int a[], int low, int high)
- Recursively divides the array.
- Finds the midpoint.
- Calls itself for left and right halves.
- Calls merge() to combine sorted halves.

### merge(int a[], int low, int mid, int high)
- Merges two sorted subarrays:
  - Left: low to mid
  - Right: mid+1 to high
- Uses a temporary array.
- Copies sorted values back to the original array.

---

Input:

Enter the size of the array: 5
Enter 5 elements of the array: 4 2 7 1 5

Output:

1 2 4 5 7


---

## Complexity

Time Complexity:
- Best Case: O(n log n)
- Average Case: O(n log n)
- Worst Case: O(n log n)

Space Complexity:
- O(n)

---

## Author
Sanika K S  
B.Tech Student  

---

This project is developed for academic and learning purposes.


