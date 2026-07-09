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

// Function: FUN_0082a8a8
// Address: 0x82a8a8 - 0x82a8b8
void FUN_0082a8a8_0x82a8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082a8a8_0x82a8a8");
#endif

    ctx->pc = 0x82a8a8u;

    // 0x82a8a8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x82a8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a8ac: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x82a8acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x82a8b0: 0x81eb5f6  j           func_7AD7D8
    ctx->pc = 0x82A8B0u;
    ctx->pc = 0x82A8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A8B0u;
    // 0x82a8b4: 0x24842db0  addiu       $a0, $a0, 0x2DB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    FUN_007ad7d8_0x7ad7d8(rdram, ctx, runtime); return;
    ctx->pc = 0x82A8B8u;
}
