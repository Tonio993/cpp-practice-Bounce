cmake_minimum_required(VERSION ${CMAKE_VERSION}) # this file comes with cmake

message(VERBOSE "Executing patch step for libssh2")

block(SCOPE_FOR VARIABLES)

cmake_language(GET_MESSAGE_LOG_LEVEL _ep_step_log_level)
if(_ep_step_log_level MATCHES "VERBOSE|DEBUG|TRACE")
  set(_ep_step_maybe_command_echo COMMAND_ECHO STDOUT)
else()
  set(_ep_step_maybe_command_echo)
endif()
execute_process(
  WORKING_DIRECTORY "C:/Other/cpp/Bounce/Build/_deps/libssh2-src"
  COMMAND_ERROR_IS_FATAL LAST
  ${_ep_step_maybe_command_echo}
  COMMAND  [====[C:/msys64/ucrt64/bin/cmake.exe]====] [====[-DLIBSSH2_DIR=C:/Other/cpp/Bounce/Build/_deps/libssh2-src]====] [====[-DMODULES_DIR=C:/Other/cpp/Bounce/Build/_deps/sfml-src/src/SFML/Network/../../../cmake/Modules]====] [====[-P]====] [====[C:/Other/cpp/Bounce/Build/_deps/sfml-src/tools/libssh2/PatchLibssh2.cmake]====]
)

endblock()
