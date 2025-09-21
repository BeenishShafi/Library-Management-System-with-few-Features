#include <stdio.h>
#include <string.h>

int main() {
    char userName[10] = "STUDENT";
    char password[5] = "1234";
    char user[10];
    char pass[5];

    char books[3][20] = {"C_Programming", "Data_Structures", "Operating_Systems"};
    char codes[3][5] = {"0000", "1111", "2222"};
    int issued[3] = {0, 0, 0}; // 0 = available, 1 = issued

    char codeWritten[10];
    int choice, id, i;
    char name[20];

    // LOGIN
    printf("Enter your username \n");
    scanf("%s", user);
    printf("Enter your password \n");
    scanf("%s", pass);

    if (strcmp(userName, user) == 0 && strcmp(password, pass) == 0) {
        printf("\nLOGIN SUCCESSFULLY \n");

        while (1) {
            printf("\n--------- LIBRARY MENU ---------\n");
            printf("1) Issue Book \n");
            printf("2) Return Book \n");
            printf("3) View Available Books \n");
            printf("4) Search Book by Code \n");
            printf("5) Exit \n");
            printf("Choose an option: ");
            scanf("%d", &choice);

            switch (choice) {
                case 1: // Issue Book
                    printf("Enter your name: ");
                    scanf("%s", name);
                    printf("Enter your ID: ");
                    scanf("%d", &id);
                    printf("Enter the book code: ");
                    scanf("%s", codeWritten);

                    for (i = 0; i < 3; i++) {
                        if (strcmp(codes[i], codeWritten) == 0) {
                            if (issued[i] == 0) {
                                issued[i] = 1;
                                printf("BOOK ISSUED SUCCESSFULLY to %s with ID %d (Book: %s)\n", name, id, books[i]);
                            } else {
                                printf("Sorry, this book is already issued!\n");
                            }
                            break;
                        }
                    }
                    if (i == 3) {
                        printf("Invalid book code!\n");
                    }
                    break;

                case 2: // Return Book
                    printf("Enter your name and ID: ");
                    scanf("%s %d", name, &id);
                    printf("Enter the book code to return: ");
                    scanf("%s", codeWritten);

                    for (i = 0; i < 3; i++) {
                        if (strcmp(codes[i], codeWritten) == 0) {
                            if (issued[i] == 1) {
                                issued[i] = 0;
                                printf("Your book (%s) has been RETURNED successfully ?\n", books[i]);
                            } else {
                                printf("This book was not issued!\n");
                            }
                            break;
                        }
                    }
                    if (i == 3) {
                        printf("Invalid book code!\n");
                    }
                    break;

                case 3: // View Books
                    printf("\n--- Available Books ---\n");
                    for (i = 0; i < 3; i++) {
                        printf("Code: %s | Title: %s | Status: %s\n",
                               codes[i], books[i], issued[i] ? "Issued" : "Available");
                    }
                    break;

                case 4: // Search Book by Code
                    printf("Enter book code to search: ");
                    scanf("%s", codeWritten);
                    for (i = 0; i < 3; i++) {
                        if (strcmp(codes[i], codeWritten) == 0) {
                            printf("Book Found: %s | Status: %s\n",
                                   books[i], issued[i] ? "Issued" : "Available");
                            break;
                        }
                    }
                    if (i == 3) {
                        printf("No book found with code %s\n", codeWritten);
                    }
                    break;

                case 5: // Exit
                    printf("Exiting... Goodbye!\n");
                    return 0;

                default:
                    printf("Invalid choice! Try again.\n");
            }
        }
    } else {
        printf("Login failed \n");
    }

    return 0;
}
 	
