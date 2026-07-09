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

// Function: FUN_003a0a90
// Address: 0x3a0a90 - 0x3a0abc
void FUN_003a0a90_0x3a0a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0a90_0x3a0a90");
#endif

    switch (ctx->pc) {
        case 0x3a0aa8u: goto label_3a0aa8;
        case 0x3a0ab0u: goto label_3a0ab0;
        default: break;
    }

    ctx->pc = 0x3a0a90u;

    // 0x3a0a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a0a94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0a98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A0A98u;
    {
        const bool branch_taken_0x3a0a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0A98u;
        // 0x3a0a9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0a98) {
            ctx->pc = 0x3A0AA8u;
            goto label_3a0aa8;
        }
    }
    ctx->pc = 0x3A0AA0u;
    // 0x3a0aa0: 0xc0e8240  jal         func_3A0900
    ctx->pc = 0x3A0AA0u;
    SET_GPR_U32(ctx, 31, 0x3A0AA8u);
    ctx->pc = 0x3A0AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0AA0u;
    // 0x3a0aa4: 0x8f843d58  lw          $a0, 0x3D58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A0900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A0900u, 0x3A0AA0u, 0x3A0AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0AA8u;
label_3a0aa8:
    // 0x3a0aa8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0AA8u;
    SET_GPR_U32(ctx, 31, 0x3A0AB0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0AA8u, 0x3A0AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0AB0u;
label_3a0ab0:
    // 0x3a0ab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0AB4u;
        // 0x3a0ab8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0ABCu;
}
