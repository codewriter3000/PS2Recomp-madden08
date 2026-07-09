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

// Function: FUN_006cf6f8
// Address: 0x6cf6f8 - 0x6cf800
void FUN_006cf6f8_0x6cf6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cf6f8_0x6cf6f8");
#endif

    switch (ctx->pc) {
        case 0x6cf748u: goto label_6cf748;
        case 0x6cf774u: goto label_6cf774;
        case 0x6cf7bcu: goto label_6cf7bc;
        case 0x6cf7d4u: goto label_6cf7d4;
        case 0x6cf7f0u: goto label_6cf7f0;
        default: break;
    }

    ctx->pc = 0x6cf6f8u;

    // 0x6cf6f8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6cf6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6cf6fc: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6cf6fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6cf700: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6cf700u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf704: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6cf704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6cf708: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cf708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cf70c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6cf70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6cf710: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6cf710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6cf714: 0x24a58dd8  addiu       $a1, $a1, -0x7228
    ctx->pc = 0x6cf714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938072));
    // 0x6cf718: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6cf718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6cf71c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cf71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf720: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6cf720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6cf724: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6cf724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf728: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x6cf728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x6cf72c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x6cf72cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf730: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6cf730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6cf734: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x6cf734u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6cf738: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6cf738u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6cf73c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x6cf73cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6cf740: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CF740u;
    SET_GPR_U32(ctx, 31, 0x6CF748u);
    ctx->pc = 0x6CF744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF740u;
    // 0x6cf744: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CF740u, 0x6CF748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF748u;
label_6cf748:
    // 0x6cf748: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6cf748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf74c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x6CF74Cu;
    {
        const bool branch_taken_0x6cf74c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CF750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF74Cu;
        // 0x6cf750: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf74c) {
            ctx->pc = 0x6CF778u;
            goto label_6cf778;
        }
    }
    ctx->pc = 0x6CF754u;
    // 0x6cf754: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cf754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf758: 0x24a58e68  addiu       $a1, $a1, -0x7198
    ctx->pc = 0x6cf758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938216));
    // 0x6cf75c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6cf75cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf760: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6cf760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6cf764: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x6cf764u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6cf768: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x6cf768u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6cf76c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CF76Cu;
    SET_GPR_U32(ctx, 31, 0x6CF774u);
    ctx->pc = 0x6CF770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF76Cu;
    // 0x6cf770: 0x27aa0014  addiu       $t2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CF76Cu, 0x6CF774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF774u;
label_6cf774:
    // 0x6cf774: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6cf774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6cf778:
    // 0x6cf778: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6CF778u;
    {
        const bool branch_taken_0x6cf778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF778u;
        // 0x6cf77c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf778) {
            ctx->pc = 0x6CF79Cu;
            goto label_6cf79c;
        }
    }
    ctx->pc = 0x6CF780u;
    // 0x6cf780: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6cf780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6cf784: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CF784u;
    {
        const bool branch_taken_0x6cf784 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CF788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF784u;
        // 0x6cf788: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf784) {
            ctx->pc = 0x6CF79Cu;
            goto label_6cf79c;
        }
    }
    ctx->pc = 0x6CF78Cu;
    // 0x6cf78c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CF78Cu;
    {
        const bool branch_taken_0x6cf78c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CF790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF78Cu;
        // 0x6cf790: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf78c) {
            ctx->pc = 0x6CF79Cu;
            goto label_6cf79c;
        }
    }
    ctx->pc = 0x6CF794u;
    // 0x6cf794: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CF794u;
    {
        const bool branch_taken_0x6cf794 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CF798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF794u;
        // 0x6cf798: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf794) {
            ctx->pc = 0x6CF7A4u;
            goto label_6cf7a4;
        }
    }
    ctx->pc = 0x6CF79Cu;
label_6cf79c:
    // 0x6cf79c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6cf79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cf7a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cf7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6cf7a4:
    // 0x6cf7a4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CF7A4u;
    {
        const bool branch_taken_0x6cf7a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CF7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF7A4u;
        // 0x6cf7a8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf7a4) {
            ctx->pc = 0x6CF7C4u;
            goto label_6cf7c4;
        }
    }
    ctx->pc = 0x6CF7ACu;
    // 0x6cf7ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CF7ACu;
    {
        const bool branch_taken_0x6cf7ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF7ACu;
        // 0x6cf7b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf7ac) {
            ctx->pc = 0x6CF7D4u;
            goto label_6cf7d4;
        }
    }
    ctx->pc = 0x6CF7B4u;
    // 0x6cf7b4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6CF7B4u;
    SET_GPR_U32(ctx, 31, 0x6CF7BCu);
    ctx->pc = 0x6CF7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF7B4u;
    // 0x6cf7b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6CF7B4u, 0x6CF7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF7BCu;
label_6cf7bc:
    // 0x6cf7bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6CF7BCu;
    {
        const bool branch_taken_0x6cf7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF7BCu;
        // 0x6cf7c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf7bc) {
            ctx->pc = 0x6CF7D4u;
            goto label_6cf7d4;
        }
    }
    ctx->pc = 0x6CF7C4u;
label_6cf7c4:
    // 0x6cf7c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CF7C4u;
    {
        const bool branch_taken_0x6cf7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cf7c4) {
            ctx->pc = 0x6CF7D4u;
            goto label_6cf7d4;
        }
    }
    ctx->pc = 0x6CF7CCu;
    // 0x6cf7cc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6CF7CCu;
    SET_GPR_U32(ctx, 31, 0x6CF7D4u);
    ctx->pc = 0x6CF7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF7CCu;
    // 0x6cf7d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6CF7CCu, 0x6CF7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF7D4u;
label_6cf7d4:
    // 0x6cf7d4: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CF7D4u;
    {
        const bool branch_taken_0x6cf7d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CF7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF7D4u;
        // 0x6cf7d8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf7d4) {
            ctx->pc = 0x6CF7F4u;
            goto label_6cf7f4;
        }
    }
    ctx->pc = 0x6CF7DCu;
    // 0x6cf7dc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x6cf7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cf7e0: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x6cf7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6cf7e4: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x6cf7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cf7e8: 0xc0a5b7c  jal         func_296DF0
    ctx->pc = 0x6CF7E8u;
    SET_GPR_U32(ctx, 31, 0x6CF7F0u);
    ctx->pc = 0x6CF7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF7E8u;
    // 0x6cf7ec: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296DF0u, 0x6CF7E8u, 0x6CF7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF7F0u;
label_6cf7f0:
    // 0x6cf7f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6cf7f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6cf7f4:
    // 0x6cf7f4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6cf7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cf7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6CF7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CF7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF7F8u;
        // 0x6cf7fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CF7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CF800u;
}
