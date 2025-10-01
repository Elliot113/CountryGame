/*
Elliot Peracchia
2025/10/01
*/

#include "helper.h"

int main () {

  // Variable initialization
  char Option;
  int ExitValue = 1;
  int GuessCount = 0;

  // Create file variable
  FILE *CountryList = fopen("CountryList.txt", "r");

  // File check
  if (CountryList == NULL) {
    printf("Error Opening the File");
    return 1;
  }

  // Main menu cycle
  do {
    printf("\nWelcome to the Geography Game!: \n\n");
    printf("Play! (type: p): \n");
    printf("Show list of countries (type: s): \n");
    printf("Exit Game (type: e): \n");
    printf("Select an option: ");

    // Input check
    if (scanf(" %c", &Option) != 1){
      printf("Input Error! \nExiting...");
      break;
    }

    // Switch Case option selection
    switch (Option) {

      // Play game
      case 'p':
        rewind(CountryList);
        GuessCount = Game(CountryList);
        printf("You guessed a total of %d countries correctly!\n", GuessCount);
        break;

      // Print list 
      case 's':
        rewind(CountryList);
        PrintList(CountryList);
        break;

      // Exit program
      case 'e':
        printf("Exiting...");
        ExitValue = 0;
        break;

      // All other options
      default:
        printf("Invalid option. Please try again!\n");
        break;
    } 
  } while (ExitValue != 0);

  // File closure
  fclose(CountryList);
  return 0;
}