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

// Function: FUN_0079e428
// Address: 0x79e428 - 0x79e450
void FUN_0079e428_0x79e428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079e428_0x79e428");
#endif

    switch (ctx->pc) {
        case 0x79e444u: goto label_79e444;
        default: break;
    }

    ctx->pc = 0x79e428u;

    // 0x79e428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79e428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x79e42c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79e42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79e430: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x79e430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x79e434: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79E434u;
    {
        const bool branch_taken_0x79e434 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E434u;
        // 0x79e438: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e434) {
            ctx->pc = 0x79E448u;
            goto label_79e448;
        }
    }
    ctx->pc = 0x79E43Cu;
    // 0x79e43c: 0xc1e7d20  jal         func_79F480
    ctx->pc = 0x79E43Cu;
    SET_GPR_U32(ctx, 31, 0x79E444u);
    ctx->pc = 0x79F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F480u, 0x79E43Cu, 0x79E444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E444u;
label_79e444:
    // 0x79e444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79e444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79e448:
    // 0x79e448: 0x3e00008  jr          $ra
    ctx->pc = 0x79E448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E448u;
        // 0x79e44c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E450u;
}
