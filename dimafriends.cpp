#include <iostream>

int main() {
    int friends, ways=0;
    std::cin>>friends;

    int fingers=0, i=friends;
    while (i--) {
        int hand;
        std::cin>>hand;
        fingers+=hand;
    }

    for(i=1;i<=5;i++) {
        int totalFingers = i + fingers;
        int totalFriends = friends+1;

        if (totalFingers % totalFriends != 1) {
            ways++;
        }
        
    }
    std::cout<<ways;

    return 0;
}

