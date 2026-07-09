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

// Function: sub_001E8D70
// Address: 0x1e8d70 - 0x1e9010
void sub_001E8D70_0x1e8d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8D70_0x1e8d70");
#endif

    switch (ctx->pc) {
        case 0x1e8db0u: goto label_1e8db0;
        case 0x1e8df4u: goto label_1e8df4;
        case 0x1e8e20u: goto label_1e8e20;
        case 0x1e8e34u: goto label_1e8e34;
        case 0x1e8e5cu: goto label_1e8e5c;
        case 0x1e8ee8u: goto label_1e8ee8;
        case 0x1e8f2cu: goto label_1e8f2c;
        case 0x1e8f70u: goto label_1e8f70;
        case 0x1e8fc0u: goto label_1e8fc0;
        case 0x1e8fd8u: goto label_1e8fd8;
        default: break;
    }

    ctx->pc = 0x1e8d70u;

    // 0x1e8d70: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1e8d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1e8d74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e8d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8d78: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1e8d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1e8d7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1e8d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8d80: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1e8d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1e8d84: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1e8d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e8d88: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1e8d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1e8d8c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1e8d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1e8d90: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1e8d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1e8d94: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1e8d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1e8d98: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e8d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e8d9c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1e8d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1e8da0: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x1e8da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x1e8da4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e8da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e8da8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1E8DA8u;
    SET_GPR_U32(ctx, 31, 0x1E8DB0u);
    ctx->pc = 0x1E8DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8DA8u;
    // 0x1e8dac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1E8DA8u, 0x1E8DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8DB0u;
label_1e8db0:
    // 0x1e8db0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1e8db0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1e8db4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e8db4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e8db8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e8db8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1e8dbc: 0x24a5f0c0  addiu       $a1, $a1, -0xF40
    ctx->pc = 0x1e8dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963392));
    // 0x1e8dc0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e8dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e8dc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8dc8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1e8dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1e8dcc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e8dccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8dd0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e8dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e8dd4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e8dd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8dd8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1e8dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1e8ddc: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1e8ddcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1e8de0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1e8de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1e8de4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1e8de4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1e8de8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1e8de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1e8dec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8DECu;
    SET_GPR_U32(ctx, 31, 0x1E8DF4u);
    ctx->pc = 0x1E8DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8DECu;
    // 0x1e8df0: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8DECu, 0x1E8DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8DF4u;
label_1e8df4:
    // 0x1e8df4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8df8: 0x16000060  bnez        $s0, . + 4 + (0x60 << 2)
    ctx->pc = 0x1E8DF8u;
    {
        const bool branch_taken_0x1e8df8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8DF8u;
        // 0x1e8dfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8df8) {
            ctx->pc = 0x1E8F7Cu;
            goto label_1e8f7c;
        }
    }
    ctx->pc = 0x1E8E00u;
    // 0x1e8e00: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1e8e00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8e04: 0x24110064  addiu       $s1, $zero, 0x64
    ctx->pc = 0x1e8e04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e8e08: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1e8e08u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1e8e0c: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1e8e0cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1e8e10: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1e8e10u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1e8e14: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1e8e14u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1e8e18: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1e8e18u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1e8e1c: 0x0  nop
    ctx->pc = 0x1e8e1cu;
    // NOP
label_1e8e20:
    // 0x1e8e20: 0x27c5c5a0  addiu       $a1, $fp, -0x3A60
    ctx->pc = 0x1e8e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294952352));
    // 0x1e8e24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e8e24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8e28: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1e8e28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e8e2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8E2Cu;
    SET_GPR_U32(ctx, 31, 0x1E8E34u);
    ctx->pc = 0x1E8E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8E2Cu;
    // 0x1e8e30: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8E2Cu, 0x1E8E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8E34u;
