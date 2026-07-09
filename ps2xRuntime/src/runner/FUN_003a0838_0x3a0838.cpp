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

// Function: FUN_003a0838
// Address: 0x3a0838 - 0x3a0868
void FUN_003a0838_0x3a0838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0838_0x3a0838");
#endif

    switch (ctx->pc) {
        case 0x3a0854u: goto label_3a0854;
        case 0x3a085cu: goto label_3a085c;
        default: break;
    }

    ctx->pc = 0x3a0838u;

    // 0x3a0838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a083c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a083cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0840: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A0840u;
    {
        const bool branch_taken_0x3a0840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0840u;
        // 0x3a0844: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0840) {
            ctx->pc = 0x3A0854u;
            goto label_3a0854;
        }
    }
    ctx->pc = 0x3A0848u;
    // 0x3a0848: 0x8f823cd8  lw          $v0, 0x3CD8($gp)
    ctx->pc = 0x3a0848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15576)));
    // 0x3a084c: 0xc0e2fe2  jal         func_38BF88
    ctx->pc = 0x3A084Cu;
    SET_GPR_U32(ctx, 31, 0x3A0854u);
    ctx->pc = 0x3A0850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A084Cu;
    // 0x3a0850: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BF88u, 0x3A084Cu, 0x3A0854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0854u;
label_3a0854:
    // 0x3a0854: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0854u;
    SET_GPR_U32(ctx, 31, 0x3A085Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0854u, 0x3A085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A085Cu;
label_3a085c:
    // 0x3a085c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a085cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0860: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0860u;
        // 0x3a0864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0868u;
}
