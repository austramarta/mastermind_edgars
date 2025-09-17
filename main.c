#include "mastermind.h"


int main(int ac, char** av) {
    char code[CODE_LENGTH + 1];
    int attempts;
    if (initialize_game(ac, av, code, &attempts) == 0) {
        play_game(code, &attempts);
    }
        
    return 1;
}
