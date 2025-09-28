#set will make PROJECT_LIBS equal to UTILS_LIBRARY
SET(PROJECT_LIBS UTILS_LIBRARY)
#create executable from program.c
add_executable(output program.c)
#we add the include directory that contains the .h files to our executable for it to compile correctly
target_include_directories(output PRIVATE include)
#we link the executable with the utils library
target_link_libraries(output ${PROJECT_LIBS})
#the final binary will be present in the bin folder 
install(TARGETS output DESTINATION bin)