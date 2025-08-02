set(SOURCES
	"Block.cpp"
)

set(HEADERS
	"Block.hpp"
)

source_group("src" FILES ${SOURCES} ${HEADERS})

add_executable(${PROJECT_NAME} "Main.cpp")
