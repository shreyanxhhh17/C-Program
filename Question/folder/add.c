#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_CONTACTS 100

// Structure to hold contact information
struct Contact {
    char name[50];
    char phone[15];
    char email[50];
};

// Function declarations
void addContact(struct Contact contacts[], int *count);
void viewContacts(struct Contact contacts[], int count);
void initializeCSV();

int main() {
    struct Contact contacts[MAX_CONTACTS];
    int count = 0;
    int choice;

    // Initialize CSV file with header if it doesn't exist
    initializeCSV();

    do {
        printf("\n----- Address Book Menu -----\n");
        printf("1. Add Contact\n");
        printf("2. View Contacts\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // Consume newline after scanf

        switch (choice) {
            case 1:
                if (count < MAX_CONTACTS) {
                    addContact(contacts, &count);
                } else {
                    printf("Address book is full!\n");
                }
                break;
            case 2:
                viewContacts(contacts, count);
                break;
            case 3:
                printf("Exiting Address Book. Goodbye!\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }

    } while (choice != 3);

    return 0;
}

// Initialize CSV file with headers
void initializeCSV() {
    FILE *file = fopen("contacts.csv", "r");
    if (file == NULL) {
        file = fopen("contacts.csv", "w");
        if (file != NULL) {
            fprintf(file, "Name,Phone,Email\n"); // Write header
            fclose(file);
        } else {
            printf("Error creating contacts.csv file!\n");
        }
    } else {
        fclose(file);
    }
}

// Add a contact and save it to CSV file
void addContact(struct Contact contacts[], int *count) {
    printf("Enter Name: ");
    fgets(contacts[*count].name, 50, stdin);
    contacts[*count].name[strcspn(contacts[*count].name, "\n")] = '\0';

    printf("Enter Phone: ");
    fgets(contacts[*count].phone, 15, stdin);
    contacts[*count].phone[strcspn(contacts[*count].phone, "\n")] = '\0';

    printf("Enter Email: ");
    fgets(contacts[*count].email, 50, stdin);
    contacts[*count].email[strcspn(contacts[*count].email, "\n")] = '\0';

    // Save to CSV
    FILE *file = fopen("contacts.csv", "a");
    if (file != NULL) {
        fprintf(file, "%s,%s,%s\n", contacts[*count].name, contacts[*count].phone, contacts[*count].email);
        fclose(file);
        printf("Contact saved to contacts.csv successfully!\n");
    } else {
        printf("Failed to save contact to file.\n");
    }

    (*count)++;
}

// View all contacts added in the current session
void viewContacts(struct Contact contacts[], int count) {
    if (count == 0) {
        printf("No contacts added in this session.\n");
        return;
    }

    printf("\n--- Contact List (Current Session) ---\n");
    for (int i = 0; i < count; i++) {
        printf("Contact %d:\n", i + 1);
        printf("Name : %s\n", contacts[i].name);
        printf("Phone: %s\n", contacts[i].phone);
        printf("Email: %s\n", contacts[i].email);
        printf("--------------------------\n");
    }
}
