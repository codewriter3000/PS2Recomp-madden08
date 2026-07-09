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

// Function: FUN_0024bdb8
// Address: 0x24bdb8 - 0x24beb8
void FUN_0024bdb8_0x24bdb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024bdb8_0x24bdb8");
#endif

    switch (ctx->pc) {
        case 0x24be0cu: goto label_24be0c;
        case 0x24be20u: goto label_24be20;
        case 0x24be24u: goto label_24be24;
        case 0x24be3cu: goto label_24be3c;
        case 0x24be60u: goto label_24be60;
        case 0x24be88u: goto label_24be88;
        case 0x24be98u: goto label_24be98;
        default: break;
    }

    ctx->pc = 0x24bdb8u;

    // 0x24bdb8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x24bdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x24bdbc: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x24bdbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x24bdc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24bdc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24bdc4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24bdc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24bdc8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x24bdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x24bdcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24bdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bdd0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x24bdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x24bdd4: 0x24a51530  addiu       $a1, $a1, 0x1530
    ctx->pc = 0x24bdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5424));
    // 0x24bdd8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x24bdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x24bddc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x24bddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bde0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24bde0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24bde4: 0x240703f7  addiu       $a3, $zero, 0x3F7
    ctx->pc = 0x24bde4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x24bde8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x24bde8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x24bdec: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x24bdecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x24bdf0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x24bdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x24bdf4: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x24bdf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x24bdf8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x24bdf8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x24bdfc: 0x3c120015  lui         $s2, 0x15
    ctx->pc = 0x24bdfcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)21 << 16));
    // 0x24be00: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x24be00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x24be04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24BE04u;
    SET_GPR_U32(ctx, 31, 0x24BE0Cu);
    ctx->pc = 0x24BE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BE04u;
    // 0x24be08: 0x3c110015  lui         $s1, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)21 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24BE04u, 0x24BE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BE0Cu;
label_24be0c:
    // 0x24be0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24be0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24be10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24be10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24be14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24BE14u;
    {
        const bool branch_taken_0x24be14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BE14u;
        // 0x24be18: 0xa3a30010  sb          $v1, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24be14) {
            ctx->pc = 0x24BE24u;
            goto label_24be24;
        }
    }
    ctx->pc = 0x24BE1Cu;
    // 0x24be1c: 0x0  nop
    ctx->pc = 0x24be1cu;
    // NOP
label_24be20:
    // 0x24be20: 0x8fb00014  lw          $s0, 0x14($sp)
    ctx->pc = 0x24be20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_24be24:
    // 0x24be24: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x24BE24u;
    {
        const bool branch_taken_0x24be24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BE24u;
        // 0x24be28: 0x264515e0  addiu       $a1, $s2, 0x15E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 5600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24be24) {
            ctx->pc = 0x24BE6Cu;
            goto label_24be6c;
        }
    }
    ctx->pc = 0x24BE2Cu;
    // 0x24be2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24be2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24be30: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x24be30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24be34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24BE34u;
    SET_GPR_U32(ctx, 31, 0x24BE3Cu);
    ctx->pc = 0x24BE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BE34u;
    // 0x24be38: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24BE34u, 0x24BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BE3Cu;
label_24be3c:
    // 0x24be3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24be3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24be40: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x24BE40u;
    {
        const bool branch_taken_0x24be40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BE40u;
        // 0x24be44: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24be40) {
            ctx->pc = 0x24BE6Cu;
            goto label_24be6c;
        }
    }
    ctx->pc = 0x24BE48u;
    // 0x24be48: 0x10f0fff6  beq         $a3, $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x24BE48u;
    {
        const bool branch_taken_0x24be48 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 16));
        ctx->pc = 0x24BE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BE48u;
        // 0x24be4c: 0x26251608  addiu       $a1, $s1, 0x1608 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 5640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24be48) {
            ctx->pc = 0x24BE24u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_24be24;
        }
    }
    ctx->pc = 0x24BE50u;
    // 0x24be50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24be50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24be54: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x24be54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24be58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24BE58u;
    SET_GPR_U32(ctx, 31, 0x24BE60u);
    ctx->pc = 0x24BE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BE58u;
    // 0x24be5c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24BE58u, 0x24BE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BE60u;
label_24be60:
    // 0x24be60: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x24be60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24be64: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x24BE64u;
    {
        const bool branch_taken_0x24be64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BE64u;
        // 0x24be68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24be64) {
            ctx->pc = 0x24BE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_24be20;
        }
    }
    ctx->pc = 0x24BE6Cu;
label_24be6c:
    // 0x24be6c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24be6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24be70: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24BE70u;
    {
        const bool branch_taken_0x24be70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BE70u;
        // 0x24be74: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24be70) {
            ctx->pc = 0x24BE9Cu;
            goto label_24be9c;
        }
    }
    ctx->pc = 0x24BE78u;
    // 0x24be78: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24BE78u;
    {
        const bool branch_taken_0x24be78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x24be78) {
            ctx->pc = 0x24BE90u;
            goto label_24be90;
        }
    }
    ctx->pc = 0x24BE80u;
    // 0x24be80: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x24BE80u;
    SET_GPR_U32(ctx, 31, 0x24BE88u);
    ctx->pc = 0x24BE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BE80u;
    // 0x24be84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x24BE80u, 0x24BE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BE88u;
label_24be88:
    // 0x24be88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24BE88u;
    {
        const bool branch_taken_0x24be88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BE88u;
        // 0x24be8c: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24be88) {
            ctx->pc = 0x24BE9Cu;
            goto label_24be9c;
        }
    }
    ctx->pc = 0x24BE90u;
label_24be90:
    // 0x24be90: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x24BE90u;
    SET_GPR_U32(ctx, 31, 0x24BE98u);
    ctx->pc = 0x24BE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BE90u;
    // 0x24be94: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x24BE90u, 0x24BE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BE98u;
label_24be98:
    // 0x24be98: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x24be98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_24be9c:
    // 0x24be9c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x24be9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24bea0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x24bea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24bea4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x24bea4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x24bea8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x24bea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24beac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24beacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24beb0: 0x3e00008  jr          $ra
    ctx->pc = 0x24BEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BEB0u;
        // 0x24beb4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BEB8u;
}
