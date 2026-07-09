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

// Function: sub_005A8D30
// Address: 0x5a8d30 - 0x5a8f48
void sub_005A8D30_0x5a8d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A8D30_0x5a8d30");
#endif

    switch (ctx->pc) {
        case 0x5a8d5cu: goto label_5a8d5c;
        case 0x5a8d78u: goto label_5a8d78;
        case 0x5a8da8u: goto label_5a8da8;
        case 0x5a8dfcu: goto label_5a8dfc;
        case 0x5a8e0cu: goto label_5a8e0c;
        case 0x5a8e2cu: goto label_5a8e2c;
        case 0x5a8ea8u: goto label_5a8ea8;
        case 0x5a8eb8u: goto label_5a8eb8;
        case 0x5a8ed8u: goto label_5a8ed8;
        case 0x5a8f28u: goto label_5a8f28;
        default: break;
    }

    ctx->pc = 0x5a8d30u;

    // 0x5a8d30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5a8d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5a8d34: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5a8d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5a8d38: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5a8d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5a8d3c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5a8d3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a8d40: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5a8d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5a8d44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5a8d44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8d48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5a8d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5a8d4c: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x5a8d4cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5a8d50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a8d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a8d54: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5A8D54u;
    SET_GPR_U32(ctx, 31, 0x5A8D5Cu);
    ctx->pc = 0x5A8D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8D54u;
    // 0x5a8d58: 0xafa60008  sw          $a2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5A8D54u, 0x5A8D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8D5Cu;
label_5a8d5c:
    // 0x5a8d5c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5A8D5Cu;
    {
        const bool branch_taken_0x5a8d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A8D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8D5Cu;
        // 0x5a8d60: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8d5c) {
            ctx->pc = 0x5A8D84u;
            goto label_5a8d84;
        }
    }
    ctx->pc = 0x5A8D64u;
    // 0x5a8d64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a8d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8d68: 0x24a5a178  addiu       $a1, $a1, -0x5E88
    ctx->pc = 0x5a8d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943096));
    // 0x5a8d6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a8d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8d70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5A8D70u;
    SET_GPR_U32(ctx, 31, 0x5A8D78u);
    ctx->pc = 0x5A8D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8D70u;
    // 0x5a8d74: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5A8D70u, 0x5A8D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8D78u;
label_5a8d78:
    // 0x5a8d78: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5a8d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a8d7c: 0x711826  xor         $v1, $v1, $s1
    ctx->pc = 0x5a8d7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 17));
    // 0x5a8d80: 0x2c700001  sltiu       $s0, $v1, 0x1
    ctx->pc = 0x5a8d80u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5a8d84:
    // 0x5a8d84: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A8D84u;
    {
        const bool branch_taken_0x5a8d84 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A8D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8D84u;
        // 0x5a8d88: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8d84) {
            ctx->pc = 0x5A8D94u;
            goto label_5a8d94;
        }
    }
    ctx->pc = 0x5A8D8Cu;
    // 0x5a8d8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5A8D8Cu;
    {
        const bool branch_taken_0x5a8d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A8D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8D8Cu;
        // 0x5a8d90: 0x10900b  movn        $s2, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8d8c) {
            ctx->pc = 0x5A8DA0u;
            goto label_5a8da0;
        }
    }
    ctx->pc = 0x5A8D94u;
label_5a8d94:
    // 0x5a8d94: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x5a8d94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a8d98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a8d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a8d9c: 0x50900b  movn        $s2, $v0, $s0
    ctx->pc = 0x5a8d9cu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_5a8da0:
    // 0x5a8da0: 0xc11b870  jal         func_46E1C0
    ctx->pc = 0x5A8DA0u;
    SET_GPR_U32(ctx, 31, 0x5A8DA8u);
    ctx->pc = 0x5A8DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8DA0u;
    // 0x5a8da4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E1C0u, 0x5A8DA0u, 0x5A8DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8DA8u;
