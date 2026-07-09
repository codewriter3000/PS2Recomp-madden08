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

// Function: FUN_001f5d38
// Address: 0x1f5d38 - 0x1f5e88
void FUN_001f5d38_0x1f5d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f5d38_0x1f5d38");
#endif

    switch (ctx->pc) {
        case 0x1f5d64u: goto label_1f5d64;
        case 0x1f5d90u: goto label_1f5d90;
        case 0x1f5da8u: goto label_1f5da8;
        case 0x1f5dc0u: goto label_1f5dc0;
        case 0x1f5de8u: goto label_1f5de8;
        case 0x1f5e50u: goto label_1f5e50;
        case 0x1f5e68u: goto label_1f5e68;
        default: break;
    }

    ctx->pc = 0x1f5d38u;

    // 0x1f5d38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1f5d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1f5d3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f5d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5d40: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1f5d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1f5d44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f5d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5d48: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1f5d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1f5d4c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f5d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f5d50: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1f5d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1f5d54: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f5d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f5d58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f5d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f5d5c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F5D5Cu;
    SET_GPR_U32(ctx, 31, 0x1F5D64u);
    ctx->pc = 0x1F5D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5D5Cu;
    // 0x1f5d60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F5D5Cu, 0x1F5D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5D64u;
label_1f5d64:
    // 0x1f5d64: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f5d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1f5d68: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f5d68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f5d6c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f5d6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1f5d70: 0x24a511d0  addiu       $a1, $a1, 0x11D0
    ctx->pc = 0x1f5d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4560));
    // 0x1f5d74: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f5d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1f5d78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5d7c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1f5d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1f5d80: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f5d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5d84: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1f5d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1f5d88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5D88u;
    SET_GPR_U32(ctx, 31, 0x1F5D90u);
    ctx->pc = 0x1F5D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5D88u;
    // 0x1f5d8c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5D88u, 0x1F5D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5D90u;
label_1f5d90:
    // 0x1f5d90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5d90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5d94: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F5D94u;
    {
        const bool branch_taken_0x1f5d94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5d94) {
            ctx->pc = 0x1F5E0Cu;
            goto label_1f5e0c;
        }
    }
    ctx->pc = 0x1F5D9Cu;
    // 0x1f5d9c: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1f5d9cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1f5da0: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1f5da0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x1f5da4: 0x0  nop
    ctx->pc = 0x1f5da4u;
    // NOP
label_1f5da8:
    // 0x1f5da8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5dac: 0x26651210  addiu       $a1, $s3, 0x1210
    ctx->pc = 0x1f5dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4624));
    // 0x1f5db0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f5db0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5db4: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1f5db4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f5db8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5DB8u;
    SET_GPR_U32(ctx, 31, 0x1F5DC0u);
    ctx->pc = 0x1F5DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5DB8u;
    // 0x1f5dbc: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5DB8u, 0x1F5DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5DC0u;
label_1f5dc0:
    // 0x1f5dc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5dc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5dc4: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F5DC4u;
    {
        const bool branch_taken_0x1f5dc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5DC4u;
        // 0x1f5dc8: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5dc4) {
            ctx->pc = 0x1F5E0Cu;
            goto label_1f5e0c;
        }
    }
    ctx->pc = 0x1F5DCCu;
    // 0x1f5dcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5dd0: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x1f5dd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f5dd4: 0x26451240  addiu       $a1, $s2, 0x1240
    ctx->pc = 0x1f5dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4672));
    // 0x1f5dd8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f5dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f5ddc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f5ddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5de0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5DE0u;
    SET_GPR_U32(ctx, 31, 0x1F5DE8u);
    ctx->pc = 0x1F5DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5DE0u;
    // 0x1f5de4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5DE0u, 0x1F5DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5DE8u;
