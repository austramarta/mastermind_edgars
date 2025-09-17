# Welcome to My Mastermind
***

## Task
The challenge of **My Mastermind** lies in creating a game that tests the player's logic and deduction skills. Players must guess a secret code consisting of 4 unique digits, ranging from 0 to 8, within a limited number of attempts. The game offers both a preset code (via the `-c` flag) and the option for the computer to generate a random code if no code is provided. The game allows you to set a specific number of attempts through the `-t` flag (1-10) . If this flag is not included, the game will automatically set the maximum number of attempts to 10.

## Description
To solve this problem, I've implemented a series of functions that handle user input, validate code and attempts, and facilitate the gameplay. The program allows for the following:
- Accepting command-line flags for custom codes and attempts.
- Generating a random code if no custom code is specified.
- Providing feedback on guesses, including well-placed and misplaced digits.
- Enforcing rules such as unique digits and range restrictions.

**File Descriptions:**

1. **utility_functions.c**  
   Contains utility functions for validating input flags, checking code uniqueness, generating random codes, and validating player guesses.

2. **game_settings.c**  
   Handles the initialization and validation of game settings, ensuring the code and attempts are set correctly based on command-line arguments.

3. **guess_handling.c**  
   Manages player input by reading guesses and processing them against the secret code to provide feedback.

4. **gameplay.c**  
   Orchestrates the main game flow, validating inputs, handling guesses, and tracking attempts in a loop until the game ends.

5. **main.c**  
   Serves as the entry point for the game, initializing variables and starting the gameplay if the setup is successful.


## Installation
To install and run the project, clone the repository and navigate to the project directory. Use the following command to build the project:
```bash
make
```
To clean up the compiled files, use:
```bash
make clean
```
To remove all files and rebuild, use:
```bash
make re
```

## Usage
To play the game, execute the compiled binary with optional flags. Here’s how it works:
```bash
./my_mastermind -c 1234 -t 5
```
```markdown
`-c` specifies a custom code (must be 4 unique digits).
`-t` specifies the number of attempts (1 to 10). If omitted, defaults to 10 attempts.
```

### The Core Team


<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
