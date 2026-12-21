file(GLOB UTILS CONFIGURE_DEPENDS "*.cpp")
foreach(UTIL ${UTILS})
	get_filename_component(UTIL_NAME ${UTIL} NAME_WE)
	string(APPEND UTIL_NAME "_cpp")
	add_executable(${UTIL_NAME} ${UTIL})
	set_target_properties(${UTIL_NAME} PROPERTIES
		CXX_STANDARD 26
		CXX_STANDARD_REQUIRED ON
		CXX_EXTENSIONS OFF
		CXX_SCAN_FOR_MODULES ON
	)
	target_link_libraries(${UTIL_NAME} PRIVATE std)
endforeach()