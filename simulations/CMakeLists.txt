macro(setupGnuPlot TARGET_NAME SRC_FILE DATA_FILE)
    add_custom_target(${TARGET_NAME}
        COMMAND ${GNUPLOT_EXECUTABLE} -c "${CMAKE_CURRENT_SOURCE_DIR}/${SRC_FILE}" "${CMAKE_BINARY_DIR}/${DATA_FILE}"
        DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/${SRC_FILE}"
    )
endmacro()

macro(setupGnuPlot2 TARGET_NAME SRC_FILE DATA_FILE NAME X Y)
    add_custom_target(${TARGET_NAME}
        COMMAND ${GNUPLOT_EXECUTABLE} -c "${CMAKE_CURRENT_SOURCE_DIR}/${SRC_FILE}" "${CMAKE_BINARY_DIR}/${DATA_FILE}" "${NAME}" "${X}" "${Y}"
        DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/${SRC_FILE}"
    )
endmacro()

project(Trajectory2D4 LANGUAGES CXX)
add_executable(Trajectory2D4
    "${CMAKE_CURRENT_SOURCE_DIR}/trajectory2d4.cpp"
)
target_link_libraries(Trajectory2D4 Common)
setupGnuPlot2(Trajectory2D4Plot1 "trajectory2d4.gnuplot" "traj2d41.dat" "Trajectory" "x" "y")
setupGnuPlot2(Trajectory2D4Plot2 "trajectory2d4.gnuplot" "traj2d42.dat" "Promień vs Prędkość Promienia" "r" "dr")
setupGnuPlot2(Trajectory2D4Plot3 "trajectory2d4.gnuplot" "traj2d43.dat" "Promień vs Prędkość Kątowa" "r" "dθ")
setupGnuPlot2(Trajectory2D4Plot4 "trajectory2d4.gnuplot" "traj2d44.dat" "Prędkość Promienia vs Prędkość Kątowa" "dr" "dθ")

project(Trajectory2D3 LANGUAGES CXX)
add_executable(Trajectory2D3
    "${CMAKE_CURRENT_SOURCE_DIR}/trajectory2d3.cpp"
)
target_link_libraries(Trajectory2D3 Common)
setupGnuPlot(TrajectoryPlot2D3 "trajectory2d3.gnuplot" "traj2d3.dat")

project(Trajectory2D2 LANGUAGES CXX)
add_executable(Trajectory2D2
    "${CMAKE_CURRENT_SOURCE_DIR}/trajectory2d2.cpp"
)
target_link_libraries(Trajectory2D2 Common)
setupGnuPlot(TrajectoryPlot2D2 "trajectory2d2.gnuplot" "traj2d2.dat")

project(Trajectory3D LANGUAGES CXX)
add_executable(Trajectory3D
    "${CMAKE_CURRENT_SOURCE_DIR}/trajectory3d.cpp"
)
target_link_libraries(Trajectory3D Common)
setupGnuPlot(TrajectoryPlot3D "trajectory3d.gnuplot" "traj3d.dat")

project(MaxAngle LANGUAGES CXX)
add_executable(MaxAngle
    "${CMAKE_CURRENT_SOURCE_DIR}/maxAngle.cpp"
)
target_link_libraries(MaxAngle Common)
setupGnuPlot(MaxAnglePlot "maxAngle.gnuplot" "maxAngle.dat")

project(MinimalDistance LANGUAGES CXX)
add_executable(MinimalDistance
    "${CMAKE_CURRENT_SOURCE_DIR}/minimalDistance.cpp"
)
target_link_libraries(MinimalDistance Common)
setupGnuPlot(MinimalDistancePlot "minimalDistance.gnuplot" "minimalDistance.dat")

project(TimeToMinimal LANGUAGES CXX)
add_executable(TimeToMinimal
    "${CMAKE_CURRENT_SOURCE_DIR}/timeToMinimal.cpp"
)
target_link_libraries(TimeToMinimal Common)
setupGnuPlot(TimeToMinimalPlot "timeToMinimal.gnuplot" "timeToMinimal.dat")

project(Angle LANGUAGES CXX)
add_executable(Angle
    "${CMAKE_CURRENT_SOURCE_DIR}/angle.cpp"
)
target_link_libraries(Angle Common)
setupGnuPlot(AnglePlot "angle.gnuplot" "angle.dat")

project(AngleFinder LANGUAGES CXX)
add_executable(AngleFinder
    "${CMAKE_CURRENT_SOURCE_DIR}/angleFinder.cpp"
)
target_link_libraries(AngleFinder Common)
setupGnuPlot(AngleFinderPlot "angleFinder.gnuplot" "angleFinder.dat")
