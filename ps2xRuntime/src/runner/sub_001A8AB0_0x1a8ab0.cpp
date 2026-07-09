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

// Function: sub_001A8AB0
// Address: 0x1a8ab0 - 0x1a8bd0
void sub_001A8AB0_0x1a8ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8AB0_0x1a8ab0");
#endif

    switch (ctx->pc) {
        case 0x1a8af8u: goto label_1a8af8;
        case 0x1a8b10u: goto label_1a8b10;
        case 0x1a8b28u: goto label_1a8b28;
        case 0x1a8b48u: goto label_1a8b48;
        case 0x1a8b98u: goto label_1a8b98;
        case 0x1a8bb0u: goto label_1a8bb0;
        default: break;
    }

    ctx->pc = 0x1a8ab0u;

    // 0x1a8ab0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a8ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a8ab4: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a8ab4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a8ab8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a8ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a8abc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a8abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a8ac0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1a8ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1a8ac4: 0x24a5b898  addiu       $a1, $a1, -0x4768
    ctx->pc = 0x1a8ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949016));
    // 0x1a8ac8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1a8ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1a8acc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8ad0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1a8ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1a8ad4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a8ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8ad8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a8ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a8adc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a8adcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8ae0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1a8ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1a8ae4: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1a8ae4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1a8ae8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1a8ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1a8aec: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1a8aecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a8af0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8AF0u;
    SET_GPR_U32(ctx, 31, 0x1A8AF8u);
    ctx->pc = 0x1A8AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8AF0u;
    // 0x1a8af4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8AF0u, 0x1A8AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8AF8u;
label_1a8af8:
    // 0x1a8af8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a8af8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8afc: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A8AFCu;
    {
        const bool branch_taken_0x1a8afc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8AFCu;
        // 0x1a8b00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8afc) {
            ctx->pc = 0x1A8B54u;
            goto label_1a8b54;
        }
    }
    ctx->pc = 0x1A8B04u;
    // 0x1a8b04: 0x3c120012  lui         $s2, 0x12
    ctx->pc = 0x1a8b04u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)18 << 16));
    // 0x1a8b08: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x1a8b08u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
    // 0x1a8b0c: 0x0  nop
    ctx->pc = 0x1a8b0cu;
    // NOP
label_1a8b10:
    // 0x1a8b10: 0x2645b8f0  addiu       $a1, $s2, -0x4710
    ctx->pc = 0x1a8b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294949104));
    // 0x1a8b14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a8b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8b18: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1a8b18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a8b1c: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1a8b1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1a8b20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8B20u;
    SET_GPR_U32(ctx, 31, 0x1A8B28u);
    ctx->pc = 0x1A8B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8B20u;
    // 0x1a8b24: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8B20u, 0x1A8B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8B28u;
label_1a8b28:
    // 0x1a8b28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a8b28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8b2c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A8B2Cu;
    {
        const bool branch_taken_0x1a8b2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B2Cu;
        // 0x1a8b30: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b2c) {
            ctx->pc = 0x1A8B54u;
            goto label_1a8b54;
        }
    }
    ctx->pc = 0x1A8B34u;
    // 0x1a8b34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8b38: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x1a8b38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a8b3c: 0x2625b930  addiu       $a1, $s1, -0x46D0
    ctx->pc = 0x1a8b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949168));
    // 0x1a8b40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8B40u;
    SET_GPR_U32(ctx, 31, 0x1A8B48u);
    ctx->pc = 0x1A8B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8B40u;
    // 0x1a8b44: 0x8fa80010  lw          $t0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8B40u, 0x1A8B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8B48u;
label_1a8b48:
    // 0x1a8b48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a8b48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8b4c: 0x1200fff0  beqz        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1A8B4Cu;
    {
        const bool branch_taken_0x1a8b4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B4Cu;
        // 0x1a8b50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b4c) {
            ctx->pc = 0x1A8B10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a8b10;
        }
    }
    ctx->pc = 0x1A8B54u;
label_1a8b54:
    // 0x1a8b54: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8B54u;
    {
        const bool branch_taken_0x1a8b54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B54u;
        // 0x1a8b58: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b54) {
            ctx->pc = 0x1A8B78u;
            goto label_1a8b78;
        }
    }
    ctx->pc = 0x1A8B5Cu;
    // 0x1a8b5c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a8b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a8b60: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8B60u;
    {
        const bool branch_taken_0x1a8b60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B60u;
        // 0x1a8b64: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b60) {
            ctx->pc = 0x1A8B78u;
            goto label_1a8b78;
        }
    }
    ctx->pc = 0x1A8B68u;
    // 0x1a8b68: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8B68u;
    {
        const bool branch_taken_0x1a8b68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B68u;
        // 0x1a8b6c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b68) {
            ctx->pc = 0x1A8B78u;
            goto label_1a8b78;
        }
    }
    ctx->pc = 0x1A8B70u;
    // 0x1a8b70: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8B70u;
    {
        const bool branch_taken_0x1a8b70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A8B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B70u;
        // 0x1a8b74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b70) {
            ctx->pc = 0x1A8B80u;
            goto label_1a8b80;
        }
    }
    ctx->pc = 0x1A8B78u;
label_1a8b78:
    // 0x1a8b78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a8b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8b7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a8b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a8b80:
    // 0x1a8b80: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A8B80u;
    {
        const bool branch_taken_0x1a8b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A8B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B80u;
        // 0x1a8b84: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b80) {
            ctx->pc = 0x1A8BA0u;
            goto label_1a8ba0;
        }
    }
    ctx->pc = 0x1A8B88u;
    // 0x1a8b88: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A8B88u;
    {
        const bool branch_taken_0x1a8b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B88u;
        // 0x1a8b8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b88) {
            ctx->pc = 0x1A8BB0u;
            goto label_1a8bb0;
        }
    }
    ctx->pc = 0x1A8B90u;
    // 0x1a8b90: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A8B90u;
    SET_GPR_U32(ctx, 31, 0x1A8B98u);
    ctx->pc = 0x1A8B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8B90u;
    // 0x1a8b94: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A8B90u, 0x1A8B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8B98u;
label_1a8b98:
    // 0x1a8b98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8B98u;
    {
        const bool branch_taken_0x1a8b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B98u;
        // 0x1a8b9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b98) {
            ctx->pc = 0x1A8BB0u;
            goto label_1a8bb0;
        }
    }
    ctx->pc = 0x1A8BA0u;
label_1a8ba0:
    // 0x1a8ba0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8BA0u;
    {
        const bool branch_taken_0x1a8ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8BA0u;
        // 0x1a8ba4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8ba0) {
            ctx->pc = 0x1A8BB4u;
            goto label_1a8bb4;
        }
    }
    ctx->pc = 0x1A8BA8u;
    // 0x1a8ba8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A8BA8u;
    SET_GPR_U32(ctx, 31, 0x1A8BB0u);
    ctx->pc = 0x1A8BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8BA8u;
    // 0x1a8bac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A8BA8u, 0x1A8BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8BB0u;
label_1a8bb0:
    // 0x1a8bb0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a8bb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a8bb4:
    // 0x1a8bb4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1a8bb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a8bb8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1a8bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a8bbc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1a8bbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8bc0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a8bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8BC4u;
        // 0x1a8bc8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8BCCu;
    // 0x1a8bcc: 0x0  nop
    ctx->pc = 0x1a8bccu;
    // NOP
}
