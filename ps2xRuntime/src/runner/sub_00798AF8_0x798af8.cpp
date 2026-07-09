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

// Function: sub_00798AF8
// Address: 0x798af8 - 0x798bd0
void sub_00798AF8_0x798af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00798AF8_0x798af8");
#endif

    switch (ctx->pc) {
        case 0x798b28u: goto label_798b28;
        case 0x798b60u: goto label_798b60;
        case 0x798b70u: goto label_798b70;
        case 0x798b88u: goto label_798b88;
        default: break;
    }

    ctx->pc = 0x798af8u;

    // 0x798af8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x798af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x798afc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x798afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x798b00: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x798b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x798b04: 0x90420859  lbu         $v0, 0x859($v0)
    ctx->pc = 0x798b04u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x950859u));
    // 0x798b08: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x798b08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798b0c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x798b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x798b10: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x798b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x798b14: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x798b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x798b18: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x798B18u;
    {
        const bool branch_taken_0x798b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x798B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798B18u;
        // 0x798b1c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798b18) {
            ctx->pc = 0x798B44u;
            goto label_798b44;
        }
    }
    ctx->pc = 0x798B20u;
    // 0x798b20: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x798b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798b24: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x798b24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_798b28:
    // 0x798b28: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x798b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x798b2c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x798b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x798b30: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x798b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x798b34: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x798b34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x798b38: 0x0  nop
    ctx->pc = 0x798b38u;
    // NOP
    // 0x798b3c: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x798B3Cu;
    {
        const bool branch_taken_0x798b3c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x798B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798B3Cu;
        // 0x798b40: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798b3c) {
            ctx->pc = 0x798B28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_798b28;
        }
    }
    ctx->pc = 0x798B44u;
label_798b44:
    // 0x798b44: 0x1a00001a  blez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x798B44u;
    {
        const bool branch_taken_0x798b44 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x798B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798B44u;
        // 0x798b48: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798b44) {
            ctx->pc = 0x798BB0u;
            goto label_798bb0;
        }
    }
    ctx->pc = 0x798B4Cu;
    // 0x798b4c: 0x24130200  addiu       $s3, $zero, 0x200
    ctx->pc = 0x798b4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x798b50: 0x24520850  addiu       $s2, $v0, 0x850
    ctx->pc = 0x798b50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
    // 0x798b54: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x798b54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798b58: 0x2a020201  slti        $v0, $s0, 0x201
    ctx->pc = 0x798b58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)513) ? 1 : 0);
    // 0x798b5c: 0x0  nop
    ctx->pc = 0x798b5cu;
    // NOP
label_798b60:
    // 0x798b60: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x798b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798b64: 0x202280b  movn        $a1, $s0, $v0
    ctx->pc = 0x798b64u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 16));
    // 0x798b68: 0xc1e61b4  jal         func_7986D0
    ctx->pc = 0x798B68u;
    SET_GPR_U32(ctx, 31, 0x798B70u);
    ctx->pc = 0x798B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798B68u;
    // 0x798b6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7986D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7986D0u, 0x798B68u, 0x798B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798B70u;
label_798b70:
    // 0x798b70: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x798b70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x798b74: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x798B74u;
    {
        const bool branch_taken_0x798b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x798B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798B74u;
        // 0x798b78: 0x2605fe00  addiu       $a1, $s0, -0x200 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798b74) {
            ctx->pc = 0x798BA4u;
            goto label_798ba4;
        }
    }
    ctx->pc = 0x798B7Cu;
    // 0x798b7c: 0x9624000c  lhu         $a0, 0xC($s1)
    ctx->pc = 0x798b7cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x798b80: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x798b80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798b84: 0x92260009  lbu         $a2, 0x9($s1)
    ctx->pc = 0x798b84u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
label_798b88:
    // 0x798b88: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x798b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x798b8c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x798b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x798b90: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x798b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x798b94: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x798b94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x798b98: 0x0  nop
    ctx->pc = 0x798b98u;
    // NOP
    // 0x798b9c: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x798B9Cu;
    {
        const bool branch_taken_0x798b9c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x798BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798B9Cu;
        // 0x798ba0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798b9c) {
            ctx->pc = 0x798B88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_798b88;
        }
    }
    ctx->pc = 0x798BA4u;
label_798ba4:
    // 0x798ba4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x798ba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798ba8: 0x1e00ffed  bgtz        $s0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x798BA8u;
    {
        const bool branch_taken_0x798ba8 = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x798BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798BA8u;
        // 0x798bac: 0x2a020201  slti        $v0, $s0, 0x201 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)513) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x798ba8) {
            ctx->pc = 0x798B60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_798b60;
        }
    }
    ctx->pc = 0x798BB0u;
label_798bb0:
    // 0x798bb0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x798bb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x798bb4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x798bb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x798bb8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x798bb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x798bbc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x798bbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x798bc0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x798bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x798bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x798BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x798BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798BC4u;
        // 0x798bc8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x798BCCu;
    // 0x798bcc: 0x0  nop
    ctx->pc = 0x798bccu;
    // NOP
}
