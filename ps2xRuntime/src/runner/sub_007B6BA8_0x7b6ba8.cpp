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

// Function: sub_007B6BA8
// Address: 0x7b6ba8 - 0x7b6cd8
void sub_007B6BA8_0x7b6ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B6BA8_0x7b6ba8");
#endif

    switch (ctx->pc) {
        case 0x7b6c18u: goto label_7b6c18;
        case 0x7b6c2cu: goto label_7b6c2c;
        case 0x7b6c64u: goto label_7b6c64;
        case 0x7b6c84u: goto label_7b6c84;
        default: break;
    }

    ctx->pc = 0x7b6ba8u;

    // 0x7b6ba8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7b6ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7b6bac: 0x8f831af8  lw          $v1, 0x1AF8($gp)
    ctx->pc = 0x7b6bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6904)));
    // 0x7b6bb0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7b6bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7b6bb4: 0x38a2002c  xori        $v0, $a1, 0x2C
    ctx->pc = 0x7b6bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)44);
    // 0x7b6bb8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7b6bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7b6bbc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7b6bbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6bc0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7b6bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7b6bc4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7b6bc4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6bc8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7b6bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7b6bcc: 0xa2180b  movn        $v1, $a1, $v0
    ctx->pc = 0x7b6bccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x7b6bd0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7b6bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7b6bd4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7b6bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7b6bd8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7b6bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7b6bdc: 0x1c60001c  bgtz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x7B6BDCu;
    {
        const bool branch_taken_0x7b6bdc = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x7B6BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6BDCu;
        // 0x7b6be0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6bdc) {
            ctx->pc = 0x7B6C50u;
            goto label_7b6c50;
        }
    }
    ctx->pc = 0x7B6BE4u;
    // 0x7b6be4: 0x8f821b04  lw          $v0, 0x1B04($gp)
    ctx->pc = 0x7b6be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6916)));
    // 0x7b6be8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7b6be8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7b6bec: 0x3c10000a  lui         $s0, 0xA
    ctx->pc = 0x7b6becu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)10 << 16));
    // 0x7b6bf0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7b6bf0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6bf4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7b6bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b6bf8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7b6bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7b6bfc: 0x8c530040  lw          $s3, 0x40($v0)
    ctx->pc = 0x7b6bfcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x7b6c00: 0x1a60001e  blez        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x7B6C00u;
    {
        const bool branch_taken_0x7b6c00 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x7B6C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6C00u;
        // 0x7b6c04: 0x36100003  ori         $s0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6c00) {
            ctx->pc = 0x7B6C7Cu;
            goto label_7b6c7c;
        }
    }
    ctx->pc = 0x7B6C08u;
    // 0x7b6c08: 0x3c12000a  lui         $s2, 0xA
    ctx->pc = 0x7b6c08u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)10 << 16));
    // 0x7b6c0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b6c0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6c10: 0x36520003  ori         $s2, $s2, 0x3
    ctx->pc = 0x7b6c10u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)3);
    // 0x7b6c14: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x7b6c14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7b6c18:
    // 0x7b6c18: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7b6c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6c1c: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x7b6c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7b6c20: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x7b6c20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x7b6c24: 0xc1ede48  jal         func_7B7920
    ctx->pc = 0x7B6C24u;
    SET_GPR_U32(ctx, 31, 0x7B6C2Cu);
    ctx->pc = 0x7B6C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6C24u;
    // 0x7b6c28: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7920u, 0x7B6C24u, 0x7B6C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6C2Cu;
