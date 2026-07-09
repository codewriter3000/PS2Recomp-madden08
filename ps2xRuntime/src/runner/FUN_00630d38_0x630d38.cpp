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

// Function: FUN_00630d38
// Address: 0x630d38 - 0x630f68
void FUN_00630d38_0x630d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00630d38_0x630d38");
#endif

    switch (ctx->pc) {
        case 0x630d58u: goto label_630d58;
        case 0x630d64u: goto label_630d64;
        case 0x630d74u: goto label_630d74;
        case 0x630d80u: goto label_630d80;
        case 0x630da0u: goto label_630da0;
        case 0x630db0u: goto label_630db0;
        case 0x630dc4u: goto label_630dc4;
        case 0x630dd4u: goto label_630dd4;
        case 0x630df8u: goto label_630df8;
        case 0x630e64u: goto label_630e64;
        case 0x630e8cu: goto label_630e8c;
        case 0x630e9cu: goto label_630e9c;
        case 0x630ea4u: goto label_630ea4;
        case 0x630ec4u: goto label_630ec4;
        case 0x630eccu: goto label_630ecc;
        case 0x630ef4u: goto label_630ef4;
        case 0x630f04u: goto label_630f04;
        case 0x630f18u: goto label_630f18;
        case 0x630f24u: goto label_630f24;
        case 0x630f38u: goto label_630f38;
        default: break;
    }

    ctx->pc = 0x630d38u;

    // 0x630d38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x630d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x630d3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x630d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x630d40: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x630d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x630d44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x630d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630d48: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x630d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x630d4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x630d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x630d50: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x630D50u;
    SET_GPR_U32(ctx, 31, 0x630D58u);
    ctx->pc = 0x630D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630D50u;
    // 0x630d54: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x630D50u, 0x630D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630D58u;
label_630d58:
    // 0x630d58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x630d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630d5c: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x630D5Cu;
    SET_GPR_U32(ctx, 31, 0x630D64u);
    ctx->pc = 0x630D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630D5Cu;
    // 0x630d60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x630D5Cu, 0x630D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630D64u;
label_630d64:
    // 0x630d64: 0x1040007a  beqz        $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x630D64u;
    {
        const bool branch_taken_0x630d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x630D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630D64u;
        // 0x630d68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630d64) {
            ctx->pc = 0x630F50u;
            goto label_630f50;
        }
    }
    ctx->pc = 0x630D6Cu;
    // 0x630d6c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x630D6Cu;
    SET_GPR_U32(ctx, 31, 0x630D74u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x630D6Cu, 0x630D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630D74u;
label_630d74:
    // 0x630d74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x630d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630d78: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x630D78u;
    SET_GPR_U32(ctx, 31, 0x630D80u);
    ctx->pc = 0x630D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630D78u;
    // 0x630d7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x630D78u, 0x630D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630D80u;
label_630d80:
    // 0x630d80: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x630d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x630d84: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x630D84u;
    {
        const bool branch_taken_0x630d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x630d84) {
            ctx->pc = 0x630D98u;
            goto label_630d98;
        }
    }
    ctx->pc = 0x630D8Cu;
    // 0x630d8c: 0x92020036  lbu         $v0, 0x36($s0)
    ctx->pc = 0x630d8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x630d90: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x630D90u;
    {
        const bool branch_taken_0x630d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x630D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630D90u;
        // 0x630d94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630d90) {
            ctx->pc = 0x630F50u;
            goto label_630f50;
        }
    }
    ctx->pc = 0x630D98u;
label_630d98:
    // 0x630d98: 0xc1548a6  jal         func_552298
    ctx->pc = 0x630D98u;
    SET_GPR_U32(ctx, 31, 0x630DA0u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x630D98u, 0x630DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630DA0u;
label_630da0:
    // 0x630da0: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x630DA0u;
    {
        const bool branch_taken_0x630da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x630da0) {
            ctx->pc = 0x630DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x630DA0u;
            // 0x630da4: 0x92020034  lbu         $v0, 0x34($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x630DE4u;
            goto label_630de4;
        }
    }
    ctx->pc = 0x630DA8u;
    // 0x630da8: 0xc15499e  jal         func_552678
    ctx->pc = 0x630DA8u;
    SET_GPR_U32(ctx, 31, 0x630DB0u);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x630DA8u, 0x630DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630DB0u;
