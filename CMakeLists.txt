cmake_minimum_required(VERSION 3.28)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

project(todont LANGUAGES CXX)

set(FETCHCONTENT_QUIET OFF)
include(FetchContent)

FetchContent_Declare(rzutils
  GIT_REPOSITORY "https://github.com/Rewindz/rzutils.git"
  GIT_TAG "main"
  GIT_SHALLOW ON
)

FetchContent_MakeAvailable(rzutils)

find_package(wxWidgets REQUIRED COMPONENTS core base)
include(${wxWidgets_USE_FILE})

set(PROJ_SRC
"main.cpp"
"CustomFrame.cpp"
"MainFrame.cpp"
"Settings.cpp"
"SettingsFrame.cpp"
"TaskButton.cpp"
"TaskCheck.cpp"
"TaskDropTarget.cpp"
"TaskElement.cpp"
"TaskListTitle.cpp"
"TaskUtils.cpp"
)

list(TRANSFORM PROJ_SRC PREPEND "${CMAKE_CURRENT_SOURCE_DIR}/src/")

add_executable(todont WIN32)
target_sources(todont PRIVATE ${PROJ_SRC})

target_link_libraries(todont PRIVATE rzutils ${wxWidgets_LIBRARIES})
