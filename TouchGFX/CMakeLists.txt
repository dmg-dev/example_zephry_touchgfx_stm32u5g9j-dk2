# Add generate touchgfx includes
target_include_directories(app PUBLIC
    ${CMAKE_CURRENT_LIST_DIR}/lib/touchgfx/framework/include
    ${CMAKE_CURRENT_LIST_DIR}/generated/fonts/include
    ${CMAKE_CURRENT_LIST_DIR}/generated/gui_generated/include
    ${CMAKE_CURRENT_LIST_DIR}/generated/images/include
    ${CMAKE_CURRENT_LIST_DIR}/generated/texts/include
    ${CMAKE_CURRENT_LIST_DIR}/generated/videos/include
    ${CMAKE_CURRENT_LIST_DIR}/gui/include
    ${CMAKE_CURRENT_LIST_DIR}/Target/generated
    ${CMAKE_CURRENT_LIST_DIR}/Target
    ${CMAKE_CURRENT_LIST_DIR}/App
)
#
# Collect all the TGFX source files
#
file(GLOB_RECURSE TOUCHGFX_SOURCES
    ${CMAKE_CURRENT_LIST_DIR}/Target/generated/*.c
    ${CMAKE_CURRENT_LIST_DIR}/Target/generated/*.cpp
    ${CMAKE_CURRENT_LIST_DIR}/Target/*.c
    ${CMAKE_CURRENT_LIST_DIR}/Target/*.cpp
    ${CMAKE_CURRENT_LIST_DIR}/generated/fonts/*.c
    ${CMAKE_CURRENT_LIST_DIR}/generated/fonts/*.cpp
)
file(GLOB_RECURSE TOUCHGFX_GUI_SOURCES
    ${CMAKE_CURRENT_LIST_DIR}/generated/gui_generated/*.c
    ${CMAKE_CURRENT_LIST_DIR}/generated/gui_generated/*.cpp
    ${CMAKE_CURRENT_LIST_DIR}/generated/images/*.c
    ${CMAKE_CURRENT_LIST_DIR}/generated/images/*.cpp
    ${CMAKE_CURRENT_LIST_DIR}/generated/texts/*.c
    ${CMAKE_CURRENT_LIST_DIR}/generated/texts/*.cpp
    ${CMAKE_CURRENT_LIST_DIR}/generated/videos/*.c
    ${CMAKE_CURRENT_LIST_DIR}/generated/videos/*.cpp
    ${CMAKE_CURRENT_LIST_DIR}/gui/*.c
    ${CMAKE_CURRENT_LIST_DIR}/gui/*.cpp
    ${CMAKE_CURRENT_LIST_DIR}/App/*.c
    ${CMAKE_CURRENT_LIST_DIR}/App/*.cpp
)
#
# Add the touchgfx sources
#
target_sources(app PRIVATE ${TOUCHGFX_GUI_SOURCES} ${TOUCHGFX_SOURCES})

#
# Touch GFX Library & Include Files
#
zephyr_library_import(touchgfx ${CMAKE_CURRENT_LIST_DIR}/lib/touchgfx/lib/core/cortex_m33/gcc/libtouchgfx-float-abi-hard.a)
zephyr_library_import(nemagfx ${CMAKE_CURRENT_LIST_DIR}/lib/touchgfx_components/gpu2d/NemaGFX/lib/core/cortex_m33/gcc/libnemagfx-float-abi-hard.a)
zephyr_library_import(touchgfxnema ${CMAKE_CURRENT_LIST_DIR}/lib/touchgfx_components/gpu2d/TouchGFXNema/lib/cortex_m33/gcc/libtouchgfxnema-float-abi-hard.a)

target_link_libraries(app PRIVATE touchgfx)
target_link_libraries(app PRIVATE nemagfx)
target_link_libraries(app PRIVATE touchgfxnema)

target_include_directories(touchgfx INTERFACE
    ${CMAKE_CURRENT_LIST_DIR}/lib/touchgfx/framework/include
    ${CMAKE_CURRENT_LIST_DIR}/lib/touchgfx_components/gpu2d/NemaGFX/include
    ${CMAKE_CURRENT_LIST_DIR}/lib/touchgfx_components/gpu2d/TouchGFXNema/include
)

# Link video(s) or other precompiled objects
target_link_libraries(app PRIVATE
#    ${CMAKE_CURRENT_LIST_DIR}/generated/videos/obj/video1_240x135.bin.o
)

# handle linking of TouchGFX sections that need specific placement/linker options:
zephyr_linker_sources(
  SECTIONS tgfx_ram_sections.ld)
zephyr_linker_sources(
  SECTIONS tgfx_flash_sections.ld)