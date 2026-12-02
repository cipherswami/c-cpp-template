# =============================================================================
# CMakeLists.txt - Tests Configuration
# =============================================================================

# Test executable
add_executable(test_mylib
  test_mylib.c
  ${PROJECT_SOURCE_DIR}/src/mylib.cpp
)

# Include directories
target_include_directories(test_mylib
  PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)

# Register tests
add_test(
  NAME mylib_test
  COMMAND test_mylib
)
