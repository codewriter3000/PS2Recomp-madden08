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

// Function: FUN_007e8cd0
// Address: 0x7e8cd0 - 0x7e8ef8
void FUN_007e8cd0_0x7e8cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e8cd0_0x7e8cd0");
#endif

    switch (ctx->pc) {
        case 0x7e8cf4u: goto label_7e8cf4;
        case 0x7e8d58u: goto label_7e8d58;
        case 0x7e8d90u: goto label_7e8d90;
        case 0x7e8de8u: goto label_7e8de8;
        default: break;
    }

    ctx->pc = 0x7e8cd0u;

    // 0x7e8cd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7e8cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7e8cd4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7e8cd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e8cd8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7e8cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7e8cdc: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7e8cdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7e8ce0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7e8ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7e8ce4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e8ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8ce8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7e8ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7e8cec: 0xc1f9fde  jal         func_7E7F78
    ctx->pc = 0x7E8CECu;
    SET_GPR_U32(ctx, 31, 0x7E8CF4u);
    ctx->pc = 0x7E8CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E8CECu;
    // 0x7e8cf0: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E8CECu, 0x7E8CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E8CF4u;
label_7e8cf4:
    // 0x7e8cf4: 0x8e180044  lw          $t8, 0x44($s0)
    ctx->pc = 0x7e8cf4u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7e8cf8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e8cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8cfc: 0x98102a  slt         $v0, $a0, $t8
    ctx->pc = 0x7e8cfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 24)) ? 1 : 0);
    // 0x7e8d00: 0x50400079  beql        $v0, $zero, . + 4 + (0x79 << 2)
    ctx->pc = 0x7E8D00u;
    {
        const bool branch_taken_0x7e8d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e8d00) {
            ctx->pc = 0x7E8D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8D00u;
            // 0x7e8d04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8EE8u;
            goto label_7e8ee8;
        }
    }
    ctx->pc = 0x7E8D08u;
    // 0x7e8d08: 0x6200003  bltz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E8D08u;
    {
        const bool branch_taken_0x7e8d08 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x7E8D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8D08u;
        // 0x7e8d0c: 0x24190001  addiu       $t9, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8d08) {
            ctx->pc = 0x7E8D18u;
            goto label_7e8d18;
        }
    }
    ctx->pc = 0x7E8D10u;
    // 0x7e8d10: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E8D10u;
    {
        const bool branch_taken_0x7e8d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8D10u;
        // 0x7e8d14: 0x220682d  daddu       $t5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8d10) {
            ctx->pc = 0x7E8D20u;
            goto label_7e8d20;
        }
    }
    ctx->pc = 0x7E8D18u;
label_7e8d18:
    // 0x7e8d18: 0x116823  negu        $t5, $s1
    ctx->pc = 0x7e8d18u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    // 0x7e8d1c: 0x2419ffff  addiu       $t9, $zero, -0x1
    ctx->pc = 0x7e8d1cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7e8d20:
    // 0x7e8d20: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x7e8d20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8d24: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x7e8d24u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8d28: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x7E8D28u;
    {
        const bool branch_taken_0x7e8d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8D28u;
        // 0x7e8d2c: 0x25adffff  addiu       $t5, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8d28) {
            ctx->pc = 0x7E8EE4u;
            goto label_7e8ee4;
        }
    }
    ctx->pc = 0x7E8D30u;
    // 0x7e8d30: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x7e8d30u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8d34: 0x1394821  addu        $t1, $t1, $t9
    ctx->pc = 0x7e8d34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 25)));
    // 0x7e8d38: 0x138102a  slt         $v0, $t1, $t8
    ctx->pc = 0x7e8d38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 24)) ? 1 : 0);
    // 0x7e8d3c: 0x5040006a  beql        $v0, $zero, . + 4 + (0x6A << 2)
    ctx->pc = 0x7E8D3Cu;
    {
        const bool branch_taken_0x7e8d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e8d3c) {
            ctx->pc = 0x7E8D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8D3Cu;
            // 0x7e8d40: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8EE8u;
            goto label_7e8ee8;
        }
    }
    ctx->pc = 0x7E8D44u;
    // 0x7e8d44: 0x5200067  bltz        $t1, . + 4 + (0x67 << 2)
    ctx->pc = 0x7E8D44u;
    {
        const bool branch_taken_0x7e8d44 = (GPR_S32(ctx, 9) < 0);
        ctx->pc = 0x7E8D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8D44u;
        // 0x7e8d48: 0x24110014  addiu       $s1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8d44) {
            ctx->pc = 0x7E8EE4u;
            goto label_7e8ee4;
        }
    }
    ctx->pc = 0x7E8D4Cu;
    // 0x7e8d4c: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x7e8d4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7e8d50: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x7e8d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x7e8d54: 0x0  nop
    ctx->pc = 0x7e8d54u;
    // NOP
