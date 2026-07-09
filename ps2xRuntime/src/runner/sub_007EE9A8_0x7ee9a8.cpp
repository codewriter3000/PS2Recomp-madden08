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

// Function: sub_007EE9A8
// Address: 0x7ee9a8 - 0x7eea98
void sub_007EE9A8_0x7ee9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EE9A8_0x7ee9a8");
#endif

    switch (ctx->pc) {
        case 0x7ee9e8u: goto label_7ee9e8;
        case 0x7ee9f4u: goto label_7ee9f4;
        case 0x7eea10u: goto label_7eea10;
        case 0x7eea1cu: goto label_7eea1c;
        case 0x7eea6cu: goto label_7eea6c;
        case 0x7eea80u: goto label_7eea80;
        default: break;
    }

    ctx->pc = 0x7ee9a8u;

    // 0x7ee9a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ee9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ee9ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ee9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ee9b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ee9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ee9b4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7ee9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7ee9b8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7ee9b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee9bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ee9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ee9c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ee9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ee9c4: 0x9203001c  lbu         $v1, 0x1C($s0)
    ctx->pc = 0x7ee9c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7ee9c8: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7EE9C8u;
    {
        const bool branch_taken_0x7ee9c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7EE9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE9C8u;
        // 0x7ee9cc: 0x30f200ff  andi        $s2, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee9c8) {
            ctx->pc = 0x7EEA2Cu;
            goto label_7eea2c;
        }
    }
    ctx->pc = 0x7EE9D0u;
    // 0x7ee9d0: 0x8f821c40  lw          $v0, 0x1C40($gp)
    ctx->pc = 0x7ee9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
    // 0x7ee9d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7ee9d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee9d8: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x7ee9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7ee9dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ee9dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee9e0: 0xc1fd62a  jal         func_7F58A8
    ctx->pc = 0x7EE9E0u;
    SET_GPR_U32(ctx, 31, 0x7EE9E8u);
    ctx->pc = 0x7EE9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE9E0u;
    // 0x7ee9e4: 0x52880b  movn        $s1, $v0, $s2 (Delay Slot)
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F58A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F58A8u, 0x7EE9E0u, 0x7EE9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE9E8u;
label_7ee9e8:
    // 0x7ee9e8: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x7ee9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7ee9ec: 0xc1fd670  jal         func_7F59C0
    ctx->pc = 0x7EE9ECu;
    SET_GPR_U32(ctx, 31, 0x7EE9F4u);
    ctx->pc = 0x7EE9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE9ECu;
    // 0x7ee9f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F59C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F59C0u, 0x7EE9ECu, 0x7EE9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE9F4u;
label_7ee9f4:
    // 0x7ee9f4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7ee9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7ee9f8: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x7ee9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x7ee9fc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7ee9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7eea00: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EEA00u;
    {
        const bool branch_taken_0x7eea00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x7EEA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEA00u;
        // 0x7eea04: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eea00) {
            ctx->pc = 0x7EEA20u;
            goto label_7eea20;
        }
    }
    ctx->pc = 0x7EEA08u;
    // 0x7eea08: 0xc1fdbbc  jal         func_7F6EF0
    ctx->pc = 0x7EEA08u;
    SET_GPR_U32(ctx, 31, 0x7EEA10u);
    ctx->pc = 0x7EEA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEA08u;
    // 0x7eea0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6EF0u, 0x7EEA08u, 0x7EEA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEA10u;
label_7eea10:
    // 0x7eea10: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x7eea10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x7eea14: 0xc1fd670  jal         func_7F59C0
    ctx->pc = 0x7EEA14u;
    SET_GPR_U32(ctx, 31, 0x7EEA1Cu);
    ctx->pc = 0x7EEA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEA14u;
    // 0x7eea18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F59C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F59C0u, 0x7EEA14u, 0x7EEA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEA1Cu;
label_7eea1c:
    // 0x7eea1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7eea1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7eea20:
    // 0x7eea20: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x7EEA20u;
    {
        const bool branch_taken_0x7eea20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EEA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEA20u;
        // 0x7eea24: 0xa200001c  sb          $zero, 0x1C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eea20) {
            ctx->pc = 0x7EEA2Cu;
            goto label_7eea2c;
        }
    }
    ctx->pc = 0x7EEA28u;
    // 0x7eea28: 0xaf911c40  sw          $s1, 0x1C40($gp)
    ctx->pc = 0x7eea28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 17));
label_7eea2c:
    // 0x7eea2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7eea2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7eea30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7eea30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eea34: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7eea34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eea38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eea38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eea3c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EEA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEA3Cu;
        // 0x7eea40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EEA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EEA44u;
    // 0x7eea44: 0x0  nop
    ctx->pc = 0x7eea44u;
    // NOP
    // 0x7eea48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7eea48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7eea4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7eea4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7eea50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7eea50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7eea54: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x7eea54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x7eea58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eea58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7eea5c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7eea5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eea60: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x7eea60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x7eea64: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x7EEA64u;
    SET_GPR_U32(ctx, 31, 0x7EEA6Cu);
    ctx->pc = 0x7EEA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEA64u;
    // 0x7eea68: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x7EEA64u, 0x7EEA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEA6Cu;
label_7eea6c:
    // 0x7eea6c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x7eea6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7eea70: 0x10900004  beq         $a0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EEA70u;
    {
        const bool branch_taken_0x7eea70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x7EEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEA70u;
        // 0x7eea74: 0xae300020  sw          $s0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eea70) {
            ctx->pc = 0x7EEA84u;
            goto label_7eea84;
        }
    }
    ctx->pc = 0x7EEA78u;
    // 0x7eea78: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x7EEA78u;
    SET_GPR_U32(ctx, 31, 0x7EEA80u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x7EEA78u, 0x7EEA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEA80u;
label_7eea80:
    // 0x7eea80: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x7eea80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_7eea84:
    // 0x7eea84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7eea84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eea88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7eea88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eea8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eea8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eea90: 0x3e00008  jr          $ra
    ctx->pc = 0x7EEA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EEA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEA90u;
        // 0x7eea94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EEA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EEA98u;
}
