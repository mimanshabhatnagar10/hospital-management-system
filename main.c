#include <stdio.h>
#include <string.h>

#define MAX 100

struct Patient {
    int id;
    char name[50];
    int age;
    char disease[50];
};

struct Doctor {
    int id;
    char name[50];
    char specialization[50];
};

struct Patient patients[MAX];
struct Doctor doctors[MAX];
int pCount = 0, dCount = 0;

void addPatient() {
    struct Patient p;
    printf("\nEnter Patient ID: "); scanf("%d", &p.id);
    printf("Enter Name: "); scanf("%s", p.name);
    printf("Enter Age: "); scanf("%d", &p.age);
    printf("Enter Disease: "); scanf("%s", p.disease);
    patients[pCount++] = p;
    printf("Patient added successfully!\n");
}

void addDoctor() {
    struct Doctor d;
    printf("\nEnter Doctor ID: "); scanf("%d", &d.id);
    printf("Enter Name: "); scanf("%s", d.name);
    printf("Enter Specialization: "); scanf("%s", d.specialization);
    doctors[dCount++] = d;
    printf("Doctor added successfully!\n");
}

void updatePatient() {
    int id;
    printf("\nEnter Patient ID to update: "); scanf("%d", &id);
    for (int i = 0; i < pCount; i++) {
        if (patients[i].id == id) {
            printf("Enter new Name: "); scanf("%s", patients[i].name);
            printf("Enter new Age: "); scanf("%d", &patients[i].age);
            printf("Enter new Disease: "); scanf("%s", patients[i].disease);
            printf("Updated successfully!\n");
            return;
        }
    }
    printf("Patient not found!\n");
}

void updateDoctor() {
    int id;
    printf("\nEnter Doctor ID to update: "); scanf("%d", &id);
    for (int i = 0; i < dCount; i++) {
        if (doctors[i].id == id) {
            printf("Enter new Name: "); scanf("%s", doctors[i].name);
            printf("Enter new Specialization: "); scanf("%s", doctors[i].specialization);
            printf("Updated successfully!\n");
            return;
        }
    }
    printf("Doctor not found!\n");
}

void searchPatient() {
    int id;
    printf("\nEnter Patient ID to search: "); scanf("%d", &id);
    for (int i = 0; i < pCount; i++) {
        if (patients[i].id == id) {
            printf("\n--- Patient Found ---\nName: %s\nAge: %d\nDisease: %s\n",
                patients[i].name, patients[i].age, patients[i].disease);
            return;
        }
    }
    printf("Patient not found!\n");
}

void searchDoctor() {
    int id;
    printf("\nEnter Doctor ID to search: "); scanf("%d", &id);
    for (int i = 0; i < dCount; i++) {
        if (doctors[i].id == id) {
            printf("\n--- Doctor Found ---\nName: %s\nSpecialization: %s\n",
                doctors[i].name, doctors[i].specialization);
            return;
        }
    }
    printf("Doctor not found!\n");
}

int main() {
    int choice;
    while (1) {
        printf("\n===== Hospital Management System =====\n");
        printf("1. Add Patient\n2. Add Doctor\n3. Update Patient\n4. Update Doctor\n5. Search Patient\n6. Search Doctor\n7. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addPatient(); break;
            case 2: addDoctor(); break;
            case 3: updatePatient(); break;
            case 4: updateDoctor(); break;
            case 5: searchPatient(); break;
            case 6: searchDoctor(); break;
            case 7: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