label_1e8e34:
    // 0x1e8e34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8e34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8e38: 0x16000050  bnez        $s0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1E8E38u;
    {
        const bool branch_taken_0x1e8e38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8E38u;
        // 0x1e8e3c: 0x8fa90014  lw          $t1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8e38) {
            ctx->pc = 0x1E8F7Cu;
            goto label_1e8f7c;
        }
    }
    ctx->pc = 0x1E8E40u;
    // 0x1e8e40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8e44: 0x26e5c5d0  addiu       $a1, $s7, -0x3A30
    ctx->pc = 0x1e8e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952400));
    // 0x1e8e48: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x1e8e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1e8e4c: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x1e8e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1e8e50: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1e8e50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e8e54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8E54u;
    SET_GPR_U32(ctx, 31, 0x1E8E5Cu);
    ctx->pc = 0x1E8E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8E54u;
    // 0x1e8e58: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8E54u, 0x1E8E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8E5Cu;
label_1e8e5c:
    // 0x1e8e5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8e60: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E8E60u;
    {
        const bool branch_taken_0x1e8e60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8E60u;
        // 0x1e8e64: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8e60) {
            ctx->pc = 0x1E8E84u;
            goto label_1e8e84;
        }
    }
    ctx->pc = 0x1E8E68u;
    // 0x1e8e68: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e8e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1e8e6c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8E6Cu;
    {
        const bool branch_taken_0x1e8e6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E8E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8E6Cu;
        // 0x1e8e70: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8e6c) {
            ctx->pc = 0x1E8E84u;
            goto label_1e8e84;
        }
    }
    ctx->pc = 0x1E8E74u;
    // 0x1e8e74: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8E74u;
    {
        const bool branch_taken_0x1e8e74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E8E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8E74u;
        // 0x1e8e78: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8e74) {
            ctx->pc = 0x1E8E84u;
            goto label_1e8e84;
        }
    }
    ctx->pc = 0x1E8E7Cu;
    // 0x1e8e7c: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E8E7Cu;
    {
        const bool branch_taken_0x1e8e7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e8e7c) {
            ctx->pc = 0x1E8E88u;
            goto label_1e8e88;
        }
    }
    ctx->pc = 0x1E8E84u;
label_1e8e84:
    // 0x1e8e84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e8e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e8e88:
    // 0x1e8e88: 0x14720005  bne         $v1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8E88u;
    {
        const bool branch_taken_0x1e8e88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x1e8e88) {
            ctx->pc = 0x1E8EA0u;
            goto label_1e8ea0;
        }
    }
    ctx->pc = 0x1E8E90u;
    // 0x1e8e90: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8E90u;
    {
        const bool branch_taken_0x1e8e90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8e90) {
            ctx->pc = 0x1E8EA8u;
            goto label_1e8ea8;
        }
    }
    ctx->pc = 0x1E8E98u;
    // 0x1e8e98: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1e8e98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8e9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e8e9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e8ea0:
    // 0x1e8ea0: 0x16000036  bnez        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1E8EA0u;
    {
        const bool branch_taken_0x1e8ea0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8ea0) {
            ctx->pc = 0x1E8F7Cu;
            goto label_1e8f7c;
        }
    }
    ctx->pc = 0x1E8EA8u;
label_1e8ea8:
    // 0x1e8ea8: 0x1672000a  bne         $s3, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x1E8EA8u;
    {
        const bool branch_taken_0x1e8ea8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        ctx->pc = 0x1E8EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8EA8u;
        // 0x1e8eac: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8ea8) {
            ctx->pc = 0x1E8ED4u;
            goto label_1e8ed4;
        }
    }
    ctx->pc = 0x1E8EB0u;
    // 0x1e8eb0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1e8eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8eb4: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x1e8eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x1e8eb8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E8EB8u;
    {
        const bool branch_taken_0x1e8eb8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8eb8) {
            ctx->pc = 0x1E8EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8EB8u;
            // 0x1e8ebc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8EC0u;
            goto label_1e8ec0;
        }
    }
    ctx->pc = 0x1E8EC0u;
label_1e8ec0:
    // 0x1e8ec0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1e8ec0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e8ec4: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x1e8ec4u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e8ec8: 0x1012  mflo        $v0
    ctx->pc = 0x1e8ec8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e8ecc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E8ECCu;
    {
        const bool branch_taken_0x1e8ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8ECCu;
        // 0x1e8ed0: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8ecc) {
            ctx->pc = 0x1E8EECu;
            goto label_1e8eec;
        }
    }
    ctx->pc = 0x1E8ED4u;
