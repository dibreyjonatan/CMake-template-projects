cmake_minimum_required(VERSION 2.8)

project(ONE_HEADER_FILE C)


#we create a library 
add_library(MyLibrary header.c include.h)
# we create the executable, it is the c_code with the main function
add_executable(output program.c)

#now we have to link the library with the executable 
target_link_libraries(output PRIVATE MyLibrary) 
