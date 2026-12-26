#include "../exercise.h"

constexpr unsigned long long fibonacci(int i) {
    unsigned long long a = 0, b = 1;
    for (int k = 0; k < i; ++k) {
        auto next = a + b;
        a = b;
        b = next;
    }
    return a;
}

int main(int argc, char **argv) {
    constexpr auto FIB20 = fibonacci(20);
    ASSERT(FIB20 == 6765, "fibonacci(20) should be 6765");
    std::cout << "fibonacci(20) = " << FIB20 << std::endl;

    constexpr auto ANS_N = 90;
    constexpr auto ANS = fibonacci(ANS_N);
    std::cout << "fibonacci(" << ANS_N << ") = " << ANS << std::endl;

    return 0;
}
