# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file LICENSE.rst or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION ${CMAKE_VERSION}) # this file comes with cmake

# If CMAKE_DISABLE_SOURCE_CHANGES is set to true and the source directory is an
# existing directory in our source tree, calling file(MAKE_DIRECTORY) on it
# would cause a fatal error, even though it would be a no-op.
if(NOT EXISTS "C:/Users/cherry/Desktop/RTOS-Learning/RTOS_Projects/4_e3")
  file(MAKE_DIRECTORY "C:/Users/cherry/Desktop/RTOS-Learning/RTOS_Projects/4_e3")
endif()
file(MAKE_DIRECTORY
  "C:/Users/cherry/Desktop/RTOS-Learning/RTOS_Projects/4_e3/build/4_e3"
  "C:/Users/cherry/Desktop/RTOS-Learning/RTOS_Projects/4_e3/build/_sysbuild/sysbuild/images/4_e3-prefix"
  "C:/Users/cherry/Desktop/RTOS-Learning/RTOS_Projects/4_e3/build/_sysbuild/sysbuild/images/4_e3-prefix/tmp"
  "C:/Users/cherry/Desktop/RTOS-Learning/RTOS_Projects/4_e3/build/_sysbuild/sysbuild/images/4_e3-prefix/src/4_e3-stamp"
  "C:/Users/cherry/Desktop/RTOS-Learning/RTOS_Projects/4_e3/build/_sysbuild/sysbuild/images/4_e3-prefix/src"
  "C:/Users/cherry/Desktop/RTOS-Learning/RTOS_Projects/4_e3/build/_sysbuild/sysbuild/images/4_e3-prefix/src/4_e3-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "C:/Users/cherry/Desktop/RTOS-Learning/RTOS_Projects/4_e3/build/_sysbuild/sysbuild/images/4_e3-prefix/src/4_e3-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "C:/Users/cherry/Desktop/RTOS-Learning/RTOS_Projects/4_e3/build/_sysbuild/sysbuild/images/4_e3-prefix/src/4_e3-stamp${cfgdir}") # cfgdir has leading slash
endif()
