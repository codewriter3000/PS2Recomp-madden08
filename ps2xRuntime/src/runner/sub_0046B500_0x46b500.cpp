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

// Function: sub_0046B500
// Address: 0x46b500 - 0x46b560
void sub_0046B500_0x46b500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046B500_0x46b500");
#endif

    switch (ctx->pc) {
        case 0x46b518u: goto label_46b518;
        case 0x46b524u: goto label_46b524;
        case 0x46b538u: goto label_46b538;
        default: break;
    }

    ctx->pc = 0x46b500u;

    // 0x46b500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46b500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x46b504: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46b504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x46b508: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x46b508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x46b50c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46b50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46b510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46b514: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x46b514u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46b518:
    // 0x46b518: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46b518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b51c: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x46B51Cu;
    SET_GPR_U32(ctx, 31, 0x46B524u);
    ctx->pc = 0x46B520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B51Cu;
    // 0x46b520: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x46B51Cu, 0x46B524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B524u;
label_46b524:
    // 0x46b524: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x46b524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x46b528: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46b528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b52c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x46b52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46b530: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x46B530u;
    SET_GPR_U32(ctx, 31, 0x46B538u);
    ctx->pc = 0x46B534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B530u;
    // 0x46b534: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x46B530u, 0x46B538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B538u;
label_46b538:
    // 0x46b538: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x46b538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x46b53c: 0x2e220013  sltiu       $v0, $s1, 0x13
    ctx->pc = 0x46b53cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x46b540: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x46B540u;
    {
        const bool branch_taken_0x46b540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B540u;
        // 0x46b544: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b540) {
            ctx->pc = 0x46B518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46b518;
        }
    }
    ctx->pc = 0x46B548u;
    // 0x46b548: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46b548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46b54c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x46b54cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46b550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46b550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46b554: 0x3e00008  jr          $ra
    ctx->pc = 0x46B554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B554u;
        // 0x46b558: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B55Cu;
    // 0x46b55c: 0x0  nop
    ctx->pc = 0x46b55cu;
    // NOP
}
