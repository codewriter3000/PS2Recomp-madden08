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

// Function: FUN_006c9bc0
// Address: 0x6c9bc0 - 0x6c9bf0
void FUN_006c9bc0_0x6c9bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c9bc0_0x6c9bc0");
#endif

    switch (ctx->pc) {
        case 0x6c9bdcu: goto label_6c9bdc;
        case 0x6c9be4u: goto label_6c9be4;
        default: break;
    }

    ctx->pc = 0x6c9bc0u;

    // 0x6c9bc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c9bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c9bc4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6c9bc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6c9bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c9bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c9bcc: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C9BCCu;
    {
        const bool branch_taken_0x6c9bcc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C9BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9BCCu;
        // 0x6c9bd0: 0xa384bd90  sb          $a0, -0x4270($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294950288), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9bcc) {
            ctx->pc = 0x6C9BE4u;
            goto label_6c9be4;
        }
    }
    ctx->pc = 0x6C9BD4u;
    // 0x6c9bd4: 0xc1b26fe  jal         func_6C9BF8
    ctx->pc = 0x6C9BD4u;
    SET_GPR_U32(ctx, 31, 0x6C9BDCu);
    ctx->pc = 0x6C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BF8u, 0x6C9BD4u, 0x6C9BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9BDCu;
label_6c9bdc:
    // 0x6c9bdc: 0xc1b2738  jal         func_6C9CE0
    ctx->pc = 0x6C9BDCu;
    SET_GPR_U32(ctx, 31, 0x6C9BE4u);
    ctx->pc = 0x6C9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9CE0u, 0x6C9BDCu, 0x6C9BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9BE4u;
label_6c9be4:
    // 0x6c9be4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c9be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9be8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9BE8u;
        // 0x6c9bec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9BF0u;
}
