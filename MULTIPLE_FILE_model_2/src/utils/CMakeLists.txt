file(GLOB C_files . *.c)

#we create a library called MULTIPLE_FILE from all the .c files
add_library(UTILS_LIBRARY ${C_files})

#we add the include directory that contains the .h files to our library for it to compile correctly
#without this line, cmake will not know where to find the .h files when compiling the library
target_include_directories(UTILS_LIBRARY PUBLIC
    ${CMAKE_SOURCE_DIR}/include
)

#where to build the library in the installation output
install(TARGETS UTILS_LIBRARY DESTINATION lib)
