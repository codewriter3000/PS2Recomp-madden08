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

// Function: FUN_001f7d40
// Address: 0x1f7d40 - 0x1f7fa0
void FUN_001f7d40_0x1f7d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f7d40_0x1f7d40");
#endif

    switch (ctx->pc) {
        case 0x1f7d68u: goto label_1f7d68;
        case 0x1f7da0u: goto label_1f7da0;
        case 0x1f7db8u: goto label_1f7db8;
        case 0x1f7dd0u: goto label_1f7dd0;
        case 0x1f7df8u: goto label_1f7df8;
        case 0x1f7e20u: goto label_1f7e20;
        case 0x1f7e70u: goto label_1f7e70;
        case 0x1f7e88u: goto label_1f7e88;
        case 0x1f7ea4u: goto label_1f7ea4;
        case 0x1f7ec4u: goto label_1f7ec4;
        case 0x1f7ed8u: goto label_1f7ed8;
        case 0x1f7eecu: goto label_1f7eec;
        case 0x1f7f00u: goto label_1f7f00;
        case 0x1f7f18u: goto label_1f7f18;
        case 0x1f7f68u: goto label_1f7f68;
        case 0x1f7f80u: goto label_1f7f80;
        default: break;
    }

    ctx->pc = 0x1f7d40u;

    // 0x1f7d40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1f7d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1f7d44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f7d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d48: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1f7d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1f7d4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f7d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d50: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1f7d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1f7d54: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1f7d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1f7d58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f7d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f7d5c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f7d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f7d60: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F7D60u;
    SET_GPR_U32(ctx, 31, 0x1F7D68u);
    ctx->pc = 0x1F7D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7D60u;
    // 0x1f7d64: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F7D60u, 0x1F7D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D68u;
label_1f7d68:
    // 0x1f7d68: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f7d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1f7d6c: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1f7d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1f7d70: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f7d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1f7d74: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f7d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f7d78: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f7d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1f7d7c: 0x24a51b10  addiu       $a1, $a1, 0x1B10
    ctx->pc = 0x1f7d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6928));
    // 0x1f7d80: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1f7d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1f7d84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f7d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d88: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1f7d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1f7d8c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f7d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d90: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1f7d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1f7d94: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x1f7d94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f7d98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7D98u;
    SET_GPR_U32(ctx, 31, 0x1F7DA0u);
    ctx->pc = 0x1F7D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7D98u;
    // 0x1f7d9c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7D98u, 0x1F7DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7DA0u;
label_1f7da0:
    // 0x1f7da0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f7da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7da4: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1F7DA4u;
    {
        const bool branch_taken_0x1f7da4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7DA4u;
        // 0x1f7da8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7da4) {
            ctx->pc = 0x1F7E2Cu;
            goto label_1f7e2c;
        }
    }
    ctx->pc = 0x1F7DACu;
    // 0x1f7dac: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1f7dacu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1f7db0: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1f7db0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x1f7db4: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x1f7db4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1f7db8:
    // 0x1f7db8: 0x26651b50  addiu       $a1, $s3, 0x1B50
    ctx->pc = 0x1f7db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 6992));
    // 0x1f7dbc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f7dbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7dc0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1f7dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f7dc4: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1f7dc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1f7dc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7DC8u;
    SET_GPR_U32(ctx, 31, 0x1F7DD0u);
    ctx->pc = 0x1F7DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7DC8u;
    // 0x1f7dcc: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7DC8u, 0x1F7DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7DD0u;
label_1f7dd0:
    // 0x1f7dd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f7dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7dd4: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F7DD4u;
    {
        const bool branch_taken_0x1f7dd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7DD4u;
        // 0x1f7dd8: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7dd4) {
            ctx->pc = 0x1F7E00u;
            goto label_1f7e00;
        }
    }
    ctx->pc = 0x1F7DDCu;
    // 0x1f7ddc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f7ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7de0: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x1f7de0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7de4: 0x26451b90  addiu       $a1, $s2, 0x1B90
    ctx->pc = 0x1f7de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 7056));
    // 0x1f7de8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7dec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f7decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7df0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7DF0u;
    SET_GPR_U32(ctx, 31, 0x1F7DF8u);
    ctx->pc = 0x1F7DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7DF0u;
    // 0x1f7df4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7DF0u, 0x1F7DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7DF8u;
