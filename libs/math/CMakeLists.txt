# Build the library
add_library(MathLibrary)

target_sources(MathLibrary
	PRIVATE
		# Add implementation files here
		src/vector2.cpp
		src/vector3.cpp

	PUBLIC
		FILE_SET mathHeaders
		TYPE HEADERS
		BASE_DIRS
			include
		FILES
			# Add the header files here e.g. include/vector.h
			include/vector2.h
			include/vector3.h
)
