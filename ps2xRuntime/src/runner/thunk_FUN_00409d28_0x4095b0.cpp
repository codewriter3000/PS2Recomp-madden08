#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: thunk_FUN_00409d28
// Address: 0x4095b0 - 0x4095b8
void thunk_FUN_00409d28_0x4095b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("thunk_FUN_00409d28_0x4095b0");
#endif

    ctx->pc = 0x4095b0u;

    // 0x4095b0: 0x810274a  j           func_409D28
    ctx->pc = 0x4095B0u;
    ctx->pc = 0x409D28u;
    FUN_00409d28_0x409d28(rdram, ctx, runtime); return;
    ctx->pc = 0x4095B8u;
}
