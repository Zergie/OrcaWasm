# FindDraco.cmake — stub for WASM builds.
if(NOT TARGET draco::draco)
  add_library(draco::draco INTERFACE IMPORTED GLOBAL)
endif()
set(Draco_FOUND TRUE)
