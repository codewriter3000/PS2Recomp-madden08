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

// Function: thunk_FUN_00826660
// Address: 0x825138 - 0x825140
void thunk_FUN_00826660_0x825138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("thunk_FUN_00826660_0x825138");
#endif

    ctx->pc = 0x825138u;

    // 0x825138: 0x8209998  j           func_826660
    ctx->pc = 0x825138u;
    ctx->pc = 0x826660u;
    FUN_00826660_0x826660(rdram, ctx, runtime); return;
    ctx->pc = 0x825140u;
}
