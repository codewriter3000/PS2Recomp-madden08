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

// Function: FUN_001b7d40
// Address: 0x1b7d40 - 0x1b7ed0
void FUN_001b7d40_0x1b7d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b7d40_0x1b7d40");
#endif

    switch (ctx->pc) {
        case 0x1b7db4u: goto label_1b7db4;
        case 0x1b7de0u: goto label_1b7de0;
        case 0x1b7df0u: goto label_1b7df0;
        case 0x1b7e88u: goto label_1b7e88;
        case 0x1b7ea0u: goto label_1b7ea0;
        default: break;
    }

    ctx->pc = 0x1b7d40u;

    // 0x1b7d40: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1b7d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1b7d44: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b7d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b7d48: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b7d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b7d4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b7d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b7d50: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1b7d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1b7d54: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1b7d54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d58: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1b7d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1b7d5c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b7d5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d60: 0x30d3ffff  andi        $s3, $a2, 0xFFFF
    ctx->pc = 0x1b7d60u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1b7d64: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b7d64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b7d68: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1b7d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1b7d6c: 0x24a5dd88  addiu       $a1, $a1, -0x2278
    ctx->pc = 0x1b7d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958472));
    // 0x1b7d70: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1b7d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1b7d74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b7d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d78: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1b7d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1b7d7c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b7d7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d80: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1b7d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1b7d84: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1b7d84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d88: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1b7d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1b7d8c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b7d8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b7d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b7d94: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b7d94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7d98: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1b7d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1b7d9c: 0x240a03e0  addiu       $t2, $zero, 0x3E0
    ctx->pc = 0x1b7d9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1b7da0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b7da0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1b7da4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b7da4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7da8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1b7da8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b7dac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7DACu;
    SET_GPR_U32(ctx, 31, 0x1B7DB4u);
    ctx->pc = 0x1B7DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7DACu;
    // 0x1b7db0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7DACu, 0x1B7DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7DB4u;
label_1b7db4:
    // 0x1b7db4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7db8: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1B7DB8u;
    {
        const bool branch_taken_0x1b7db8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7DB8u;
        // 0x1b7dbc: 0x213102b  sltu        $v0, $s0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7db8) {
            ctx->pc = 0x1B7E44u;
            goto label_1b7e44;
        }
    }
    ctx->pc = 0x1B7DC0u;
    // 0x1b7dc0: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B7DC0u;
    {
        const bool branch_taken_0x1b7dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7DC0u;
        // 0x1b7dc4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7dc0) {
            ctx->pc = 0x1B7E44u;
            goto label_1b7e44;
        }
    }
    ctx->pc = 0x1B7DC8u;
    // 0x1b7dc8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1b7dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1b7dcc: 0x242a018  mult        $s4, $s2, $v0
    ctx->pc = 0x1b7dccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x1b7dd0: 0x2477f068  addiu       $s7, $v1, -0xF98
    ctx->pc = 0x1b7dd0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963304));
    // 0x1b7dd4: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x1b7dd4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x1b7dd8: 0x2e520002  sltiu       $s2, $s2, 0x2
    ctx->pc = 0x1b7dd8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b7ddc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b7ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b7de0:
    // 0x1b7de0: 0x26c57330  addiu       $a1, $s6, 0x7330
    ctx->pc = 0x1b7de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 29488));
    // 0x1b7de4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b7de4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7de8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7DE8u;
    SET_GPR_U32(ctx, 31, 0x1B7DF0u);
    ctx->pc = 0x1B7DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7DE8u;
    // 0x1b7dec: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7DE8u, 0x1B7DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7DF0u;
