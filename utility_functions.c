#include "mastermind.h"



// Check all arguments and ensure only valid flags (-c or -t) are accepted
int validate_flags(int ac, char** av) {
    for (int i = 1; i < ac; i++) {
        if (strcmp(av[i], "-c") == 0 && (i + 1) < ac) {
            i++;
        }
        else if (strcmp(av[i], "-t") == 0 && (i + 1) < ac) {
            i++;
        }
        else {
            printf("Invalid input. For -c, use a 4-digit code with unique digits (0-8). For -t, provide attempts between 1-10.\n");
            return 1; // invalid arguments
        }
    }
    return 0;
}



// Check if there is -c
char* get_code_from_flags(int ac, char** av) {
    char* code = NULL;
    for (int i = 1; i < ac; i++ ) {
        if(strcmp(av[i], "-c") == 0) {
             code = av[i + 1];
             return code;
        }
    }
    return NULL; // -c is not found
}



// Check if -c code is valid length
int is_code_length_valid(char* code) {
    int i = 0;
    char* temp = code;
    while (*temp != '\0') {
        i++;
        temp++;
    }
    if (i == CODE_LENGTH) {
        return 0;
    }
    return 1; // code is either to short or too long
}



// Check if all the digits are unique
int has_unique_digits(char* code) {
    for (int i = 0; i < CODE_LENGTH; i++) { 
        for (int j = i + 1; j < CODE_LENGTH; j++) { 
            if (code[i] == code[j]) { 
                return 1; // digits are not unique
            }
        }
    }
    return 0;
}



// Check if every diggit is between 0 and 8
int are_digits_in_range(char* code) {
    int i = 0;
    char* temp_1 = code;
    while (i < CODE_LENGTH) {
        if (*temp_1 < '0' || *temp_1 > '8') {
            return 1; // digits are out of bounds
        }
        i++;
        temp_1++;
    }
    return 0;
}



// Copy the code
void copy_code(char* destination, char* code, int length) {
    for (int i = 0; i < length; i++) {
        destination[i] = code[i];
    }
    destination[length] = '\0';
}



// Check if -t is there and validate it
int get_attempts_from_flags(int ac, char** av) {
    int attempts = 0;
    for (int i = 1; i < ac; i++) {
        if (strcmp(av[i], "-t") == 0) {
            for (int j = 0; av[i + 1][j] != '\0'; j++) {
                if (av[i + 1][j] < '0' || av[i + 1][j] > '9') {
                    return -1; // Invalid character found
                }
            }
            int temp_attempts = atoi(av[i + 1]);
            if (temp_attempts < 1 || temp_attempts > 10) {
                return -1; // -t is found, but is invalid
            } else {
                attempts = temp_attempts;
                return attempts; // -t is found and valid
            }
        }
    }
    return 0; // -t is not found
}



// Generate random code
void generate_random_code(char* code, int length) {
    srand(time(0));
    int used_digits[10] = {0};
    int i = 0;

    while (i < length) {
        int rd_num = rand() % 9;
        
        if (used_digits[rd_num] == 0) {
            code[i] = '0' + rd_num;
            used_digits[rd_num] = 1;
            i++;
        }
    }
    code[length] = '\0';
}



// Validate guess iput
int is_guess_valid(char* guess) {
    if (is_code_length_valid(guess) != 0 || has_unique_digits(guess) != 0 || are_digits_in_range(guess) != 0) {
        return 1; // Code validation failed 
        }
    return 0;
}



// Compare guess to code
int compare_with_code(char* code, char* guess, int length) {
    if (strcmp(code, guess) == 0) {
        printf("Congratz! You did it!\n");
        return 0;
    }
    int well_placed = 0;
    int misplaced = 0;  
    for (int i = 0; i < length; i++) {
        for (int j = 0; j < length; j++) {
            if (code[i] == guess[j] && i == j) {
                well_placed++;
            }
            else if (code[i] == guess[j] && i != j) {
                misplaced++;
            }
        }
    }
    printf("Well placed pieces: %d\nMisplaced pieces: %d\n", well_placed, misplaced);
    return 1;
}
