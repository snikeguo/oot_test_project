if(CONFIG_ICS_TEST_DRIVER)
  target_sources(drivers PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/test_driver.c)
  target_include_directories(drivers PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
endif()
