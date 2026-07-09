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

// Function: FUN_006fc770
// Address: 0x6fc770 - 0x6fc7a8
void FUN_006fc770_0x6fc770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fc770_0x6fc770");
#endif

    switch (ctx->pc) {
        case 0x6fc780u: goto label_6fc780;
        case 0x6fc788u: goto label_6fc788;
        default: break;
    }

    ctx->pc = 0x6fc770u;

    // 0x6fc770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6fc770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6fc774: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6fc774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6fc778: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fc778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fc77c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6fc77cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fc780:
    // 0x6fc780: 0xc1bf1ea  jal         func_6FC7A8
    ctx->pc = 0x6FC780u;
    SET_GPR_U32(ctx, 31, 0x6FC788u);
    ctx->pc = 0x6FC784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC780u;
    // 0x6fc784: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FC7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FC7A8u, 0x6FC780u, 0x6FC788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC788u;
label_6fc788:
    // 0x6fc788: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6fc788u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6fc78c: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x6fc78cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fc790: 0x0  nop
    ctx->pc = 0x6fc790u;
    // NOP
    // 0x6fc794: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FC794u;
    {
        const bool branch_taken_0x6fc794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FC798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC794u;
        // 0x6fc798: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc794) {
            ctx->pc = 0x6FC780u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fc780;
        }
    }
    ctx->pc = 0x6FC79Cu;
    // 0x6fc79c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6fc79cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fc7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC7A0u;
        // 0x6fc7a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC7A8u;
}
