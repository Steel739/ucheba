#include <iostream>
#include <vector>

int main() {
    std::vector<int> vec = {1, 5, 56, 34, 12, 69, 34, 4, 35, 76};

    int evenSum = 0;
    for (auto it = vec.begin(); it != vec.end(); ++it) {
        if (*it % 2 == 0) {
            evenSum += *it;
        }
}
    std::cout << "Summa chetnyh elementov: " << evenSum << std::endl;

    for (auto it = vec.begin(); it != vec.end(); ++it) {
        if (*it % 2 == 0) {
            continue;
        }
        *it = *it + 1;
}

    std::cout << "Poluchennyj vector: ";
    for (auto it = vec.cbegin(); it != vec.cend(); ++it) {
        std::cout << *it << " ";
}
    std::cout << std::endl;

    std::cout << "V obratnom poryadke: ";
    for (auto it = vec.crbegin(); it != vec.crend(); ++it) {
        std::cout << *it << " ";
}
    std::cout << std::endl;

    return 0;
}
