/****************************************************************************
 * boards/arm/stm32h7/ics-stm32h723zg-test/include/board.h
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Simplified board header for OOT test project.
 * Clock configuration is identical to ics-stm32h723zg.
 ****************************************************************************/

#ifndef __BOARDS_ARM_STM32H7_ICS_STM32H723ZG_TEST_INCLUDE_BOARD_H
#define __BOARDS_ARM_STM32H7_ICS_STM32H723ZG_TEST_INCLUDE_BOARD_H

/****************************************************************************
 * Included Files
 ****************************************************************************/

#include <nuttx/config.h>

#ifndef __ASSEMBLY__
#  include <stdint.h>
#endif

/****************************************************************************
 * Clock Configuration (same as ics-stm32h723zg)
 ****************************************************************************/

#define STM32_HSI_FREQUENCY     16000000ul
#define STM32_LSI_FREQUENCY     32000
#define STM32_HSE_FREQUENCY     8000000ul
#define STM32_LSE_FREQUENCY     32768

#define STM32_BOARD_USEHSE

#define STM32_PLLCFG_PLLSRC      RCC_PLLCKSELR_PLLSRC_HSE

#define _PLL1M     4
#define _PLL1N     275
#define _PLL1P     1
#define _PLL1Q     2
#define _PLL1R     2

#define _PLL2M     2
#define _PLL2N     100
#define _PLL2P     4
#define _PLL2Q     5
#define _PLL2R     2

#define STM32_PLLCFG_PLL1CFG  (RCC_PLLCFGR_PLL1VCOSEL_WIDE | \
                              RCC_PLLCFGR_PLL1RGE_4_8_MHZ | \
                              RCC_PLLCFGR_DIVP1EN | \
                              RCC_PLLCFGR_DIVQ1EN | \
                              RCC_PLLCFGR_DIVR1EN)

#define STM32_PLLCFG_PLL1M       RCC_PLLCKSELR_DIVM1(_PLL1M)
#define STM32_PLLCFG_PLL1N       RCC_PLL1DIVR_N1(_PLL1N)
#define STM32_PLLCFG_PLL1P       RCC_PLL1DIVR_P1(_PLL1P)
#define STM32_PLLCFG_PLL1Q       RCC_PLL1DIVR_Q1(_PLL1Q)
#define STM32_PLLCFG_PLL1R       RCC_PLL1DIVR_R1(_PLL1R)

#define STM32_VCO1_FREQUENCY     ((STM32_HSE_FREQUENCY / _PLL1M) * _PLL1N)
#define STM32_PLL1P_FREQUENCY    (STM32_VCO1_FREQUENCY / _PLL1P)
#define STM32_PLL1Q_FREQUENCY    (STM32_VCO1_FREQUENCY / _PLL1Q)
#define STM32_PLL1R_FREQUENCY    (STM32_VCO1_FREQUENCY / _PLL1R)

/* PLL2 */
#define STM32_PLLCFG_PLL2CFG (RCC_PLLCFGR_PLL2VCOSEL_WIDE | \
                              RCC_PLLCFGR_PLL2RGE_4_8_MHZ | \
                              RCC_PLLCFGR_DIVP2EN | \
                              RCC_PLLCFGR_DIVQ2EN | \
                              RCC_PLLCFGR_DIVR2EN)
#define STM32_PLLCFG_PLL2M       RCC_PLLCKSELR_DIVM2(_PLL2M)
#define STM32_PLLCFG_PLL2N       RCC_PLL2DIVR_N2(_PLL2N)
#define STM32_PLLCFG_PLL2P       RCC_PLL2DIVR_P2(_PLL2P)
#define STM32_PLLCFG_PLL2Q       RCC_PLL2DIVR_Q2(_PLL2Q)
#define STM32_PLLCFG_PLL2R       RCC_PLL2DIVR_R2(_PLL2R)

