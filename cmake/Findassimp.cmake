# Findassimp.cmake — stub for WASM builds.
if(NOT TARGET assimp::assimp)
  add_library(assimp::assimp INTERFACE IMPORTED GLOBAL)
endif()
set(assimp_FOUND TRUE)
