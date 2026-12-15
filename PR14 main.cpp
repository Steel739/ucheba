#include <iostream>
#include <cstdlib>
long long gcd(long long a, long long b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

long long nod(long long a, long long b) {
    return gcd(llabs(a), llabs(b));
}

int main() {
    struct Test { long long a, b, expected; const char* note; };

    const Test tests[] = {
        { 48,  36,  12, "casual case" },
        {  1,   1,   1, "unit and unit" },
        {  1,  99,   1, "unit and number" },
        {  0,   5,   5, "zero and number" },
        {  0,   0,   0, "empty massive: both are zero" },
        {-48,  36,  12, "negative and positive" },
        { 48, -36,  12, "positive and negative" },
        {-48, -36,  12, "both are negative" },
        {  7,   7,   7, "equal numbers" },
        { 17,   4,   1, "mutually simple" }
    };

    const int n = sizeof(tests) / sizeof(tests[0]);

    for (int i = 0; i < n; ++i) {
        long long got = nod(tests[i].a, tests[i].b);
        const char* status = (got == tests[i].expected) ? "OK  " : "FAIL";
        std::cout << status << " GCD(" << tests[i].a << ", " << tests[i].b
                  << ") = " << got
                  << " (been expected " << tests[i].expected << ") — "
                  << tests[i].note << '\n';
    }
    return 0;
}
