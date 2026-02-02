#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int get_max_joltage(const char* line) {
  int max = 0;
  size_t len = strlen(line);
  for (size_t i = 0; i < len - 1; i++) {
    for (size_t j = i + 1; j < len; j++) {
      char duo[3];
      duo[0] = line[i];
      duo[1] = line[j];
      duo[2] = 0;
      int x = atoi(duo);
      max = (x > max) * x + (x <= max) * max;
    }
  }
  return max;
}

int main() {
  FILE* input = fopen("input.txt", "r");
  if (!input) {
    printf("Unable to open input.txt\n");
    return 1;
  }

  unsigned long long total = 0;

  char line[128];
  while (fgets(line, sizeof(line), input)) {
    int x = get_max_joltage(line);
    printf("%i\n", x);
    total += x;
  }

  printf("%llu\n", total);

  return 0;
}
