add_library(keela-pch
        KeelaPCH.cpp
        KeelaPCH.h
)

target_include_directories(keela-pch PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}")
