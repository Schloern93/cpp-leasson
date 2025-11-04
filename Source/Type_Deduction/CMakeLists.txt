cmake_minimum_required(VERSION 3.28)


add_executable(${PROJECT_NAME}_1_template_type_deduction
    1_template_type_deduction.cpp
)
set_target_properties(${PROJECT_NAME}_1_template_type_deduction PROPERTIES SUFFIX ".elf")

add_executable(${PROJECT_NAME}_2_auto_type_deduction
    2_auto_type_deduction.cpp
)
set_target_properties(${PROJECT_NAME}_2_auto_type_deduction PROPERTIES SUFFIX ".elf")

add_executable(${PROJECT_NAME}_3_decltype
    3_decltype.cpp
)
set_target_properties(${PROJECT_NAME}_3_decltype PROPERTIES SUFFIX ".elf")

add_executable(${PROJECT_NAME}_4_view_deduced_types
    4_view_deduced_types.cpp
)
set_target_properties(${PROJECT_NAME}_4_view_deduced_types PROPERTIES SUFFIX ".elf")