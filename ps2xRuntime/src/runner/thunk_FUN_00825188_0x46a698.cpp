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

// Function: thunk_FUN_00825188
// Address: 0x46a698 - 0x46a6a0
void thunk_FUN_00825188_0x46a698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("thunk_FUN_00825188_0x46a698");
#endif

    ctx->pc = 0x46a698u;

    // 0x46a698: 0x8209462  j           func_825188
    ctx->pc = 0x46A698u;
    ctx->pc = 0x825188u;
    sub_00825188_0x825188(rdram, ctx, runtime); return;
    ctx->pc = 0x46A6A0u;
}
