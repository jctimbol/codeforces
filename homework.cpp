#include <iostream>
#include <string>

int main() {
    int tests;
    std::cin>>tests;

    for (int i = 0; i < tests; i++) {
        int s1len, s2len;
        std::string s1, s2, dist;
        std::cin>>s1len>>s1>>s2len>>s2>>dist;
        int j = 0;
        for (char c : dist) {
            if (c == 'V') {
                s1.insert(0, 1, s2[j]);
            }
            else {
                s1 += s2[j];
            }
            j += 1;
        }
        std::cout << s1 << '\n';
    }

    return 0;
}