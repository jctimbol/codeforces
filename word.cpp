#include <iostream>
#include <cctype>

int main() {
    int counter = 0;
    std::string word;
    std::cin >> word;

    int half = word.length()/2;

    for (char c : word) {
        if (c >= 'A' && c <= 'Z') {
            counter++;
            if (counter > half) {
                for (char &ch : word) {
                    ch = std::toupper(static_cast<unsigned char>(ch));
                }
                std::cout << word;
                return 0;
            }
        }
    }

    for (char &ch : word) {
        ch = std::tolower(static_cast<unsigned char>(ch));
    }
    std::cout << word;
    return 0;
}