/*************************************************************
 * @file      src/mylib.cpp
 * @brief     Implementation of the MYLIB library.
 * @author    Aravind Potluri <aravindswami135@gmail.com>
 *************************************************************/

#include <cstdio>
#include "mylib.h"

extern "C" char *greet(char *buffer, size_t size, const char *name)
{
  // Validate input arguments.
  if (buffer == nullptr || size == 0 || name == nullptr)
  {
    return nullptr;
  }

  // Format the greeting into the destination buffer.
  const int result = std::snprintf(buffer, size, "Hello, %s!", name);
  if (result < 0)
  {
    return nullptr;
  }

  return buffer;
}
