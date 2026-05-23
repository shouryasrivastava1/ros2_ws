#----------------------------------------------------------------
# Generated CMake target import file.
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "simple_servo_hardware_interface::simple_servo_hw" for configuration ""
set_property(TARGET simple_servo_hardware_interface::simple_servo_hw APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(simple_servo_hardware_interface::simple_servo_hw PROPERTIES
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libsimple_servo_hw.so"
  IMPORTED_SONAME_NOCONFIG "libsimple_servo_hw.so"
  )

list(APPEND _cmake_import_check_targets simple_servo_hardware_interface::simple_servo_hw )
list(APPEND _cmake_import_check_files_for_simple_servo_hardware_interface::simple_servo_hw "${_IMPORT_PREFIX}/lib/libsimple_servo_hw.so" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
