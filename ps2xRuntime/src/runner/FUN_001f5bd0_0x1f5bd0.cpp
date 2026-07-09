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

// Function: FUN_001f5bd0
// Address: 0x1f5bd0 - 0x1f5d38
void FUN_001f5bd0_0x1f5bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f5bd0_0x1f5bd0");
#endif

    switch (ctx->pc) {
        case 0x1f5bfcu: goto label_1f5bfc;
        case 0x1f5c2cu: goto label_1f5c2c;
        case 0x1f5c40u: goto label_1f5c40;
        case 0x1f5c5cu: goto label_1f5c5c;
        case 0x1f5c84u: goto label_1f5c84;
        case 0x1f5ca0u: goto label_1f5ca0;
        case 0x1f5d00u: goto label_1f5d00;
        case 0x1f5d18u: goto label_1f5d18;
        default: break;
    }

    ctx->pc = 0x1f5bd0u;

    // 0x1f5bd0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1f5bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1f5bd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f5bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5bd8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1f5bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1f5bdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f5bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5be0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1f5be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1f5be4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f5be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f5be8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1f5be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1f5bec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f5becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f5bf0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f5bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f5bf4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F5BF4u;
    SET_GPR_U32(ctx, 31, 0x1F5BFCu);
    ctx->pc = 0x1F5BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5BF4u;
    // 0x1f5bf8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F5BF4u, 0x1F5BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5BFCu;
label_1f5bfc:
    // 0x1f5bfc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f5bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1f5c00: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f5c00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f5c04: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f5c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1f5c08: 0x24a51108  addiu       $a1, $a1, 0x1108
    ctx->pc = 0x1f5c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4360));
    // 0x1f5c0c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f5c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1f5c10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5c14: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1f5c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1f5c18: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f5c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5c1c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1f5c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1f5c20: 0x240703f1  addiu       $a3, $zero, 0x3F1
    ctx->pc = 0x1f5c20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f5c24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5C24u;
    SET_GPR_U32(ctx, 31, 0x1F5C2Cu);
    ctx->pc = 0x1F5C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5C24u;
    // 0x1f5c28: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5C24u, 0x1F5C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5C2Cu;
label_1f5c2c:
    // 0x1f5c2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5c2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5c30: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F5C30u;
    {
        const bool branch_taken_0x1f5c30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5c30) {
            ctx->pc = 0x1F5CBCu;
            goto label_1f5cbc;
        }
    }
    ctx->pc = 0x1F5C38u;
    // 0x1f5c38: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1f5c38u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1f5c3c: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1f5c3cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
label_1f5c40:
    // 0x1f5c40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5c44: 0x26651160  addiu       $a1, $s3, 0x1160
    ctx->pc = 0x1f5c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4448));
    // 0x1f5c48: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f5c48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5c4c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1f5c4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f5c50: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1f5c50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1f5c54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5C54u;
    SET_GPR_U32(ctx, 31, 0x1F5C5Cu);
    ctx->pc = 0x1F5C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5C54u;
    // 0x1f5c58: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5C54u, 0x1F5C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5C5Cu;
label_1f5c5c:
    // 0x1f5c5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5c60: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F5C60u;
    {
        const bool branch_taken_0x1f5c60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5C60u;
        // 0x1f5c64: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5c60) {
            ctx->pc = 0x1F5CBCu;
            goto label_1f5cbc;
        }
    }
    ctx->pc = 0x1F5C68u;
    // 0x1f5c68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5c6c: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x1f5c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f5c70: 0x264511a0  addiu       $a1, $s2, 0x11A0
    ctx->pc = 0x1f5c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4512));
    // 0x1f5c74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f5c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f5c78: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f5c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5c7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5C7Cu;
    SET_GPR_U32(ctx, 31, 0x1F5C84u);
    ctx->pc = 0x1F5C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5C7Cu;
    // 0x1f5c80: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5C7Cu, 0x1F5C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5C84u;
label_1f5c84:
    // 0x1f5c84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5c88: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F5C88u;
    {
        const bool branch_taken_0x1f5c88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5C88u;
        // 0x1f5c8c: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5c88) {
            ctx->pc = 0x1F5CB4u;
            goto label_1f5cb4;
        }
    }
    ctx->pc = 0x1F5C90u;
    // 0x1f5c90: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F5C90u;
    {
        const bool branch_taken_0x1f5c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5C90u;
        // 0x1f5c94: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5c90) {
            ctx->pc = 0x1F5CB4u;
            goto label_1f5cb4;
        }
    }
    ctx->pc = 0x1F5C98u;
    // 0x1f5c98: 0xc07e492  jal         func_1F9248
    ctx->pc = 0x1F5C98u;
    SET_GPR_U32(ctx, 31, 0x1F5CA0u);
    ctx->pc = 0x1F5C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5C98u;
    // 0x1f5c9c: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9248u, 0x1F5C98u, 0x1F5CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5CA0u;
