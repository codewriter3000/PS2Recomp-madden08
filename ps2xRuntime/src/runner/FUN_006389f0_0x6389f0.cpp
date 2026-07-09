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

// Function: FUN_006389f0
// Address: 0x6389f0 - 0x638ad0
void FUN_006389f0_0x6389f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006389f0_0x6389f0");
#endif

    switch (ctx->pc) {
        case 0x638a3cu: goto label_638a3c;
        case 0x638a54u: goto label_638a54;
        case 0x638a9cu: goto label_638a9c;
        case 0x638ab4u: goto label_638ab4;
        default: break;
    }

    ctx->pc = 0x6389f0u;

    // 0x6389f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6389f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6389f4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6389f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6389f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6389f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6389fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6389fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x638a00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x638a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x638a04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x638a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x638a08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x638a08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638a0c: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x638a0cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x638a10: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x638a10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x638a14: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x638a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x638a18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x638a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x638a1c: 0x24a534d8  addiu       $a1, $a1, 0x34D8
    ctx->pc = 0x638a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13528));
    // 0x638a20: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x638a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x638a24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x638a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638a28: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x638a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x638a2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x638a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638a30: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x638a30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x638a34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x638A34u;
    SET_GPR_U32(ctx, 31, 0x638A3Cu);
    ctx->pc = 0x638A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638A34u;
    // 0x638a38: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x638A34u, 0x638A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x638A3Cu;
label_638a3c:
    // 0x638a3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x638a3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638a40: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x638A40u;
    {
        const bool branch_taken_0x638a40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x638A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638A40u;
        // 0x638a44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638a40) {
            ctx->pc = 0x638A58u;
            goto label_638a58;
        }
    }
    ctx->pc = 0x638A48u;
    // 0x638a48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x638a48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x638a4c: 0xc18e2b4  jal         func_638AD0
    ctx->pc = 0x638A4Cu;
    SET_GPR_U32(ctx, 31, 0x638A54u);
    ctx->pc = 0x638A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638A4Cu;
    // 0x638a50: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x638AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x638AD0u, 0x638A4Cu, 0x638A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x638A54u;
label_638a54:
    // 0x638a54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x638a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_638a58:
    // 0x638a58: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x638A58u;
    {
        const bool branch_taken_0x638a58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x638A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638A58u;
        // 0x638a5c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638a58) {
            ctx->pc = 0x638A7Cu;
            goto label_638a7c;
        }
    }
    ctx->pc = 0x638A60u;
    // 0x638a60: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x638a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x638a64: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x638A64u;
    {
        const bool branch_taken_0x638a64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x638A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638A64u;
        // 0x638a68: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638a64) {
            ctx->pc = 0x638A7Cu;
            goto label_638a7c;
        }
    }
    ctx->pc = 0x638A6Cu;
    // 0x638a6c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x638A6Cu;
    {
        const bool branch_taken_0x638a6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x638A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638A6Cu;
        // 0x638a70: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638a6c) {
            ctx->pc = 0x638A7Cu;
            goto label_638a7c;
        }
    }
    ctx->pc = 0x638A74u;
    // 0x638a74: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x638A74u;
    {
        const bool branch_taken_0x638a74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x638A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638A74u;
        // 0x638a78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638a74) {
            ctx->pc = 0x638A84u;
            goto label_638a84;
        }
    }
    ctx->pc = 0x638A7Cu;
label_638a7c:
    // 0x638a7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x638a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x638a80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x638a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_638a84:
    // 0x638a84: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x638A84u;
    {
        const bool branch_taken_0x638a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x638A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638A84u;
        // 0x638a88: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638a84) {
            ctx->pc = 0x638AA4u;
            goto label_638aa4;
        }
    }
    ctx->pc = 0x638A8Cu;
    // 0x638a8c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x638A8Cu;
    {
        const bool branch_taken_0x638a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x638A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638A8Cu;
        // 0x638a90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638a8c) {
            ctx->pc = 0x638AB4u;
            goto label_638ab4;
        }
    }
    ctx->pc = 0x638A94u;
    // 0x638a94: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x638A94u;
    SET_GPR_U32(ctx, 31, 0x638A9Cu);
    ctx->pc = 0x638A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638A94u;
    // 0x638a98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x638A94u, 0x638A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x638A9Cu;
label_638a9c:
    // 0x638a9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x638A9Cu;
    {
        const bool branch_taken_0x638a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x638AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638A9Cu;
        // 0x638aa0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638a9c) {
            ctx->pc = 0x638AB4u;
            goto label_638ab4;
        }
    }
    ctx->pc = 0x638AA4u;
label_638aa4:
    // 0x638aa4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x638AA4u;
    {
        const bool branch_taken_0x638aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x638AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638AA4u;
        // 0x638aa8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x638aa4) {
            ctx->pc = 0x638AB8u;
            goto label_638ab8;
        }
    }
    ctx->pc = 0x638AACu;
    // 0x638aac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x638AACu;
    SET_GPR_U32(ctx, 31, 0x638AB4u);
    ctx->pc = 0x638AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x638AACu;
    // 0x638ab0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x638AACu, 0x638AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x638AB4u;
label_638ab4:
    // 0x638ab4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x638ab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_638ab8:
    // 0x638ab8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x638ab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x638abc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x638abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x638ac0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x638ac0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x638ac4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x638ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x638ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x638AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x638ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x638AC8u;
        // 0x638acc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x638AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x638AD0u;
}
