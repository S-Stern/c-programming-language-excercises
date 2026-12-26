#include <stdio.h>

int main() {
    int blanks, tabs, newlines;
    blanks = 0;
    tabs = 0;
    newlines = 0;

    for (int c = getchar(); c != EOF; c = getchar()) {
        if (c == ' ') {
            blanks++;
        } else if (c == '\t') {
            tabs++;
        } else if (c == '\n') {
            newlines++;
        }
    }

    printf("Blanks: %d\nTabs: %d\nNewlines: %d\n", blanks, tabs, newlines);
}
