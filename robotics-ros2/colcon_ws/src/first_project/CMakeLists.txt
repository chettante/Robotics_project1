cmake_minimum_required(VERSION 3.8)
project(first_project)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)          # ← aggiunto
find_package(nav_msgs REQUIRED)        # ← aggiunto
find_package(bunker_msgs REQUIRED)     # ← aggiunto
find_package(tf2_ros REQUIRED)         # ← aggiunto
find_package(std_srvs REQUIRED)        # ← aggiunto

# uncomment the following section in order to fill in
# further dependencies manually.
# find_package(<dependency> REQUIRED)

# Definisco eseguibile

add_executable(odometer src/odometer.cpp)

# Aggiungo dipendenze

ament_target_dependencies(odometer rclcpp nav_msgs bunker_msgs tf2_ros std_srvs)  # ← aggiunto

# Installo eseguibile

install(TARGETS odometer
  DESTINATION lib/${PROJECT_NAME}
)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  set(ament_cmake_copyright_FOUND TRUE)
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()

