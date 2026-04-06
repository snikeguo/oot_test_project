/****************************************************************************
 * boards/arm/stm32h7/ics-stm32h723zg-test/src/stm32_appinitialize.c
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Minimal board_app_initialize for OOT test board.
 ****************************************************************************/

/****************************************************************************
 * Included Files
 ****************************************************************************/

#include <nuttx/config.h>
#include <nuttx/board.h>
#include <syslog.h>

/****************************************************************************
 * Public Functions
 ****************************************************************************/

int board_app_initialize(uintptr_t arg)
{
  /* TODO: add board-specific initialization here */

  return 0;
}
