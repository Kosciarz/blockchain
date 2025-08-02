set(SOURCES
	"Block.cpp"
	"BlockChain.cpp"
)

set(HEADERS
	"Block.hpp"
	"BlockChain.hpp"
)

source_group("src" FILES ${SOURCES} ${HEADERS})

add_executable(${PROJECT_NAME} "Main.cpp" "BlockChain.cpp")
