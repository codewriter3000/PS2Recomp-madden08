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

// Function: FUN_00373b88
// Address: 0x373b88 - 0x373bb8
void FUN_00373b88_0x373b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00373b88_0x373b88");
#endif

    switch (ctx->pc) {
        case 0x373bacu: goto label_373bac;
        default: break;
    }

    ctx->pc = 0x373b88u;

    // 0x373b88: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x373b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x373b8c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x373b8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x373b90: 0x2442c4c8  addiu       $v0, $v0, -0x3B38
    ctx->pc = 0x373b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952136));
    // 0x373b94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x373b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x373b98: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x373b98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x373b9c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x373B9Cu;
    {
        const bool branch_taken_0x373b9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x373BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373B9Cu;
        // 0x373ba0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373b9c) {
            ctx->pc = 0x373BACu;
            goto label_373bac;
        }
    }
    ctx->pc = 0x373BA4u;
    // 0x373ba4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x373BA4u;
    SET_GPR_U32(ctx, 31, 0x373BACu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x373BA4u, 0x373BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373BACu;
label_373bac:
    // 0x373bac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x373bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x373bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x373BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373BB0u;
        // 0x373bb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373BB8u;
}
