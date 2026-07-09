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

// Function: FUN_0039e720
// Address: 0x39e720 - 0x39e74c
void FUN_0039e720_0x39e720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e720_0x39e720");
#endif

    switch (ctx->pc) {
        case 0x39e738u: goto label_39e738;
        case 0x39e740u: goto label_39e740;
        default: break;
    }

    ctx->pc = 0x39e720u;

    // 0x39e720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39e724: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e728: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x39E728u;
    {
        const bool branch_taken_0x39e728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E728u;
        // 0x39e72c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e728) {
            ctx->pc = 0x39E738u;
            goto label_39e738;
        }
    }
    ctx->pc = 0x39E730u;
    // 0x39e730: 0xc0e798a  jal         func_39E628
    ctx->pc = 0x39E730u;
    SET_GPR_U32(ctx, 31, 0x39E738u);
    ctx->pc = 0x39E734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E730u;
    // 0x39e734: 0x8f843bc0  lw          $a0, 0x3BC0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39E628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39E628u, 0x39E730u, 0x39E738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E738u;
label_39e738:
    // 0x39e738: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39E738u;
    SET_GPR_U32(ctx, 31, 0x39E740u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E738u, 0x39E740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E740u;
label_39e740:
    // 0x39e740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39e744: 0x3e00008  jr          $ra
    ctx->pc = 0x39E744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E744u;
        // 0x39e748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E74Cu;
}
