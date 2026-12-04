file(GLOB TESTS1 CONFIGURE_DEPENDS "*.c")
foreach(TEST ${TESTS1})
	get_filename_component(TEST_NAME ${TEST} NAME_WE)
	set(nombre ${PROJECT_NAME}_tests_c_${TEST_NAME})
	add_executable(${nombre} ${TEST})
	set_target_properties(${nombre} PROPERTIES
		C_STANDARD 17
		C_STANDARD_REQUIRED ON
		C_EXTENSIONS OFF
	)
	target_compile_options(${nombre} PRIVATE
		-fmax-errors=1
		-fdiagnostics-parseable-fixits
		-fdiagnostics-generate-patch
		-fdiagnostics-show-template-tree
		-fdiagnostics-text-art-charset=emoji
		# -freflection
		# -fno-contracts
		-nostdinc
	)
	target_link_options(${nombre} PRIVATE
		-nostdlib
	)
	if(ipo_supported AND NOT (CMAKE_BUILD_TYPE STREQUAL "Debug"))
		set_target_properties(${nombre} PROPERTIES INTERPROCEDURAL_OPTIMIZATION TRUE)
	endif()
	target_compile_definitions(${nombre} PRIVATE
		CMAKE_BUILD_TYPE="${CMAKE_BUILD_TYPE}"
		CMAKE_SOURCE_DIR="${CMAKE_SOURCE_DIR}"
	)
	target_link_libraries(${nombre} PRIVATE
		posix)
	# target_include_directories(${nombre} PRIVATE
	# 	"${EXTERNAL}")
	add_test(
		NAME "${TEST_NAME}"
		COMMAND ${nombre})
endforeach()