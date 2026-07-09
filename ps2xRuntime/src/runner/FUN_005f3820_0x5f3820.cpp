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

// Function: FUN_005f3820
// Address: 0x5f3820 - 0x5f38f8
void FUN_005f3820_0x5f3820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f3820_0x5f3820");
#endif

    switch (ctx->pc) {
        case 0x5f384cu: goto label_5f384c;
        case 0x5f3858u: goto label_5f3858;
        case 0x5f3860u: goto label_5f3860;
        case 0x5f3878u: goto label_5f3878;
        case 0x5f388cu: goto label_5f388c;
        case 0x5f38a0u: goto label_5f38a0;
        case 0x5f38acu: goto label_5f38ac;
        default: break;
    }

    ctx->pc = 0x5f3820u;

    // 0x5f3820: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5f3820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5f3824: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5f3824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5f3828: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5f3828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5f382c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5f382cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3830: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5f3830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5f3834: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5f3834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5f3838: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5f3838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5f383c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5f383cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5f3840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f3840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f3844: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F3844u;
    SET_GPR_U32(ctx, 31, 0x5F384Cu);
    ctx->pc = 0x5F3848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3844u;
    // 0x5f3848: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F3844u, 0x5F384Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F384Cu;
label_5f384c:
    // 0x5f384c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5F384Cu;
    {
        const bool branch_taken_0x5f384c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F3850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F384Cu;
        // 0x5f3850: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f384c) {
            ctx->pc = 0x5F38D4u;
            goto label_5f38d4;
        }
    }
    ctx->pc = 0x5F3854u;
    // 0x5f3854: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f3858:
    // 0x5f3858: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F3858u;
    SET_GPR_U32(ctx, 31, 0x5F3860u);
    ctx->pc = 0x5F385Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3858u;
    // 0x5f385c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F3858u, 0x5F3860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3860u;
label_5f3860:
    // 0x5f3860: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5f3860u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f3864: 0x8e6300b8  lw          $v1, 0xB8($s3)
    ctx->pc = 0x5f3864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 184)));
    // 0x5f3868: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x5f3868u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f386c: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5F386Cu;
    {
        const bool branch_taken_0x5f386c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F3870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F386Cu;
        // 0x5f3870: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f386c) {
            ctx->pc = 0x5F38C8u;
            goto label_5f38c8;
        }
    }
    ctx->pc = 0x5F3874u;
    // 0x5f3874: 0x26710024  addiu       $s1, $s3, 0x24
    ctx->pc = 0x5f3874u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_5f3878:
    // 0x5f3878: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5f3878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5f387c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x5F387Cu;
    {
        const bool branch_taken_0x5f387c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f387c) {
            ctx->pc = 0x5F3880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F387Cu;
            // 0x5f3880: 0x8e6200b8  lw          $v0, 0xB8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 184)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F38B8u;
            goto label_5f38b8;
        }
    }
    ctx->pc = 0x5F3884u;
    // 0x5f3884: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F3884u;
    SET_GPR_U32(ctx, 31, 0x5F388Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F3884u, 0x5F388Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F388Cu;
label_5f388c:
    // 0x5f388c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f388cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3890: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f3890u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3894: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f3894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3898: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5F3898u;
    SET_GPR_U32(ctx, 31, 0x5F38A0u);
    ctx->pc = 0x5F389Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F3898u;
    // 0x5f389c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5F3898u, 0x5F38A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F38A0u;
label_5f38a0:
    // 0x5f38a0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5f38a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5f38a4: 0xc16afae  jal         func_5ABEB8
    ctx->pc = 0x5F38A4u;
    SET_GPR_U32(ctx, 31, 0x5F38ACu);
    ctx->pc = 0x5F38A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F38A4u;
    // 0x5f38a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABEB8u, 0x5F38A4u, 0x5F38ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F38ACu;
label_5f38ac:
    // 0x5f38ac: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x5f38acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x5f38b0: 0x10a00a  movz        $s4, $zero, $s0
    ctx->pc = 0x5f38b0u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    // 0x5f38b4: 0x8e6200b8  lw          $v0, 0xB8($s3)
    ctx->pc = 0x5f38b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 184)));
label_5f38b8:
    // 0x5f38b8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5f38b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5f38bc: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x5f38bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5f38c0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x5F38C0u;
    {
        const bool branch_taken_0x5f38c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F38C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F38C0u;
        // 0x5f38c4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f38c0) {
            ctx->pc = 0x5F3878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f3878;
        }
    }
    ctx->pc = 0x5F38C8u;
label_5f38c8:
    // 0x5f38c8: 0x1280ffe3  beqz        $s4, . + 4 + (-0x1D << 2)
    ctx->pc = 0x5F38C8u;
    {
        const bool branch_taken_0x5f38c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F38CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F38C8u;
        // 0x5f38cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f38c8) {
            ctx->pc = 0x5F3858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f3858;
        }
    }
    ctx->pc = 0x5F38D0u;
    // 0x5f38d0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x5f38d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5f38d4:
    // 0x5f38d4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5f38d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f38d8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5f38d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f38dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5f38dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f38e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5f38e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f38e4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5f38e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f38e8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5f38e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f38ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f38ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f38f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5F38F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F38F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F38F0u;
        // 0x5f38f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F38F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F38F8u;
}
