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

// Function: sub_0046A728
// Address: 0x46a728 - 0x46a768
void sub_0046A728_0x46a728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046A728_0x46a728");
#endif

    switch (ctx->pc) {
        case 0x46a754u: goto label_46a754;
        default: break;
    }

    ctx->pc = 0x46a728u;

    // 0x46a728: 0x3e00008  jr          $ra
    ctx->pc = 0x46A728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A728u;
        // 0x46a72c: 0xaf848194  sw          $a0, -0x7E6C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294934932), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A730u;
    // 0x46a730: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x46a730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x46a734: 0x0  nop
    ctx->pc = 0x46a734u;
    // NOP
    // 0x46a738: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x46a738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a73c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46a73cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46a740: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x46a740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x46a744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46a744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46a748: 0x24a55900  addiu       $a1, $a1, 0x5900
    ctx->pc = 0x46a748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22784));
    // 0x46a74c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x46A74Cu;
    SET_GPR_U32(ctx, 31, 0x46A754u);
    ctx->pc = 0x46A750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A74Cu;
    // 0x46a750: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x46A74Cu, 0x46A754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A754u;
label_46a754:
    // 0x46a754: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46a754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46a758: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x46a758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x46a75c: 0x3e00008  jr          $ra
    ctx->pc = 0x46A75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A75Cu;
        // 0x46a760: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A764u;
    // 0x46a764: 0x0  nop
    ctx->pc = 0x46a764u;
    // NOP
}
