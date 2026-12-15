#include <iostream>
#include <string>

int countChar(const std::string& str, char ch) {
    int count = 0;
    for (char c : str) {
        if (c == ch) {
            ++count;
        }
    }
    return count;
}

int main() {

    std::string input;
    char targetChar;

    std::cout << "String: ";
    std::getline(std::cin, input);

    std::cout << "Symbol: ";
    std::cin >> targetChar;

    int occurrences = countChar(input, targetChar);

    std::cout << "Symbol '" << targetChar << "' been found "
              << occurrences << " times." << std::endl;

    return 0;
}
