// WASM override: Assimp not available (glTF, FBX and textured OBJ import).
#include "Format/AssimpImport.hpp"
namespace Slic3r {
bool load_assimp_textured_model(const std::string&, TexturedMesh&, std::string* error_message)
{
    if (error_message)
        *error_message = "This build cannot import textured models.";
    return false;
}
} // namespace Slic3r
