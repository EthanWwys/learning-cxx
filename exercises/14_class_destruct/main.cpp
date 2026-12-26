#include "../exercise.h"

// READ: 析构函数 <https://zh.cppreference.com/w/cpp/language/destructor>
// READ: RAII <https://learn.microsoft.com/zh-cn/cpp/cpp/object-lifetime-and-resource-management-modern-cpp?view=msvc-170>

/// @brief 任意缓存容量的斐波那契类型。
/// @details 可以在构造时传入缓存容量，因此需要动态分配缓存空间。
class DynFibonacci {
    size_t *cache;
    int cached;
    int capacity;

public:
    explicit DynFibonacci(int n) : cache(new size_t[n]{}), cached(n > 1 ? 1 : n - 1), capacity(n) {
        if (n > 1) cache[1] = 1;
    }

    DynFibonacci(DynFibonacci const &) = delete;
    DynFibonacci &operator=(DynFibonacci const &) = delete;

    ~DynFibonacci() {
        delete[] cache;
    }

    size_t get(int i) {
        ASSERT(cache && i >= 0 && i < capacity, "index out of bounds");
        while (cached < i) {
            ++cached;
            cache[cached] = cache[cached - 1] + cache[cached - 2];
        }
        return cache[i];
    }
};

int main(int argc, char **argv) {
    DynFibonacci fib(12);
    ASSERT(fib.get(10) == 55, "fibonacci(10) should be 55");
    std::cout << "fibonacci(10) = " << fib.get(10) << std::endl;
    return 0;
}
