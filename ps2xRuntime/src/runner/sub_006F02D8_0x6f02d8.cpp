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

// Function: sub_006F02D8
// Address: 0x6f02d8 - 0x6f03e8
void sub_006F02D8_0x6f02d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F02D8_0x6f02d8");
#endif

    switch (ctx->pc) {
        case 0x6f0304u: goto label_6f0304;
        case 0x6f0334u: goto label_6f0334;
        case 0x6f0350u: goto label_6f0350;
        case 0x6f0364u: goto label_6f0364;
        case 0x6f0384u: goto label_6f0384;
        case 0x6f03acu: goto label_6f03ac;
        case 0x6f03c8u: goto label_6f03c8;
        default: break;
    }

    ctx->pc = 0x6f02d8u;

    // 0x6f02d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6f02d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6f02dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f02dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f02e0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6f02e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6f02e4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6f02e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6f02e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f02e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f02ec: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6f02ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6f02f0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6f02f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6f02f4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6f02f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6f02f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f02f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f02fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F02FCu;
    SET_GPR_U32(ctx, 31, 0x6F0304u);
    ctx->pc = 0x6F0300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F02FCu;
    // 0x6f0300: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F02FCu, 0x6F0304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0304u;
label_6f0304:
    // 0x6f0304: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6f0304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6f0308: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f0308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f030c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6f030cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6f0310: 0x3c09008f  lui         $t1, 0x8F
    ctx->pc = 0x6f0310u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)143 << 16));
    // 0x6f0314: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6f0314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6f0318: 0x24a502d8  addiu       $a1, $a1, 0x2D8
    ctx->pc = 0x6f0318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 728));
    // 0x6f031c: 0x2529f810  addiu       $t1, $t1, -0x7F0
    ctx->pc = 0x6f031cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294965264));
    // 0x6f0320: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f0320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0324: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f0324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0328: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6f0328u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f032c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F032Cu;
    SET_GPR_U32(ctx, 31, 0x6F0334u);
    ctx->pc = 0x6F0330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F032Cu;
    // 0x6f0330: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F032Cu, 0x6F0334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0334u;
label_6f0334:
    // 0x6f0334: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6F0334u;
    {
        const bool branch_taken_0x6f0334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F0338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0334u;
        // 0x6f0338: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0334) {
            ctx->pc = 0x6F03B8u;
            goto label_6f03b8;
        }
    }
    ctx->pc = 0x6F033Cu;
    // 0x6f033c: 0x3c13008f  lui         $s3, 0x8F
    ctx->pc = 0x6f033cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)143 << 16));
    // 0x6f0340: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6f0340u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
    // 0x6f0344: 0x3c11008f  lui         $s1, 0x8F
    ctx->pc = 0x6f0344u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)143 << 16));
    // 0x6f0348: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6f0348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6f034c: 0x0  nop
    ctx->pc = 0x6f034cu;
    // NOP
label_6f0350:
    // 0x6f0350: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f0350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0354: 0x26650330  addiu       $a1, $s3, 0x330
    ctx->pc = 0x6f0354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 816));
    // 0x6f0358: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f0358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f035c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F035Cu;
    SET_GPR_U32(ctx, 31, 0x6F0364u);
    ctx->pc = 0x6F0360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F035Cu;
    // 0x6f0360: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F035Cu, 0x6F0364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0364u;
label_6f0364:
    // 0x6f0364: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6F0364u;
    {
        const bool branch_taken_0x6f0364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F0368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0364u;
        // 0x6f0368: 0x8fa80010  lw          $t0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0364) {
            ctx->pc = 0x6F03B4u;
            goto label_6f03b4;
        }
    }
    ctx->pc = 0x6F036Cu;
    // 0x6f036c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f036cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0370: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6f0370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6f0374: 0x26450350  addiu       $a1, $s2, 0x350
    ctx->pc = 0x6f0374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 848));
    // 0x6f0378: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f0378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f037c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F037Cu;
    SET_GPR_U32(ctx, 31, 0x6F0384u);
    ctx->pc = 0x6F0380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F037Cu;
    // 0x6f0380: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F037Cu, 0x6F0384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0384u;
label_6f0384:
    // 0x6f0384: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6F0384u;
    {
        const bool branch_taken_0x6f0384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F0388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0384u;
        // 0x6f0388: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0384) {
            ctx->pc = 0x6F03B4u;
            goto label_6f03b4;
        }
    }
    ctx->pc = 0x6F038Cu;
    // 0x6f038c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f038cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0390: 0x8fab0010  lw          $t3, 0x10($sp)
    ctx->pc = 0x6f0390u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f0394: 0x26250390  addiu       $a1, $s1, 0x390
    ctx->pc = 0x6f0394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 912));
    // 0x6f0398: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f0398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f039c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x6f039cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f03a0: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x6f03a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f03a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F03A4u;
    SET_GPR_U32(ctx, 31, 0x6F03ACu);
    ctx->pc = 0x6F03A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F03A4u;
    // 0x6f03a8: 0xe0502d  daddu       $t2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F03A4u, 0x6F03ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F03ACu;
label_6f03ac:
    // 0x6f03ac: 0x5040ffe8  beql        $v0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x6F03ACu;
    {
        const bool branch_taken_0x6f03ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f03ac) {
            ctx->pc = 0x6F03B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F03ACu;
            // 0x6f03b0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F0350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f0350;
        }
    }
    ctx->pc = 0x6F03B4u;
label_6f03b4:
    // 0x6f03b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6f03b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6f03b8:
    // 0x6f03b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F03B8u;
    {
        const bool branch_taken_0x6f03b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F03BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F03B8u;
        // 0x6f03bc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f03b8) {
            ctx->pc = 0x6F03CCu;
            goto label_6f03cc;
        }
    }
    ctx->pc = 0x6F03C0u;
    // 0x6f03c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6F03C0u;
    SET_GPR_U32(ctx, 31, 0x6F03C8u);
    ctx->pc = 0x6F03C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F03C0u;
    // 0x6f03c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6F03C0u, 0x6F03C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F03C8u;
label_6f03c8:
    // 0x6f03c8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6f03c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6f03cc:
    // 0x6f03cc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6f03ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f03d0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6f03d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f03d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6f03d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f03d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f03d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f03dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6F03DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F03E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F03DCu;
        // 0x6f03e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F03DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F03E4u;
    // 0x6f03e4: 0x0  nop
    ctx->pc = 0x6f03e4u;
    // NOP
}
