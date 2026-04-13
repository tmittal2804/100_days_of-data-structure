#include <stdio.h>
#include <string.h>
int main() {
    char str[] = "programming";
    int count[256] = {0};
    for(int i = 0; str[i] != '\0'; i++) {
        if (count[(int)str[i]] == 1) { printf("First repeated: %c\n", str[i]); return 0; }
        count[(int)str[i]]++;
    }
    printf("No repeated characters.\n");
    return 0;
}
