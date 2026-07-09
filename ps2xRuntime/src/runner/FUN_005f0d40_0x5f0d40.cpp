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

// Function: FUN_005f0d40
// Address: 0x5f0d40 - 0x5f0f10
void FUN_005f0d40_0x5f0d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f0d40_0x5f0d40");
#endif

    switch (ctx->pc) {
        case 0x5f0d6cu: goto label_5f0d6c;
        case 0x5f0d78u: goto label_5f0d78;
        case 0x5f0d80u: goto label_5f0d80;
        case 0x5f0df4u: goto label_5f0df4;
        case 0x5f0e04u: goto label_5f0e04;
        case 0x5f0e18u: goto label_5f0e18;
        case 0x5f0e28u: goto label_5f0e28;
        case 0x5f0e3cu: goto label_5f0e3c;
        case 0x5f0e4cu: goto label_5f0e4c;
        case 0x5f0e60u: goto label_5f0e60;
        case 0x5f0e70u: goto label_5f0e70;
        case 0x5f0e90u: goto label_5f0e90;
        case 0x5f0ea0u: goto label_5f0ea0;
        case 0x5f0eb4u: goto label_5f0eb4;
        case 0x5f0ec0u: goto label_5f0ec0;
        case 0x5f0eccu: goto label_5f0ecc;
        case 0x5f0ef0u: goto label_5f0ef0;
        default: break;
    }

    ctx->pc = 0x5f0d40u;

    // 0x5f0d40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5f0d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5f0d44: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5f0d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5f0d48: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5f0d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5f0d4c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5f0d4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0d50: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5f0d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5f0d54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5f0d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0d58: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5f0d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5f0d5c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5f0d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5f0d60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f0d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f0d64: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5F0D64u;
    SET_GPR_U32(ctx, 31, 0x5F0D6Cu);
    ctx->pc = 0x5F0D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0D64u;
    // 0x5f0d68: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5F0D64u, 0x5F0D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0D6Cu;
label_5f0d6c:
    // 0x5f0d6c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5f0d6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0d70: 0xc179d0e  jal         func_5E7438
    ctx->pc = 0x5F0D70u;
    SET_GPR_U32(ctx, 31, 0x5F0D78u);
    ctx->pc = 0x5F0D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0D70u;
    // 0x5f0d74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7438u, 0x5F0D70u, 0x5F0D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0D78u;
label_5f0d78:
    // 0x5f0d78: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x5F0D78u;
    SET_GPR_U32(ctx, 31, 0x5F0D80u);
    ctx->pc = 0x5F0D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0D78u;
    // 0x5f0d7c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x5F0D78u, 0x5F0D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0D80u;
label_5f0d80:
    // 0x5f0d80: 0x5682005c  bnel        $s4, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x5F0D80u;
    {
        const bool branch_taken_0x5f0d80 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f0d80) {
            ctx->pc = 0x5F0D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F0D80u;
            // 0x5f0d84: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F0EF4u;
            goto label_5f0ef4;
        }
    }
    ctx->pc = 0x5F0D88u;
    // 0x5f0d88: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5f0d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f0d8c: 0x12020029  beq         $s0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x5F0D8Cu;
    {
        const bool branch_taken_0x5f0d8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F0D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0D8Cu;
        // 0x5f0d90: 0x2e020005  sltiu       $v0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0d8c) {
            ctx->pc = 0x5F0E34u;
            goto label_5f0e34;
        }
    }
    ctx->pc = 0x5F0D94u;
    // 0x5f0d94: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F0D94u;
    {
        const bool branch_taken_0x5f0d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0D94u;
        // 0x5f0d98: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0d94) {
            ctx->pc = 0x5F0DB4u;
            goto label_5f0db4;
        }
    }
    ctx->pc = 0x5F0D9Cu;
    // 0x5f0d9c: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5F0D9Cu;
    {
        const bool branch_taken_0x5f0d9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F0DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0D9Cu;
        // 0x5f0da0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0d9c) {
            ctx->pc = 0x5F0DECu;
            goto label_5f0dec;
        }
    }
    ctx->pc = 0x5F0DA4u;
    // 0x5f0da4: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5F0DA4u;
    {
        const bool branch_taken_0x5f0da4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f0da4) {
            ctx->pc = 0x5F0E10u;
            goto label_5f0e10;
        }
    }
    ctx->pc = 0x5F0DACu;
    // 0x5f0dac: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x5F0DACu;
    {
        const bool branch_taken_0x5f0dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f0dac) {
            ctx->pc = 0x5F0EA4u;
            goto label_5f0ea4;
        }
    }
    ctx->pc = 0x5F0DB4u;