label_1f7df8:
    // 0x1f7df8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f7df8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7dfc: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1f7dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1f7e00:
    // 0x1f7e00: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F7E00u;
    {
        const bool branch_taken_0x1f7e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E00u;
        // 0x1f7e04: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e00) {
            ctx->pc = 0x1F7E24u;
            goto label_1f7e24;
        }
    }
    ctx->pc = 0x1F7E08u;
    // 0x1f7e08: 0x10910006  beq         $a0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7E08u;
    {
        const bool branch_taken_0x1f7e08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x1f7e08) {
            ctx->pc = 0x1F7E24u;
            goto label_1f7e24;
        }
    }
    ctx->pc = 0x1F7E10u;
    // 0x1f7e10: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7E10u;
    {
        const bool branch_taken_0x1f7e10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E10u;
        // 0x1f7e14: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e10) {
            ctx->pc = 0x1F7E2Cu;
            goto label_1f7e2c;
        }
    }
    ctx->pc = 0x1F7E18u;
    // 0x1f7e18: 0xc07e842  jal         func_1FA108
    ctx->pc = 0x1F7E18u;
    SET_GPR_U32(ctx, 31, 0x1F7E20u);
    ctx->pc = 0x1F7E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7E18u;
    // 0x1f7e1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA108u, 0x1F7E18u, 0x1F7E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7E20u;
label_1f7e20:
    // 0x1f7e20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f7e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f7e24:
    // 0x1f7e24: 0x1200ffe4  beqz        $s0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1F7E24u;
    {
        const bool branch_taken_0x1f7e24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E24u;
        // 0x1f7e28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e24) {
            ctx->pc = 0x1F7DB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f7db8;
        }
    }
    ctx->pc = 0x1F7E2Cu;
label_1f7e2c:
    // 0x1f7e2c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F7E2Cu;
    {
        const bool branch_taken_0x1f7e2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E2Cu;
        // 0x1f7e30: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e2c) {
            ctx->pc = 0x1F7E50u;
            goto label_1f7e50;
        }
    }
    ctx->pc = 0x1F7E34u;
    // 0x1f7e34: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f7e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f7e38: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F7E38u;
    {
        const bool branch_taken_0x1f7e38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F7E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E38u;
        // 0x1f7e3c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e38) {
            ctx->pc = 0x1F7E50u;
            goto label_1f7e50;
        }
    }
    ctx->pc = 0x1F7E40u;
    // 0x1f7e40: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7E40u;
    {
        const bool branch_taken_0x1f7e40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F7E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E40u;
        // 0x1f7e44: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e40) {
            ctx->pc = 0x1F7E50u;
            goto label_1f7e50;
        }
    }
    ctx->pc = 0x1F7E48u;
    // 0x1f7e48: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7E48u;
    {
        const bool branch_taken_0x1f7e48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F7E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E48u;
        // 0x1f7e4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e48) {
            ctx->pc = 0x1F7E58u;
            goto label_1f7e58;
        }
    }
    ctx->pc = 0x1F7E50u;
label_1f7e50:
    // 0x1f7e50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f7e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7e54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f7e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f7e58:
    // 0x1f7e58: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F7E58u;
    {
        const bool branch_taken_0x1f7e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F7E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E58u;
        // 0x1f7e5c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e58) {
            ctx->pc = 0x1F7E78u;
            goto label_1f7e78;
        }
    }
    ctx->pc = 0x1F7E60u;
    // 0x1f7e60: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F7E60u;
    {
        const bool branch_taken_0x1f7e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E60u;
        // 0x1f7e64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e60) {
            ctx->pc = 0x1F7E88u;
            goto label_1f7e88;
        }
    }
    ctx->pc = 0x1F7E68u;
    // 0x1f7e68: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F7E68u;
    SET_GPR_U32(ctx, 31, 0x1F7E70u);
    ctx->pc = 0x1F7E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7E68u;
    // 0x1f7e6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F7E68u, 0x1F7E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7E70u;
