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

// Function: FUN_0038e448
// Address: 0x38e448 - 0x38e46c
void FUN_0038e448_0x38e448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038e448_0x38e448");
#endif

    switch (ctx->pc) {
        case 0x38e460u: goto label_38e460;
        default: break;
    }

    ctx->pc = 0x38e448u;

    // 0x38e448: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x38e44c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x38e44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x38e450: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x38E450u;
    {
        const bool branch_taken_0x38e450 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x38E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E450u;
        // 0x38e454: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e450) {
            ctx->pc = 0x38E460u;
            goto label_38e460;
        }
    }
    ctx->pc = 0x38E458u;
    // 0x38e458: 0xc0e38de  jal         func_38E378
    ctx->pc = 0x38E458u;
    SET_GPR_U32(ctx, 31, 0x38E460u);
    ctx->pc = 0x38E378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E378u, 0x38E458u, 0x38E460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E460u;
label_38e460:
    // 0x38e460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38e464: 0x3e00008  jr          $ra
    ctx->pc = 0x38E464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E464u;
        // 0x38e468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E46Cu;
}
