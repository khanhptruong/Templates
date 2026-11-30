cmake_minimum_required(VERSION 3.12)
project(MYPROJECT)

include_directories(SpParse)
add_subdirectory(SpParse) 
add_executable(${CMAKE_PROJECT_NAME} main.c)
target_link_libraries(${CMAKE_PROJECT_NAME} SpParse)

if(LINUX) 
    #message(STATUS ">>> Linux")
    install(TARGETS ${CMAKE_PROJECT_NAME} DESTINATION ~/bin)
elseif(WIN32)
    #message(STATUS ">>> Windows") 
    install(TARGETS ${CMAKE_PROJECT_NAME} DESTINATION $ENV{USERPROFILE}/portable)
endif()

