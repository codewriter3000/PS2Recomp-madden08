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

// Function: FUN_00825368
// Address: 0x825368 - 0x825378
void FUN_00825368_0x825368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00825368_0x825368");
#endif

    ctx->pc = 0x825368u;

    // 0x825368: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x825368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82536c: 0x3c04b000  lui         $a0, 0xB000
    ctx->pc = 0x82536cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45056 << 16));
    // 0x825370: 0x82094be  j           func_8252F8
    ctx->pc = 0x825370u;
    ctx->pc = 0x825374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825370u;
    // 0x825374: 0x34841000  ori         $a0, $a0, 0x1000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8252F8u;
    FUN_008252f8_0x8252f8(rdram, ctx, runtime); return;
    ctx->pc = 0x825378u;
}
