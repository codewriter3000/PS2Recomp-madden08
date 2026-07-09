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

// Function: sub_0063B2D8
// Address: 0x63b2d8 - 0x63b3c8
void sub_0063B2D8_0x63b2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063B2D8_0x63b2d8");
#endif

    switch (ctx->pc) {
        case 0x63b328u: goto label_63b328;
        case 0x63b344u: goto label_63b344;
        case 0x63b38cu: goto label_63b38c;
        case 0x63b3a4u: goto label_63b3a4;
        default: break;
    }

    ctx->pc = 0x63b2d8u;

    // 0x63b2d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x63b2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x63b2dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63b2e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x63b2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x63b2e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63b2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63b2e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x63b2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x63b2ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x63b2ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b2f0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x63b2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x63b2f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x63b2f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b2f8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x63b2f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b2fc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63b2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63b300: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x63b300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x63b304: 0x24a53f38  addiu       $a1, $a1, 0x3F38
    ctx->pc = 0x63b304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16184));
    // 0x63b308: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x63b308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63b30c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b310: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x63b310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x63b314: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63b314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b318: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x63b318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x63b31c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x63b31cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x63b320: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63B320u;
    SET_GPR_U32(ctx, 31, 0x63B328u);
    ctx->pc = 0x63B324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B320u;
    // 0x63b324: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B320u, 0x63B328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B328u;
label_63b328:
    // 0x63b328: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63b328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b32c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x63B32Cu;
    {
        const bool branch_taken_0x63b32c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B32Cu;
        // 0x63b330: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b32c) {
            ctx->pc = 0x63B348u;
            goto label_63b348;
        }
    }
    ctx->pc = 0x63B334u;
    // 0x63b334: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x63b334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b338: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x63b338u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b33c: 0xc18eb08  jal         func_63AC20
    ctx->pc = 0x63B33Cu;
    SET_GPR_U32(ctx, 31, 0x63B344u);
    ctx->pc = 0x63B340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B33Cu;
    // 0x63b340: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AC20u, 0x63B33Cu, 0x63B344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B344u;
label_63b344:
    // 0x63b344: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63b344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63b348:
    // 0x63b348: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63B348u;
    {
        const bool branch_taken_0x63b348 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B348u;
        // 0x63b34c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b348) {
            ctx->pc = 0x63B36Cu;
            goto label_63b36c;
        }
    }
    ctx->pc = 0x63B350u;
    // 0x63b350: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63b350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63b354: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63B354u;
    {
        const bool branch_taken_0x63b354 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63B358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B354u;
        // 0x63b358: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b354) {
            ctx->pc = 0x63B36Cu;
            goto label_63b36c;
        }
    }
    ctx->pc = 0x63B35Cu;
    // 0x63b35c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63B35Cu;
    {
        const bool branch_taken_0x63b35c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B35Cu;
        // 0x63b360: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b35c) {
            ctx->pc = 0x63B36Cu;
            goto label_63b36c;
        }
    }
    ctx->pc = 0x63B364u;
    // 0x63b364: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63B364u;
    {
        const bool branch_taken_0x63b364 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x63B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B364u;
        // 0x63b368: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b364) {
            ctx->pc = 0x63B374u;
            goto label_63b374;
        }
    }
    ctx->pc = 0x63B36Cu;
label_63b36c:
    // 0x63b36c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63b36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63b370: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63b370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63b374:
    // 0x63b374: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63B374u;
    {
        const bool branch_taken_0x63b374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B374u;
        // 0x63b378: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b374) {
            ctx->pc = 0x63B394u;
            goto label_63b394;
        }
    }
    ctx->pc = 0x63B37Cu;
    // 0x63b37c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x63B37Cu;
    {
        const bool branch_taken_0x63b37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B37Cu;
        // 0x63b380: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b37c) {
            ctx->pc = 0x63B3A4u;
            goto label_63b3a4;
        }
    }
    ctx->pc = 0x63B384u;
    // 0x63b384: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63B384u;
    SET_GPR_U32(ctx, 31, 0x63B38Cu);
    ctx->pc = 0x63B388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B384u;
    // 0x63b388: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63B384u, 0x63B38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B38Cu;
label_63b38c:
    // 0x63b38c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63B38Cu;
    {
        const bool branch_taken_0x63b38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B38Cu;
        // 0x63b390: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b38c) {
            ctx->pc = 0x63B3A4u;
            goto label_63b3a4;
        }
    }
    ctx->pc = 0x63B394u;
label_63b394:
    // 0x63b394: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x63B394u;
    {
        const bool branch_taken_0x63b394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B394u;
        // 0x63b398: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b394) {
            ctx->pc = 0x63B3A8u;
            goto label_63b3a8;
        }
    }
    ctx->pc = 0x63B39Cu;
    // 0x63b39c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63B39Cu;
    SET_GPR_U32(ctx, 31, 0x63B3A4u);
    ctx->pc = 0x63B3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B39Cu;
    // 0x63b3a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63B39Cu, 0x63B3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B3A4u;
label_63b3a4:
    // 0x63b3a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x63b3a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_63b3a8:
    // 0x63b3a8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x63b3a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63b3ac: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x63b3acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63b3b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x63b3b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63b3b4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x63b3b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63b3b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x63b3b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63b3bc: 0x3e00008  jr          $ra
    ctx->pc = 0x63B3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63B3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B3BCu;
        // 0x63b3c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63B3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63B3C4u;
    // 0x63b3c4: 0x0  nop
    ctx->pc = 0x63b3c4u;
    // NOP
}
