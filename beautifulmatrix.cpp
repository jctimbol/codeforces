#include <iostream>
#include <cmath>

int main() {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            int num;
            std::cin >> num;
            if (num == 1) {
                std::cout << std::abs(j-2) + std::abs(i-2);
            }
        }
    }
    return 0;
}