label_1f7e70:
    // 0x1f7e70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F7E70u;
    {
        const bool branch_taken_0x1f7e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E70u;
        // 0x1f7e74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e70) {
            ctx->pc = 0x1F7E88u;
            goto label_1f7e88;
        }
    }
    ctx->pc = 0x1F7E78u;
label_1f7e78:
    // 0x1f7e78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7E78u;
    {
        const bool branch_taken_0x1f7e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7e78) {
            ctx->pc = 0x1F7E88u;
            goto label_1f7e88;
        }
    }
    ctx->pc = 0x1F7E80u;
    // 0x1f7e80: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F7E80u;
    SET_GPR_U32(ctx, 31, 0x1F7E88u);
    ctx->pc = 0x1F7E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7E80u;
    // 0x1f7e84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F7E80u, 0x1F7E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7E88u;
label_1f7e88:
    // 0x1f7e88: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1F7E88u;
    {
        const bool branch_taken_0x1f7e88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7E88u;
        // 0x1f7e8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7e88) {
            ctx->pc = 0x1F7F24u;
            goto label_1f7f24;
        }
    }
    ctx->pc = 0x1F7E90u;
    // 0x1f7e90: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f7e90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f7e94: 0x24a51bc0  addiu       $a1, $a1, 0x1BC0
    ctx->pc = 0x1f7e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7104));
    // 0x1f7e98: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1f7e98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f7e9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7E9Cu;
    SET_GPR_U32(ctx, 31, 0x1F7EA4u);
    ctx->pc = 0x1F7EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7E9Cu;
    // 0x1f7ea0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7E9Cu, 0x1F7EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7EA4u;
label_1f7ea4:
    // 0x1f7ea4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f7ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7ea8: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1F7EA8u;
    {
        const bool branch_taken_0x1f7ea8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7EA8u;
        // 0x1f7eac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7ea8) {
            ctx->pc = 0x1F7F24u;
            goto label_1f7f24;
        }
    }
    ctx->pc = 0x1F7EB0u;
    // 0x1f7eb0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f7eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f7eb4: 0x24a51bf0  addiu       $a1, $a1, 0x1BF0
    ctx->pc = 0x1f7eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7152));
    // 0x1f7eb8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f7eb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7ebc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7EBCu;
    SET_GPR_U32(ctx, 31, 0x1F7EC4u);
    ctx->pc = 0x1F7EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7EBCu;
    // 0x1f7ec0: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7EBCu, 0x1F7EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7EC4u;
label_1f7ec4:
    // 0x1f7ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f7ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7ec8: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F7EC8u;
    {
        const bool branch_taken_0x1f7ec8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7EC8u;
        // 0x1f7ecc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7ec8) {
            ctx->pc = 0x1F7F24u;
            goto label_1f7f24;
        }
    }
    ctx->pc = 0x1F7ED0u;
    // 0x1f7ed0: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1f7ed0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x1f7ed4: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1f7ed4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
label_1f7ed8:
    // 0x1f7ed8: 0x264509b8  addiu       $a1, $s2, 0x9B8
    ctx->pc = 0x1f7ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 2488));
    // 0x1f7edc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f7edcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7ee0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1f7ee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f7ee4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7EE4u;
    SET_GPR_U32(ctx, 31, 0x1F7EECu);
    ctx->pc = 0x1F7EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7EE4u;
    // 0x1f7ee8: 0x27a8001c  addiu       $t0, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7EE4u, 0x1F7EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7EECu;
label_1f7eec:
    // 0x1f7eec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f7eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7ef0: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F7EF0u;
    {
        const bool branch_taken_0x1f7ef0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7ef0) {
            ctx->pc = 0x1F7F24u;
            goto label_1f7f24;
        }
    }
    ctx->pc = 0x1F7EF8u;
    // 0x1f7ef8: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1F7EF8u;
    SET_GPR_U32(ctx, 31, 0x1F7F00u);
    ctx->pc = 0x1F7EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7EF8u;
    // 0x1f7efc: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1F7EF8u, 0x1F7F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F00u;