label_1f5ca0:
    // 0x1f5ca0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5ca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5ca4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5CA4u;
    {
        const bool branch_taken_0x1f5ca4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5ca4) {
            ctx->pc = 0x1F5CB4u;
            goto label_1f5cb4;
        }
    }
    ctx->pc = 0x1F5CACu;
    // 0x1f5cac: 0xa7b10004  sh          $s1, 0x4($sp)
    ctx->pc = 0x1f5cacu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x1f5cb0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1f5cb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1f5cb4:
    // 0x1f5cb4: 0x1200ffe2  beqz        $s0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1F5CB4u;
    {
        const bool branch_taken_0x1f5cb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5CB4u;
        // 0x1f5cb8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5cb4) {
            ctx->pc = 0x1F5C40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f5c40;
        }
    }
    ctx->pc = 0x1F5CBCu;
label_1f5cbc:
    // 0x1f5cbc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F5CBCu;
    {
        const bool branch_taken_0x1f5cbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5CBCu;
        // 0x1f5cc0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5cbc) {
            ctx->pc = 0x1F5CE0u;
            goto label_1f5ce0;
        }
    }
    ctx->pc = 0x1F5CC4u;
    // 0x1f5cc4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f5cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f5cc8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5CC8u;
    {
        const bool branch_taken_0x1f5cc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5CC8u;
        // 0x1f5ccc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5cc8) {
            ctx->pc = 0x1F5CE0u;
            goto label_1f5ce0;
        }
    }
    ctx->pc = 0x1F5CD0u;
    // 0x1f5cd0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5CD0u;
    {
        const bool branch_taken_0x1f5cd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5CD0u;
        // 0x1f5cd4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5cd0) {
            ctx->pc = 0x1F5CE0u;
            goto label_1f5ce0;
        }
    }
    ctx->pc = 0x1F5CD8u;
    // 0x1f5cd8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5CD8u;
    {
        const bool branch_taken_0x1f5cd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F5CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5CD8u;
        // 0x1f5cdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5cd8) {
            ctx->pc = 0x1F5CE8u;
            goto label_1f5ce8;
        }
    }
    ctx->pc = 0x1F5CE0u;
label_1f5ce0:
    // 0x1f5ce0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f5ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f5ce4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f5ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f5ce8:
    // 0x1f5ce8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F5CE8u;
    {
        const bool branch_taken_0x1f5ce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F5CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5CE8u;
        // 0x1f5cec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5ce8) {
            ctx->pc = 0x1F5D08u;
            goto label_1f5d08;
        }
    }
    ctx->pc = 0x1F5CF0u;
    // 0x1f5cf0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F5CF0u;
    {
        const bool branch_taken_0x1f5cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5CF0u;
        // 0x1f5cf4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5cf0) {
            ctx->pc = 0x1F5D18u;
            goto label_1f5d18;
        }
    }
    ctx->pc = 0x1F5CF8u;
    // 0x1f5cf8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F5CF8u;
    SET_GPR_U32(ctx, 31, 0x1F5D00u);
    ctx->pc = 0x1F5CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5CF8u;
    // 0x1f5cfc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F5CF8u, 0x1F5D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5D00u;
label_1f5d00:
    // 0x1f5d00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5D00u;
    {
        const bool branch_taken_0x1f5d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5D00u;
        // 0x1f5d04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5d00) {
            ctx->pc = 0x1F5D18u;
            goto label_1f5d18;
        }
    }
    ctx->pc = 0x1F5D08u;
label_1f5d08:
    // 0x1f5d08: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F5D08u;
    {
        const bool branch_taken_0x1f5d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5D08u;
        // 0x1f5d0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5d08) {
            ctx->pc = 0x1F5D1Cu;
            goto label_1f5d1c;
        }
    }
    ctx->pc = 0x1F5D10u;
    // 0x1f5d10: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F5D10u;
    SET_GPR_U32(ctx, 31, 0x1F5D18u);
    ctx->pc = 0x1F5D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5D10u;
    // 0x1f5d14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F5D10u, 0x1F5D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5D18u;
label_1f5d18:
    // 0x1f5d18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f5d18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f5d1c:
    // 0x1f5d1c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1f5d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f5d20: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1f5d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f5d24: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1f5d24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f5d28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f5d28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f5d2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f5d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f5d30: 0x3e00008  jr          $ra
    ctx->pc = 0x1F5D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F5D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5D30u;
        // 0x1f5d34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F5D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F5D38u;
}
