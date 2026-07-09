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

// Function: FUN_0082f610
// Address: 0x82f610 - 0x82f618
void FUN_0082f610_0x82f610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082f610_0x82f610");
#endif

    ctx->pc = 0x82f610u;

    // 0x82f610: 0x820bd2c  j           func_82F4B0
    ctx->pc = 0x82F610u;
    ctx->pc = 0x82F614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F610u;
    // 0x82f614: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F4B0u;
    thunk_FUN_0082d2b0_0x82f4b0(rdram, ctx, runtime); return;
    ctx->pc = 0x82F618u;
}
