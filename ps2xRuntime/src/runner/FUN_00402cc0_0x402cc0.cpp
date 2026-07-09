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

// Function: FUN_00402cc0
// Address: 0x402cc0 - 0x402e78
void FUN_00402cc0_0x402cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00402cc0_0x402cc0");
#endif

    switch (ctx->pc) {
        case 0x402d08u: goto label_402d08;
        case 0x402d20u: goto label_402d20;
        case 0x402d50u: goto label_402d50;
        case 0x402d60u: goto label_402d60;
        case 0x402d74u: goto label_402d74;
        case 0x402d84u: goto label_402d84;
        case 0x402dbcu: goto label_402dbc;
        case 0x402de8u: goto label_402de8;
        case 0x402e20u: goto label_402e20;
        default: break;
    }

    ctx->pc = 0x402cc0u;

    // 0x402cc0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x402cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x402cc4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x402cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x402cc8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x402cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x402ccc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x402cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402cd0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x402cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x402cd4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x402cd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402cd8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x402cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x402cdc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x402cdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402ce0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x402ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x402ce4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x402ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x402ce8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x402CE8u;
    {
        const bool branch_taken_0x402ce8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x402CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402CE8u;
        // 0x402cec: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402ce8) {
            ctx->pc = 0x402CF8u;
            goto label_402cf8;
        }
    }
    ctx->pc = 0x402CF0u;
    // 0x402cf0: 0x1e600003  bgtz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x402CF0u;
    {
        const bool branch_taken_0x402cf0 = (GPR_S32(ctx, 19) > 0);
        if (branch_taken_0x402cf0) {
            ctx->pc = 0x402D00u;
            goto label_402d00;
        }
    }
    ctx->pc = 0x402CF8u;
label_402cf8:
    // 0x402cf8: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x402CF8u;
    {
        const bool branch_taken_0x402cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402CF8u;
        // 0x402cfc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402cf8) {
            ctx->pc = 0x402E54u;
            goto label_402e54;
        }
    }
    ctx->pc = 0x402D00u;
label_402d00:
    // 0x402d00: 0xc1008ae  jal         func_4022B8
    ctx->pc = 0x402D00u;
    SET_GPR_U32(ctx, 31, 0x402D08u);
    ctx->pc = 0x4022B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4022B8u, 0x402D00u, 0x402D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x402D08u;
label_402d08:
    // 0x402d08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x402d08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402d0c: 0x10600040  beqz        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x402D0Cu;
    {
        const bool branch_taken_0x402d0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x402D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402D0Cu;
        // 0x402d10: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402d0c) {
            ctx->pc = 0x402E10u;
            goto label_402e10;
        }
    }
    ctx->pc = 0x402D14u;
    // 0x402d14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x402D14u;
    {
        const bool branch_taken_0x402d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402D14u;
        // 0x402d18: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402d14) {
            ctx->pc = 0x402D28u;
            goto label_402d28;
        }
    }
    ctx->pc = 0x402D1Cu;
    // 0x402d1c: 0x0  nop
    ctx->pc = 0x402d1cu;
    // NOP
label_402d20:
    // 0x402d20: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x402d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x402d24: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x402d24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_402d28:
    // 0x402d28: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x402d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x402d2c: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x402d2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x402d30: 0x0  nop
    ctx->pc = 0x402d30u;
    // NOP
    // 0x402d34: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x402D34u;
    {
        const bool branch_taken_0x402d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x402D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402D34u;
        // 0x402d38: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402d34) {
            ctx->pc = 0x402D20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402d20;
        }
    }
    ctx->pc = 0x402D3Cu;
    // 0x402d3c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x402d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x402d40: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x402d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402d44: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x402d44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x402d48: 0xc10094a  jal         func_402528
    ctx->pc = 0x402D48u;
    SET_GPR_U32(ctx, 31, 0x402D50u);
    ctx->pc = 0x402D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x402D48u;
    // 0x402d4c: 0x2415003c  addiu       $s5, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402528u, 0x402D48u, 0x402D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x402D50u;
