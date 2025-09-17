#include "mastermind.h"


// Read the player guess
int read_guess(char* guess) {
     int count = 0;
        while (count <= CODE_LENGTH) {
            ssize_t bytes_read = read(0, &guess[count], 1);
            if (bytes_read == 0) {
                return -1; // CTRL + D
            }
            else if (guess[count] == '\n') {
                break; // End of input or newline
            }
            count++;
        }
        guess[count] = '\0';

        // Clear extra input if more than CODE_LENGTH was entered
        if (count == CODE_LENGTH + 1 && guess[count - 2] != '\n') {
            char extra;
            while (read(0, &extra, 1) == 1 && extra != '\n') {}
        }
    return 0;
}



// Process the players guess
int process_guess(char* code, char* guess) {
    // Check the input for validity
        if (is_guess_valid(guess) != 0) {
            printf("Wrong input!\n");
            return -1;
        }

        // Check guess against the secret code
        if (compare_with_code(code, guess, CODE_LENGTH) == 0) {
            return 0; // Correct guess
        }
    return 1;
}