label_1f7f00:
    // 0x1f7f00: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x1f7f00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7f04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f7f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7f08: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1f7f08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1f7f0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f7f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7f10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7F10u;
    SET_GPR_U32(ctx, 31, 0x1F7F18u);
    ctx->pc = 0x1F7F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7F10u;
    // 0x1f7f14: 0x26251c30  addiu       $a1, $s1, 0x1C30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 7216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7F10u, 0x1F7F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F18u;
label_1f7f18:
    // 0x1f7f18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f7f18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7f1c: 0x1200ffee  beqz        $s0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1F7F1Cu;
    {
        const bool branch_taken_0x1f7f1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F1Cu;
        // 0x1f7f20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f1c) {
            ctx->pc = 0x1F7ED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f7ed8;
        }
    }
    ctx->pc = 0x1F7F24u;
label_1f7f24:
    // 0x1f7f24: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F7F24u;
    {
        const bool branch_taken_0x1f7f24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F24u;
        // 0x1f7f28: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f24) {
            ctx->pc = 0x1F7F48u;
            goto label_1f7f48;
        }
    }
    ctx->pc = 0x1F7F2Cu;
    // 0x1f7f2c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f7f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f7f30: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F7F30u;
    {
        const bool branch_taken_0x1f7f30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F7F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F30u;
        // 0x1f7f34: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f30) {
            ctx->pc = 0x1F7F48u;
            goto label_1f7f48;
        }
    }
    ctx->pc = 0x1F7F38u;
    // 0x1f7f38: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7F38u;
    {
        const bool branch_taken_0x1f7f38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F7F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F38u;
        // 0x1f7f3c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f38) {
            ctx->pc = 0x1F7F48u;
            goto label_1f7f48;
        }
    }
    ctx->pc = 0x1F7F40u;
    // 0x1f7f40: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7F40u;
    {
        const bool branch_taken_0x1f7f40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F40u;
        // 0x1f7f44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f40) {
            ctx->pc = 0x1F7F50u;
            goto label_1f7f50;
        }
    }
    ctx->pc = 0x1F7F48u;
label_1f7f48:
    // 0x1f7f48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f7f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f7f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f7f50:
    // 0x1f7f50: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F7F50u;
    {
        const bool branch_taken_0x1f7f50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F7F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F50u;
        // 0x1f7f54: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f50) {
            ctx->pc = 0x1F7F70u;
            goto label_1f7f70;
        }
    }
    ctx->pc = 0x1F7F58u;
    // 0x1f7f58: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F7F58u;
    {
        const bool branch_taken_0x1f7f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F58u;
        // 0x1f7f5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f58) {
            ctx->pc = 0x1F7F80u;
            goto label_1f7f80;
        }
    }
    ctx->pc = 0x1F7F60u;
    // 0x1f7f60: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F7F60u;
    SET_GPR_U32(ctx, 31, 0x1F7F68u);
    ctx->pc = 0x1F7F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7F60u;
    // 0x1f7f64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F7F60u, 0x1F7F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F68u;
label_1f7f68:
    // 0x1f7f68: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F7F68u;
    {
        const bool branch_taken_0x1f7f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F68u;
        // 0x1f7f6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f68) {
            ctx->pc = 0x1F7F80u;
            goto label_1f7f80;
        }
    }
    ctx->pc = 0x1F7F70u;
label_1f7f70:
    // 0x1f7f70: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F7F70u;
    {
        const bool branch_taken_0x1f7f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F70u;
        // 0x1f7f74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f70) {
            ctx->pc = 0x1F7F84u;
            goto label_1f7f84;
        }
    }
    ctx->pc = 0x1F7F78u;
    // 0x1f7f78: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F7F78u;
    SET_GPR_U32(ctx, 31, 0x1F7F80u);
    ctx->pc = 0x1F7F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7F78u;
    // 0x1f7f7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F7F78u, 0x1F7F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F80u;
label_1f7f80:
    // 0x1f7f80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f7f80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f7f84:
    // 0x1f7f84: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1f7f84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f7f88: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1f7f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f7f8c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1f7f8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f7f90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f7f90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f7f94: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f7f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f7f98: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F98u;
        // 0x1f7f9c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7FA0u;
}