label_5a8da8:
    // 0x5a8da8: 0x12600034  beqz        $s3, . + 4 + (0x34 << 2)
    ctx->pc = 0x5A8DA8u;
    {
        const bool branch_taken_0x5a8da8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A8DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8DA8u;
        // 0x5a8dac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8da8) {
            ctx->pc = 0x5A8E7Cu;
            goto label_5a8e7c;
        }
    }
    ctx->pc = 0x5A8DB0u;
    // 0x5a8db0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x5a8db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5a8db4: 0x12220022  beq         $s1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5A8DB4u;
    {
        const bool branch_taken_0x5a8db4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A8DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8DB4u;
        // 0x5a8db8: 0x8f82981c  lw          $v0, -0x67E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940700)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8db4) {
            ctx->pc = 0x5A8E40u;
            goto label_5a8e40;
        }
    }
    ctx->pc = 0x5A8DBCu;
    // 0x5a8dbc: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x5a8dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5a8dc0: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A8DC0u;
    {
        const bool branch_taken_0x5a8dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x5A8DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8DC0u;
        // 0x5a8dc4: 0x8f8250b8  lw          $v0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8dc0) {
            ctx->pc = 0x5A8DD4u;
            goto label_5a8dd4;
        }
    }
    ctx->pc = 0x5A8DC8u;
    // 0x5a8dc8: 0x8f829820  lw          $v0, -0x67E0($gp)
    ctx->pc = 0x5a8dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940704)));
    // 0x5a8dcc: 0x10510022  beq         $v0, $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x5A8DCCu;
    {
        const bool branch_taken_0x5a8dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5A8DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8DCCu;
        // 0x5a8dd0: 0x8f8250b8  lw          $v0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8dcc) {
            ctx->pc = 0x5A8E58u;
            goto label_5a8e58;
        }
    }
    ctx->pc = 0x5A8DD4u;
label_5a8dd4:
    // 0x5a8dd4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5a8dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5a8dd8: 0xaf84981c  sw          $a0, -0x67E4($gp)
    ctx->pc = 0x5a8dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940700), GPR_U32(ctx, 4));
    // 0x5a8ddc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5a8ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5a8de0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x5a8de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5a8de4: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A8DE4u;
    {
        const bool branch_taken_0x5a8de4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5A8DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8DE4u;
        // 0x5a8de8: 0xaf919820  sw          $s1, -0x67E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294940704), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8de4) {
            ctx->pc = 0x5A8DFCu;
            goto label_5a8dfc;
        }
    }
    ctx->pc = 0x5A8DECu;
    // 0x5a8dec: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x5a8decu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x5a8df0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a8df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8df4: 0xc1bca80  jal         func_6F2A00
    ctx->pc = 0x5A8DF4u;
    SET_GPR_U32(ctx, 31, 0x5A8DFCu);
    ctx->pc = 0x5A8DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8DF4u;
    // 0x5a8df8: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2A00u, 0x5A8DF4u, 0x5A8DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8DFCu;
label_5a8dfc:
    // 0x5a8dfc: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x5a8dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5a8e00: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x5a8e00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x5a8e04: 0xc169c60  jal         func_5A7180
    ctx->pc = 0x5A8E04u;
    SET_GPR_U32(ctx, 31, 0x5A8E0Cu);
    ctx->pc = 0x5A8E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8E04u;
    // 0x5a8e08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7180u, 0x5A8E04u, 0x5A8E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8E0Cu;
label_5a8e0c:
    // 0x5a8e0c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5a8e0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8e10: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x5a8e10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x5a8e14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5a8e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8e18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5a8e18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8e1c: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5a8e1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5a8e20: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x5a8e20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8e24: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x5A8E24u;
    SET_GPR_U32(ctx, 31, 0x5A8E2Cu);
    ctx->pc = 0x5A8E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8E24u;
    // 0x5a8e28: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x5A8E24u, 0x5A8E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8E2Cu;
label_5a8e2c:
    // 0x5a8e2c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a8e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a8e30: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a8e30u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8e34: 0x3c023154  lui         $v0, 0x3154
    ctx->pc = 0x5a8e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12628 << 16));
    // 0x5a8e38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5A8E38u;
    {
        const bool branch_taken_0x5a8e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A8E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8E38u;
        // 0x5a8e3c: 0x34424250  ori         $v0, $v0, 0x4250 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8e38) {
            ctx->pc = 0x5A8E54u;
            goto label_5a8e54;
        }
    }
    ctx->pc = 0x5A8E40u;
label_5a8e40:
    // 0x5a8e40: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a8e40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a8e44: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a8e44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8e48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5a8e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5a8e4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5a8e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5a8e50: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x5a8e50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_5a8e54:
    // 0x5a8e54: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x5a8e54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_5a8e58:
    // 0x5a8e58: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a8e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a8e5c: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a8e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8e60: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5a8e60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x5a8e64: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5a8e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5a8e68: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5a8e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5a8e6c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5a8e6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5a8e70: 0xac432050  sw          $v1, 0x2050($v0)
    ctx->pc = 0x5a8e70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8272), GPR_U32(ctx, 3));
    // 0x5a8e74: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5A8E74u;
    {
        const bool branch_taken_0x5a8e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A8E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8E74u;
        // 0x5a8e78: 0xac432048  sw          $v1, 0x2048($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8264), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8e74) {
            ctx->pc = 0x5A8F04u;
            goto label_5a8f04;
        }
    }
    ctx->pc = 0x5A8E7Cu;
