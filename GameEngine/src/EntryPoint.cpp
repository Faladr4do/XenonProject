#include <exception>
#include <iostream>
#include <memory>
#include "engine/Engine.h"
#include "engine/Game.h"

int main()
{
    try
    {
        // 1. Ask the game to describe itself. Declared before `engine`,
        //    so it is destroyed AFTER it: the game outlives the engine.
        std::unique_ptr<Game> game = create_game();

        // 2. Start the engine with the game's settings.
        Engine engine{ game->config() };

        // 3. Let the game configure the running engine.
        game->setup(engine);

        // 4. Game loop until the player quits.
        engine.run(game->create_first_level());
        return 0;
    }
    catch (const std::exception& error)
    {
        // By now `engine` and `game` are already destroyed (RAII).
        std::cerr << "Fatal error: " << error.what() << '\n';
    }
    return 1;
}