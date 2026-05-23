cmake_minimum_required(VERSION 3.13)

project(FlappyBird)

find_package(Curses REQUIRED)

add_executable(FlappyBird
    main.cpp
    Bird.cpp
    Pipe.cpp
    Field.cpp
    Game.cpp
)

target_link_libraries(FlappyBird PRIVATE ncurses)

install(TARGETS FlappyBird)
