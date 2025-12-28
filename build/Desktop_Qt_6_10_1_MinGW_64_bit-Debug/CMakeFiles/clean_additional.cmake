# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "Authentification_autogen"
  "CMakeFiles\\Authentification_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\Authentification_autogen.dir\\ParseCache.txt"
  )
endif()
