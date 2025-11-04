cmake_minimum_required(VERSION 3.28)


add_executable(${PROJECT_NAME}
    Type_Deduction/template_type_deduction.cpp
)

set_target_properties(${PROJECT_NAME} PROPERTIES SUFFIX ".elf")

