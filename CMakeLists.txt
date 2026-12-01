
cmake_minimum_required(VERSION 3.20)

project(FairSeat
    VERSION 0.1.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Core reservation engine
add_library(fairseat
    src/ReservationEngine.cpp
)

target_include_directories(fairseat
    PUBLIC ${PROJECT_SOURCE_DIR}/include
)

# Server executable (temporary, networking comes later)
add_executable(fairseat_server
    apps/server_main.cpp
)

target_link_libraries(fairseat_server
    PRIVATE fairseat
)