label_630db0:
    // 0x630db0: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x630DB0u;
    {
        const bool branch_taken_0x630db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x630db0) {
            ctx->pc = 0x630DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x630DB0u;
            // 0x630db4: 0x92020034  lbu         $v0, 0x34($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x630DE4u;
            goto label_630de4;
        }
    }
    ctx->pc = 0x630DB8u;
    // 0x630db8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x630db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x630dbc: 0xc13f61c  jal         func_4FD870
    ctx->pc = 0x630DBCu;
    SET_GPR_U32(ctx, 31, 0x630DC4u);
    ctx->pc = 0x630DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630DBCu;
    // 0x630dc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD870u, 0x630DBCu, 0x630DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630DC4u;
label_630dc4:
    // 0x630dc4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x630DC4u;
    {
        const bool branch_taken_0x630dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x630dc4) {
            ctx->pc = 0x630DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x630DC4u;
            // 0x630dc8: 0x92020034  lbu         $v0, 0x34($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x630DE4u;
            goto label_630de4;
        }
    }
    ctx->pc = 0x630DCCu;
    // 0x630dcc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x630DCCu;
    SET_GPR_U32(ctx, 31, 0x630DD4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x630DCCu, 0x630DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630DD4u;
label_630dd4:
    // 0x630dd4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x630dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x630dd8: 0x54430041  bnel        $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x630DD8u;
    {
        const bool branch_taken_0x630dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x630dd8) {
            ctx->pc = 0x630DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x630DD8u;
            // 0x630ddc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x630EE0u;
            goto label_630ee0;
        }
    }
    ctx->pc = 0x630DE0u;
    // 0x630de0: 0x92020034  lbu         $v0, 0x34($s0)
    ctx->pc = 0x630de0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
label_630de4:
    // 0x630de4: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x630DE4u;
    {
        const bool branch_taken_0x630de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x630de4) {
            ctx->pc = 0x630EE0u;
            goto label_630ee0;
        }
    }
    ctx->pc = 0x630DECu;
    // 0x630dec: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x630decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x630df0: 0xc18c0f4  jal         func_6303D0
    ctx->pc = 0x630DF0u;
    SET_GPR_U32(ctx, 31, 0x630DF8u);
    ctx->pc = 0x630DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630DF0u;
    // 0x630df4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6303D0u, 0x630DF0u, 0x630DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630DF8u;
label_630df8:
    // 0x630df8: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x630DF8u;
    {
        const bool branch_taken_0x630df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x630DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630DF8u;
        // 0x630dfc: 0x24030012  addiu       $v1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630df8) {
            ctx->pc = 0x630EE0u;
            goto label_630ee0;
        }
    }
    ctx->pc = 0x630E00u;
    // 0x630e00: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x630e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x630e04: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x630e04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x630e08: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x630e08u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x630e0c: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x630E0Cu;
    {
        const bool branch_taken_0x630e0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x630E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630E0Cu;
        // 0x630e10: 0x28820013  slti        $v0, $a0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x630e0c) {
            ctx->pc = 0x630E48u;
            goto label_630e48;
        }
    }
    ctx->pc = 0x630E14u;
    // 0x630e14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x630E14u;
    {
        const bool branch_taken_0x630e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x630E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630E14u;
        // 0x630e18: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630e14) {
            ctx->pc = 0x630E2Cu;
            goto label_630e2c;
        }
    }
    ctx->pc = 0x630E1Cu;
    // 0x630e1c: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x630E1Cu;
    {
        const bool branch_taken_0x630e1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x630E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630E1Cu;
        // 0x630e20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630e1c) {
            ctx->pc = 0x630E58u;
            goto label_630e58;
        }
    }
    ctx->pc = 0x630E24u;
    // 0x630e24: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x630E24u;
    {
        const bool branch_taken_0x630e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x630E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630E24u;
        // 0x630e28: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630e24) {
            ctx->pc = 0x630EE0u;
            goto label_630ee0;
        }
    }
    ctx->pc = 0x630E2Cu;
