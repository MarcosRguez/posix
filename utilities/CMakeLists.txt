file(GLOB UTILS CONFIGURE_DEPENDS "*.c")
foreach(UTIL ${UTILS})
	get_filename_component(UTIL_NAME ${UTIL} NAME_WE)
	add_executable(${UTIL_NAME} ${UTIL})
	set_target_properties(${UTIL_NAME} PROPERTIES
		C_STANDARD 23
		C_STANDARD_REQUIRED ON
		C_EXTENSIONS OFF
	)
	if(ipo_supported AND NOT (CMAKE_BUILD_TYPE STREQUAL "Debug"))
		set_target_properties(${UTIL_NAME} PROPERTIES INTERPROCEDURAL_OPTIMIZATION TRUE)
	endif()
	target_include_directories(${UTIL_NAME} SYSTEM PUBLIC "${CMAKE_SOURCE_DIR}/include/h/")
	target_link_libraries(${UTIL_NAME} PRIVATE posix)
	target_compile_options(${UTIL_NAME} PUBLIC
		-nostdinc
	)
	# target_link_options(${UTIL_NAME} PUBLIC
	# 	-nostdlib
	# )
endforeach()