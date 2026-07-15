#include <stdio.h>
#include <stdlib.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student s;
    FILE *fp, *temp;
    int choice, roll, found;
    char ch;

    while (1) {
        printf("\n=====================================\n");
        printf("     STUDENT RECORD MANAGEMENT\n");
        printf("=====================================\n");
        printf("1. Add Student Record\n");
        printf("2. Display All Records\n");
        printf("3. Search Student Record\n");
        printf("4. Update Student Record\n");
        printf("5. Delete Student Record\n");
        printf("6. Exit\n");
        printf("=====================================\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            fp = fopen("student.dat", "ab");
            printf("\nEnter Roll Number : ");
            scanf("%d", &s.roll);
            printf("Enter Name        : ");
            scanf(" %[^\n]", s.name);
            printf("Enter Marks       : ");
            scanf("%f", &s.marks);

            fwrite(&s, sizeof(s), 1, fp);
            fclose(fp);
            printf("\nRecord Added Successfully!\n");
            break;

        case 2:
            fp = fopen("student.dat", "rb");

            if (fp == NULL) {
                printf("\nNo Records Found!\n");
                break;
            }

            printf("\n-------------------------------------\n");
            printf("Roll\tName\t\tMarks\n");
            printf("-------------------------------------\n");

            while (fread(&s, sizeof(s), 1, fp)) {
                printf("%d\t%-15s%.2f\n", s.roll, s.name, s.marks);
            }

            fclose(fp);
            break;

        case 3:
            printf("\nEnter Roll Number to Search: ");
            scanf("%d", &roll);

            fp = fopen("student.dat", "rb");
            found = 0;

            while (fread(&s, sizeof(s), 1, fp)) {
                if (s.roll == roll) {
                    printf("\nRecord Found!\n");
                    printf("Roll  : %d\n", s.roll);
                    printf("Name  : %s\n", s.name);
                    printf("Marks : %.2f\n", s.marks);
                    found = 1;
                    break;
                }
            }

            if (!found)
                printf("\nRecord Not Found!\n");

            fclose(fp);
            break;

        case 4:
            printf("\nEnter Roll Number to Update: ");
            scanf("%d", &roll);

            fp = fopen("student.dat", "rb+");
            found = 0;

            while (fread(&s, sizeof(s), 1, fp)) {
                if (s.roll == roll) {
                    printf("Enter New Name  : ");
                    scanf(" %[^\n]", s.name);
                    printf("Enter New Marks : ");
                    scanf("%f", &s.marks);

                    fseek(fp, -sizeof(s), SEEK_CUR);
                    fwrite(&s, sizeof(s), 1, fp);

                    printf("\nRecord Updated Successfully!\n");
                    found = 1;
                    break;
                }
            }

            if (!found)
                printf("\nRecord Not Found!\n");

            fclose(fp);
            break;

        case 5:
            printf("\nEnter Roll Number to Delete: ");
            scanf("%d", &roll);

            fp = fopen("student.dat", "rb");
            temp = fopen("temp.dat", "wb");
            found = 0;

            while (fread(&s, sizeof(s), 1, fp)) {
                if (s.roll != roll) {
                    fwrite(&s, sizeof(s), 1, temp);
                } else {
                    found = 1;
                }
            }

            fclose(fp);
            fclose(temp);

            remove("student.dat");
            rename("temp.dat", "student.dat");

            if (found)
                printf("\nRecord Deleted Successfully!\n");
            else
                printf("\nRecord Not Found!\n");

            break;

        case 6:
            printf("\nThank You for Using Student Record Management System!\n");
            exit(0);

        default:
            printf("\nInvalid Choice! Please Try Again.\n");
        }
    }

    return 0;
}