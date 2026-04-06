############################################################################
# boards/arm/stm32h7/ics-stm32h723zg-test/src/Makefile
#
# SPDX-License-Identifier: Apache-2.0
############################################################################

include $(TOPDIR)/Make.defs

CSRCS  = stm32_appinitialize.c stm32_boot.c

DEPPATH += --dep-path board
VPATH += :board
CFLAGS += ${INCDIR_PREFIX}$(TOPDIR)$(DELIM)arch$(DELIM)$(CONFIG_ARCH)$(DELIM)src$(DELIM)board$(DELIM)board

include $(TOPDIR)/boards/Board.mk