label_630e2c:
    // 0x630e2c: 0x28820063  slti        $v0, $a0, 0x63
    ctx->pc = 0x630e2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x630e30: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x630E30u;
    {
        const bool branch_taken_0x630e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x630E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630E30u;
        // 0x630e34: 0x28820061  slti        $v0, $a0, 0x61 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)97) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x630e30) {
            ctx->pc = 0x630EDCu;
            goto label_630edc;
        }
    }
    ctx->pc = 0x630E38u;
    // 0x630e38: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x630E38u;
    {
        const bool branch_taken_0x630e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x630E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630E38u;
        // 0x630e3c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630e38) {
            ctx->pc = 0x630EE0u;
            goto label_630ee0;
        }
    }
    ctx->pc = 0x630E40u;
    // 0x630e40: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x630E40u;
    {
        const bool branch_taken_0x630e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x630e40) {
            ctx->pc = 0x630EBCu;
            goto label_630ebc;
        }
    }
    ctx->pc = 0x630E48u;
label_630e48:
    // 0x630e48: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x630e48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x630e4c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x630e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x630e50: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x630E50u;
    {
        const bool branch_taken_0x630e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x630E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630E50u;
        // 0x630e54: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x630e50) {
            ctx->pc = 0x630EE0u;
            goto label_630ee0;
        }
    }
    ctx->pc = 0x630E58u;
label_630e58:
    // 0x630e58: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x630e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x630e5c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x630E5Cu;
    SET_GPR_U32(ctx, 31, 0x630E64u);
    ctx->pc = 0x630E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630E5Cu;
    // 0x630e60: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x630E5Cu, 0x630E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630E64u;
label_630e64:
    // 0x630e64: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x630e64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630e68: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x630e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x630e6c: 0x5622001c  bnel        $s1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x630E6Cu;
    {
        const bool branch_taken_0x630e6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x630e6c) {
            ctx->pc = 0x630E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x630E6Cu;
            // 0x630e70: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x630EE0u;
            goto label_630ee0;
        }
    }
    ctx->pc = 0x630E74u;
    // 0x630e74: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x630e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x630e78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x630e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630e7c: 0x24060068  addiu       $a2, $zero, 0x68
    ctx->pc = 0x630e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x630e80: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x630e80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x630e84: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x630E84u;
    SET_GPR_U32(ctx, 31, 0x630E8Cu);
    ctx->pc = 0x630E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630E84u;
    // 0x630e88: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x630E84u, 0x630E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630E8Cu;
label_630e8c:
    // 0x630e8c: 0x54510014  bnel        $v0, $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x630E8Cu;
    {
        const bool branch_taken_0x630e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x630e8c) {
            ctx->pc = 0x630E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x630E8Cu;
            // 0x630e90: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x630EE0u;
            goto label_630ee0;
        }
    }
    ctx->pc = 0x630E94u;
    // 0x630e94: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x630E94u;
    SET_GPR_U32(ctx, 31, 0x630E9Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x630E94u, 0x630E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630E9Cu;
label_630e9c:
    // 0x630e9c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x630E9Cu;
    SET_GPR_U32(ctx, 31, 0x630EA4u);
    ctx->pc = 0x630EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630E9Cu;
    // 0x630ea0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x630E9Cu, 0x630EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630EA4u;
label_630ea4:
    // 0x630ea4: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x630ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x630ea8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x630ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x630eac: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x630EACu;
    {
        const bool branch_taken_0x630eac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x630eac) {
            ctx->pc = 0x630EE0u;
            goto label_630ee0;
        }
    }
    ctx->pc = 0x630EB4u;
    // 0x630eb4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x630EB4u;
    {
        const bool branch_taken_0x630eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x630EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630EB4u;
        // 0x630eb8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630eb4) {
            ctx->pc = 0x630EE0u;
            goto label_630ee0;
        }
    }
    ctx->pc = 0x630EBCu;