label_1e8ed4:
    // 0x1e8ed4: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1e8ed4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1e8ed8: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x1e8ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1e8edc: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1e8edcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e8ee0: 0xc07a68c  jal         func_1E9A30
    ctx->pc = 0x1E8EE0u;
    SET_GPR_U32(ctx, 31, 0x1E8EE8u);
    ctx->pc = 0x1E8EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8EE0u;
    // 0x1e8ee4: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9A30u, 0x1E8EE0u, 0x1E8EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8EE8u;
label_1e8ee8:
    // 0x1e8ee8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8ee8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e8eec:
    // 0x1e8eec: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1e8eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e8ef0: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8EF0u;
    {
        const bool branch_taken_0x1e8ef0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1E8EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8EF0u;
        // 0x1e8ef4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8ef0) {
            ctx->pc = 0x1E8F08u;
            goto label_1e8f08;
        }
    }
    ctx->pc = 0x1E8EF8u;
    // 0x1e8ef8: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x1e8ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1e8efc: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x1e8efcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1e8f00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E8F00u;
    {
        const bool branch_taken_0x1e8f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F00u;
        // 0x1e8f04: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8f00) {
            ctx->pc = 0x1E8F0Cu;
            goto label_1e8f0c;
        }
    }
    ctx->pc = 0x1E8F08u;
label_1e8f08:
    // 0x1e8f08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e8f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e8f0c:
    // 0x1e8f0c: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1E8F0Cu;
    {
        const bool branch_taken_0x1e8f0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F0Cu;
        // 0x1e8f10: 0xafa40024  sw          $a0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8f0c) {
            ctx->pc = 0x1E8F7Cu;
            goto label_1e8f7c;
        }
    }
    ctx->pc = 0x1E8F14u;
    // 0x1e8f14: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1e8f14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e8f18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8f1c: 0x26c5bef0  addiu       $a1, $s6, -0x4110
    ctx->pc = 0x1e8f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294950640));
    // 0x1e8f20: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x1e8f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1e8f24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8F24u;
    SET_GPR_U32(ctx, 31, 0x1E8F2Cu);
    ctx->pc = 0x1E8F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8F24u;
    // 0x1e8f28: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8F24u, 0x1E8F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8F2Cu;
label_1e8f2c:
    // 0x1e8f2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8f30: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E8F30u;
    {
        const bool branch_taken_0x1e8f30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F30u;
        // 0x1e8f34: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8f30) {
            ctx->pc = 0x1E8F7Cu;
            goto label_1e8f7c;
        }
    }
    ctx->pc = 0x1E8F38u;
    // 0x1e8f38: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E8F38u;
    {
        const bool branch_taken_0x1e8f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F38u;
        // 0x1e8f3c: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8f38) {
            ctx->pc = 0x1E8F54u;
            goto label_1e8f54;
        }
    }
    ctx->pc = 0x1E8F40u;
    // 0x1e8f40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8f44: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1e8f44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e8f48: 0x26a5c638  addiu       $a1, $s5, -0x39C8
    ctx->pc = 0x1e8f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294952504));
    // 0x1e8f4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E8F4Cu;
    {
        const bool branch_taken_0x1e8f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F4Cu;
        // 0x1e8f50: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8f4c) {
            ctx->pc = 0x1E8F68u;
            goto label_1e8f68;
        }
    }
    ctx->pc = 0x1E8F54u;
label_1e8f54:
    // 0x1e8f54: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1e8f54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e8f58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e8f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8f5c: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x1e8f5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e8f60: 0x2685c678  addiu       $a1, $s4, -0x3988
    ctx->pc = 0x1e8f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294952568));
    // 0x1e8f64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e8f64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e8f68:
    // 0x1e8f68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E8F68u;
    SET_GPR_U32(ctx, 31, 0x1E8F70u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E8F68u, 0x1E8F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8F70u;
label_1e8f70:
    // 0x1e8f70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8f70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8f74: 0x1200ffaa  beqz        $s0, . + 4 + (-0x56 << 2)
    ctx->pc = 0x1E8F74u;
    {
        const bool branch_taken_0x1e8f74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F74u;
        // 0x1e8f78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8f74) {
            ctx->pc = 0x1E8E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e8e20;
        }
    }
    ctx->pc = 0x1E8F7Cu;
