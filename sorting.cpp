#include "sorting.h"

#include <vector>

void quick_sort(std::span<int> arr, const int low, const int high)
{
    if (low >= high)
    {
        return;
    }
    int mid = split(arr, low, high);
    quick_sort(arr, low, mid - 1);
    quick_sort(arr, mid + 1, high);
}

int split(std::span<int> arr, const int low, const int high)
{
    int pivot = arr[high];
    int mid = low - 1;
    for(int j = low; j <= high; ++j)
    {
        if(pivot >= arr[j]) {
            ++mid;
            if (mid != j) {
                swap(arr, mid, j);
            }
        }
    }
    return mid;
}

void swap(std::span<int> arr, int a, int b)
{
    const int temp = arr[a];
    arr[a] = arr[b];
    arr[b] = temp;
}

void merge(std::span<int> arr, int left, int mid, int right) {

    int n1 = mid - left + 1;
    int n2 = right - mid;

    std::vector<int> L(n1), R(n2);

    for (int i = 0; i < n1; ++i)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; ++j)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0;
    int k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k++] = L[i++];
        }
        else {
            arr[k++] = R[j++];
        }
    }

    while (i < n1) {
        arr[k++] = L[i++];
    }

    while (j < n2) {
        arr[k++] = R[j++];
    }
}

void merge_sort(std::span<int> arr, int left, int right) {

    if (left >= right)
        return;

    int mid = left + (right - left) / 2;
    merge_sort(arr, left, mid);
    merge_sort(arr, mid + 1, right);
    merge(arr, left, mid, right);
}