label_5a8e7c:
    // 0x5a8e7c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x5a8e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5a8e80: 0x1222001a  beq         $s1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5A8E80u;
    {
        const bool branch_taken_0x5a8e80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A8E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8E80u;
        // 0x5a8e84: 0x8f8250b8  lw          $v0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8e80) {
            ctx->pc = 0x5A8EECu;
            goto label_5a8eec;
        }
    }
    ctx->pc = 0x5A8E88u;
    // 0x5a8e88: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5a8e88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5a8e8c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5a8e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5a8e90: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x5a8e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5a8e94: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A8E94u;
    {
        const bool branch_taken_0x5a8e94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5A8E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8E94u;
        // 0x5a8e98: 0x3c043144  lui         $a0, 0x3144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8e94) {
            ctx->pc = 0x5A8EA8u;
            goto label_5a8ea8;
        }
    }
    ctx->pc = 0x5A8E9Cu;
    // 0x5a8e9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a8e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8ea0: 0xc1bca80  jal         func_6F2A00
    ctx->pc = 0x5A8EA0u;
    SET_GPR_U32(ctx, 31, 0x5A8EA8u);
    ctx->pc = 0x5A8EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8EA0u;
    // 0x5a8ea4: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2A00u, 0x5A8EA0u, 0x5A8EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8EA8u;
label_5a8ea8:
    // 0x5a8ea8: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x5a8ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5a8eac: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x5a8eacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x5a8eb0: 0xc169c04  jal         func_5A7010
    ctx->pc = 0x5A8EB0u;
    SET_GPR_U32(ctx, 31, 0x5A8EB8u);
    ctx->pc = 0x5A8EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8EB0u;
    // 0x5a8eb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7010u, 0x5A8EB0u, 0x5A8EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8EB8u;
label_5a8eb8:
    // 0x5a8eb8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5a8eb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8ebc: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x5a8ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x5a8ec0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5a8ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8ec4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5a8ec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8ec8: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5a8ec8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5a8ecc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x5a8eccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8ed0: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x5A8ED0u;
    SET_GPR_U32(ctx, 31, 0x5A8ED8u);
    ctx->pc = 0x5A8ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8ED0u;
    // 0x5a8ed4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x5A8ED0u, 0x5A8ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8ED8u;
label_5a8ed8:
    // 0x5a8ed8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a8ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a8edc: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a8edcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8ee0: 0x3c023144  lui         $v0, 0x3144
    ctx->pc = 0x5a8ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12612 << 16));
    // 0x5a8ee4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5A8EE4u;
    {
        const bool branch_taken_0x5a8ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A8EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8EE4u;
        // 0x5a8ee8: 0x34424250  ori         $v0, $v0, 0x4250 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8ee4) {
            ctx->pc = 0x5A8F00u;
            goto label_5a8f00;
        }
    }
    ctx->pc = 0x5A8EECu;
label_5a8eec:
    // 0x5a8eec: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a8eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a8ef0: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a8ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8ef4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5a8ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5a8ef8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5a8ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5a8efc: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x5a8efcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_5a8f00:
    // 0x5a8f00: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x5a8f00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_5a8f04:
    // 0x5a8f04: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5a8f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5a8f08: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x5a8f08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5a8f0c: 0x2442d288  addiu       $v0, $v0, -0x2D78
    ctx->pc = 0x5a8f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955656));
    // 0x5a8f10: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5a8f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a8f14: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5a8f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8f18: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x5a8f18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x92D2B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92D2B4u, _value); } while (0);
    // 0x5a8f1c: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x5a8f1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x92D2B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92D2B0u, _value); } while (0);
    // 0x5a8f20: 0xc169e02  jal         func_5A7808
    ctx->pc = 0x5A8F20u;
    SET_GPR_U32(ctx, 31, 0x5A8F28u);
    ctx->pc = 0x5A8F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8F20u;
    // 0x5a8f24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7808u, 0x5A8F20u, 0x5A8F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8F28u;
label_5a8f28:
    // 0x5a8f28: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5a8f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a8f2c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5a8f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a8f30: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5a8f30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a8f34: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5a8f34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a8f38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a8f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a8f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A8F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A8F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8F3Cu;
        // 0x5a8f40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A8F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A8F44u;
    // 0x5a8f44: 0x0  nop
    ctx->pc = 0x5a8f44u;
    // NOP
}
