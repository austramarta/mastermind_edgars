#include "mastermind.h"


int validate_and_set_code(int ac, char** av, char* code) {
    char* code_found = get_code_from_flags(ac, av);
    if (code_found != NULL) {
        if (is_code_length_valid(code_found) != 0 || has_unique_digits(code_found) != 0 || are_digits_in_range(code_found) != 0) {
            printf("For the -c setting, please ensure the code is 4 digits long, contains unique digits, and each digit is in the range of 0-8.\n");
            return 1; // code validation failed
        } 
        else {
            copy_code(code, code_found, CODE_LENGTH); // code is valid
        }
    } 
    else {
        generate_random_code(code, CODE_LENGTH); // generate random code if none found
    }
return 0;
}

int validate_and_set_attempts(int ac, char** av, int* attempts) {
    int attempts_found = get_attempts_from_flags(ac, av);
    if (attempts_found == -1) {
            printf("For the -t setting, please enter a valid number of attempts 1-10 (inclusive).\n");
            return 1; // attempts validation failed
        } 
        else if (attempts_found == 0) {
            *attempts = DEFAULT_ATTEMPTS; // -t not found
        } 
    else {
        *attempts = attempts_found; // -t found and is valid
    }
return 0;
}
