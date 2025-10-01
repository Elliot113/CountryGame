/*
Elliot Peracchia
2025/10/01
*/

#include "helper.h"

#define MAX_LINES 202
#define MAX_LEN 100

int Game(FILE *CountryList) {

  printf("\nAttempt to name as many countries as possible!\nTo quit, type 'exit':\n");
  // File Check
  if (CountryList == NULL) {
    printf("Error: file pointer is NULL.\n");
    return 1;
  }

  // Variable initialization
  char Guess[MAX_LEN];
  int CorrectGuessIndicator = 0;
  int NumGuess= 0;
  int CorrectGuess = 0;
  char Lines[MAX_LINES][MAX_LEN];
  int LinesCount = 0;
  int Length = 0;


  while (LinesCount < MAX_LINES && fgets(Lines[LinesCount], sizeof(Lines[0]), CountryList)) {
    Length = strlen(Lines[LinesCount]);

    // Strip the newline 
    if (Length > 0 && Lines[LinesCount][Length - 1] == '\n') {
      Lines[LinesCount][Length - 1] = '\0';
    }
    
    // Increment LinesCount
    if (Lines[LinesCount][0] != '\0') {
      LinesCount++;
    }
    
    // Read past any empty lines
    if (Lines[LinesCount][0] == '\0') {
      continue; 
    }
  }

  printf("Enter Text: ");
  while (CorrectGuess != 196 && fgets(Guess, sizeof(Guess), stdin)){
    
    // Strip Newline
    int GuessLength = strlen(Guess);
    if (GuessLength > 0 && Guess[GuessLength - 1] == '\n') {
      Guess[GuessLength - 1] = '\0';
    }

    // Normalize all guesses to lowercase
    for (int i =0; Guess[i] != '\0'; i++){
      Guess[i] = tolower((unsigned char)Guess[i]);
    }
    
    // Exit Sequence
    if (strcmp(Guess, "exit") == 0) {
      printf("You chose to exit the game.\n");
      break; 
    }

    // Read past null guesses
    if (Guess[0] == '\0') {
      continue;
    }

    CorrectGuessIndicator = 0;
    NumGuess++;

    // Correct guess sequence
    for (int i =0; i < LinesCount; i++){
      if (Lines[i][0] != '\0' && strcmp(Guess, Lines[i]) == 0){

        // Ensure you are not inputting continent names in the txt file
        if (strcmp(Guess, "asia:") == 0 || strcmp(Guess, "africa:") == 0 ||
        strcmp(Guess, "europe:") == 0 || strcmp(Guess, "north america:") == 0 ||
        strcmp(Guess, "south america:") == 0 || strcmp(Guess, "oceania:") == 0) {
          continue;
        }

        CorrectGuess++;
        printf("correct! (%d/196)\n", CorrectGuess);
        CorrectGuessIndicator = 1;
        Lines[i][0] = '\0';
        break;
      }
    }

    // Incorrect guess sequence
    if (CorrectGuessIndicator == 0){
      printf("Wrong!\n");
    }
  }

  printf("You made %d guesses!\n", NumGuess);
  return  CorrectGuess;
}