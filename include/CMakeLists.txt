file(GLOB_RECURSE HEADERS CONFIGURE_DEPENDS "*.h")
add_library(posix)
target_sources(posix PUBLIC ${HEADERS})
target_include_directories(posix SYSTEM PRIVATE "${CMAKE_SOURCE_DIR}/include/")
target_precompile_headers(posix PUBLIC ${HEADERS})
set_target_properties(posix PROPERTIES
	C_STANDARD 17
	C_STANDARD_REQUIRED ON
	C_EXTENSIONS OFF
	LANGUAGE C
	LINKER_LANGUAGE C
)