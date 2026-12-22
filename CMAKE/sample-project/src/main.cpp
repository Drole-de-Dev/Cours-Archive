#include <fmt/core.h>

#include "AssetCheck.h"
#include "Greeter.h"

int main(int, char* argv[])
{
    fmt::print("{}\n", makeGreeting("CMake"));

#ifdef ENABLE_CHEATS
    fmt::print("Cheats are on\n");
#endif

    if (assetsFound(argv[0]))
    {
        fmt::print("Assets: found\n");
    }
    else
    {
        fmt::print("Assets: MISSING\n");
    }

    return 0;
}
