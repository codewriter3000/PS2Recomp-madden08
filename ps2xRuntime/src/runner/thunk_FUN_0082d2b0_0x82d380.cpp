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

// Function: thunk_FUN_0082d2b0
// Address: 0x82d380 - 0x82d388
void thunk_FUN_0082d2b0_0x82d380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("thunk_FUN_0082d2b0_0x82d380");
#endif

    ctx->pc = 0x82d380u;

    // 0x82d380: 0x820b4ac  j           func_82D2B0
    ctx->pc = 0x82D380u;
    ctx->pc = 0x82D2B0u;
    FUN_0082d2b0_0x82d2b0(rdram, ctx, runtime); return;
    ctx->pc = 0x82D388u;
}
