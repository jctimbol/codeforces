//input: number of vectors, then the vectors
//output: "YES" or "NO" 

#include <iostream>

int main() {
    int numVectors, sumX = 0, sumY = 0, sumZ = 0;
    std::cin >> numVectors;

    if (numVectors < 0) {
        std::cout << "NO";
        return 0;
    }

    for (int i = 0; i < numVectors; i++) {
        int x, y, z;
        std::cin >> x >> y >> z;
        sumX += x;
        sumY += y;
        sumZ += z;
    }

    if (sumX == 0 && sumY ==  0 && sumZ == 0) {
        std::cout << "YES";
    }
    else {
        std::cout << "NO";
    }

    return 0;
}