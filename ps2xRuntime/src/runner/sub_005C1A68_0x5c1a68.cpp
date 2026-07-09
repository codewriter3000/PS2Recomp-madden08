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

// Function: sub_005C1A68
// Address: 0x5c1a68 - 0x5c1b80
void sub_005C1A68_0x5c1a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C1A68_0x5c1a68");
#endif

    switch (ctx->pc) {
        case 0x5c1ab4u: goto label_5c1ab4;
        case 0x5c1ac0u: goto label_5c1ac0;
        case 0x5c1ac8u: goto label_5c1ac8;
        case 0x5c1ad4u: goto label_5c1ad4;
        case 0x5c1af0u: goto label_5c1af0;
        case 0x5c1b00u: goto label_5c1b00;
        case 0x5c1b14u: goto label_5c1b14;
        default: break;
    }

    ctx->pc = 0x5c1a68u;

    // 0x5c1a68: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5c1a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5c1a6c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5c1a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5c1a70: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5c1a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5c1a74: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5c1a74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1a78: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5c1a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5c1a7c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5c1a7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c1a80: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5c1a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5c1a84: 0x3c14006a  lui         $s4, 0x6A
    ctx->pc = 0x5c1a84u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)106 << 16));
    // 0x5c1a88: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5c1a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5c1a8c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5c1a8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1a90: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5c1a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5c1a94: 0x3694aaab  ori         $s4, $s4, 0xAAAB
    ctx->pc = 0x5c1a94u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)43691);
    // 0x5c1a98: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5c1a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5c1a9c: 0x24170004  addiu       $s7, $zero, 0x4
    ctx->pc = 0x5c1a9cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c1aa0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5c1aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5c1aa4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5c1aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5c1aa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c1aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c1aac: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5C1AACu;
    SET_GPR_U32(ctx, 31, 0x5C1AB4u);
    ctx->pc = 0x5C1AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1AACu;
    // 0x5c1ab0: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5C1AACu, 0x5C1AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1AB4u;
label_5c1ab4:
    // 0x5c1ab4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x5c1ab4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1ab8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5c1ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1abc: 0x0  nop
    ctx->pc = 0x5c1abcu;
    // NOP
label_5c1ac0:
    // 0x5c1ac0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C1AC0u;
    SET_GPR_U32(ctx, 31, 0x5C1AC8u);
    ctx->pc = 0x5C1AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1AC0u;
    // 0x5c1ac4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C1AC0u, 0x5C1AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1AC8u;
label_5c1ac8:
    // 0x5c1ac8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c1ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1acc: 0xc181888  jal         func_606220
    ctx->pc = 0x5C1ACCu;
    SET_GPR_U32(ctx, 31, 0x5C1AD4u);
    ctx->pc = 0x5C1AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1ACCu;
    // 0x5c1ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x5C1ACCu, 0x5C1AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1AD4u;
label_5c1ad4:
    // 0x5c1ad4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5C1AD4u;
    {
        const bool branch_taken_0x5c1ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1AD4u;
        // 0x5c1ad8: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1ad4) {
            ctx->pc = 0x5C1B38u;
            goto label_5c1b38;
        }
    }
    ctx->pc = 0x5C1ADCu;
    // 0x5c1adc: 0x8e020400  lw          $v0, 0x400($s0)
    ctx->pc = 0x5c1adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x5c1ae0: 0x14570015  bne         $v0, $s7, . + 4 + (0x15 << 2)
    ctx->pc = 0x5C1AE0u;
    {
        const bool branch_taken_0x5c1ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x5C1AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1AE0u;
        // 0x5c1ae4: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1ae0) {
            ctx->pc = 0x5C1B38u;
            goto label_5c1b38;
        }
    }
    ctx->pc = 0x5C1AE8u;
    // 0x5c1ae8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5C1AE8u;
    SET_GPR_U32(ctx, 31, 0x5C1AF0u);
    ctx->pc = 0x5C1AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1AE8u;
    // 0x5c1aec: 0x26040404  addiu       $a0, $s0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5C1AE8u, 0x5C1AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1AF0u;
