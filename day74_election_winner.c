#include <stdio.h>
#include <string.h>
int main() {
    char *votes[] = {"john", "johnny", "jackie", "johnny", "john", "jackie", "jamie", "jamie", "john", "johnny", "jamie", "johnny", "john"};
    int n = sizeof(votes)/sizeof(votes[0]);
    int max_votes = 0; char winner[50] = "";
    for (int i = 0; i < n; i++) {
        int count = 1;
        for (int j = i + 1; j < n; j++) { if (strcmp(votes[i], votes[j]) == 0) count++; }
        if (count > max_votes) { max_votes = count; strcpy(winner, votes[i]); }
        else if (count == max_votes && strcmp(votes[i], winner) < 0) { strcpy(winner, votes[i]); }
    }
    printf("Winner: %s\n", winner);
    return 0;
}
