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

// Function: FUN_007f0cd8
// Address: 0x7f0cd8 - 0x7f0e40
void FUN_007f0cd8_0x7f0cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f0cd8_0x7f0cd8");
#endif

    switch (ctx->pc) {
        case 0x7f0d24u: goto label_7f0d24;
        case 0x7f0d34u: goto label_7f0d34;
        case 0x7f0d4cu: goto label_7f0d4c;
        case 0x7f0d70u: goto label_7f0d70;
        case 0x7f0d90u: goto label_7f0d90;
        case 0x7f0da8u: goto label_7f0da8;
        case 0x7f0de4u: goto label_7f0de4;
        case 0x7f0df0u: goto label_7f0df0;
        case 0x7f0e28u: goto label_7f0e28;
        default: break;
    }

    ctx->pc = 0x7f0cd8u;

    // 0x7f0cd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f0cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f0cdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f0cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f0ce0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f0ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f0ce4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f0ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0ce8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f0ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f0cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f0cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f0cf0: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f0cf0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f0cf4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7f0cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7f0cf8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x7F0CF8u;
    {
        const bool branch_taken_0x7f0cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0CF8u;
        // 0x7f0cfc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0cf8) {
            ctx->pc = 0x7F0DACu;
            goto label_7f0dac;
        }
    }
    ctx->pc = 0x7F0D00u;
    // 0x7f0d00: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x7f0d00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f0d04: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x7f0d04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f0d08: 0x10520028  beq         $v0, $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x7F0D08u;
    {
        const bool branch_taken_0x7f0d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x7f0d08) {
            ctx->pc = 0x7F0DACu;
            goto label_7f0dac;
        }
    }
    ctx->pc = 0x7F0D10u;
    // 0x7f0d10: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x7f0d10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f0d14: 0x10520025  beq         $v0, $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x7F0D14u;
    {
        const bool branch_taken_0x7f0d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x7f0d14) {
            ctx->pc = 0x7F0DACu;
            goto label_7f0dac;
        }
    }
    ctx->pc = 0x7F0D1Cu;
    // 0x7f0d1c: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7F0D1Cu;
    SET_GPR_U32(ctx, 31, 0x7F0D24u);
    ctx->pc = 0x7F0D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0D1Cu;
    // 0x7f0d20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7F0D1Cu, 0x7F0D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0D24u;
label_7f0d24:
    // 0x7f0d24: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f0d24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0d28: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7f0d28u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f0d2c: 0xc1fafe6  jal         func_7EBF98
    ctx->pc = 0x7F0D2Cu;
    SET_GPR_U32(ctx, 31, 0x7F0D34u);
    ctx->pc = 0x7F0D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0D2Cu;
    // 0x7f0d30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBF98u, 0x7F0D2Cu, 0x7F0D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0D34u;
label_7f0d34:
    // 0x7f0d34: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7f0d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7f0d38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F0D38u;
    {
        const bool branch_taken_0x7f0d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0D38u;
        // 0x7f0d3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0d38) {
            ctx->pc = 0x7F0D4Cu;
            goto label_7f0d4c;
        }
    }
    ctx->pc = 0x7F0D40u;
    // 0x7f0d40: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7f0d40u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f0d44: 0xc1fa7ba  jal         func_7E9EE8
    ctx->pc = 0x7F0D44u;
    SET_GPR_U32(ctx, 31, 0x7F0D4Cu);
    ctx->pc = 0x7F0D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0D44u;
    // 0x7f0d48: 0x86060004  lh          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9EE8u, 0x7F0D44u, 0x7F0D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0D4Cu;
label_7f0d4c:
    // 0x7f0d4c: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x7f0d4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f0d50: 0x50520012  beql        $v0, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x7F0D50u;
    {
        const bool branch_taken_0x7f0d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x7f0d50) {
            ctx->pc = 0x7F0D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0D50u;
            // 0x7f0d54: 0x86050006  lh          $a1, 0x6($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0D9Cu;
            goto label_7f0d9c;
        }
    }
    ctx->pc = 0x7F0D58u;
    // 0x7f0d58: 0x8602000e  lh          $v0, 0xE($s0)
    ctx->pc = 0x7f0d58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7f0d5c: 0x1052000e  beq         $v0, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x7F0D5Cu;
    {
        const bool branch_taken_0x7f0d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x7F0D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0D5Cu;
        // 0x7f0d60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0d5c) {
            ctx->pc = 0x7F0D98u;
            goto label_7f0d98;
        }
    }
    ctx->pc = 0x7F0D64u;
    // 0x7f0d64: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7f0d64u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f0d68: 0xc1fb166  jal         func_7EC598
    ctx->pc = 0x7F0D68u;
    SET_GPR_U32(ctx, 31, 0x7F0D70u);
    ctx->pc = 0x7F0D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0D68u;
    // 0x7f0d6c: 0x86060004  lh          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC598u, 0x7F0D68u, 0x7F0D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0D70u;
label_7f0d70:
    // 0x7f0d70: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7F0D70u;
    {
        const bool branch_taken_0x7f0d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f0d70) {
            ctx->pc = 0x7F0D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0D70u;
            // 0x7f0d74: 0x86050006  lh          $a1, 0x6($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0D9Cu;
            goto label_7f0d9c;
        }
    }
    ctx->pc = 0x7F0D78u;
    // 0x7f0d78: 0x8607000e  lh          $a3, 0xE($s0)
    ctx->pc = 0x7f0d78u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7f0d7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f0d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0d80: 0x8608000c  lh          $t0, 0xC($s0)
    ctx->pc = 0x7f0d80u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f0d84: 0x26050006  addiu       $a1, $s0, 0x6
    ctx->pc = 0x7f0d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x7f0d88: 0xc1fb980  jal         func_7EE600
    ctx->pc = 0x7F0D88u;
    SET_GPR_U32(ctx, 31, 0x7F0D90u);
    ctx->pc = 0x7F0D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0D88u;
    // 0x7f0d8c: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE600u, 0x7F0D88u, 0x7F0D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0D90u;
