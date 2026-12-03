set(CORE_SOURCES "src/test.cpp")
set(CORE_INCLUDE_DIRS "include")

if (ESP_PLATFORM)
    idf_component_register(SRCS ${CORE_SOURCES}
                    INCLUDE_DIRS ${CORE_INCLUDE_DIRS})
    target_compile_options(${COMPONENT_LIB}
        PRIVATE -Wall -Wextra -Werror -Wconversion -Wshadow
    )
else ()
    add_library(mini_fdr_core STATIC ${CORE_SOURCES})
    target_include_directories(mini_fdr_core PUBLIC ${CORE_INCLUDE_DIRS})
    target_compile_features(mini_fdr_core PUBLIC cxx_std_17)
    target_compile_options(mini_fdr_core PRIVATE -Wall -Wextra -Werror -Wconversion -Wshadow -fno-exceptions -fno-rtti)
endif()