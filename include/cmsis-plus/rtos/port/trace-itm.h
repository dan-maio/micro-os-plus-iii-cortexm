/*
 * This file is part of the µOS++ project (https://micro-os-plus.github.io/).
 * Copyright (c) 2015-2026 Liviu Ionescu. All rights reserved.
 *
 * Permission to use, copy, modify, and/or distribute this software for any
 * purpose is hereby granted, under the terms of the MIT license.
 *
 * If a copy of the license was not distributed with this file, it can be
 * obtained from https://opensource.org/licenses/mit.
 */

/*
 * The implementation of the trace output via ITM, selected with
 * `OS_USE_TRACE_ITM`.
 *
 * It contains function definitions, so it must be included only by
 * `src/diag/trace-itm.cpp` of the RTOS.
 */

#ifndef CMSIS_PLUS_RTOS_PORT_TRACE_ITM_H_
#define CMSIS_PLUS_RTOS_PORT_TRACE_ITM_H_

// ----------------------------------------------------------------------------

#include <cmsis-plus/diag/trace.h>

// TODO: Find a better way to include the ITM definitions (including
// the entire vendor header is overkill).
#include <cmsis_device.h>

// ----------------------------------------------------------------------------

namespace os
{
  namespace trace
  {
    // ------------------------------------------------------------------------

    void
    initialize (void)
    {
      // For ITM no inits required.
      // The debug registers are set by the JTAG software.
    }

    // ------------------------------------------------------------------------

// ITM is present on Mainline: v7-M, v7E-M, v8-M Main, v8.1-M
// (M3, M4, M7, M33, M55, M85).
#if (__ARM_ARCH_ISA_THUMB == 2)

    // ITM is the ARM standard mechanism, running over SWD/SWO on Cortex-M3/M4
    // devices, and is the recommended setting, if available.
    //
    // The JLink probe and the GDB server fully support SWD/SWO
    // and the JLink Debugging plug-in enables it by default.
    // The current OpenOCD does not include support to parse the SWO stream,
    // so this configuration will not work on OpenOCD (will not crash, but
    // nothing will be displayed in the output console).

#if !defined(OS_INTEGER_TRACE_ITM_STIMULUS_PORT)
#define OS_INTEGER_TRACE_ITM_STIMULUS_PORT (0)
#endif

#if defined(__GNUC__) // Both GCC and Clang, since Clang defines it too.
#pragma GCC diagnostic push
// The CMSIS `ITM` macro uses an old-style cast.
#pragma GCC diagnostic ignored "-Wold-style-cast"
#endif // defined(__GNUC__)

    ssize_t
    write (const void* buf, std::size_t nbyte)
    {
      if (buf == nullptr || nbyte == 0)
        {
          return 0;
        }

      const char* cbuf = static_cast<const char*> (buf);

      for (size_t i = 0; i < nbyte; i++)
        {
          // Check if ITM or the stimulus port are not enabled.
          if (((ITM->TCR & ITM_TCR_ITMENA_Msk) == 0)
              || ((ITM->TER & (1UL << OS_INTEGER_TRACE_ITM_STIMULUS_PORT))
                  == 0))
            {
              // Return the number of sent characters (may be 0).
              return static_cast<ssize_t> (i);
            }

          // Wait until STIMx is ready...
          while (ITM->PORT[OS_INTEGER_TRACE_ITM_STIMULUS_PORT].u32 == 0)
            ;
          // then send data, one byte at a time
          ITM->PORT[OS_INTEGER_TRACE_ITM_STIMULUS_PORT].u8
              = static_cast<uint8_t> (*cbuf++);
        }

      // All characters successfully sent.
      return static_cast<ssize_t> (nbyte);
    }

#if defined(__GNUC__)
#pragma GCC diagnostic pop
#endif // defined(__GNUC__)

#else

#error "ITM available only on ARCH 7M"

#endif /* (__ARM_ARCH_ISA_THUMB == 2) */

  } /* namespace trace */
} /* namespace os */

// ----------------------------------------------------------------------------

#endif /* CMSIS_PLUS_RTOS_PORT_TRACE_ITM_H_ */
