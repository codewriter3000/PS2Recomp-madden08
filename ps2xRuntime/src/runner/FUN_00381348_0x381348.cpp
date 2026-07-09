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

// Function: FUN_00381348
// Address: 0x381348 - 0x381424
void FUN_00381348_0x381348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00381348_0x381348");
#endif

    switch (ctx->pc) {
        case 0x381380u: goto label_381380;
        case 0x38138cu: goto label_38138c;
        case 0x381398u: goto label_381398;
        case 0x3813c8u: goto label_3813c8;
        case 0x3813d0u: goto label_3813d0;
        case 0x3813dcu: goto label_3813dc;
        case 0x3813f0u: goto label_3813f0;
        default: break;
    }

    ctx->pc = 0x381348u;

    // 0x381348: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x381348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x38134c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x38134cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x381350: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x381350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x381354: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x381354u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381358: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x381358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x38135c: 0x26840010  addiu       $a0, $s4, 0x10
    ctx->pc = 0x38135cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x381360: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x381360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x381364: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x381364u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38136c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x38136cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x381370: 0x8c92000c  lw          $s2, 0xC($a0)
    ctx->pc = 0x381370u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x381374: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x381374u;
    {
        const bool branch_taken_0x381374 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x381378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381374u;
        // 0x381378: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381374) {
            ctx->pc = 0x3813B0u;
            goto label_3813b0;
        }
    }
    ctx->pc = 0x38137Cu;
    // 0x38137c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38137cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_381380:
    // 0x381380: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x381380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381384: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x381384u;
    SET_GPR_U32(ctx, 31, 0x38138Cu);
    ctx->pc = 0x381388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381384u;
    // 0x381388: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x381384u, 0x38138Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38138Cu;
label_38138c:
    // 0x38138c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x38138cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x381390: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x381390u;
    SET_GPR_U32(ctx, 31, 0x381398u);
    ctx->pc = 0x381394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381390u;
    // 0x381394: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x381390u, 0x381398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381398u;
label_381398:
    // 0x381398: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x381398u;
    {
        const bool branch_taken_0x381398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381398u;
        // 0x38139c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381398) {
            ctx->pc = 0x3813E8u;
            goto label_3813e8;
        }
    }
    ctx->pc = 0x3813A0u;
    // 0x3813a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3813a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3813a4: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x3813a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x3813a8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3813A8u;
    {
        const bool branch_taken_0x3813a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3813a8) {
            ctx->pc = 0x381380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_381380;
        }
    }
    ctx->pc = 0x3813B0u;
label_3813b0:
    // 0x3813b0: 0x26820038  addiu       $v0, $s4, 0x38
    ctx->pc = 0x3813b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 56));
    // 0x3813b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3813b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3813b8: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x3813b8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3813bc: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x3813BCu;
    {
        const bool branch_taken_0x3813bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3813C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3813BCu;
        // 0x3813c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3813bc) {
            ctx->pc = 0x381404u;
            goto label_381404;
        }
    }
    ctx->pc = 0x3813C4u;
    // 0x3813c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3813c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3813c8:
    // 0x3813c8: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3813C8u;
    SET_GPR_U32(ctx, 31, 0x3813D0u);
    ctx->pc = 0x3813CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3813C8u;
    // 0x3813cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3813C8u, 0x3813D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3813D0u;
label_3813d0:
    // 0x3813d0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x3813d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x3813d4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3813D4u;
    SET_GPR_U32(ctx, 31, 0x3813DCu);
    ctx->pc = 0x3813D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3813D4u;
    // 0x3813d8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3813D4u, 0x3813DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3813DCu;
label_3813dc:
    // 0x3813dc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3813DCu;
    {
        const bool branch_taken_0x3813dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3813dc) {
            ctx->pc = 0x3813E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3813DCu;
            // 0x3813e0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3813F8u;
            goto label_3813f8;
        }
    }
    ctx->pc = 0x3813E4u;
    // 0x3813e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3813e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3813e8:
    // 0x3813e8: 0xc116fbc  jal         func_45BEF0
    ctx->pc = 0x3813E8u;
    SET_GPR_U32(ctx, 31, 0x3813F0u);
    ctx->pc = 0x3813ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3813E8u;
    // 0x3813ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x3813E8u, 0x3813F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3813F0u;
label_3813f0:
    // 0x3813f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3813F0u;
    {
        const bool branch_taken_0x3813f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3813F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3813F0u;
        // 0x3813f4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3813f0) {
            ctx->pc = 0x381408u;
            goto label_381408;
        }
    }
    ctx->pc = 0x3813F8u;
label_3813f8:
    // 0x3813f8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x3813f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x3813fc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x3813FCu;
    {
        const bool branch_taken_0x3813fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x381400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3813FCu;
        // 0x381400: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3813fc) {
            ctx->pc = 0x3813C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3813c8;
        }
    }
    ctx->pc = 0x381404u;
label_381404:
    // 0x381404: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x381404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_381408:
    // 0x381408: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x381408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x38140c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x38140cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x381410: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x381410u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x381414: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x381414u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x381418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38141c: 0x3e00008  jr          $ra
    ctx->pc = 0x38141Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38141Cu;
        // 0x381420: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38141Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381424u;
}
