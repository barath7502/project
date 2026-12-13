#include <stdio.h>

int main(void) {
    // Variable to store the user's movie selection
    int movie_name;

    // Display the application header banner
    printf("=========================\n");
    printf("     BOOK MY SHOW        \n");
    printf("=========================\n");

    // Display the list of available movies and prompt for input
    printf("MOVIES:\n" "1. bheem NAYAGAN\n" "2. SPIDER-MAN: BRAND NEW DAY\n" "3. THE ODYSSEY\n" "4. IDHAYAM MURALI\n" "5. GATTA KUSTHI 2\n\n" "Choose the Movie (1-5): ");

    // Read and validate user input to ensure it is a valid integer
    if (scanf("%d", &movie_name) != 1) {
        printf("Invalid input !\n ");
        return 1;
    }

    // Handle the movie selection and display available formats based on choice
    switch (movie_name) {
        case 1:
        printf("\nYou selected: bheem NAYAGAN\n" "Available formats:\n" "1. TAMIL 2D\n" "2. TAMIL 3D\n");
        break;
        case 2:
        printf("\nYou selected: SPIDER-MAN: BRAND NEW DAY\n" "Available formats:\n" "1. ENGLISH 2D\n" "2. ENGLISH 3D\n");
        break;
        case 3:
        printf("\nYou selected: THE ODYSSEY\n");
        break;
        case 4:
        printf("\nYou selected: IDHAYAM MURALI\n");
        break;
        case 5:
        printf("\nYou selected: GATTA KUSTHI 2\n");
        break;
        default:
        printf("\nInvalid movie choice!\n");
        break;
    }

    // Return 0 to indicate successful program execution
    return 0;
}
