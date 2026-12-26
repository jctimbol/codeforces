#include <iostream>
#include <string>
#include <algorithm>

int main() {
    int students, time;
    std::string queue;
    std::cin >> students >> time >> queue;
   
    for (int j = 0; j < time; j++) {
        int i = 0;
        while (i < students) {
            char s1 = queue[i], s2 = queue[i+1];

            if (s1 == 'B' && s2 == 'G') {
                queue[i] = s2;
                queue[i+1] = s1;
                i += 1;
            }
            i += 1;
        }
    }

    std::cout << queue;
    
    return 0;
}

