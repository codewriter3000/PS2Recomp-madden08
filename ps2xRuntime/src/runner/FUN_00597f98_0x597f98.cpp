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

// Function: FUN_00597f98
// Address: 0x597f98 - 0x598018
void FUN_00597f98_0x597f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00597f98_0x597f98");
#endif

    switch (ctx->pc) {
        case 0x597fc8u: goto label_597fc8;
        case 0x597fd8u: goto label_597fd8;
        default: break;
    }

    ctx->pc = 0x597f98u;

    // 0x597f98: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x597f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x597f9c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x597f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x597fa0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x597fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x597fa4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x597fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x597fa8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x597fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597fac: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x597facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x597fb0: 0x24525148  addiu       $s2, $v0, 0x5148
    ctx->pc = 0x597fb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 20808));
    // 0x597fb4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x597fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x597fb8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x597fb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597fbc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x597fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x597fc0: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x597fc0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x597fc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x597fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_597fc8:
    // 0x597fc8: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x597fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x597fcc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x597fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597fd0: 0xc165b0a  jal         func_596C28
    ctx->pc = 0x597FD0u;
    SET_GPR_U32(ctx, 31, 0x597FD8u);
    ctx->pc = 0x597FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597FD0u;
    // 0x597fd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596C28u, 0x597FD0u, 0x597FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597FD8u;
label_597fd8:
    // 0x597fd8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x597FD8u;
    {
        const bool branch_taken_0x597fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597FD8u;
        // 0x597fdc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597fd8) {
            ctx->pc = 0x597FE8u;
            goto label_597fe8;
        }
    }
    ctx->pc = 0x597FE0u;
    // 0x597fe0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x597fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x597fe4: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x597fe4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_597fe8:
    // 0x597fe8: 0x2e22001c  sltiu       $v0, $s1, 0x1C
    ctx->pc = 0x597fe8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x597fec: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x597FECu;
    {
        const bool branch_taken_0x597fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x597FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597FECu;
        // 0x597ff0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597fec) {
            ctx->pc = 0x597FC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_597fc8;
        }
    }
    ctx->pc = 0x597FF4u;
    // 0x597ff4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x597ff4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597ff8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x597ff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x597ffc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x597ffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x598000: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x598000u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x598004: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x598004u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x598008: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x598008u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59800c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59800cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x598010: 0x3e00008  jr          $ra
    ctx->pc = 0x598010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x598014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598010u;
        // 0x598014: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x598010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x598018u;
}
