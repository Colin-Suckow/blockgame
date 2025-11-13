add_executable(blockgame
    main.cpp
    platforms/desktop.cpp
)

target_link_libraries(blockgame
    fmt::fmt
)

target_include_directories(blockgame PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
)