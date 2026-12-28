#include <iostream>
#include <cmath>
int main() {
    int children;
    std::cin>>children;

    int candies;
    std::cin>>candies;

    int maxRounds = 0, maxIndex = 0;

    for(int i= 0; i < children;i++ ) {
        int child;
        std::cin>>child;
        float rounds = std::ceil(static_cast<float>(child)/candies);
        if(rounds >= maxRounds) {
            maxRounds = rounds;
            maxIndex = i+1;
        }
    }

    
    std::cout << maxIndex;
    
    
    return 0;
}