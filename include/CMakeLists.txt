file(GLOB_RECURSE H CONFIGURE_DEPENDS "h/*.h")
file(GLOB_RECURSE C CONFIGURE_DEPENDS "c/*.c")
add_library(posix)
set_target_properties(posix PROPERTIES
	C_STANDARD 23 # 17
	C_STANDARD_REQUIRED ON
	C_EXTENSIONS OFF
)
if(ipo_supported AND NOT (CMAKE_BUILD_TYPE STREQUAL "Debug"))
	set_target_properties(posix PROPERTIES INTERPROCEDURAL_OPTIMIZATION TRUE)
endif()
target_include_directories(posix SYSTEM PRIVATE "${CMAKE_SOURCE_DIR}/include/h/")
target_sources(posix PUBLIC ${H} PRIVATE ${C})
target_precompile_headers(posix PRIVATE ${H})
target_compile_options(posix PRIVATE
	-nostdinc
)
target_link_options(posix PRIVATE
	-nostdlib
)