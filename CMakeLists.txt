cmake_minimum_required(VERSION 3.10)
project(GeometricCalculations)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Add geometry library
add_library(GeometryLib SHARED
    GeometryLib/IsoscelesTrapezoid.cpp
    GeometryLib/CircleCalculations.cpp
)

target_include_directories(GeometryLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
)

# Add executable
add_executable(GeometryApp main.cpp)

target_link_libraries(GeometryApp GeometryLib)

# Set output directories
set_target_properties(GeometryLib PROPERTIES
    LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/lib"
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin"
)

set_target_properties(GeometryApp PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin"
)

# Platform-specific settings for DLL export
if(MSVC)
    set_target_properties(GeometryLib PROPERTIES
        WINDOWS_EXPORT_ALL_SYMBOLS ON
    )
endif()