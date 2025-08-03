//
// Created by googl on 03.08.2025.
//

#ifndef SORTING_H
#define SORTING_H

#include <span>

void swap(std::span<int> arr, int a, int b);

int split(std::span<int> arr, int low, int high);

void quick_sort(std::span<int> arr, int low, int high);

inline void qsort(std::span<int> arr) {quick_sort(arr, 0, arr.size() - 1);}

void merge(std::span<int> arr, int left, int mid, int right);

void merge_sort(std::span<int> arr, int left, int right);

inline void msort(std::span<int> arr) {merge_sort(arr, 0, arr.size() - 1);}


#endif //SORTING_H