label_5c1af0:
    // 0x5c1af0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c1af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1af4: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x5c1af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5c1af8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5C1AF8u;
    SET_GPR_U32(ctx, 31, 0x5C1B00u);
    ctx->pc = 0x5C1AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1AF8u;
    // 0x5c1afc: 0x8e2401c8  lw          $a0, 0x1C8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5C1AF8u, 0x5C1B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1B00u;
label_5c1b00:
    // 0x5c1b00: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x5c1b00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5c1b04: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5C1B04u;
    {
        const bool branch_taken_0x5c1b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1B04u;
        // 0x5c1b08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1b04) {
            ctx->pc = 0x5C1B34u;
            goto label_5c1b34;
        }
    }
    ctx->pc = 0x5C1B0Cu;
    // 0x5c1b0c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C1B0Cu;
    SET_GPR_U32(ctx, 31, 0x5C1B14u);
    ctx->pc = 0x5C1B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1B0Cu;
    // 0x5c1b10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C1B0Cu, 0x5C1B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1B14u;
label_5c1b14:
    // 0x5c1b14: 0x545e0004  bnel        $v0, $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C1B14u;
    {
        const bool branch_taken_0x5c1b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x5c1b14) {
            ctx->pc = 0x5C1B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C1B14u;
            // 0x5c1b18: 0xae5000f0  sw          $s0, 0xF0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 240), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C1B28u;
            goto label_5c1b28;
        }
    }
    ctx->pc = 0x5C1B1Cu;
    // 0x5c1b1c: 0xae5100f0  sw          $s1, 0xF0($s2)
    ctx->pc = 0x5c1b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 240), GPR_U32(ctx, 17));
    // 0x5c1b20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C1B20u;
    {
        const bool branch_taken_0x5c1b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1B20u;
        // 0x5c1b24: 0xae5000ec  sw          $s0, 0xEC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 236), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1b20) {
            ctx->pc = 0x5C1B2Cu;
            goto label_5c1b2c;
        }
    }
    ctx->pc = 0x5C1B28u;
label_5c1b28:
    // 0x5c1b28: 0xae5100ec  sw          $s1, 0xEC($s2)
    ctx->pc = 0x5c1b28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 236), GPR_U32(ctx, 17));
label_5c1b2c:
    // 0x5c1b2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5C1B2Cu;
    {
        const bool branch_taken_0x5c1b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1B2Cu;
        // 0x5c1b30: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1b2c) {
            ctx->pc = 0x5C1B48u;
            goto label_5c1b48;
        }
    }
    ctx->pc = 0x5C1B34u;
label_5c1b34:
    // 0x5c1b34: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5c1b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5c1b38:
    // 0x5c1b38: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5c1b38u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c1b3c: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x5c1b3cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c1b40: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x5C1B40u;
    {
        const bool branch_taken_0x5c1b40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1B40u;
        // 0x5c1b44: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1b40) {
            ctx->pc = 0x5C1AC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c1ac0;
        }
    }
    ctx->pc = 0x5C1B48u;
label_5c1b48:
    // 0x5c1b48: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x5c1b48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1b4c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5c1b4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c1b50: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5c1b50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c1b54: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5c1b54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c1b58: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5c1b58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c1b5c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5c1b5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c1b60: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5c1b60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c1b64: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5c1b64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c1b68: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5c1b68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c1b6c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x5c1b6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c1b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c1b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c1b74: 0x3e00008  jr          $ra
    ctx->pc = 0x5C1B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C1B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1B74u;
        // 0x5c1b78: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C1B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C1B7Cu;
    // 0x5c1b7c: 0x0  nop
    ctx->pc = 0x5c1b7cu;
    // NOP
}
