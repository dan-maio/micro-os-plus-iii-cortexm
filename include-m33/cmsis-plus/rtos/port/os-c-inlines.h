/*
 * This file is part of the µOS++ project (https://micro-os-plus.github.io/).
 * Copyright (c) 2026 Liviu Ionescu. All rights reserved.
 *
 * Permission to use, copy, modify, and/or distribute this software
 * for any purpose is hereby granted, under the terms of the MIT license.
 *
 * If a copy of the license was not distributed with this file, it can
 * be obtained from https://opensource.org/licenses/mit/.
 */

/*
 * The Cortex-M inline implementations of the port functions which are
 * available from both C and C++.
 *
 * It is included in `cmsis-plus/diag/trace.h`, so it must not include
 * any µOS++ header which uses the trace functions, or the CMSIS device
 * header.
 */

#ifndef CMSIS_PLUS_RTOS_PORT_OS_C_INLINES_H_
#define CMSIS_PLUS_RTOS_PORT_OS_C_INLINES_H_

// ----------------------------------------------------------------------------

#include <stdbool.h>
#include <stdint.h>

// ----------------------------------------------------------------------------

#if defined(__cplusplus)
extern "C"
{
#endif // defined(__cplusplus)

#if defined(__GNUC__) // Both GCC and Clang, since Clang defines it too.
#pragma GCC diagnostic push
#if defined(__cplusplus)
// The register accesses are common to C and C++.
#pragma GCC diagnostic ignored "-Wold-style-cast"
#endif // defined(__cplusplus)
#endif // defined(__GNUC__)

  // --------------------------------------------------------------------------

  /**
   * @brief Stop in the debugger.
   *
   * @details
   * A breakpoint instruction. Without a debugger it ends in a HardFault,
   * so, unless this is intended, the caller must first check
   * `os_port_debug_is_connected()`.
   */
  inline void __attribute__ ((always_inline))
  os_port_debug_break (void)
  {
    __asm__ volatile ("bkpt 0");
  }

  /**
   * @brief Check if a debugger is connected.
   *
   * @retval true The halting debug is enabled, so a breakpoint stops in
   *  the debugger.
   * @retval false There is no debugger, or its presence is not known.
   *
   * @details
   * Reads the C_DEBUGEN bit of the Debug Halting Control and Status
   * Register (DHCSR). The Baseline cores cannot read this register, so
   * on them the function always returns false.
   */
  inline bool __attribute__ ((always_inline))
  os_port_debug_is_connected (void)
  {
    bool is_connected = false;
// Mainline: v7-M, v7E-M, v8-M Main, v8.1-M (M3, M4, M7, M33, M55, M85).
#if (__ARM_ARCH_ISA_THUMB == 2)
    // CoreDebug->DHCSR & CoreDebug_DHCSR_C_DEBUGEN_Msk
    is_connected = ((*((volatile uint32_t*)0xE000EDF0UL)) & (1UL << 0)) != 0;
#endif // (__ARM_ARCH_ISA_THUMB == 2)
    return is_connected;
  }

  /**
   * @brief Allow the debugger to access the memory while the core sleeps.
   *
   * @details
   * Clears the SLEEPDEEP bit of the System Control Register (SCR). It
   * does not guarantee that a probe can read the memory, and the RTT
   * buffers, while the core executes WFI, but it is the best that can be
   * done without knowing the device.
   */
  inline void __attribute__ ((always_inline))
  os_port_debug_keep_accessible (void)
  {
    // SCB->SCR &= ~SCB_SCR_SLEEPDEEP_Msk
    *((volatile uint32_t*)0xE000ED10UL) &= ~(1UL << 2);
  }

  // --------------------------------------------------------------------------

#if defined(__GNUC__)
#pragma GCC diagnostic pop
#endif // defined(__GNUC__)

#if defined(__cplusplus)
}
#endif // defined(__cplusplus)

// ----------------------------------------------------------------------------

#endif /* CMSIS_PLUS_RTOS_PORT_OS_C_INLINES_H_ */
