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

// Function: FUN_006f2770
// Address: 0x6f2770 - 0x6f2790
void FUN_006f2770_0x6f2770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f2770_0x6f2770");
#endif

    switch (ctx->pc) {
        case 0x6f2784u: goto label_6f2784;
        default: break;
    }

    ctx->pc = 0x6f2770u;

    // 0x6f2770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f2770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f2774: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6f2774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2778: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f2778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f277c: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x6F277Cu;
    SET_GPR_U32(ctx, 31, 0x6F2784u);
    ctx->pc = 0x6F2780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F277Cu;
    // 0x6f2780: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x6F277Cu, 0x6F2784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2784u;
label_6f2784:
    // 0x6f2784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f2784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f2788: 0x3e00008  jr          $ra
    ctx->pc = 0x6F2788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2788u;
        // 0x6f278c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F2788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F2790u;
}
