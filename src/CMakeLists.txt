set(SHA256_SOURCE_DIR ${CMAKE_CURRENT_SOURCE_DIR}/Sha256)
add_library(sha256 ${SHA256_SOURCE_DIR}/sha256.cpp ${SHA256_SOURCE_DIR}/sha256.hpp)
target_include_directories(sha256 PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/sha256)

set(SOURCES
	"Block.cpp"
	"BlockChain.cpp"
)

set(HEADERS
	"Block.hpp"
	"BlockChain.hpp"
)

source_group("src" FILES ${SOURCES} ${HEADERS})

add_executable(${PROJECT_NAME} Main.cpp ${SOURCES} ${HEADERS})
target_link_libraries(${PROJECT_NAME} PRIVATE sha256 nlohmann_json::nlohmann_json)

if (MSVC)
	target_compile_options(${PROJECT_NAME} PRIVATE /WX /W4)
else ()
	target_compile_options(${PROJECT_NAME} PRIVATE -Werror -Wall -pedantic)
endif ()
