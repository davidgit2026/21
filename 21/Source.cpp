#include <iostream>
#include <cstring>
int main() {
    const int SIZE = 100;
    char str[SIZE];

    std::cout << "vvesti stroky: ";
    std::cin.getline(str, SIZE);
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    std::cout << "kolichestvo simvolov: " << length << std::endl;
    std::cout << "stroka v obratnom poradke: ";
    for (int i = length - 1; i >= 0; i--) {
        std::cout << str[i];
    }
    std::cout << std::endl;
    return 0;
}