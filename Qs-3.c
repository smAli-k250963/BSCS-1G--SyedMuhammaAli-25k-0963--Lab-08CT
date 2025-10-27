#include <stdio.h>
int main() {
    const int NUM_ROWS = 5;
    const int NUM_DESKS_PER_ROW = 5;
    int seated_students = 0;
    int empty_desks = 0;
    int total_desks = 0;
    printf("Classroom Seating Chart:\n");
    printf("=======================\n");
    printf("(x = Student, o = Empty)\n\n");
    for (int row = 1; row <= NUM_ROWS; row++) {
        printf("Row %d ", row);
        for (int desk = 1; desk <= NUM_DESKS_PER_ROW; desk++) {
            if ((row + desk) % 2 == 0) {
                printf("x ");
                seated_students++;
            } else {
                printf("o ");
                empty_desks++;
            }
        }
        printf("\n");
    }
    total_desks = seated_students + empty_desks;
    printf("\nSummary:\n");
    printf("Students seated: %d\n", seated_students);
    printf("Empty desks: %d\n", empty_desks);
    printf("Total desks: %d\n", total_desks);
    return 0;
}