label_7e8d58:
    // 0x7e8d58: 0x14490003  bne         $v0, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E8D58u;
    {
        const bool branch_taken_0x7e8d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x7e8d58) {
            ctx->pc = 0x7E8D68u;
            goto label_7e8d68;
        }
    }
    ctx->pc = 0x7E8D60u;
    // 0x7e8d60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E8D60u;
    {
        const bool branch_taken_0x7e8d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8D60u;
        // 0x7e8d64: 0xae0b003c  sw          $t3, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8d60) {
            ctx->pc = 0x7E8D70u;
            goto label_7e8d70;
        }
    }
    ctx->pc = 0x7E8D68u;
label_7e8d68:
    // 0x7e8d68: 0x504b0001  beql        $v0, $t3, . + 4 + (0x1 << 2)
    ctx->pc = 0x7E8D68u;
    {
        const bool branch_taken_0x7e8d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 11));
        if (branch_taken_0x7e8d68) {
            ctx->pc = 0x7E8D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8D68u;
            // 0x7e8d6c: 0xae09003c  sw          $t1, 0x3C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8D70u;
            goto label_7e8d70;
        }
    }
    ctx->pc = 0x7E8D70u;
label_7e8d70:
    // 0x7e8d70: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x7e8d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x7e8d74: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7e8d74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8d78: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7E8D78u;
    {
        const bool branch_taken_0x7e8d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8D78u;
        // 0x7e8d7c: 0x25afffff  addiu       $t7, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8d78) {
            ctx->pc = 0x7E8DD0u;
            goto label_7e8dd0;
        }
    }
    ctx->pc = 0x7E8D80u;
    // 0x7e8d80: 0x12e6018  mult        $t4, $t1, $t6
    ctx->pc = 0x7e8d80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x7e8d84: 0x16e5018  mult        $t2, $t3, $t6
    ctx->pc = 0x7e8d84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x7e8d88: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e8d88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8d8c: 0x0  nop
    ctx->pc = 0x7e8d8cu;
    // NOP
label_7e8d90:
    // 0x7e8d90: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x7e8d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x7e8d94: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x7e8d94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7e8d98: 0xe23021  addu        $a2, $a3, $v0
    ctx->pc = 0x7e8d98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7e8d9c: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x7e8d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x7e8da0: 0xac1821  addu        $v1, $a1, $t4
    ctx->pc = 0x7e8da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x7e8da4: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E8DA4u;
    {
        const bool branch_taken_0x7e8da4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x7E8DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8DA4u;
        // 0x7e8da8: 0xaa1021  addu        $v0, $a1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8da4) {
            ctx->pc = 0x7E8DB4u;
            goto label_7e8db4;
        }
    }
    ctx->pc = 0x7E8DACu;
    // 0x7e8dac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E8DACu;
    {
        const bool branch_taken_0x7e8dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8DACu;
        // 0x7e8db0: 0xacc2001c  sw          $v0, 0x1C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8dac) {
            ctx->pc = 0x7E8DBCu;
            goto label_7e8dbc;
        }
    }
    ctx->pc = 0x7E8DB4u;
label_7e8db4:
    // 0x7e8db4: 0x50820001  beql        $a0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7E8DB4u;
    {
        const bool branch_taken_0x7e8db4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e8db4) {
            ctx->pc = 0x7E8DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8DB4u;
            // 0x7e8db8: 0xacc3001c  sw          $v1, 0x1C($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8DBCu;
            goto label_7e8dbc;
        }
    }
    ctx->pc = 0x7E8DBCu;
label_7e8dbc:
    // 0x7e8dbc: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x7e8dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x7e8dc0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7e8dc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7e8dc4: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x7e8dc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e8dc8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x7E8DC8u;
    {
        const bool branch_taken_0x7e8dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8DC8u;
        // 0x7e8dcc: 0x24e70034  addiu       $a3, $a3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8dc8) {
            ctx->pc = 0x7E8D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8d90;
        }
    }
    ctx->pc = 0x7E8DD0u;
label_7e8dd0:
    // 0x7e8dd0: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x7e8dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x7e8dd4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7E8DD4u;
    {
        const bool branch_taken_0x7e8dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8DD4u;
        // 0x7e8dd8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8dd4) {
            ctx->pc = 0x7E8E28u;
            goto label_7e8e28;
        }
    }
    ctx->pc = 0x7E8DDCu;
    // 0x7e8ddc: 0x12e6018  mult        $t4, $t1, $t6
    ctx->pc = 0x7e8ddcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x7e8de0: 0x16e5018  mult        $t2, $t3, $t6
    ctx->pc = 0x7e8de0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x7e8de4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e8de4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e8de8:
    // 0x7e8de8: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x7e8de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x7e8dec: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x7e8decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7e8df0: 0xe23021  addu        $a2, $a3, $v0
    ctx->pc = 0x7e8df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7e8df4: 0x8cc40018  lw          $a0, 0x18($a2)
    ctx->pc = 0x7e8df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x7e8df8: 0xac1821  addu        $v1, $a1, $t4
    ctx->pc = 0x7e8df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x7e8dfc: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E8DFCu;
    {
        const bool branch_taken_0x7e8dfc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x7E8E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8DFCu;
        // 0x7e8e00: 0xaa1021  addu        $v0, $a1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8dfc) {
            ctx->pc = 0x7E8E0Cu;
            goto label_7e8e0c;
        }
    }
    ctx->pc = 0x7E8E04u;
    // 0x7e8e04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E8E04u;
    {
        const bool branch_taken_0x7e8e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8E04u;
        // 0x7e8e08: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8e04) {
            ctx->pc = 0x7E8E14u;
            goto label_7e8e14;
        }
    }
    ctx->pc = 0x7E8E0Cu;
