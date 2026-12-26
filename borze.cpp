#include <iostream>
#include <string>

int main() {
    std::string borze, res;
    std::cin >> borze;

    int i = 0;
    while (i < borze.length() - 1) {
        if (borze[i] == '.') {
            res += '0';
        }
        else if (borze[i] == '-' && borze[i+1] == '.') {
            res += '1';
            i += 1;
        }
        else if (borze[i] == '-' && borze[i+1] == '-') {
            res += '2';
            i += 1;
        }
        i += 1;
    }
    if (i == borze.length() - 1 && borze[i] == '.') {
        res += '0';
    }
    
    std::cout << res;
    return 0;
}