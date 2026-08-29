#include <stdio.h>
int main() {
    for (int i = 65; i <= 122; i++) {
        if (i >= 91 && i <= 96) {
            continue;
        }
        printf("Character: %c | ASCII Value: %d\n", i, i);
    }
    return 0;
}
