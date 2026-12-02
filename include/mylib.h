/*************************************************************
 * @file      include/mylib.h
 * @brief     Public interface for the MYLIB_H.
 * @author    Aravind Potluri <aravindswami135@gmail.com>
 *************************************************************/

#ifndef MYLIB_H
#define MYLIB_H

#include <stddef.h>

#ifdef __cplusplus
extern "C"
{
#endif

  /**
   * @brief Creates a greeting message.
   *
   * Writes a greeting such as "Hello, Ada!" into the
   * destination buffer.
   *
   * The output is truncated if the buffer is too small,
   * and is always NUL-terminated when the buffer is valid.
   *
   * @param buffer Destination buffer. Must not be NULL.
   * @param size   Size of the destination buffer in bytes.
   *               Must be greater than zero.
   * @param name   Name to greet. Must not be NULL.
   *
   * @return buffer on success, or NULL if an argument is
   *         invalid or formatting fails.
   */
  char *greet(char *buffer, size_t size, const char *name);

#ifdef __cplusplus
}
#endif

#endif /* MYLIB_H */
