#include <stdio.h>

int main() {
    int marks[5] = {60, 70, 80, 90, 100};

    printf("Student Marks:\n");
    for(int i = 0; i < 5; i++) {
        printf("marks[%d] = %d\n", i, marks[i]);
    }

    return 0;
}
