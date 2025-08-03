#include <chrono>
#include <iostream>
#include <numeric>
#include <print>
#include <random>
#include <thread>

#include "sorting.h"

class Timer {
    std::chrono::time_point<std::chrono::high_resolution_clock> start;
public:
    explicit Timer() : start(std::chrono::high_resolution_clock::now()) {}
    ~Timer()
    {
        auto end = std::chrono::high_resolution_clock::now();
        auto duration = std::chrono::duration_cast<std::chrono::microseconds>(end - start);
        std::println("time is {}", duration);
    }
};

void some_sort(std::span<int> arr, std::string name, void(*f)(std::span<int>))
{
    std::println("{}", name);
    Timer t;
    f(arr);
}

void test_quick_sort(std::span<int> v)
{
    some_sort(v, "quick_sort", &qsort);
}

void test_merge_sort(std::span<int> v)
{
    some_sort(v, "merge_sort", &msort);
}

void stop()
{
    std::this_thread::sleep_for(std::chrono::minutes(4));
    std::cerr << "timeout 4 minutes" << std::endl;
    exit(0);
}

int main()
{
    std::vector<int> v(1000000);
    std::iota(v.begin(), v.end(), 0);
    std::shuffle(v.begin(), v.end(), std::mt19937(std::random_device()()));
    auto v2 = v;
    test_merge_sort(v);
    test_quick_sort(v2);
    auto t = std::thread(stop);
    t.detach();
    return 0;
}