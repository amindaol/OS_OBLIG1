#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
 if (argc < 2) {
   printf("Usage: %s <X>\n", argv[0]);
   return 1;
 }
  int X = atoi(argv[1]);
  char input[100];

  printf("Enter a string: ");
  fgets(input, sizeof(input), stdin);

  size_t n = strlen(input);
  if (n > 0 && input[n-1] == '\n') input[n-1] = '\0';

  for (int i = 0; i < X; i++) {
    printf("%s\n", input);
  }

  return 0;
}