label_1e8f7c:
    // 0x1e8f7c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E8F7Cu;
    {
        const bool branch_taken_0x1e8f7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F7Cu;
        // 0x1e8f80: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8f7c) {
            ctx->pc = 0x1E8FA0u;
            goto label_1e8fa0;
        }
    }
    ctx->pc = 0x1E8F84u;
    // 0x1e8f84: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e8f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1e8f88: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8F88u;
    {
        const bool branch_taken_0x1e8f88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E8F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F88u;
        // 0x1e8f8c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8f88) {
            ctx->pc = 0x1E8FA0u;
            goto label_1e8fa0;
        }
    }
    ctx->pc = 0x1E8F90u;
    // 0x1e8f90: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8F90u;
    {
        const bool branch_taken_0x1e8f90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E8F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F90u;
        // 0x1e8f94: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8f90) {
            ctx->pc = 0x1E8FA0u;
            goto label_1e8fa0;
        }
    }
    ctx->pc = 0x1E8F98u;
    // 0x1e8f98: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8F98u;
    {
        const bool branch_taken_0x1e8f98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E8F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F98u;
        // 0x1e8f9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8f98) {
            ctx->pc = 0x1E8FA8u;
            goto label_1e8fa8;
        }
    }
    ctx->pc = 0x1E8FA0u;
label_1e8fa0:
    // 0x1e8fa0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e8fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8fa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e8fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e8fa8:
    // 0x1e8fa8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E8FA8u;
    {
        const bool branch_taken_0x1e8fa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E8FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8FA8u;
        // 0x1e8fac: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8fa8) {
            ctx->pc = 0x1E8FC8u;
            goto label_1e8fc8;
        }
    }
    ctx->pc = 0x1E8FB0u;
    // 0x1e8fb0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E8FB0u;
    {
        const bool branch_taken_0x1e8fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8FB0u;
        // 0x1e8fb4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8fb0) {
            ctx->pc = 0x1E8FD8u;
            goto label_1e8fd8;
        }
    }
    ctx->pc = 0x1E8FB8u;
    // 0x1e8fb8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E8FB8u;
    SET_GPR_U32(ctx, 31, 0x1E8FC0u);
    ctx->pc = 0x1E8FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8FB8u;
    // 0x1e8fbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E8FB8u, 0x1E8FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8FC0u;
label_1e8fc0:
    // 0x1e8fc0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8FC0u;
    {
        const bool branch_taken_0x1e8fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8FC0u;
        // 0x1e8fc4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8fc0) {
            ctx->pc = 0x1E8FD8u;
            goto label_1e8fd8;
        }
    }
    ctx->pc = 0x1E8FC8u;
label_1e8fc8:
    // 0x1e8fc8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E8FC8u;
    {
        const bool branch_taken_0x1e8fc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8FC8u;
        // 0x1e8fcc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8fc8) {
            ctx->pc = 0x1E8FDCu;
            goto label_1e8fdc;
        }
    }
    ctx->pc = 0x1E8FD0u;
    // 0x1e8fd0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E8FD0u;
    SET_GPR_U32(ctx, 31, 0x1E8FD8u);
    ctx->pc = 0x1E8FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8FD0u;
    // 0x1e8fd4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E8FD0u, 0x1E8FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8FD8u;
label_1e8fd8:
    // 0x1e8fd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e8fd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e8fdc:
    // 0x1e8fdc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1e8fdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e8fe0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1e8fe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e8fe4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1e8fe4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e8fe8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1e8fe8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e8fec: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1e8fecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e8ff0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1e8ff0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e8ff4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e8ff4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e8ff8: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1e8ff8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e8ffc: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1e8ffcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e9000: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e9000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e9004: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9004u;
        // 0x1e9008: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E900Cu;
    // 0x1e900c: 0x0  nop
    ctx->pc = 0x1e900cu;
    // NOP
}
