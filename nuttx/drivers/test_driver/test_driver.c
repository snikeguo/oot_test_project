/****************************************************************************
 * oot_test_project/nuttx/drivers/test_driver/test_driver.c
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * A minimal character device driver for verifying OOT platform driver
 * integration.  Register with ics_test_driver_register() during board
 * bring-up; the device node will appear at /dev/icstest.
 *
 * $ cat /dev/icstest
 * Hello from ICS test driver!
 ****************************************************************************/

/****************************************************************************
 * Included Files
 ****************************************************************************/

#include <nuttx/config.h>

#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#include <errno.h>

#include <nuttx/fs/fs.h>
#include <nuttx/kmalloc.h>

#include "test_driver.h"

#ifdef CONFIG_ICS_TEST_DRIVER

/****************************************************************************
 * Pre-processor Definitions
 ****************************************************************************/

#define ICS_TEST_MSG  "Hello from ICS test driver!\n"

/****************************************************************************
 * Private Function Prototypes
 ****************************************************************************/

static int     ics_test_open(FAR struct file *filep);
static int     ics_test_close(FAR struct file *filep);
static ssize_t ics_test_read(FAR struct file *filep, FAR char *buffer,
                             size_t buflen);

/****************************************************************************
 * Private Data
 ****************************************************************************/

static const struct file_operations g_ics_test_fops =
{
  ics_test_open,   /* open  */
  ics_test_close,  /* close */
  ics_test_read,   /* read  */
  NULL,            /* write */
  NULL,            /* seek  */
  NULL,            /* ioctl */
};

/****************************************************************************
 * Private Functions
 ****************************************************************************/

static int ics_test_open(FAR struct file *filep)
{
  return OK;
}

static int ics_test_close(FAR struct file *filep)
{
  return OK;
}

static ssize_t ics_test_read(FAR struct file *filep, FAR char *buffer,
                             size_t buflen)
{
  size_t msglen = strlen(ICS_TEST_MSG);
  off_t  pos    = filep->f_pos;

  if (pos >= (off_t)msglen)
    {
      return 0;
    }

  size_t copylen = msglen - pos;
  if (copylen > buflen)
    {
      copylen = buflen;
    }

  memcpy(buffer, ICS_TEST_MSG + pos, copylen);
  filep->f_pos += copylen;

  return (ssize_t)copylen;
}

/****************************************************************************
 * Public Functions
 ****************************************************************************/

int ics_test_driver_register(void)
{
  int ret;

  ret = register_driver("/dev/icstest", &g_ics_test_fops, 0444, NULL);
  if (ret < 0)
    {
      syslog(LOG_ERR, "ics_test_driver: register failed: %d\n", ret);
    }
  else
    {
      syslog(LOG_INFO, "ics_test_driver: /dev/icstest registered\n");
    }

  return ret;
}

#endif /* CONFIG_ICS_TEST_DRIVER */
