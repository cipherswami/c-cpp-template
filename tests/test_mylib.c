#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "mylib.h"

int main(void)
{
  char buf[64];

  if (greet(buf, sizeof buf, "Ada") == NULL || strcmp(buf, "Hello, Ada!") != 0)
  {
    fprintf(stderr, "greet(\"Ada\") gave: %s\n", buf);
    return EXIT_FAILURE;
  }

  puts("All tests passed");
  return EXIT_SUCCESS;
}