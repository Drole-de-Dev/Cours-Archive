#include "AssetCheck.h"

bool assetsFound(const std::filesystem::path& exePath)
{
    //assets folder must be next to exe
    std::filesystem::path file = std::filesystem::absolute(exePath).parent_path() / "assets" / "test.png";
    return std::filesystem::exists(file);
}
