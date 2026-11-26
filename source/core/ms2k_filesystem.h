#pragma once
// MAC-MOJAVE: Apple's libc++ only ships std::filesystem from macOS 10.15. For an older deployment target
// (Mojave 10.14, Intel) CMake sets MS2K_USE_GHC_FILESYSTEM and the header-only ghc::filesystem stands in.
// Everything else uses the standard library as before.
#if defined(MS2K_USE_GHC_FILESYSTEM)
#include <ghc/filesystem.hpp>
namespace ms2k_fs = ghc::filesystem;
#else
#include <filesystem>
namespace ms2k_fs = std::filesystem;
#endif
