
#include <stdio.h>
#include <stdlib.h>

struct Student{
    int id, present, absent;
    char name[30];
    int attendance[100];
    struct Student *next;
};

struct Student *head = NULL;

// Add Student
void addStudent() {
    struct Student *n = malloc(sizeof(struct Student));

    printf("Enter ID and Name: ");
    scanf("%d %s", &n->id, n->name);

    n->present = 0;
    n->absent = 0;
    n->next = head;
    head = n;

    printf("Student Added!\n");
}

// Mark Attendance
void markAttendance() {
    struct Student *t = head;
    int choice;

    while (t != NULL) {
        printf("%s (1=Present, 0=Absent): ", t->name);
        scanf("%d", &choice);

        if (choice == 1)
            t->present++;
        else
            t->absent++;

        t->next;
        t = t->next;
    }
}

// Display Students
void display() {
    struct Student *t = head;

    while (t != NULL) {
        int total = t->present + t->absent;

        printf("\n%d %s Present:%d Absent:%d",
               t->id, t->name, t->present, t->absent);

        if (total > 0)
            printf(" Attendance: %.2f%%",
                   t->present * 100.0 / total);

        t = t->next;
    }
}

// Search Student
void search() {
    int id;
    printf("Enter ID: ");
    scanf("%d", &id);

    struct Student *t = head;

    while (t != NULL) {
        if (t->id == id) {
            printf("Found: %s\n", t->name);
            return;
        }
        t = t->next;
    }

    printf("Student Not Found!\n");
}

// Sort Students by Attendance
void sortStudents() {
    struct Student *i, *j;
    int temp;

    for (i = head; i != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            float a = i->present * 1.0 /
                      (i->present + i->absent + 0.001);

            float b = j->present * 1.0 /
                      (j->present + j->absent + 0.001);

            if (a < b) {
                temp = i->id;
                i->id = j->id;
                j->id = temp;

                temp = i->present;
                i->present = j->present;
                j->present = temp;

                temp = i->absent;
                i->absent = j->absent;
                j->absent = temp;

                char name[30];
                __builtin_strcpy(name, i->name);
                __builtin_strcpy(i->name, j->name);
                __builtin_strcpy(j->name, name);
            }
        }
    }

    printf("Sorted Successfully!\n");
    display();
}

// Main Function
int main() {
    int choice;

    do {
        printf("\n\n1.Add Student");
        printf("\n2.Mark Attendance");
        printf("\n3.Display Students");
        printf("\n4.Search Student");
        printf("\n5.Sort Students");
        printf("\n6.Exit");

        printf("\nEnter Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: markAttendance(); break;
            case 3: display(); break;
            case 4: search(); break;
            case 5: sortStudents(); break;
            case 6: printf("Thank You!"); break;
            default: printf("Invalid Choice!");
        }

    } while (choice != 6);

    return 0;
}