label_7e8e0c:
    // 0x7e8e0c: 0x50820001  beql        $a0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7E8E0Cu;
    {
        const bool branch_taken_0x7e8e0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e8e0c) {
            ctx->pc = 0x7E8E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8E0Cu;
            // 0x7e8e10: 0xacc30018  sw          $v1, 0x18($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8E14u;
            goto label_7e8e14;
        }
    }
    ctx->pc = 0x7E8E14u;
label_7e8e14:
    // 0x7e8e14: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x7e8e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x7e8e18: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7e8e18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7e8e1c: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x7e8e1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e8e20: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x7E8E20u;
    {
        const bool branch_taken_0x7e8e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8E20u;
        // 0x7e8e24: 0x24e70028  addiu       $a3, $a3, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8e20) {
            ctx->pc = 0x7E8DE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8de8;
        }
    }
    ctx->pc = 0x7E8E28u;
label_7e8e28:
    // 0x7e8e28: 0x1312018  mult        $a0, $t1, $s1
    ctx->pc = 0x7e8e28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7e8e2c: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x7e8e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7e8e30: 0x1712818  mult        $a1, $t3, $s1
    ctx->pc = 0x7e8e30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7e8e34: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x7e8e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8e38: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x7e8e38u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8e3c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7e8e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7e8e40: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x7e8e40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7e8e44: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x7e8e44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7e8e48: 0x6887000f  ldl         $a3, 0xF($a0)
    ctx->pc = 0x7e8e48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7e8e4c: 0x6c870008  ldr         $a3, 0x8($a0)
    ctx->pc = 0x7e8e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7e8e50: 0x8c880010  lw          $t0, 0x10($a0)
    ctx->pc = 0x7e8e50u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7e8e54: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x7e8e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e8e58: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x7e8e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e8e5c: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x7e8e5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e8e60: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x7e8e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e8e64: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x7e8e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7e8e68: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x7e8e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x7e8e6c: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x7e8e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7e8e70: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x7e8e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7e8e74: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x7e8e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7e8e78: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x7e8e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7e8e7c: 0x8c680010  lw          $t0, 0x10($v1)
    ctx->pc = 0x7e8e7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7e8e80: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x7e8e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e8e84: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x7e8e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e8e88: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x7e8e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e8e8c: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x7e8e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e8e90: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x7e8e90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
    // 0x7e8e94: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x7e8e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7e8e98: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7e8e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7e8e9c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x7e8e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7e8ea0: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x7e8ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7e8ea4: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x7e8ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7e8ea8: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x7e8ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7e8eac: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x7e8eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e8eb0: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x7e8eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e8eb4: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x7e8eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e8eb8: 0xb0a3000f  sdl         $v1, 0xF($a1)
    ctx->pc = 0x7e8eb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e8ebc: 0xb4a30008  sdr         $v1, 0x8($a1)
    ctx->pc = 0x7e8ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e8ec0: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E8EC0u;
    {
        const bool branch_taken_0x7e8ec0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8EC0u;
        // 0x7e8ec4: 0xaca40010  sw          $a0, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8ec0) {
            ctx->pc = 0x7E8EE4u;
            goto label_7e8ee4;
        }
    }
    ctx->pc = 0x7E8EC8u;
    // 0x7e8ec8: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x7e8ec8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8ecc: 0x1394821  addu        $t1, $t1, $t9
    ctx->pc = 0x7e8eccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 25)));
    // 0x7e8ed0: 0x138102a  slt         $v0, $t1, $t8
    ctx->pc = 0x7e8ed0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 24)) ? 1 : 0);
    // 0x7e8ed4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E8ED4u;
    {
        const bool branch_taken_0x7e8ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e8ed4) {
            ctx->pc = 0x7E8ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8ED4u;
            // 0x7e8ed8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8EE8u;
            goto label_7e8ee8;
        }
    }
    ctx->pc = 0x7E8EDCu;
    // 0x7e8edc: 0x523ff9e  bgezl       $t1, . + 4 + (-0x62 << 2)
    ctx->pc = 0x7E8EDCu;
    {
        const bool branch_taken_0x7e8edc = (GPR_S32(ctx, 9) >= 0);
        if (branch_taken_0x7e8edc) {
            ctx->pc = 0x7E8EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8EDCu;
            // 0x7e8ee0: 0x8e02003c  lw          $v0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8D58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8d58;
        }
    }
    ctx->pc = 0x7E8EE4u;
label_7e8ee4:
    // 0x7e8ee4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7e8ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7e8ee8:
    // 0x7e8ee8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7e8ee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e8eec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7e8eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e8ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8EF0u;
        // 0x7e8ef4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8EF8u;
}