label_630ebc:
    // 0x630ebc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x630EBCu;
    SET_GPR_U32(ctx, 31, 0x630EC4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x630EBCu, 0x630EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630EC4u;
label_630ec4:
    // 0x630ec4: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x630EC4u;
    SET_GPR_U32(ctx, 31, 0x630ECCu);
    ctx->pc = 0x630EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630EC4u;
    // 0x630ec8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x630EC4u, 0x630ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630ECCu;
label_630ecc:
    // 0x630ecc: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x630eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x630ed0: 0x3863000e  xori        $v1, $v1, 0xE
    ctx->pc = 0x630ed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)14);
    // 0x630ed4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x630ED4u;
    {
        const bool branch_taken_0x630ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x630ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630ED4u;
        // 0x630ed8: 0x2c720001  sltiu       $s2, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x630ed4) {
            ctx->pc = 0x630EE0u;
            goto label_630ee0;
        }
    }
    ctx->pc = 0x630EDCu;
label_630edc:
    // 0x630edc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x630edcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_630ee0:
    // 0x630ee0: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x630EE0u;
    {
        const bool branch_taken_0x630ee0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x630EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630EE0u;
        // 0x630ee4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630ee0) {
            ctx->pc = 0x630F1Cu;
            goto label_630f1c;
        }
    }
    ctx->pc = 0x630EE8u;
    // 0x630ee8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x630ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x630eec: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x630EECu;
    SET_GPR_U32(ctx, 31, 0x630EF4u);
    ctx->pc = 0x630EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630EECu;
    // 0x630ef0: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x630EECu, 0x630EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630EF4u;
label_630ef4:
    // 0x630ef4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x630EF4u;
    {
        const bool branch_taken_0x630ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x630ef4) {
            ctx->pc = 0x630F1Cu;
            goto label_630f1c;
        }
    }
    ctx->pc = 0x630EFCu;
    // 0x630efc: 0xc1548a6  jal         func_552298
    ctx->pc = 0x630EFCu;
    SET_GPR_U32(ctx, 31, 0x630F04u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x630EFCu, 0x630F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630F04u;
label_630f04:
    // 0x630f04: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x630F04u;
    {
        const bool branch_taken_0x630f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x630f04) {
            ctx->pc = 0x630F1Cu;
            goto label_630f1c;
        }
    }
    ctx->pc = 0x630F0Cu;
    // 0x630f0c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x630f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x630f10: 0xc13f61c  jal         func_4FD870
    ctx->pc = 0x630F10u;
    SET_GPR_U32(ctx, 31, 0x630F18u);
    ctx->pc = 0x630F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630F10u;
    // 0x630f14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD870u, 0x630F10u, 0x630F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630F18u;
label_630f18:
    // 0x630f18: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x630f18u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_630f1c:
    // 0x630f1c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x630F1Cu;
    SET_GPR_U32(ctx, 31, 0x630F24u);
    ctx->pc = 0x630F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630F1Cu;
    // 0x630f20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x630F1Cu, 0x630F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630F24u;
label_630f24:
    // 0x630f24: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x630f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x630f28: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x630F28u;
    {
        const bool branch_taken_0x630f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x630f28) {
            ctx->pc = 0x630F40u;
            goto label_630f40;
        }
    }
    ctx->pc = 0x630F30u;
    // 0x630f30: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x630F30u;
    SET_GPR_U32(ctx, 31, 0x630F38u);
    ctx->pc = 0x630F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630F30u;
    // 0x630f34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x630F30u, 0x630F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630F38u;
label_630f38:
    // 0x630f38: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x630f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x630f3c: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x630f3cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_630f40:
    // 0x630f40: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x630F40u;
    {
        const bool branch_taken_0x630f40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x630F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630F40u;
        // 0x630f44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630f40) {
            ctx->pc = 0x630F50u;
            goto label_630f50;
        }
    }
    ctx->pc = 0x630F48u;
    // 0x630f48: 0x92020035  lbu         $v0, 0x35($s0)
    ctx->pc = 0x630f48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
    // 0x630f4c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x630f4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_630f50:
    // 0x630f50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x630f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x630f54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x630f54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x630f58: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x630f58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x630f5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x630f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x630f60: 0x3e00008  jr          $ra
    ctx->pc = 0x630F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x630F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630F60u;
        // 0x630f64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x630F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x630F68u;
}
