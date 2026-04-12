#include <stdio.h>
#define SIZE 10
int hashArray[SIZE];
void init() { for(int i=0; i<SIZE; i++) hashArray[i] = -1; }
void insert(int key) {
    int hashIndex = key % SIZE, i = 0;
    while (hashArray[(hashIndex + i * i) % SIZE] != -1) i++;
    hashArray[(hashIndex + i * i) % SIZE] = key;
}
void display() {
    for(int i=0; i<SIZE; i++) if(hashArray[i] != -1) printf("(%d, %d) ", i, hashArray[i]);
    printf("\n");
}
int main() {
    init(); insert(10); insert(20); insert(30); insert(22);
    display();
    return 0;
}
