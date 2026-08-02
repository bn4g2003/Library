cmake_minimum_required(VERSION 4.3)
project(quanlythuvien)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(quanlythuvien
        src/main.cpp
        src/LibraryItem.cpp
        src/Book.cpp
        src/Magazine.cpp
        src/Library.cpp
        src/LibraryService.cpp
        include/library/DVD.h
        src/DVD.cpp
        include/library/IItemFinder.h
        include/library/LibraryFileExporter.h
        src/LibraryFileExporter.cpp
)

target_include_directories(quanlythuvien PRIVATE include/library)