label_1b7df0:
    // 0x1b7df0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7df4: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B7DF4u;
    {
        const bool branch_taken_0x1b7df4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7DF4u;
        // 0x1b7df8: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7df4) {
            ctx->pc = 0x1B7E44u;
            goto label_1b7e44;
        }
    }
    ctx->pc = 0x1B7DFCu;
    // 0x1b7dfc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1b7dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7e00: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1b7e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1b7e04: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B7E04u;
    {
        const bool branch_taken_0x1b7e04 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E04u;
        // 0x1b7e08: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e04) {
            ctx->pc = 0x1B7E2Cu;
            goto label_1b7e2c;
        }
    }
    ctx->pc = 0x1B7E0Cu;
    // 0x1b7e0c: 0x26230004  addiu       $v1, $s1, 0x4
    ctx->pc = 0x1b7e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b7e10: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x1b7e10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1b7e14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7E14u;
    {
        const bool branch_taken_0x1b7e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E14u;
        // 0x1b7e18: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e14) {
            ctx->pc = 0x1B7E2Cu;
            goto label_1b7e2c;
        }
    }
    ctx->pc = 0x1B7E1Cu;
    // 0x1b7e1c: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x1b7e1cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7e20: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1b7e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1b7e24: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x1b7e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x1b7e28: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1b7e28u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_1b7e2c:
    // 0x1b7e2c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1b7e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b7e30: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B7E30u;
    {
        const bool branch_taken_0x1b7e30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E30u;
        // 0x1b7e34: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e30) {
            ctx->pc = 0x1B7E44u;
            goto label_1b7e44;
        }
    }
    ctx->pc = 0x1B7E38u;
    // 0x1b7e38: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x1b7e38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1b7e3c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1B7E3Cu;
    {
        const bool branch_taken_0x1b7e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E3Cu;
        // 0x1b7e40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e3c) {
            ctx->pc = 0x1B7DE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7de0;
        }
    }
    ctx->pc = 0x1B7E44u;
label_1b7e44:
    // 0x1b7e44: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B7E44u;
    {
        const bool branch_taken_0x1b7e44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E44u;
        // 0x1b7e48: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e44) {
            ctx->pc = 0x1B7E68u;
            goto label_1b7e68;
        }
    }
    ctx->pc = 0x1B7E4Cu;
    // 0x1b7e4c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b7e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b7e50: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7E50u;
    {
        const bool branch_taken_0x1b7e50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B7E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E50u;
        // 0x1b7e54: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e50) {
            ctx->pc = 0x1B7E68u;
            goto label_1b7e68;
        }
    }
    ctx->pc = 0x1B7E58u;
    // 0x1b7e58: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7E58u;
    {
        const bool branch_taken_0x1b7e58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B7E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E58u;
        // 0x1b7e5c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e58) {
            ctx->pc = 0x1B7E68u;
            goto label_1b7e68;
        }
    }
    ctx->pc = 0x1B7E60u;
    // 0x1b7e60: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7E60u;
    {
        const bool branch_taken_0x1b7e60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E60u;
        // 0x1b7e64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e60) {
            ctx->pc = 0x1B7E70u;
            goto label_1b7e70;
        }
    }
    ctx->pc = 0x1B7E68u;
label_1b7e68:
    // 0x1b7e68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b7e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7e6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b7e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b7e70:
    // 0x1b7e70: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B7E70u;
    {
        const bool branch_taken_0x1b7e70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B7E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E70u;
        // 0x1b7e74: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e70) {
            ctx->pc = 0x1B7E90u;
            goto label_1b7e90;
        }
    }
    ctx->pc = 0x1B7E78u;
    // 0x1b7e78: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B7E78u;
    {
        const bool branch_taken_0x1b7e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E78u;
        // 0x1b7e7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e78) {
            ctx->pc = 0x1B7EA0u;
            goto label_1b7ea0;
        }
    }
    ctx->pc = 0x1B7E80u;
    // 0x1b7e80: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B7E80u;
    SET_GPR_U32(ctx, 31, 0x1B7E88u);
    ctx->pc = 0x1B7E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7E80u;
    // 0x1b7e84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B7E80u, 0x1B7E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7E88u;
label_1b7e88:
    // 0x1b7e88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7E88u;
    {
        const bool branch_taken_0x1b7e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E88u;
        // 0x1b7e8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e88) {
            ctx->pc = 0x1B7EA0u;
            goto label_1b7ea0;
        }
    }
    ctx->pc = 0x1B7E90u;
label_1b7e90:
    // 0x1b7e90: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B7E90u;
    {
        const bool branch_taken_0x1b7e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E90u;
        // 0x1b7e94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e90) {
            ctx->pc = 0x1B7EA4u;
            goto label_1b7ea4;
        }
    }
    ctx->pc = 0x1B7E98u;
    // 0x1b7e98: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B7E98u;
    SET_GPR_U32(ctx, 31, 0x1B7EA0u);
    ctx->pc = 0x1B7E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7E98u;
    // 0x1b7e9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B7E98u, 0x1B7EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7EA0u;
label_1b7ea0:
    // 0x1b7ea0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b7ea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b7ea4:
    // 0x1b7ea4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1b7ea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b7ea8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1b7ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b7eac: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1b7eacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b7eb0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1b7eb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7eb4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1b7eb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b7eb8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b7eb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b7ebc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1b7ebcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7ec0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1b7ec0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7ec4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b7ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7EC8u;
        // 0x1b7ecc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7ED0u;
}
