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

// Function: FUN_00831358
// Address: 0x831358 - 0x831360
void FUN_00831358_0x831358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00831358_0x831358");
#endif

    ctx->pc = 0x831358u;

    // 0x831358: 0x820c4b2  j           func_8312C8
    ctx->pc = 0x831358u;
    ctx->pc = 0x83135Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831358u;
    // 0x83135c: 0x2405fde4  addiu       $a1, $zero, -0x21C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8312C8u;
    FUN_008312c8_0x8312c8(rdram, ctx, runtime); return;
    ctx->pc = 0x831360u;
}
