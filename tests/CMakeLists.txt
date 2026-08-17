add_executable(LeCMain
    LeetMain.cpp
    ${PROJECT_SOURCE_DIR}/src/array/two_sum.cpp
)

target_include_directories(LeCMain
    PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)

if(MSVC)
    target_compile_options(LeCMain PRIVATE /W4 /permissive-)
else()
    target_compile_options(LeCMain PRIVATE -Wall -Wextra -Wpedantic)
endif()

enable_testing()
add_test(NAME LeCMain COMMAND LeCMain)
