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

// Function: FUN_002b88b0
// Address: 0x2b88b0 - 0x2b88d0
void FUN_002b88b0_0x2b88b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b88b0_0x2b88b0");
#endif

    ctx->pc = 0x2b88b0u;

    // 0x2b88b0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2b88b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2b88b4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b88b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b88b8: 0x244263c8  addiu       $v0, $v0, 0x63C8
    ctx->pc = 0x2b88b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25544));
    // 0x2b88bc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2b88bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b88c0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b88c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b88c4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2b88c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b88c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B88C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B88CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B88C8u;
        // 0x2b88cc: 0xaf830370  sw          $v1, 0x370($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 880), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B88C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B88D0u;
}
