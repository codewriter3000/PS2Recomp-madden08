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

// Function: FUN_0036fe08
// Address: 0x36fe08 - 0x36fe28
void FUN_0036fe08_0x36fe08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036fe08_0x36fe08");
#endif

    ctx->pc = 0x36fe08u;

    // 0x36fe08: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x36fe08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x36fe0c: 0x30a5000f  andi        $a1, $a1, 0xF
    ctx->pc = 0x36fe0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x36fe10: 0x2403fc3f  addiu       $v1, $zero, -0x3C1
    ctx->pc = 0x36fe10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966335));
    // 0x36fe14: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x36fe14u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x36fe18: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x36fe18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x36fe1c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x36fe1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x36fe20: 0x3e00008  jr          $ra
    ctx->pc = 0x36FE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36FE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FE20u;
        // 0x36fe24: 0xac820010  sw          $v0, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36FE28u;
}