label_5f0db4:
    // 0x5f0db4: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x5f0db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x5f0db8: 0x12020039  beq         $s0, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x5F0DB8u;
    {
        const bool branch_taken_0x5f0db8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F0DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0DB8u;
        // 0x5f0dbc: 0x2e02006b  sltiu       $v0, $s0, 0x6B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)107) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0db8) {
            ctx->pc = 0x5F0EA0u;
            goto label_5f0ea0;
        }
    }
    ctx->pc = 0x5F0DC0u;
    // 0x5f0dc0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F0DC0u;
    {
        const bool branch_taken_0x5f0dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0DC0u;
        // 0x5f0dc4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0dc0) {
            ctx->pc = 0x5F0DD8u;
            goto label_5f0dd8;
        }
    }
    ctx->pc = 0x5F0DC8u;
    // 0x5f0dc8: 0x12020023  beq         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5F0DC8u;
    {
        const bool branch_taken_0x5f0dc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f0dc8) {
            ctx->pc = 0x5F0E58u;
            goto label_5f0e58;
        }
    }
    ctx->pc = 0x5F0DD0u;
    // 0x5f0dd0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x5F0DD0u;
    {
        const bool branch_taken_0x5f0dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f0dd0) {
            ctx->pc = 0x5F0EA4u;
            goto label_5f0ea4;
        }
    }
    ctx->pc = 0x5F0DD8u;
label_5f0dd8:
    // 0x5f0dd8: 0x24020071  addiu       $v0, $zero, 0x71
    ctx->pc = 0x5f0dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x5f0ddc: 0x1202002a  beq         $s0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x5F0DDCu;
    {
        const bool branch_taken_0x5f0ddc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f0ddc) {
            ctx->pc = 0x5F0E88u;
            goto label_5f0e88;
        }
    }
    ctx->pc = 0x5F0DE4u;
    // 0x5f0de4: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x5F0DE4u;
    {
        const bool branch_taken_0x5f0de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f0de4) {
            ctx->pc = 0x5F0EA4u;
            goto label_5f0ea4;
        }
    }
    ctx->pc = 0x5F0DECu;
label_5f0dec:
    // 0x5f0dec: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5F0DECu;
    SET_GPR_U32(ctx, 31, 0x5F0DF4u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5F0DECu, 0x5F0DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0DF4u;
label_5f0df4:
    // 0x5f0df4: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5F0DF4u;
    {
        const bool branch_taken_0x5f0df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0DF4u;
        // 0x5f0df8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0df4) {
            ctx->pc = 0x5F0EA4u;
            goto label_5f0ea4;
        }
    }
    ctx->pc = 0x5F0DFCu;
    // 0x5f0dfc: 0xc181a64  jal         func_606990
    ctx->pc = 0x5F0DFCu;
    SET_GPR_U32(ctx, 31, 0x5F0E04u);
    ctx->pc = 0x5F0E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0DFCu;
    // 0x5f0e00: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606990u, 0x5F0DFCu, 0x5F0E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0E04u;
label_5f0e04:
    // 0x5f0e04: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f0e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f0e08: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5F0E08u;
    {
        const bool branch_taken_0x5f0e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0E08u;
        // 0x5f0e0c: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0e08) {
            ctx->pc = 0x5F0E78u;
            goto label_5f0e78;
        }
    }
    ctx->pc = 0x5F0E10u;
label_5f0e10:
    // 0x5f0e10: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5F0E10u;
    SET_GPR_U32(ctx, 31, 0x5F0E18u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5F0E10u, 0x5F0E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0E18u;
label_5f0e18:
    // 0x5f0e18: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5F0E18u;
    {
        const bool branch_taken_0x5f0e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0E18u;
        // 0x5f0e1c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0e18) {
            ctx->pc = 0x5F0EA4u;
            goto label_5f0ea4;
        }
    }
    ctx->pc = 0x5F0E20u;
    // 0x5f0e20: 0xc181a64  jal         func_606990
    ctx->pc = 0x5F0E20u;
    SET_GPR_U32(ctx, 31, 0x5F0E28u);
    ctx->pc = 0x5F0E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0E20u;
    // 0x5f0e24: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606990u, 0x5F0E20u, 0x5F0E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0E28u;
label_5f0e28:
    // 0x5f0e28: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f0e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f0e2c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5F0E2Cu;
    {
        const bool branch_taken_0x5f0e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0E2Cu;
        // 0x5f0e30: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0e2c) {
            ctx->pc = 0x5F0E78u;
            goto label_5f0e78;
        }
    }
    ctx->pc = 0x5F0E34u;
label_5f0e34:
    // 0x5f0e34: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5F0E34u;
    SET_GPR_U32(ctx, 31, 0x5F0E3Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5F0E34u, 0x5F0E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0E3Cu;
label_5f0e3c:
    // 0x5f0e3c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5F0E3Cu;
    {
        const bool branch_taken_0x5f0e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0E3Cu;
        // 0x5f0e40: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0e3c) {
            ctx->pc = 0x5F0EA4u;
            goto label_5f0ea4;
        }
    }
    ctx->pc = 0x5F0E44u;
    // 0x5f0e44: 0xc181a64  jal         func_606990
    ctx->pc = 0x5F0E44u;
    SET_GPR_U32(ctx, 31, 0x5F0E4Cu);
    ctx->pc = 0x5F0E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0E44u;
    // 0x5f0e48: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606990u, 0x5F0E44u, 0x5F0E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0E4Cu;
