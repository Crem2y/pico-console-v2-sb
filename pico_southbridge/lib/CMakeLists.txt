add_subdirectory(bridge-protocol/src)

add_library(lib INTERFACE)

target_link_libraries(lib INTERFACE
  bridge_protocol
)