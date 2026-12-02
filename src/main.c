/*************************************************************
 * @file      src/main.c
 * @brief     Main entry point for the application.
 * @author    Aravind Potluri <aravindswami135@gmail.com>
 *************************************************************/

/**
 * Imports
 */
#include <stdio.h>
#include <stdlib.h>
#include "mylib.h"

/**
 * @brief Entry point for the application.
 *
 * Usage: main [name]
 *
 * @param argc Number of command-line arguments.
 * @param argv Array of command-line argument strings.
 *
 * @return EXIT_SUCCESS on success, EXIT_FAILURE on failure.
 */
int main(int argc, char *argv[])
{
  char buffer[64];

  const char *name = (argc > 1) ? argv[1] : "World";

  if (greet(buffer, sizeof(buffer), name) == NULL)
  {
    fprintf(stderr, "Error: Failed to create greeting.\n");
    return EXIT_FAILURE;
  }

  puts(buffer);

  return EXIT_SUCCESS;
}