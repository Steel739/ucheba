#include <iostream>
#include <string>

int main() {

    std::string fullName;
    std::cout << "Write your fullname: ";
    std::getline(std::cin, fullName);

    size_t SpaceA = fullName.find(' ');
    size_t SpaceB = fullName.find(' ', SpaceA + 1);

    std::string surname = fullName.substr(0, SpaceA);
    std::string name = fullName.substr(SpaceA + 1, SpaceB - SpaceA - 1);
    std::string patronymic = fullName.substr(SpaceB + 1);

    std::string result = surname + " " + name[0] + "." + patronymic[0] + ".";

    std::cout << result << std::endl;

    return 0;
}
