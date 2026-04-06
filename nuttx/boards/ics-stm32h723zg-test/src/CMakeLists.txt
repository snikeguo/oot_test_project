# ##############################################################################
# boards/arm/stm32h7/ics-stm32h723zg-test/src/CMakeLists.txt
#
# SPDX-License-Identifier: Apache-2.0
# ##############################################################################

set(SRCS stm32_appinitialize.c stm32_boot.c)

target_sources(board PRIVATE ${SRCS})

target_include_directories(board PRIVATE
    ${NUTTX_BOARD_DIR}/include
)

set_property(GLOBAL PROPERTY LD_SCRIPT ${NUTTX_BOARD_DIR}/scripts/flash.ld)