label_402d50:
    // 0x402d50: 0x24140026  addiu       $s4, $zero, 0x26
    ctx->pc = 0x402d50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x402d54: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x402D54u;
    {
        const bool branch_taken_0x402d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402D54u;
        // 0x402d58: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402d54) {
            ctx->pc = 0x402D90u;
            goto label_402d90;
        }
    }
    ctx->pc = 0x402D5Cu;
    // 0x402d5c: 0x0  nop
    ctx->pc = 0x402d5cu;
    // NOP
label_402d60:
    // 0x402d60: 0x54740007  bnel        $v1, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x402D60u;
    {
        const bool branch_taken_0x402d60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x402d60) {
            ctx->pc = 0x402D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402D60u;
            // 0x402d64: 0xa2050000  sb          $a1, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402D80u;
            goto label_402d80;
        }
    }
    ctx->pc = 0x402D68u;
    // 0x402d68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x402d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402d6c: 0xc100832  jal         func_4020C8
    ctx->pc = 0x402D6Cu;
    SET_GPR_U32(ctx, 31, 0x402D74u);
    ctx->pc = 0x402D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x402D6Cu;
    // 0x402d70: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4020C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4020C8u, 0x402D6Cu, 0x402D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x402D74u;
label_402d74:
    // 0x402d74: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x402d74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x402d78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x402D78u;
    {
        const bool branch_taken_0x402d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402D78u;
        // 0x402d7c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402d78) {
            ctx->pc = 0x402D8Cu;
            goto label_402d8c;
        }
    }
    ctx->pc = 0x402D80u;
label_402d80:
    // 0x402d80: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x402d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_402d84:
    // 0x402d84: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x402d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x402d88: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x402d88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_402d8c:
    // 0x402d8c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x402d8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_402d90:
    // 0x402d90: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x402d90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x402d94: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x402D94u;
    {
        const bool branch_taken_0x402d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x402D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402D94u;
        // 0x402d98: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402d94) {
            ctx->pc = 0x402DECu;
            goto label_402dec;
        }
    }
    ctx->pc = 0x402D9Cu;
    // 0x402d9c: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x402d9cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x402da0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x402da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x402da4: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x402DA4u;
    {
        const bool branch_taken_0x402da4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x402DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402DA4u;
        // 0x402da8: 0x2a420002  slti        $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x402da4) {
            ctx->pc = 0x402DF0u;
            goto label_402df0;
        }
    }
    ctx->pc = 0x402DACu;
    // 0x402dac: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x402DACu;
    {
        const bool branch_taken_0x402dac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x402dac) {
            ctx->pc = 0x402DD4u;
            goto label_402dd4;
        }
    }
    ctx->pc = 0x402DB4u;
    // 0x402db4: 0xc100960  jal         func_402580
    ctx->pc = 0x402DB4u;
    SET_GPR_U32(ctx, 31, 0x402DBCu);
    ctx->pc = 0x402DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x402DB4u;
    // 0x402db8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402580u, 0x402DB4u, 0x402DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x402DBCu;
label_402dbc:
    // 0x402dbc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x402DBCu;
    {
        const bool branch_taken_0x402dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x402DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402DBCu;
        // 0x402dc0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402dbc) {
            ctx->pc = 0x402DECu;
            goto label_402dec;
        }
    }
    ctx->pc = 0x402DC4u;
    // 0x402dc4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x402dc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x402dc8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x402dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x402dcc: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x402DCCu;
    {
        const bool branch_taken_0x402dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402DCCu;
        // 0x402dd0: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402dcc) {
            ctx->pc = 0x402D84u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402d84;
        }
    }
    ctx->pc = 0x402DD4u;
