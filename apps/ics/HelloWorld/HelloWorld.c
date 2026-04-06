/****************************************************************************
 * apps/ics/HelloWorld/HelloWorld.c
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Out-of-tree HelloWorld test application.
 ****************************************************************************/

#include <nuttx/config.h>
#include <stdio.h>

int oot_test_main(int argc, FAR char *argv[])
{
  printf("Hello, World from OOT test project!\n");
  return 0;
}
