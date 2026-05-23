#----------------------------------------------------------------
# Generated CMake target import file.
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "hexapod_kinematics::HexaKinematicsSolver" for configuration ""
set_property(TARGET hexapod_kinematics::HexaKinematicsSolver APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(hexapod_kinematics::HexaKinematicsSolver PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_NOCONFIG "CXX"
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libHexaKinematicsSolver.a"
  )

list(APPEND _cmake_import_check_targets hexapod_kinematics::HexaKinematicsSolver )
list(APPEND _cmake_import_check_files_for_hexapod_kinematics::HexaKinematicsSolver "${_IMPORT_PREFIX}/lib/libHexaKinematicsSolver.a" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