label_7b6c2c:
    // 0x7b6c2c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7b6c2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6c30: 0x2a820000  slti        $v0, $s4, 0x0
    ctx->pc = 0x7b6c30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x7b6c34: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x7b6c34u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x7b6c38: 0x16120010  bne         $s0, $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x7B6C38u;
    {
        const bool branch_taken_0x7b6c38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x7B6C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6C38u;
        // 0x7b6c3c: 0x2b3102a  slt         $v0, $s5, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6c38) {
            ctx->pc = 0x7B6C7Cu;
            goto label_7b6c7c;
        }
    }
    ctx->pc = 0x7B6C40u;
    // 0x7b6c40: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x7B6C40u;
    {
        const bool branch_taken_0x7b6c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b6c40) {
            ctx->pc = 0x7B6C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B6C40u;
            // 0x7b6c44: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B6C18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b6c18;
        }
    }
    ctx->pc = 0x7B6C48u;
    // 0x7b6c48: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7B6C48u;
    {
        const bool branch_taken_0x7b6c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b6c48) {
            ctx->pc = 0x7B6C7Cu;
            goto label_7b6c7c;
        }
    }
    ctx->pc = 0x7B6C50u;
label_7b6c50:
    // 0x7b6c50: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7b6c50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7b6c54: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7b6c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6c58: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7b6c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6c5c: 0xc1ede48  jal         func_7B7920
    ctx->pc = 0x7B6C5Cu;
    SET_GPR_U32(ctx, 31, 0x7B6C64u);
    ctx->pc = 0x7B6C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6C5Cu;
    // 0x7b6c60: 0x24c6f270  addiu       $a2, $a2, -0xD90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7920u, 0x7B6C5Cu, 0x7B6C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6C64u;
label_7b6c64:
    // 0x7b6c64: 0x3c10000a  lui         $s0, 0xA
    ctx->pc = 0x7b6c64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)10 << 16));
    // 0x7b6c68: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7b6c68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6c6c: 0x36100003  ori         $s0, $s0, 0x3
    ctx->pc = 0x7b6c6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3);
    // 0x7b6c70: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7b6c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b6c74: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x7b6c74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x7b6c78: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x7b6c78u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_7b6c7c:
    // 0x7b6c7c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B6C7Cu;
    SET_GPR_U32(ctx, 31, 0x7B6C84u);
    ctx->pc = 0x7B6C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6C7Cu;
    // 0x7b6c80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B6C7Cu, 0x7B6C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6C84u;
label_7b6c84:
    // 0x7b6c84: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7B6C84u;
    {
        const bool branch_taken_0x7b6c84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B6C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6C84u;
        // 0x7b6c88: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6c84) {
            ctx->pc = 0x7B6CACu;
            goto label_7b6cac;
        }
    }
    ctx->pc = 0x7B6C8Cu;
    // 0x7b6c8c: 0x8f831ad8  lw          $v1, 0x1AD8($gp)
    ctx->pc = 0x7b6c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6872)));
    // 0x7b6c90: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7b6c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6c94: 0x8f841adc  lw          $a0, 0x1ADC($gp)
    ctx->pc = 0x7b6c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6876)));
    // 0x7b6c98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7b6c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7b6c9c: 0x83282b  sltu        $a1, $a0, $v1
    ctx->pc = 0x7b6c9cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7b6ca0: 0xaf831ad8  sw          $v1, 0x1AD8($gp)
    ctx->pc = 0x7b6ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6872), GPR_U32(ctx, 3));
    // 0x7b6ca4: 0x65200b  movn        $a0, $v1, $a1
    ctx->pc = 0x7b6ca4u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x7b6ca8: 0xaf841adc  sw          $a0, 0x1ADC($gp)
    ctx->pc = 0x7b6ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6876), GPR_U32(ctx, 4));
label_7b6cac:
    // 0x7b6cac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7b6cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7b6cb0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7b6cb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b6cb4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7b6cb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b6cb8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7b6cb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b6cbc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7b6cbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b6cc0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7b6cc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b6cc4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7b6cc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b6cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b6cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b6ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x7B6CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B6CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6CCCu;
        // 0x7b6cd0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B6CD4u;
    // 0x7b6cd4: 0x0  nop
    ctx->pc = 0x7b6cd4u;
    // NOP
}
