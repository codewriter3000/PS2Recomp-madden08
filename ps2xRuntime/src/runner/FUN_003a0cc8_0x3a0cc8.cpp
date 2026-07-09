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

// Function: FUN_003a0cc8
// Address: 0x3a0cc8 - 0x3a0d04
void FUN_003a0cc8_0x3a0cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0cc8_0x3a0cc8");
#endif

    switch (ctx->pc) {
        case 0x3a0cf0u: goto label_3a0cf0;
        case 0x3a0cf8u: goto label_3a0cf8;
        default: break;
    }

    ctx->pc = 0x3a0cc8u;

    // 0x3a0cc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a0ccc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0cd0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A0CD0u;
    {
        const bool branch_taken_0x3a0cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0CD0u;
        // 0x3a0cd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0cd0) {
            ctx->pc = 0x3A0CF0u;
            goto label_3a0cf0;
        }
    }
    ctx->pc = 0x3A0CD8u;
    // 0x3a0cd8: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
    // 0x3a0cdc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x3a0cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x3a0ce0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A0CE0u;
    {
        const bool branch_taken_0x3a0ce0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a0ce0) {
            ctx->pc = 0x3A0CF0u;
            goto label_3a0cf0;
        }
    }
    ctx->pc = 0x3A0CE8u;
    // 0x3a0ce8: 0xc0e3a4c  jal         func_38E930
    ctx->pc = 0x3A0CE8u;
    SET_GPR_U32(ctx, 31, 0x3A0CF0u);
    ctx->pc = 0x38E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E930u, 0x3A0CE8u, 0x3A0CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0CF0u;
label_3a0cf0:
    // 0x3a0cf0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0CF0u;
    SET_GPR_U32(ctx, 31, 0x3A0CF8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0CF0u, 0x3A0CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0CF8u;
label_3a0cf8:
    // 0x3a0cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0CFCu;
        // 0x3a0d00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0D04u;
}
