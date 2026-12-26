#include <iostream>

int main() {
    int lights[10];
    int state[10] = {0};

    for (int i = 0; i < 9; i++) {
        std::cin >> lights[i];
    }

    for (int i = 0; i < 9; i++) {
        // above = i-3
        // left = i-1 and not 0, 3, 6
        // right = i+1 and not 2, 5, 8
        // below = i+3

        if (i >= 3) {
            state[i-3] += lights[i];
        }
        if (i >= 1 && i != 0 && i != 3 && i != 6) {
            state[i-1] += lights[i];
        }
        if (i < 8 && i != 2 && i != 5 && i != 8) {
            state[i+1] += lights[i];
        }
        if (i < 6) {
            state[i+3] += lights[i];
        }
        state[i] += lights[i];
    }

    for (int i = 0; i < 9; i++) {
        if (i % 3 == 0 && i < 8 && i > 0) {
            std::cout << std::endl;
        }
        if (state[i] % 2 == 0) {
            std::cout << 1;
        }
        else {
            std::cout << 0;
        }
    }

    return 0;
}