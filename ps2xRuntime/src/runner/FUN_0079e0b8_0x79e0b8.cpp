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

// Function: FUN_0079e0b8
// Address: 0x79e0b8 - 0x79e0e0
void FUN_0079e0b8_0x79e0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079e0b8_0x79e0b8");
#endif

    switch (ctx->pc) {
        case 0x79e0d4u: goto label_79e0d4;
        default: break;
    }

    ctx->pc = 0x79e0b8u;

    // 0x79e0b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79e0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x79e0bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79e0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79e0c0: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x79e0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x79e0c4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79E0C4u;
    {
        const bool branch_taken_0x79e0c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E0C4u;
        // 0x79e0c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e0c4) {
            ctx->pc = 0x79E0D8u;
            goto label_79e0d8;
        }
    }
    ctx->pc = 0x79E0CCu;
    // 0x79e0cc: 0xc1e7d20  jal         func_79F480
    ctx->pc = 0x79E0CCu;
    SET_GPR_U32(ctx, 31, 0x79E0D4u);
    ctx->pc = 0x79F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F480u, 0x79E0CCu, 0x79E0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E0D4u;
label_79e0d4:
    // 0x79e0d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79e0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79e0d8:
    // 0x79e0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x79E0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E0D8u;
        // 0x79e0dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E0E0u;
}
