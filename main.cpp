#include <iostream>
#include <string>

int main() {
    std::setlocale(LC_ALL, "Russian");

    std::string firstName;
    std::string lastName;
    size_t maxLength;

    std::cout << "¬ведите им€: ";
    std::cin >> firstName;

    std::cout << "¬ведите фамилию: ";
    std::cin >> lastName;

    std::cout << "¬ведите максимальную длину парол€: ";
    std::cin >> maxLength;

    std::string password = "";
    size_t i = 0;
    size_t j = 0;

    while (password.length() < maxLength && (i < firstName.length() || j < lastName.length())) {
        if (i < firstName.length() && password.length() < maxLength) {
            password += firstName[i];
            i++;
        }
        if (j < lastName.length() && password.length() < maxLength) {
            password += lastName[j];
            j++;
        }
    }

    std::cout << "—генерированный пароль: " << password << std::endl;

    return 0;
}