label_5f0e4c:
    // 0x5f0e4c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f0e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f0e50: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5F0E50u;
    {
        const bool branch_taken_0x5f0e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0E50u;
        // 0x5f0e54: 0x2403000d  addiu       $v1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0e50) {
            ctx->pc = 0x5F0E78u;
            goto label_5f0e78;
        }
    }
    ctx->pc = 0x5F0E58u;
label_5f0e58:
    // 0x5f0e58: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5F0E58u;
    SET_GPR_U32(ctx, 31, 0x5F0E60u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5F0E58u, 0x5F0E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0E60u;
label_5f0e60:
    // 0x5f0e60: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5F0E60u;
    {
        const bool branch_taken_0x5f0e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0E60u;
        // 0x5f0e64: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0e60) {
            ctx->pc = 0x5F0EA4u;
            goto label_5f0ea4;
        }
    }
    ctx->pc = 0x5F0E68u;
    // 0x5f0e68: 0xc181a64  jal         func_606990
    ctx->pc = 0x5F0E68u;
    SET_GPR_U32(ctx, 31, 0x5F0E70u);
    ctx->pc = 0x5F0E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0E68u;
    // 0x5f0e6c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606990u, 0x5F0E68u, 0x5F0E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0E70u;
label_5f0e70:
    // 0x5f0e70: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x5f0e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f0e74: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x5f0e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_5f0e78:
    // 0x5f0e78: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f0e78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f0e7c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5f0e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5f0e80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F0E80u;
    {
        const bool branch_taken_0x5f0e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0E80u;
        // 0x5f0e84: 0xac430034  sw          $v1, 0x34($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0e80) {
            ctx->pc = 0x5F0EA0u;
            goto label_5f0ea0;
        }
    }
    ctx->pc = 0x5F0E88u;
label_5f0e88:
    // 0x5f0e88: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5F0E88u;
    SET_GPR_U32(ctx, 31, 0x5F0E90u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5F0E88u, 0x5F0E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0E90u;
label_5f0e90:
    // 0x5f0e90: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F0E90u;
    {
        const bool branch_taken_0x5f0e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0E90u;
        // 0x5f0e94: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0e90) {
            ctx->pc = 0x5F0EA4u;
            goto label_5f0ea4;
        }
    }
    ctx->pc = 0x5F0E98u;
    // 0x5f0e98: 0xc181a64  jal         func_606990
    ctx->pc = 0x5F0E98u;
    SET_GPR_U32(ctx, 31, 0x5F0EA0u);
    ctx->pc = 0x5F0E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0E98u;
    // 0x5f0e9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606990u, 0x5F0E98u, 0x5F0EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0EA0u;
label_5f0ea0:
    // 0x5f0ea0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5f0ea0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f0ea4:
    // 0x5f0ea4: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x5F0EA4u;
    {
        const bool branch_taken_0x5f0ea4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0EA4u;
        // 0x5f0ea8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0ea4) {
            ctx->pc = 0x5F0EF0u;
            goto label_5f0ef0;
        }
    }
    ctx->pc = 0x5F0EACu;
    // 0x5f0eac: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F0EACu;
    SET_GPR_U32(ctx, 31, 0x5F0EB4u);
    ctx->pc = 0x5F0EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0EACu;
    // 0x5f0eb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F0EACu, 0x5F0EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0EB4u;
label_5f0eb4:
    // 0x5f0eb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f0eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0eb8: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F0EB8u;
    SET_GPR_U32(ctx, 31, 0x5F0EC0u);
    ctx->pc = 0x5F0EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0EB8u;
    // 0x5f0ebc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F0EB8u, 0x5F0EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0EC0u;
label_5f0ec0:
    // 0x5f0ec0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5f0ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0ec4: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F0EC4u;
    SET_GPR_U32(ctx, 31, 0x5F0ECCu);
    ctx->pc = 0x5F0EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0EC4u;
    // 0x5f0ec8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F0EC4u, 0x5F0ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0ECCu;
label_5f0ecc:
    // 0x5f0ecc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5f0eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f0ed0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x5f0ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x5f0ed4: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x5f0ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x5f0ed8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f0ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f0edc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f0edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f0ee0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5f0ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0ee4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f0ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f0ee8: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F0EE8u;
    SET_GPR_U32(ctx, 31, 0x5F0EF0u);
    ctx->pc = 0x5F0EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0EE8u;
    // 0x5f0eec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F0EE8u, 0x5F0EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0EF0u;
label_5f0ef0:
    // 0x5f0ef0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5f0ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5f0ef4:
    // 0x5f0ef4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5f0ef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f0ef8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5f0ef8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f0efc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5f0efcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f0f00: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5f0f00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f0f04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f0f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f0f08: 0x3e00008  jr          $ra
    ctx->pc = 0x5F0F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F0F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0F08u;
        // 0x5f0f0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F0F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F0F10u;
}