label_7f0d90:
    // 0x7f0d90: 0xa612000e  sh          $s2, 0xE($s0)
    ctx->pc = 0x7f0d90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 18));
    // 0x7f0d94: 0xa612000c  sh          $s2, 0xC($s0)
    ctx->pc = 0x7f0d94u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 18));
label_7f0d98:
    // 0x7f0d98: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7f0d98u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_7f0d9c:
    // 0x7f0d9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f0d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0da0: 0xc1fb050  jal         func_7EC140
    ctx->pc = 0x7F0DA0u;
    SET_GPR_U32(ctx, 31, 0x7F0DA8u);
    ctx->pc = 0x7F0DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0DA0u;
    // 0x7f0da4: 0x86060004  lh          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC140u, 0x7F0DA0u, 0x7F0DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0DA8u;
label_7f0da8:
    // 0x7f0da8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f0da8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f0dac:
    // 0x7f0dac: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x7F0DACu;
    {
        const bool branch_taken_0x7f0dac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0DACu;
        // 0x7f0db0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0dac) {
            ctx->pc = 0x7F0DE8u;
            goto label_7f0de8;
        }
    }
    ctx->pc = 0x7F0DB4u;
    // 0x7f0db4: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f0db4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f0db8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7f0db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7f0dbc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7F0DBCu;
    {
        const bool branch_taken_0x7f0dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0DBCu;
        // 0x7f0dc0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0dbc) {
            ctx->pc = 0x7F0DE8u;
            goto label_7f0de8;
        }
    }
    ctx->pc = 0x7F0DC4u;
    // 0x7f0dc4: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x7f0dc4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f0dc8: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F0DC8u;
    {
        const bool branch_taken_0x7f0dc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f0dc8) {
            ctx->pc = 0x7F0DE8u;
            goto label_7f0de8;
        }
    }
    ctx->pc = 0x7F0DD0u;
    // 0x7f0dd0: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x7f0dd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7f0dd4: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F0DD4u;
    {
        const bool branch_taken_0x7f0dd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f0dd4) {
            ctx->pc = 0x7F0DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0DD4u;
            // 0x7f0dd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0DE8u;
            goto label_7f0de8;
        }
    }
    ctx->pc = 0x7F0DDCu;
    // 0x7f0ddc: 0xc1fb7ba  jal         func_7EDEE8
    ctx->pc = 0x7F0DDCu;
    SET_GPR_U32(ctx, 31, 0x7F0DE4u);
    ctx->pc = 0x7F0DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0DDCu;
    // 0x7f0de0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDEE8u, 0x7F0DDCu, 0x7F0DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0DE4u;
label_7f0de4:
    // 0x7f0de4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f0de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f0de8:
    // 0x7f0de8: 0xc1fc46c  jal         func_7F11B0
    ctx->pc = 0x7F0DE8u;
    SET_GPR_U32(ctx, 31, 0x7F0DF0u);
    ctx->pc = 0x7F0DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0DE8u;
    // 0x7f0dec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F11B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F11B0u, 0x7F0DE8u, 0x7F0DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0DF0u;
label_7f0df0:
    // 0x7f0df0: 0x5220000e  beql        $s1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7F0DF0u;
    {
        const bool branch_taken_0x7f0df0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f0df0) {
            ctx->pc = 0x7F0DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0DF0u;
            // 0x7f0df4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0E2Cu;
            goto label_7f0e2c;
        }
    }
    ctx->pc = 0x7F0DF8u;
    // 0x7f0df8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f0df8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f0dfc: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7f0dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7f0e00: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F0E00u;
    {
        const bool branch_taken_0x7f0e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0E00u;
        // 0x7f0e04: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0e00) {
            ctx->pc = 0x7F0E28u;
            goto label_7f0e28;
        }
    }
    ctx->pc = 0x7F0E08u;
    // 0x7f0e08: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x7f0e08u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f0e0c: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F0E0Cu;
    {
        const bool branch_taken_0x7f0e0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f0e0c) {
            ctx->pc = 0x7F0E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0E0Cu;
            // 0x7f0e10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0E2Cu;
            goto label_7f0e2c;
        }
    }
    ctx->pc = 0x7F0E14u;
    // 0x7f0e14: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x7f0e14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7f0e18: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F0E18u;
    {
        const bool branch_taken_0x7f0e18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F0E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0E18u;
        // 0x7f0e1c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0e18) {
            ctx->pc = 0x7F0E2Cu;
            goto label_7f0e2c;
        }
    }
    ctx->pc = 0x7F0E20u;
    // 0x7f0e20: 0xc1fb7d6  jal         func_7EDF58
    ctx->pc = 0x7F0E20u;
    SET_GPR_U32(ctx, 31, 0x7F0E28u);
    ctx->pc = 0x7F0E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0E20u;
    // 0x7f0e24: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDF58u, 0x7F0E20u, 0x7F0E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0E28u;
label_7f0e28:
    // 0x7f0e28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f0e28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7f0e2c:
    // 0x7f0e2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f0e2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f0e30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f0e30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f0e34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f0e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f0e38: 0x3e00008  jr          $ra
    ctx->pc = 0x7F0E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F0E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0E38u;
        // 0x7f0e3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F0E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F0E40u;
}
