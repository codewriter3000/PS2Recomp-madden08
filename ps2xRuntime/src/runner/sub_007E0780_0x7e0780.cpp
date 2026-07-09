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

// Function: sub_007E0780
// Address: 0x7e0780 - 0x7e0800
void sub_007E0780_0x7e0780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E0780_0x7e0780");
#endif

    switch (ctx->pc) {
        case 0x7e07b0u: goto label_7e07b0;
        case 0x7e07c4u: goto label_7e07c4;
        default: break;
    }

    ctx->pc = 0x7e0780u;

    // 0x7e0780: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7e0780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7e0784: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7e0784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7e0788: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7e0788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7e078c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7e078cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0790: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7e0790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7e0794: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7e0794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0798: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7e0798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7e079c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e079cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e07a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7e07a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e07a4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7E07A4u;
    {
        const bool branch_taken_0x7e07a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E07A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E07A4u;
        // 0x7e07a8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e07a4) {
            ctx->pc = 0x7E07DCu;
            goto label_7e07dc;
        }
    }
    ctx->pc = 0x7E07ACu;
    // 0x7e07ac: 0x2611000c  addiu       $s1, $s0, 0xC
    ctx->pc = 0x7e07acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_7e07b0:
    // 0x7e07b0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7e07b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e07b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7e07b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e07b8: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x7e07b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e07bc: 0xc1f82ce  jal         func_7E0B38
    ctx->pc = 0x7E07BCu;
    SET_GPR_U32(ctx, 31, 0x7E07C4u);
    ctx->pc = 0x7E07C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E07BCu;
    // 0x7e07c0: 0x8e070008  lw          $a3, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B38u, 0x7E07BCu, 0x7E07C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E07C4u;
label_7e07c4:
    // 0x7e07c4: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7E07C4u;
    {
        const bool branch_taken_0x7e07c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e07c4) {
            ctx->pc = 0x7E07C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E07C4u;
            // 0x7e07c8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E07B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e07b0;
        }
    }
    ctx->pc = 0x7E07CCu;
    // 0x7e07cc: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x7e07ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e07d0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7e07d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7e07d4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7E07D4u;
    {
        const bool branch_taken_0x7e07d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E07D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E07D4u;
        // 0x7e07d8: 0x2611000c  addiu       $s1, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e07d4) {
            ctx->pc = 0x7E07B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e07b0;
        }
    }
    ctx->pc = 0x7E07DCu;
label_7e07dc:
    // 0x7e07dc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7e07dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e07e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7e07e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e07e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7e07e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e07e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7e07e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e07ec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7e07ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e07f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e07f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e07f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E07F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E07F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E07F4u;
        // 0x7e07f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E07F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E07FCu;
    // 0x7e07fc: 0x0  nop
    ctx->pc = 0x7e07fcu;
    // NOP
}
