add_library(GameEngine STATIC

	include/engine/Engine.h
	include/engine/Actor.h
	include/engine/Game.h

	src/Engine.cpp
	src/EntryPoint.cpp
	src/Renderer.cpp
	src/Renderer.h
	src/Platform.cpp
	src/Platform.h

	shaders/sprite.vert
	shaders/sprite.frag

)

target_include_directories(GameEngine
	PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include
	PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/src
)

target_link_libraries(GameEngine PRIVATE SDL3::SDL3 box2d::box2d glad::glad glm::glm)

enable_warnings(GameEngine)