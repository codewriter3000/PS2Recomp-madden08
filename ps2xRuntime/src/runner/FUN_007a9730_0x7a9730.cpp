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

// Function: FUN_007a9730
// Address: 0x7a9730 - 0x7a9750
void FUN_007a9730_0x7a9730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a9730_0x7a9730");
#endif

    switch (ctx->pc) {
        case 0x7a9744u: goto label_7a9744;
        default: break;
    }

    ctx->pc = 0x7a9730u;

    // 0x7a9730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a9730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7a9734: 0x8f8458b4  lw          $a0, 0x58B4($gp)
    ctx->pc = 0x7a9734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22708)));
    // 0x7a9738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a9738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a973c: 0xc1ea3a2  jal         func_7A8E88
    ctx->pc = 0x7A973Cu;
    SET_GPR_U32(ctx, 31, 0x7A9744u);
    ctx->pc = 0x7A8E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8E88u, 0x7A973Cu, 0x7A9744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9744u;
label_7a9744:
    // 0x7a9744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a9744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a9748: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9748u;
        // 0x7a974c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9750u;
}
