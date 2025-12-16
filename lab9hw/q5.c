#include <stdio.h>

void att(int (*attendance)[5]);

int main() {
    int attendance[30][5];

    printf("Enter attendance for 30 students (1 = Present, 0 = Absent):\n");
    for (int i = 0; i < 30; i++) {
        printf("Student %d:\n", i + 1);
        for (int j = 0; j < 5; j++) {
            scanf("%d", &attendance[i][j]);
        }
    }

    att(attendance); 
    return 0;
}

void att(int (*attendance)[5]) {
    int defaulters = 0;

    for (int i = 0; i < 30; i++) {
        int present = 0;

        
        for (int j = 0; j < 5; j++) {
            if (*(*(attendance + i) + j) == 1)
                present++;
        }

        float percent = (present / 5.0) * 100;

       
        if (percent >= 90)
            printf("Student %d: %.2f%% - Good\n", i + 1, percent);
        else if (percent >= 75)
            printf("Student %d: %.2f%% - Average\n", i + 1, percent);
        else {
            printf("Student %d: %.2f%% - Poor\n", i + 1, percent);
            defaulters++;
        }
    }

    printf("\nTotal defaulters (<75%%): %d\n", defaulters);
}

