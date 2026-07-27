#include <stdio.h>

int main() {

    printf("Welcome To The System");

   int option;
   do {
        printf("Main Menu:\n");
        printf("1. Student Registration\n");
        printf("2. View Student Marks\n");
        printf("3. View Student Records\n");
        printf("4. Update Student Grades\n");
        printf("5. Search Learner\n");
        printf("6. Exit\n");
        
        printf("Enter your option: ");
        scanf("%d", &option);

        switch (option) {
            case 1:
                printf("Student Registration selected.\n");
                // Call function for student registration
                break;
            case 2:
                printf("View Student Marks selected.\n");
                // Call function to view student marks
                break;
            case 3:
                printf("View Student Records selected.\n");
                // Call function to view student records
                break;
            case 4:
                printf("Update Student Grades selected.\n");
                // Call function to update student grades
                break;
            case 5:
                printf("Search Learner selected.\n");
                // Call function to search learner
                break;
            case 6:
                printf("Exiting the program.\n");
                break;
            default:
                printf("Invalid option. Please try again.\n");

        }

    } while (option != 6);

    return 0;
}