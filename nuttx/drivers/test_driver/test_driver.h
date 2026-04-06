/****************************************************************************
 * oot_test_project/nuttx/drivers/test_driver/test_driver.h
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Public header for the ICS test character device driver.
 ****************************************************************************/

#ifndef __ICS_TEST_DRIVER_H
#define __ICS_TEST_DRIVER_H

/****************************************************************************
 * Included Files
 ****************************************************************************/

#include <nuttx/config.h>

/****************************************************************************
 * Public Function Prototypes
 ****************************************************************************/

#ifdef CONFIG_ICS_TEST_DRIVER

int ics_test_driver_register(void);

#endif /* CONFIG_ICS_TEST_DRIVER */
#endif /* __ICS_TEST_DRIVER_H */
