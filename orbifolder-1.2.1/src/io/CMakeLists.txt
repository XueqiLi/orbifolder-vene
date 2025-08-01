# IO Library
add_library(io STATIC
    io.cc
    io.hpp
)

target_include_directories(io PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
)

target_link_libraries(io PUBLIC
    ${Boost_LIBRARIES}
)