label_402dd4:
    // 0x402dd4: 0x1475ffe2  bne         $v1, $s5, . + 4 + (-0x1E << 2)
    ctx->pc = 0x402DD4u;
    {
        const bool branch_taken_0x402dd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x402DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402DD4u;
        // 0x402dd8: 0x2a420002  slti        $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x402dd4) {
            ctx->pc = 0x402D60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402d60;
        }
    }
    ctx->pc = 0x402DDCu;
    // 0x402ddc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x402DDCu;
    {
        const bool branch_taken_0x402ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x402ddc) {
            ctx->pc = 0x402DF0u;
            goto label_402df0;
        }
    }
    ctx->pc = 0x402DE4u;
    // 0x402de4: 0x0  nop
    ctx->pc = 0x402de4u;
    // NOP
label_402de8:
    // 0x402de8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x402de8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_402dec:
    // 0x402dec: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x402decu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
label_402df0:
    // 0x402df0: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x402DF0u;
    {
        const bool branch_taken_0x402df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x402df0) {
            ctx->pc = 0x402DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402DF0u;
            // 0x402df4: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402E50u;
            goto label_402e50;
        }
    }
    ctx->pc = 0x402DF8u;
    // 0x402df8: 0x9202ffff  lbu         $v0, -0x1($s0)
    ctx->pc = 0x402df8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967295)));
    // 0x402dfc: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x402dfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x402e00: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x402E00u;
    {
        const bool branch_taken_0x402e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x402e00) {
            ctx->pc = 0x402E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402E00u;
            // 0x402e04: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402DE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402de8;
        }
    }
    ctx->pc = 0x402E08u;
    // 0x402e08: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x402E08u;
    {
        const bool branch_taken_0x402e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402E08u;
        // 0x402e0c: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402e08) {
            ctx->pc = 0x402E50u;
            goto label_402e50;
        }
    }
    ctx->pc = 0x402E10u;
label_402e10:
    // 0x402e10: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x402E10u;
    {
        const bool branch_taken_0x402e10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x402E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402E10u;
        // 0x402e14: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402e10) {
            ctx->pc = 0x402E4Cu;
            goto label_402e4c;
        }
    }
    ctx->pc = 0x402E18u;
    // 0x402e18: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x402E18u;
    {
        const bool branch_taken_0x402e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402E18u;
        // 0x402e1c: 0x253102a  slt         $v0, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x402e18) {
            ctx->pc = 0x402E30u;
            goto label_402e30;
        }
    }
    ctx->pc = 0x402E20u;
label_402e20:
    // 0x402e20: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x402e20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x402e24: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x402e24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x402e28: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x402e28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x402e2c: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x402e2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_402e30:
    // 0x402e30: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x402E30u;
    {
        const bool branch_taken_0x402e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x402e30) {
            ctx->pc = 0x402E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402E30u;
            // 0x402e34: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402E50u;
            goto label_402e50;
        }
    }
    ctx->pc = 0x402E38u;
    // 0x402e38: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x402e38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x402e3c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x402E3Cu;
    {
        const bool branch_taken_0x402e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x402e3c) {
            ctx->pc = 0x402E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402E3Cu;
            // 0x402e40: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402e20;
        }
    }
    ctx->pc = 0x402E44u;
    // 0x402e44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x402E44u;
    {
        const bool branch_taken_0x402e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402E44u;
        // 0x402e48: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402e44) {
            ctx->pc = 0x402E50u;
            goto label_402e50;
        }
    }
    ctx->pc = 0x402E4Cu;
label_402e4c:
    // 0x402e4c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x402e4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_402e50:
    // 0x402e50: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x402e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_402e54:
    // 0x402e54: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x402e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x402e58: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x402e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x402e5c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x402e5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x402e60: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x402e60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x402e64: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x402e64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x402e68: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x402e68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x402e6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x402e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x402e70: 0x3e00008  jr          $ra
    ctx->pc = 0x402E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x402E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402E70u;
        // 0x402e74: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x402E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x402E78u;
}
