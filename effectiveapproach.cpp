#include <iostream>
#include <vector>

int main() {
    int length;
    std::cin >> length;

    std::vector<int> searches(length+1, 0);

    for (int i = 0; i < length; i++) {
        int num;
        std::cin >> num;
        searches[num] = i+1;
    }
    
    int queries;
    long long v = 0LL, p = 0LL;
    std::cin >> queries;

    for (int i = 0; i < queries; i++) {
        int num;
        std::cin >> num;
        v += searches[num];
        p += (length - searches[num] + 1);
    }

    std::cout << v << " " << p;

    return 0;
}