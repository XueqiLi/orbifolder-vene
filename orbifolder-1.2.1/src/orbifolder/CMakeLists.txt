# Main Orbifolder Executable
set(ORBIFOLDER_SOURCES
    canalysemodel.cpp
    canalysemodel.h
    cfield.cpp
    cfield.h
    cfixedpoint.cpp
    cfixedpoint.h
    cgaugeinvariance.cpp
    cgaugeinvariance.h
    chalfstate.cpp
    chalfstate.h
    chugeint.cpp
    chugeint.h
    cinequivalentspectra.cpp
    cinequivalentspectra.h
    clatticevector.cpp
    clatticevector.h
    clinalg.cpp
    clinalg.h
    cmassmatrix.cpp
    cmassmatrix.h
    cmonomial.cpp
    cmonomial.h
    corbifold.cpp
    corbifold.h
    corbifoldcore.cpp
    corbifoldcore.h
    corbifoldgroup.cpp
    corbifoldgroup.h
    corbifoldgroupelement.cpp
    corbifoldgroupelement.h
    coscillator.cpp
    coscillator.h
    cprint.cpp
    cprint.h
    cprompt.cpp
    cprompt.h
    crandommodel.cpp
    crandommodel.h
    csector.cpp
    csector.h
    cshiftvector.cpp
    cshiftvector.h
    cspacegroup.cpp
    cspacegroup.h
    cspacegroupelement.cpp
    cspacegroupelement.h
    cspectrum.cpp
    cspectrum.h
    cstate.cpp
    cstate.h
    ctwist.cpp
    ctwist.h
    cvector.cpp
    cvector.h
    cwilsonline.cpp
    cwilsonline.h
    cwilsonlines.cpp
    cwilsonlines.h
    cyukawacouplings.cpp
    cyukawacouplings.h
    globalfunctions.cpp
    globalfunctions.h
    main.cpp
)

add_executable(orbifolder ${ORBIFOLDER_SOURCES})

target_include_directories(orbifolder PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
    ${GSL_INCLUDE_DIRS}
)

target_link_libraries(orbifolder PRIVATE
    io
    linalg
    groupTheory
    ${GSL_LIBRARIES}
    ${Boost_LIBRARIES}
)

# Install the executable
install(TARGETS orbifolder RUNTIME DESTINATION bin)