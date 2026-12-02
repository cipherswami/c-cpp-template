# =============================================================================
# CMakeLists.txt - Main Configuration
# =============================================================================

cmake_minimum_required(VERSION 3.20)

project(TemplateProject
  VERSION 1.0.0
  LANGUAGES C CXX
)

# =============================================================================
# Project Configuration
# =============================================================================

# Set Application Name
set(APP_NAME main)

# Language Standards
set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Build Options
option(BUILD_TESTING "Build tests" OFF)
option(ENABLE_WARNINGS "Enable compiler warnings" OFF)

# =============================================================================
# Executable
# =============================================================================

add_executable(${APP_NAME}
  src/main.c
  src/mylib.cpp
)

target_include_directories(${APP_NAME}
  PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)

# =============================================================================
# Compiler Warnings
# =============================================================================

if(ENABLE_WARNINGS)
  if(MSVC)
    target_compile_options(${APP_NAME} PRIVATE /W4)
  else()
    target_compile_options(${APP_NAME} PRIVATE
      -Wall
      -Wextra
      -Wpedantic
      )
  endif()
endif()

# =============================================================================
# Testing
# =============================================================================

if(BUILD_TESTING)
  include(CTest)
  add_subdirectory(tests)
endif()
