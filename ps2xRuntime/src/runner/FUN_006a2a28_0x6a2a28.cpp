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

// Function: FUN_006a2a28
// Address: 0x6a2a28 - 0x6a2af0
void FUN_006a2a28_0x6a2a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a2a28_0x6a2a28");
#endif

    switch (ctx->pc) {
        case 0x6a2a44u: goto label_6a2a44;
        case 0x6a2a4cu: goto label_6a2a4c;
        case 0x6a2a5cu: goto label_6a2a5c;
        case 0x6a2aa8u: goto label_6a2aa8;
        case 0x6a2ac0u: goto label_6a2ac0;
        case 0x6a2ad4u: goto label_6a2ad4;
        default: break;
    }

    ctx->pc = 0x6a2a28u;

    // 0x6a2a28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6a2a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6a2a2c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6a2a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6a2a30: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6a2a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6a2a34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6a2a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6a2a38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a2a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a2a3c: 0xc1b9a32  jal         func_6E68C8
    ctx->pc = 0x6A2A3Cu;
    SET_GPR_U32(ctx, 31, 0x6A2A44u);
    ctx->pc = 0x6A2A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2A3Cu;
    // 0x6a2a40: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x6A2A3Cu, 0x6A2A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2A44u;
label_6a2a44:
    // 0x6a2a44: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6A2A44u;
    SET_GPR_U32(ctx, 31, 0x6A2A4Cu);
    ctx->pc = 0x6A2A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2A44u;
    // 0x6a2a48: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6A2A44u, 0x6A2A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2A4Cu;
label_6a2a4c:
    // 0x6a2a4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a2a4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2a50: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6a2a50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6a2a54: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x6A2A54u;
    SET_GPR_U32(ctx, 31, 0x6A2A5Cu);
    ctx->pc = 0x6A2A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2A54u;
    // 0x6a2a58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x6A2A54u, 0x6A2A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2A5Cu;
label_6a2a5c:
    // 0x6a2a5c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6a2a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6a2a60: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6a2a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6a2a64: 0x1223001b  beq         $s1, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x6A2A64u;
    {
        const bool branch_taken_0x6a2a64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x6A2A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2A64u;
        // 0x6a2a68: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2a64) {
            ctx->pc = 0x6A2AD4u;
            goto label_6a2ad4;
        }
    }
    ctx->pc = 0x6A2A6Cu;
    // 0x6a2a6c: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6A2A6Cu;
    {
        const bool branch_taken_0x6a2a6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A2A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2A6Cu;
        // 0x6a2a70: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2a6c) {
            ctx->pc = 0x6A2AD4u;
            goto label_6a2ad4;
        }
    }
    ctx->pc = 0x6A2A74u;
    // 0x6a2a74: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6A2A74u;
    {
        const bool branch_taken_0x6a2a74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A2A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2A74u;
        // 0x6a2a78: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2a74) {
            ctx->pc = 0x6A2AD4u;
            goto label_6a2ad4;
        }
    }
    ctx->pc = 0x6A2A7Cu;
    // 0x6a2a7c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6A2A7Cu;
    {
        const bool branch_taken_0x6a2a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A2A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2A7Cu;
        // 0x6a2a80: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2a7c) {
            ctx->pc = 0x6A2AD8u;
            goto label_6a2ad8;
        }
    }
    ctx->pc = 0x6A2A84u;
    // 0x6a2a84: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x6a2a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6a2a88: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a2a88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a2a8c: 0x24a50988  addiu       $a1, $a1, 0x988
    ctx->pc = 0x6a2a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2440));
    // 0x6a2a90: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6a2a90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6a2a94: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6a2a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6a2a98: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6a2a98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2a9c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6a2a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6a2aa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A2AA0u;
    SET_GPR_U32(ctx, 31, 0x6A2AA8u);
    ctx->pc = 0x6A2AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2AA0u;
    // 0x6a2aa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A2AA0u, 0x6A2AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2AA8u;
label_6a2aa8:
    // 0x6a2aa8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x6a2aa8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a2aac: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a2aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a2ab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a2ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2ab4: 0x24a509c0  addiu       $a1, $a1, 0x9C0
    ctx->pc = 0x6a2ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2496));
    // 0x6a2ab8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A2AB8u;
    SET_GPR_U32(ctx, 31, 0x6A2AC0u);
    ctx->pc = 0x6A2ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2AB8u;
    // 0x6a2abc: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A2AB8u, 0x6A2AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2AC0u;
label_6a2ac0:
    // 0x6a2ac0: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x6a2ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6a2ac4: 0x24820003  addiu       $v0, $a0, 0x3
    ctx->pc = 0x6a2ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x6a2ac8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6a2ac8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6a2acc: 0xc1a9782  jal         func_6A5E08
    ctx->pc = 0x6A2ACCu;
    SET_GPR_U32(ctx, 31, 0x6A2AD4u);
    ctx->pc = 0x6A2AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2ACCu;
    // 0x6a2ad0: 0x38520001  xori        $s2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5E08u, 0x6A2ACCu, 0x6A2AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2AD4u;
label_6a2ad4:
    // 0x6a2ad4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6a2ad4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6a2ad8:
    // 0x6a2ad8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6a2ad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a2adc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6a2adcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a2ae0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6a2ae0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a2ae4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a2ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a2ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2AE8u;
        // 0x6a2aec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2AF0u;
}
