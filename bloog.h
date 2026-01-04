#include <iostream>

#define bloog char *

bool bloogcmp(bloog s, bloog t) {
    bool blen = true;

    while (*s != '\0' || *t != '\0') {
        if (*s == *t) {
            blen = true;
        }
        else {
            blen = false;
            break;
        }

        s = s+1;
        t = t+1; 
    }

    return blen;
}

int blooglen(bloog s) {
    int num = 0;
    while (*s != '\0') {
        num += 1;
        s = s+1;
    }

    return num;
}

void printbloog(bloog s) {
    while (*s != '\0') {
        std::cout << *s;
        s = s + 1;
    }
    std::cout << std::endl;
}

void printbloog(int s) {
    std::cout << s << std::endl;
}

