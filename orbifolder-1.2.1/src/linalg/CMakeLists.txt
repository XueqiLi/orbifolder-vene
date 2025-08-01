# Linear Algebra Library
add_library(linalg STATIC
    linalg.cc
    linalg.hpp
)

target_include_directories(linalg PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
    ${GSL_INCLUDE_DIRS}
)

target_link_libraries(linalg PUBLIC
    io
    ${GSL_LIBRARIES}
    ${Boost_LIBRARIES}
)