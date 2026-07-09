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

// Function: sub_007A3A40
// Address: 0x7a3a40 - 0x7a3b30
void sub_007A3A40_0x7a3a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A3A40_0x7a3a40");
#endif

    switch (ctx->pc) {
        case 0x7a3a90u: goto label_7a3a90;
        case 0x7a3aa0u: goto label_7a3aa0;
        case 0x7a3aa8u: goto label_7a3aa8;
        case 0x7a3ac8u: goto label_7a3ac8;
        case 0x7a3adcu: goto label_7a3adc;
        case 0x7a3b00u: goto label_7a3b00;
        default: break;
    }

    ctx->pc = 0x7a3a40u;

    // 0x7a3a40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7a3a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7a3a44: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7a3a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7a3a48: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7a3a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7a3a4c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x7a3a4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3a50: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7a3a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7a3a54: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7a3a54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3a58: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7a3a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7a3a5c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7a3a5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3a60: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7a3a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7a3a64: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7a3a64u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3a68: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7a3a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7a3a6c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7a3a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7a3a70: 0x1e000004  bgtz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A3A70u;
    {
        const bool branch_taken_0x7a3a70 = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x7A3A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3A70u;
        // 0x7a3a74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3a70) {
            ctx->pc = 0x7A3A84u;
            goto label_7a3a84;
        }
    }
    ctx->pc = 0x7A3A78u;
    // 0x7a3a78: 0x92820003  lbu         $v0, 0x3($s4)
    ctx->pc = 0x7a3a78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x7a3a7c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7A3A7Cu;
    {
        const bool branch_taken_0x7a3a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a3a7c) {
            ctx->pc = 0x7A3A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A3A7Cu;
            // 0x7a3a80: 0x92820002  lbu         $v0, 0x2($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A3AB0u;
            goto label_7a3ab0;
        }
    }
    ctx->pc = 0x7A3A84u;
label_7a3a84:
    // 0x7a3a84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7a3a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3a88: 0xc1e8d98  jal         func_7A3660
    ctx->pc = 0x7A3A88u;
    SET_GPR_U32(ctx, 31, 0x7A3A90u);
    ctx->pc = 0x7A3A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3A88u;
    // 0x7a3a8c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A3660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A3660u, 0x7A3A88u, 0x7A3A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3A90u;
label_7a3a90:
    // 0x7a3a90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7a3a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3a94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7a3a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3a98: 0xc1e8df0  jal         func_7A37C0
    ctx->pc = 0x7A3A98u;
    SET_GPR_U32(ctx, 31, 0x7A3AA0u);
    ctx->pc = 0x7A3A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3A98u;
    // 0x7a3a9c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A37C0u, 0x7A3A98u, 0x7A3AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3AA0u;
label_7a3aa0:
    // 0x7a3aa0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7A3AA0u;
    {
        const bool branch_taken_0x7a3aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3AA0u;
        // 0x7a3aa4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3aa0) {
            ctx->pc = 0x7A3AF0u;
            goto label_7a3af0;
        }
    }
    ctx->pc = 0x7A3AA8u;
label_7a3aa8:
    // 0x7a3aa8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7A3AA8u;
    {
        const bool branch_taken_0x7a3aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3AA8u;
        // 0x7a3aac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3aa8) {
            ctx->pc = 0x7A3B00u;
            goto label_7a3b00;
        }
    }
    ctx->pc = 0x7A3AB0u;
label_7a3ab0:
    // 0x7a3ab0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7a3ab0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a3ab4: 0x29082  srl         $s2, $v0, 2
    ctx->pc = 0x7a3ab4u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x7a3ab8: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x7A3AB8u;
    {
        const bool branch_taken_0x7a3ab8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3AB8u;
        // 0x7a3abc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3ab8) {
            ctx->pc = 0x7A3AF0u;
            goto label_7a3af0;
        }
    }
    ctx->pc = 0x7A3AC0u;
    // 0x7a3ac0: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x7a3ac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3ac4: 0x0  nop
    ctx->pc = 0x7a3ac4u;
    // NOP
label_7a3ac8:
    // 0x7a3ac8: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x7a3ac8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x7a3acc: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7A3ACCu;
    {
        const bool branch_taken_0x7a3acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a3acc) {
            ctx->pc = 0x7A3AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A3ACCu;
            // 0x7a3ad0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A3B00u;
            goto label_7a3b00;
        }
    }
    ctx->pc = 0x7A3AD4u;
    // 0x7a3ad4: 0xc1e8e28  jal         func_7A38A0
    ctx->pc = 0x7A3AD4u;
    SET_GPR_U32(ctx, 31, 0x7A3ADCu);
    ctx->pc = 0x7A3AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3AD4u;
    // 0x7a3ad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A38A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A38A0u, 0x7A3AD4u, 0x7A3ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3ADCu;
label_7a3adc:
    // 0x7a3adc: 0x1040fff2  beqz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7A3ADCu;
    {
        const bool branch_taken_0x7a3adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3ADCu;
        // 0x7a3ae0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3adc) {
            ctx->pc = 0x7A3AA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3aa8;
        }
    }
    ctx->pc = 0x7A3AE4u;
    // 0x7a3ae4: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x7a3ae4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x7a3ae8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7A3AE8u;
    {
        const bool branch_taken_0x7a3ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A3AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3AE8u;
        // 0x7a3aec: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3ae8) {
            ctx->pc = 0x7A3AC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3ac8;
        }
    }
    ctx->pc = 0x7A3AF0u;
label_7a3af0:
    // 0x7a3af0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7a3af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3af4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7a3af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3af8: 0xc1e8e38  jal         func_7A38E0
    ctx->pc = 0x7A3AF8u;
    SET_GPR_U32(ctx, 31, 0x7A3B00u);
    ctx->pc = 0x7A3AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3AF8u;
    // 0x7a3afc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A38E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A38E0u, 0x7A3AF8u, 0x7A3B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3B00u;
label_7a3b00:
    // 0x7a3b00: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7a3b00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3b04: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7a3b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a3b08: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7a3b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a3b0c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7a3b0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a3b10: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7a3b10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a3b14: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7a3b14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a3b18: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7a3b18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a3b1c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7a3b1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a3b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a3b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a3b24: 0x3e00008  jr          $ra
    ctx->pc = 0x7A3B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A3B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3B24u;
        // 0x7a3b28: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A3B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A3B2Cu;
    // 0x7a3b2c: 0x0  nop
    ctx->pc = 0x7a3b2cu;
    // NOP
}
