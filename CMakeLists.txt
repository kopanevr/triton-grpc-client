cmake_minimum_required(VERSION 3.20)
project(triton_grpc_example VERSION 0.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(TRITON_CLIENT_DIR "${CMAKE_CURRENT_SOURCE_DIR}/thirdparty/tritonclient")

find_package(Threads REQUIRED)

add_library(Triton::grpcclient SHARED IMPORTED)
set_target_properties(Triton::grpcclient PROPERTIES
    IMPORTED_LOCATION "${TRITON_CLIENT_DIR}/lib/libgrpcclient.so"
    INTERFACE_INCLUDE_DIRECTORIES "${TRITON_CLIENT_DIR}/include"
    INTERFACE_LINK_LIBRARIES "Threads::Threads"
)

add_executable(triton_client
    src/app.cpp
    src/main.cpp
)

target_link_libraries(triton_client PRIVATE
    Triton::grpcclient
)
