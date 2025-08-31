cmake_minimum_required(VERSION 3.21)
project(arr LANGUAGES C)

add_executable(arr
    arr.c
    main.c    
)

target_include_directories(arr PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})