#define STM32_VCO2_FREQUENCY     ((STM32_HSE_FREQUENCY / _PLL2M) * _PLL2N)
#define STM32_PLL2P_FREQUENCY    (STM32_VCO2_FREQUENCY / _PLL2P)
#define STM32_PLL2Q_FREQUENCY    (STM32_VCO2_FREQUENCY / _PLL2Q)
#define STM32_PLL2R_FREQUENCY    (STM32_VCO2_FREQUENCY / _PLL2R)

/* PLL3 - not used */
#define STM32_PLLCFG_PLL3CFG 0
#define STM32_PLLCFG_PLL3M   0
#define STM32_PLLCFG_PLL3N   0
#define STM32_PLLCFG_PLL3P   0
#define STM32_PLLCFG_PLL3Q   0
#define STM32_PLLCFG_PLL3R   0

/* System / bus clocks */
#define D1CPRE_PRE            1
#define STM32_RCC_D1CFGR_D1CPRE  (RCC_D1CFGR_D1CPRE_SYSCLK)
#define STM32_SYSCLK_FREQUENCY   (STM32_PLL1P_FREQUENCY)
#define STM32_CPUCLK_FREQUENCY   (STM32_SYSCLK_FREQUENCY / D1CPRE_PRE)

#define HPRE_PRE            2
#define STM32_RCC_D1CFGR_HPRE   RCC_D1CFGR_HPRE_SYSCLKd2
#define STM32_ACLK_FREQUENCY    (STM32_SYSCLK_FREQUENCY / HPRE_PRE)
#define STM32_HCLK_FREQUENCY    (STM32_SYSCLK_FREQUENCY / HPRE_PRE)

#define D2PPRE1_PRE         2
#define STM32_RCC_D2CFGR_D2PPRE1  RCC_D2CFGR_D2PPRE1_HCLKd2
#define STM32_PCLK1_FREQUENCY     (STM32_HCLK_FREQUENCY / D2PPRE1_PRE)

#define D2PPRE2_PRE         2
#define STM32_RCC_D2CFGR_D2PPRE2  RCC_D2CFGR_D2PPRE2_HCLKd2
#define STM32_PCLK2_FREQUENCY     (STM32_HCLK_FREQUENCY / D2PPRE2_PRE)

#define D1PPRE_PRE         2
#define STM32_RCC_D1CFGR_D1PPRE   RCC_D1CFGR_D1PPRE_HCLKd2
#define STM32_PCLK3_FREQUENCY     (STM32_HCLK_FREQUENCY / D1PPRE_PRE)

#define D3PPRE_PRE         2
#define STM32_RCC_D3CFGR_D3PPRE   RCC_D3CFGR_D3PPRE_HCLKd2
#define STM32_PCLK4_FREQUENCY     (STM32_HCLK_FREQUENCY / D3PPRE_PRE)

/* FLASH wait states */
#define BOARD_FLASH_WAITSTATES 3

/* LED definitions */
#define LED_STARTED                0
#define LED_HEAPALLOCATE           0
#define LED_IRQSENABLED            0
#define LED_STACKCREATED           1
#define LED_INIRQ                  2
#define LED_SIGNAL                 2
#define LED_ASSERTION              2
#define LED_PANIC                  3

/* USART1 (Console) */
#define GPIO_USART1_RX GPIO_USART1_RX_2 | GPIO_SPEED_100MHz
#define GPIO_USART1_TX GPIO_USART1_TX_2 | GPIO_SPEED_100MHz

#define DMAMAP_USART1_RX  DMAMAP_DMA12_USART1RX_0
#define DMAMAP_USART1_TX  DMAMAP_DMA12_USART1TX_0

/* procfs mount point */
#define STM32_PROCFS_MOUNTPOINT "/proc"

/****************************************************************************
 * Public Function Prototypes
 ****************************************************************************/

#ifndef __ASSEMBLY__

#undef EXTERN
#if defined(__cplusplus)
#define EXTERN extern "C"
extern "C"
{
#else
#define EXTERN extern
#endif

int stm32_bringup(void);

#undef EXTERN
#if defined(__cplusplus)
}
#endif

#endif /* __ASSEMBLY__ */
#endif /* __BOARDS_ARM_STM32H7_ICS_STM32H723ZG_TEST_INCLUDE_BOARD_H */
