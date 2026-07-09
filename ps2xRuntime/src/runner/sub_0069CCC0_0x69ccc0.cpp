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

// Function: sub_0069CCC0
// Address: 0x69ccc0 - 0x69cce8
void sub_0069CCC0_0x69ccc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069CCC0_0x69ccc0");
#endif

    switch (ctx->pc) {
        case 0x69ccd0u: goto label_69ccd0;
        case 0x69ccd8u: goto label_69ccd8;
        default: break;
    }

    ctx->pc = 0x69ccc0u;

    // 0x69ccc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69ccc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69ccc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69ccc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69ccc8: 0xc1a7226  jal         func_69C898
    ctx->pc = 0x69CCC8u;
    SET_GPR_U32(ctx, 31, 0x69CCD0u);
    ctx->pc = 0x69C898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C898u, 0x69CCC8u, 0x69CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CCD0u;
label_69ccd0:
    // 0x69ccd0: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x69CCD0u;
    SET_GPR_U32(ctx, 31, 0x69CCD8u);
    ctx->pc = 0x69CCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CCD0u;
    // 0x69ccd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x69CCD0u, 0x69CCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CCD8u;
label_69ccd8:
    // 0x69ccd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69ccd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69ccdc: 0x3e00008  jr          $ra
    ctx->pc = 0x69CCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CCDCu;
        // 0x69cce0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69CCDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69CCE4u;
    // 0x69cce4: 0x0  nop
    ctx->pc = 0x69cce4u;
    // NOP
}
