#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll;
    int m1, m2, m3;
    int total;
    float percentage;
};

// Bubble Sort Function
void bubbleSort(struct Student s[], int n) {
    int i, j;
    struct Student temp;

    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - i - 1; j++) {
            if(s[j].total < s[j + 1].total) {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s[n];

    // Input
    for(i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Roll Number: ");
        scanf("%d", &s[i].roll);

        printf("Marks in 3 subjects: ");
        scanf("%d %d %d", &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
        s[i].percentage = s[i].total / 3.0;
    }

    // Sorting
    bubbleSort(s, n);

    // Display Sorted Data (Rank List)
    printf("\n--- RANK LIST ---\n");

    for(i = 0; i < n; i++) {
        printf("Rank %d: %s | Roll: %d | Total: %d | Percentage: %.2f\n",
               i + 1, s[i].name, s[i].roll, s[i].total, s[i].percentage);
    }

    // Topper
    printf("\nTopper: %s with %d marks\n", s[0].name, s[0].total);

    // Pass/Fail
    printf("\n--- PASS/FAIL STATUS ---\n");

    for(i = 0; i < n; i++) {
        if(s[i].percentage >= 40)
            printf("%s - PASS\n", s[i].name);
        else
            printf("%s - FAIL\n", s[i].name);
    }

    return 0;
}
   