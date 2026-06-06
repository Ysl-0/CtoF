# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\CtoF_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\CtoF_autogen.dir\\ParseCache.txt"
  "CtoF_autogen"
  )
endif()
