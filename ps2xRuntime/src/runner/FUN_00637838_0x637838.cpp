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

// Function: FUN_00637838
// Address: 0x637838 - 0x637898
void FUN_00637838_0x637838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00637838_0x637838");
#endif

    switch (ctx->pc) {
        case 0x637858u: goto label_637858;
        case 0x63786cu: goto label_63786c;
        default: break;
    }

    ctx->pc = 0x637838u;

    // 0x637838: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x637838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x63783c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x63783cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637840: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x637840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x637844: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x637844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x637848: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x637848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x63784c: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x63784cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x637850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x637854: 0x24510348  addiu       $s1, $v0, 0x348
    ctx->pc = 0x637854u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 840));
label_637858:
    // 0x637858: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x637858u;
    {
        const bool branch_taken_0x637858 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x637858) {
            ctx->pc = 0x63785Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x637858u;
            // 0x63785c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x637874u;
            goto label_637874;
        }
    }
    ctx->pc = 0x637860u;
    // 0x637860: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x637860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x637864: 0xc18de00  jal         func_637800
    ctx->pc = 0x637864u;
    SET_GPR_U32(ctx, 31, 0x63786Cu);
    ctx->pc = 0x637868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637864u;
    // 0x637868: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x637864u, 0x63786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63786Cu;
label_63786c:
    // 0x63786c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63786cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637870: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x637870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_637874:
    // 0x637874: 0x2e02001e  sltiu       $v0, $s0, 0x1E
    ctx->pc = 0x637874u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x637878: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x637878u;
    {
        const bool branch_taken_0x637878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637878u;
        // 0x63787c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637878) {
            ctx->pc = 0x637858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_637858;
        }
    }
    ctx->pc = 0x637880u;
    // 0x637880: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x637880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x637884: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x637884u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637888: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x637888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63788c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63788cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x637890: 0x3e00008  jr          $ra
    ctx->pc = 0x637890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x637894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637890u;
        // 0x637894: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x637890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x637898u;
}
