cmake_minimum_required(VERSION 3.10)

project(HierarchicalEllipseFitter VERSION 0.1 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Eigen3 3.3 REQUIRED NO_MODULE)

include_directories(${PROJECT_SOURCE_DIR}/include)

add_library(HierarchicalEllipseFitter
  src/HierarchicalEllipseFitter.cpp
  src/mathTools.cpp
)

add_executable(main src/main.cpp)

target_link_libraries(main PRIVATE HierarchicalEllipseFitter)

if (CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
  target_compile_options(HierarchicalEllipseFitter PRIVATE -Wall -Wextra -pedantic)
  target_compile_options(main PRIVATE -Wall -Wextra -pedantic)
endif()
