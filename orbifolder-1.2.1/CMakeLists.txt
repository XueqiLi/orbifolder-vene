cmake_minimum_required(VERSION 3.15)
project(Orbifolder VERSION 1.2.1 LANGUAGES CXX)

# Set C++ standard
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Set default build type to Release if not specified
if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release)
endif()

# Add compiler flags
set(CMAKE_CXX_FLAGS_DEBUG "-g -O0 -Wall")
set(CMAKE_CXX_FLAGS_RELEASE "-O3 -DNDEBUG")

# Find required packages
find_package(PkgConfig REQUIRED)

# Find GSL
pkg_check_modules(GSL REQUIRED gsl)
if(GSL_FOUND)
    message(STATUS "Found GSL ${GSL_VERSION}")
    include_directories(${GSL_INCLUDE_DIRS})
    link_directories(${GSL_LIBRARY_DIRS})
    add_compile_options(${GSL_CFLAGS_OTHER})
endif()

# Find Boost
find_package(Boost 1.0 REQUIRED)
if(Boost_FOUND)
    message(STATUS "Found Boost ${Boost_VERSION}")
    include_directories(${Boost_INCLUDE_DIRS})
endif()

# Add subdirectories
add_subdirectory(src/io)
add_subdirectory(src/linalg)
add_subdirectory(src/groupTheory)
add_subdirectory(src/orbifolder)

# Print build information
message(STATUS "")
message(STATUS "Orbifolder v${PROJECT_VERSION} Configuration Summary:")
message(STATUS "  Build type: ${CMAKE_BUILD_TYPE}")
message(STATUS "  C++ standard: ${CMAKE_CXX_STANDARD}")
message(STATUS "  GSL version: ${GSL_VERSION}")
message(STATUS "  Boost version: ${Boost_VERSION}")
message(STATUS "")