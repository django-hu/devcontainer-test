cmake_minimum_required(VERSION 3.15...4.1)
project(devcontainer-test)

set(CMAKE_CXX_STANDARD 20)

option(ENABLE_LOGGING "Print local variables values and invoked function names" OFF)
if(ENABLE_LOGGING)
	# add_definitions(-DLOGGING_ON)
	add_compile_definitions(LOGGING_ON)
endif()

add_executable(app main/main.cc main/Logger.cc)

# set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
