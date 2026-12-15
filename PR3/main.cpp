#include <iostream>
#include <string>

int main() {
    std::setlocale(LC_ALL, "Russian");

    std::string firstName;
    std::string lastName;
    size_t maxLength;

    std::cout << "Ââåäèòå èìÿ: ";
    std::cin >> firstName;

    std::cout << "Ââåäèòå ôàìèëèþ: ";
    std::cin >> lastName;

    std::cout << "Ââåäèòå ìàêñèìàëüíóþ äëèíó ïàðîëÿ: ";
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

    std::cout << "Ñãåíåðèðîâàííûé ïàðîëü: " << password << std::endl;

    return 0;
}
