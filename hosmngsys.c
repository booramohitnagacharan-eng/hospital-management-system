#include <stdio.h>

struct Patient
{
    int id;
    char name[50];
    int age;
    char disease[50];
};

int main()
{
    struct Patient p[100];
    int n = 0, choice, i, searchId;

    while (1)
    {
        printf("\n===== HOSPITAL MANAGEMENT SYSTEM =====\n");
        printf("1. Add Patient\n");
        printf("2. Display Patients\n");
        printf("3. Search Patient\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter Patient ID: ");
            scanf("%d", &p[n].id);

            printf("Enter Patient Name: ");
            scanf("%s", p[n].name);

            printf("Enter Age: ");
            scanf("%d", &p[n].age);

            printf("Enter Disease: ");
            scanf("%s", p[n].disease);

            n++;
            printf("Patient Added Successfully!\n");
            break;

        case 2:
            if (n == 0)
            {
                printf("No patient records found.\n");
            }
            else
            {
                printf("\nPatient Records:\n");
                for (i = 0; i < n; i++)
                {
                    printf("\nPatient %d\n", i + 1);
                    printf("ID      : %d\n", p[i].id);
                    printf("Name    : %s\n", p[i].name);
                    printf("Age     : %d\n", p[i].age);
                    printf("Disease : %s\n", p[i].disease);
                }
            }
            break;

        case 3:
            printf("Enter Patient ID to search: ");
            scanf("%d", &searchId);

            for (i = 0; i < n; i++)
            {
                if (p[i].id == searchId)
                {
                    printf("\nPatient Found!\n");
                    printf("ID      : %d\n", p[i].id);
                    printf("Name    : %s\n", p[i].name);
                    printf("Age     : %d\n", p[i].age);
                    printf("Disease : %s\n", p[i].disease);
                    break;
                }
            }

            if (i == n)
                printf("Patient not found!\n");

            break;

        case 4:
            printf("Thank you!\n");
            return 0;

        default:
            printf("Invalid choice!\n");
        }
    }

    return 0;
}