label_1f5de8:
    // 0x1f5de8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5dec: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5DECu;
    {
        const bool branch_taken_0x1f5dec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5DECu;
        // 0x1f5df0: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5dec) {
            ctx->pc = 0x1F5E04u;
            goto label_1f5e04;
        }
    }
    ctx->pc = 0x1F5DF4u;
    // 0x1f5df4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5DF4u;
    {
        const bool branch_taken_0x1f5df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5df4) {
            ctx->pc = 0x1F5E04u;
            goto label_1f5e04;
        }
    }
    ctx->pc = 0x1F5DFCu;
    // 0x1f5dfc: 0xa7b10004  sh          $s1, 0x4($sp)
    ctx->pc = 0x1f5dfcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x1f5e00: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1f5e00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1f5e04:
    // 0x1f5e04: 0x1200ffe8  beqz        $s0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1F5E04u;
    {
        const bool branch_taken_0x1f5e04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E04u;
        // 0x1f5e08: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e04) {
            ctx->pc = 0x1F5DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f5da8;
        }
    }
    ctx->pc = 0x1F5E0Cu;
label_1f5e0c:
    // 0x1f5e0c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F5E0Cu;
    {
        const bool branch_taken_0x1f5e0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E0Cu;
        // 0x1f5e10: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e0c) {
            ctx->pc = 0x1F5E30u;
            goto label_1f5e30;
        }
    }
    ctx->pc = 0x1F5E14u;
    // 0x1f5e14: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f5e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f5e18: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5E18u;
    {
        const bool branch_taken_0x1f5e18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E18u;
        // 0x1f5e1c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e18) {
            ctx->pc = 0x1F5E30u;
            goto label_1f5e30;
        }
    }
    ctx->pc = 0x1F5E20u;
    // 0x1f5e20: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5E20u;
    {
        const bool branch_taken_0x1f5e20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E20u;
        // 0x1f5e24: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e20) {
            ctx->pc = 0x1F5E30u;
            goto label_1f5e30;
        }
    }
    ctx->pc = 0x1F5E28u;
    // 0x1f5e28: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5E28u;
    {
        const bool branch_taken_0x1f5e28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F5E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E28u;
        // 0x1f5e2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e28) {
            ctx->pc = 0x1F5E38u;
            goto label_1f5e38;
        }
    }
    ctx->pc = 0x1F5E30u;
label_1f5e30:
    // 0x1f5e30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f5e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f5e34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f5e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f5e38:
    // 0x1f5e38: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F5E38u;
    {
        const bool branch_taken_0x1f5e38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E38u;
        // 0x1f5e3c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e38) {
            ctx->pc = 0x1F5E58u;
            goto label_1f5e58;
        }
    }
    ctx->pc = 0x1F5E40u;
    // 0x1f5e40: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F5E40u;
    {
        const bool branch_taken_0x1f5e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E40u;
        // 0x1f5e44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e40) {
            ctx->pc = 0x1F5E68u;
            goto label_1f5e68;
        }
    }
    ctx->pc = 0x1F5E48u;
    // 0x1f5e48: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F5E48u;
    SET_GPR_U32(ctx, 31, 0x1F5E50u);
    ctx->pc = 0x1F5E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5E48u;
    // 0x1f5e4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F5E48u, 0x1F5E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5E50u;
label_1f5e50:
    // 0x1f5e50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5E50u;
    {
        const bool branch_taken_0x1f5e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E50u;
        // 0x1f5e54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e50) {
            ctx->pc = 0x1F5E68u;
            goto label_1f5e68;
        }
    }
    ctx->pc = 0x1F5E58u;
label_1f5e58:
    // 0x1f5e58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F5E58u;
    {
        const bool branch_taken_0x1f5e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E58u;
        // 0x1f5e5c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5e58) {
            ctx->pc = 0x1F5E6Cu;
            goto label_1f5e6c;
        }
    }
    ctx->pc = 0x1F5E60u;
    // 0x1f5e60: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F5E60u;
    SET_GPR_U32(ctx, 31, 0x1F5E68u);
    ctx->pc = 0x1F5E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5E60u;
    // 0x1f5e64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F5E60u, 0x1F5E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5E68u;
label_1f5e68:
    // 0x1f5e68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f5e68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f5e6c:
    // 0x1f5e6c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1f5e6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f5e70: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1f5e70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f5e74: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1f5e74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f5e78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f5e78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f5e7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f5e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f5e80: 0x3e00008  jr          $ra
    ctx->pc = 0x1F5E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F5E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5E80u;
        // 0x1f5e84: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F5E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F5E88u;
}
