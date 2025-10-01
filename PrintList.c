/*
Elliot Peracchia
2025/10/01
*/

#include "helper.h"

#define MAX_LINES 202
#define MAX_LEN 100

void PrintList(FILE *CountryList) {

  // File check
  if (CountryList == NULL) {
    printf("Error: file pointer is NULL.\n");
  }

  // Variable Definiions
  char Buffer[MAX_LEN];
  int count = 0;

  // Print every line
  while (fgets(Buffer, sizeof(Buffer), CountryList) !=NULL && count < MAX_LINES) {
    printf("%s\n", Buffer);
    count++;
  }
}