#include <stdio.h>

#define MAX 50

struct Patient
{
    int id;
    char name[50];
    int age;
    char vaccine[50];
    int doses;
};

struct Patient patients[MAX];
int count = 0;

void addPatient()
{
    if (count >= MAX)
    {
        printf("\nPatient limit reached.\n");
        return;
    }

    printf("\nEnter Patient ID: ");
    scanf("%d", &patients[count].id);

    printf("Enter Patient Name: ");
    scanf(" %[^\n]", patients[count].name);

    printf("Enter Age: ");
    scanf("%d", &patients[count].age);

    printf("Enter Vaccine Name: ");
    scanf(" %[^\n]", patients[count].vaccine);

    printf("Enter Number of Doses: ");
    scanf("%d", &patients[count].doses);

    count++;

    printf("\nPatient record added successfully.\n");
}

void displayPatients()
{
    int i;

    if (count == 0)
    {
        printf("\nNo records available.\n");
        return;
    }

    printf("\n-------------------------------------------------------------\n");
    printf("ID\tName\t\tAge\tVaccine\t\tDoses\n");
    printf("-------------------------------------------------------------\n");

    for (i = 0; i < count; i++)
    {
        printf("%d\t%-15s\t%d\t%-15s\t%d\n",
            patients[i].id,
            patients[i].name,
            patients[i].age,
            patients[i].vaccine,
            patients[i].doses);
    }
}

void searchPatient()
{
    int id, i, found = 0;

    printf("\nEnter Patient ID: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++)
    {
        if (patients[i].id == id)
        {
            printf("\nPatient Found\n");
            printf("Patient ID   : %d\n", patients[i].id);
            printf("Name         : %s\n", patients[i].name);
            printf("Age          : %d\n", patients[i].age);
            printf("Vaccine Name : %s\n", patients[i].vaccine);
            printf("Doses        : %d\n", patients[i].doses);

            found = 1;
            break;
        }
    }

    if (!found)
        printf("\nPatient not found.\n");
}

void displaySummary()
{
    int i, totalDoses = 0;

    if (count == 0)
    {
        printf("\nNo records available.\n");
        return;
    }

    for (i = 0; i < count; i++)
    {
        totalDoses += patients[i].doses;
    }

    printf("\n====== VACCINATION SUMMARY ======\n");
    printf("Total Patients        : %d\n", count);
    printf("Total Doses Recorded  : %d\n", totalDoses);
}

int main()
{
    int choice;

    do
    {
        printf("\n===== VACCINATION RECORD MANAGEMENT =====\n");
        printf("1. Add Patient\n");
        printf("2. Display Patients\n");
        printf("3. Search Patient\n");
        printf("4. Display Vaccination Summary\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addPatient();
                break;

            case 2:
                displayPatients();
                break;

            case 3:
                searchPatient();
                break;

            case 4:
                displaySummary();
                break;

            case 5:
                printf("\nThank you.\n");
                break;

            default:
                printf("\nInvalid choice.\n");
        }

    } while (choice != 5);

    return 0;
}
