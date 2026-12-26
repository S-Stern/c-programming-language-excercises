#include <stdio.h>

int main() {
    int lastb = 0;
    
    for (int c = getchar(); c != EOF; c = getchar()) {
        if (lastb) {
            if (c == ' ')
              continue;
            lastb = 0;
        } else {
            if (c == ' ') 
              lastb = 1;
        }
        putchar(c);
    }
}
