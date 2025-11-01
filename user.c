#include <stdio.h>
#include <stdlib.h> 
#include <string.h> 

#define MAX_NAME_LEN 30

struct stud {
    char name[MAX_NAME_LEN];
    int sl;
    char grade;
};
int main() {

    printf("Enter the number of students: ");
    int n;

    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of students entered.\n");
        return 1; 
    }

    while (getchar() != '\n');
    struct stud G1[n]; 
    printf("Enter Name -> Slno. -> Grade for each student:\n");
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Name (max %d chars): ", MAX_NAME_LEN - 1);
        fgets(G1[i].name, MAX_NAME_LEN, stdin);
        G1[i].name[strcspn(G1[i].name, "\n")] = 0;
        printf("Serial Number: ");
        if (scanf("%d", &G1[i].sl) != 1) {
             printf("Invalid Serial Number.\n");
             return 1;
        }
        while (getchar() != '\n');
        printf("Grade: ");
        if (scanf(" %c", &G1[i].grade) != 1) {
            printf("Invalid Grade.\n");
            return 1;
        }
        while (getchar() != '\n');
    }
    printf("\nPrint All Student List \n");
    printf("%-30s %-10s %s\n", "NAME", "SL NO", "GRADE");
    for (int i = 0; i < n; i++) {
        printf("%-30s %-10d %c\n", G1[i].name, G1[i].sl, G1[i].grade);
    }

    return 0; 
}
