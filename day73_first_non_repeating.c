#include <stdio.h>
#include <string.h>
int main() {
    char str[] = "swiss";
    int count[256] = {0};
    for(int i = 0; str[i] != '\0'; i++) count[(int)str[i]]++;
    for(int i = 0; str[i] != '\0'; i++) {
        if (count[(int)str[i]] == 1) { printf("First non-repeating: %c\n", str[i]); return 0; }
    }
    printf("All characters repeat.\n");
    return 0;
}
