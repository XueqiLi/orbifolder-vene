# Group Theory Library
add_library(groupTheory STATIC
    groupTheory.cc
    groupTheory.hpp
)

target_include_directories(groupTheory PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
    ${GSL_INCLUDE_DIRS}
)

target_link_libraries(groupTheory PUBLIC
    io
    linalg
    ${GSL_LIBRARIES}
    ${Boost_LIBRARIES}
)