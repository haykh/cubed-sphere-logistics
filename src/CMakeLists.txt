file(GLOB_RECURSE sources "*.cpp")
add_executable(cs-logistics ${sources})

target_link_libraries(cs-logistics PUBLIC ${libs})
target_include_directories(cs-logistics PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
