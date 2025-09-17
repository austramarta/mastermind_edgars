#include "mastermind.h"

int initialize_game(int ac, char** av, char* code, int* attempts) {
    if (validate_flags(ac, av) != 0) {
        return 1; // incorrect argument syntax
    }
    
    if (validate_and_set_code(ac, av, code) != 0) {
        return 1;
    }
    if (validate_and_set_attempts(ac, av, attempts) != 0) {
        return 1;
    }
    
    return 0;
}

int play_game(char* code, int* attempts) {
    printf("Will you find the secret code?\nPlease enter a valid guess\n");
    
    char guess[CODE_LENGTH + 1]; // +1 for '\0'
    int round = 0;

    while (*attempts > 0) {
        printf("Round %d\n", round);
        
        // Reaad the guess
        if (read_guess(guess) != 0) {
            return -1; // CTRL + D
        }
        
        // Process the guess
        int guess_result = process_guess(code, guess);
        if (guess_result == -1) {
            continue; // Wrong input
        }
        if (guess_result == 0) {
            return 0; // Player won
        }

        (*attempts)--;
        round++;
    }
    printf("Game Over!\nThe secret code was %s\n", code);
    return 1;
}

