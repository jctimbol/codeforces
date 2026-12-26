#include <iostream>
#include <string>

int main() {
    int year;
    std::cin>>year;
    for (int i = year+1; i<9877; i++) {
        bool seen[10] = {false};
        bool unique = true;
        std::string yearStr = std::to_string(i);
        for (char c : yearStr) {
            int digit = c - '0';
            if (seen[digit]) {
                unique = false;
                break;
            }
            else {
                seen[digit] = true;
            }
        }

        if (unique) {
            std::cout << yearStr;
            break;
        }
    }
    return 0;
}