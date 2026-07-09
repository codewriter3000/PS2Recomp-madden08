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

// Function: FUN_006b8d40
// Address: 0x6b8d40 - 0x6b9060
void FUN_006b8d40_0x6b8d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b8d40_0x6b8d40");
#endif

    switch (ctx->pc) {
        case 0x6b8d90u: goto label_6b8d90;
        case 0x6b8da0u: goto label_6b8da0;
        case 0x6b8db0u: goto label_6b8db0;
        case 0x6b8db8u: goto label_6b8db8;
        case 0x6b8dccu: goto label_6b8dcc;
        case 0x6b8de4u: goto label_6b8de4;
        case 0x6b8dfcu: goto label_6b8dfc;
        case 0x6b8e0cu: goto label_6b8e0c;
        case 0x6b8e20u: goto label_6b8e20;
        case 0x6b8e30u: goto label_6b8e30;
        case 0x6b8e38u: goto label_6b8e38;
        case 0x6b8e5cu: goto label_6b8e5c;
        case 0x6b8ec4u: goto label_6b8ec4;
        case 0x6b8ed8u: goto label_6b8ed8;
        case 0x6b8eecu: goto label_6b8eec;
        case 0x6b8f04u: goto label_6b8f04;
        case 0x6b8f1cu: goto label_6b8f1c;
        case 0x6b8f2cu: goto label_6b8f2c;
        case 0x6b8f3cu: goto label_6b8f3c;
        case 0x6b8f54u: goto label_6b8f54;
        case 0x6b8f70u: goto label_6b8f70;
        case 0x6b8f80u: goto label_6b8f80;
        case 0x6b8f94u: goto label_6b8f94;
        case 0x6b8fa8u: goto label_6b8fa8;
        case 0x6b8fccu: goto label_6b8fcc;
        default: break;
    }

    ctx->pc = 0x6b8d40u;

    // 0x6b8d40: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6b8d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6b8d44: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b8d44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b8d48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6b8d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6b8d4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b8d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b8d50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6b8d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6b8d54: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6b8d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b8d58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b8d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b8d5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b8d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8d60: 0x2c830019  sltiu       $v1, $a0, 0x19
    ctx->pc = 0x6b8d60u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x6b8d64: 0x106000b6  beqz        $v1, . + 4 + (0xB6 << 2)
    ctx->pc = 0x6B8D64u;
    {
        const bool branch_taken_0x6b8d64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8D64u;
        // 0x6b8d68: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8d64) {
            ctx->pc = 0x6B9040u;
            goto label_6b9040;
        }
    }
    ctx->pc = 0x6B8D6Cu;
    // 0x6b8d6c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b8d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b8d70: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6b8d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b8d74: 0x24425090  addiu       $v0, $v0, 0x5090
    ctx->pc = 0x6b8d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20624));
    // 0x6b8d78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b8d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b8d7c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6b8d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b8d80: 0x800008  jr          $a0
    ctx->pc = 0x6B8D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6B8D88u: goto label_6b8d88;
            case 0x6B8D98u: goto label_6b8d98;
            case 0x6B8DA8u: goto label_6b8da8;
            case 0x6B8DC0u: goto label_6b8dc0;
            case 0x6B8DDCu: goto label_6b8ddc;
            case 0x6B8DECu: goto label_6b8dec;
            case 0x6B8E04u: goto label_6b8e04;
            case 0x6B8E28u: goto label_6b8e28;
            case 0x6B8E40u: goto label_6b8e40;
            case 0x6B8E64u: goto label_6b8e64;
            case 0x6B8E9Cu: goto label_6b8e9c;
            case 0x6B8EA8u: goto label_6b8ea8;
            case 0x6B8EF4u: goto label_6b8ef4;
            case 0x6B8F0Cu: goto label_6b8f0c;
            case 0x6B8F24u: goto label_6b8f24;
            case 0x6B8F34u: goto label_6b8f34;
            case 0x6B8F44u: goto label_6b8f44;
            case 0x6B8F5Cu: goto label_6b8f5c;
            case 0x6B8F78u: goto label_6b8f78;
            case 0x6B8F88u: goto label_6b8f88;
            case 0x6B8F9Cu: goto label_6b8f9c;
            case 0x6B8FB0u: goto label_6b8fb0;
            case 0x6B8FD4u: goto label_6b8fd4;
            case 0x6B9014u: goto label_6b9014;
            case 0x6B9048u: goto label_6b9048;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B8D80u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6B8D88u;
label_6b8d88:
    // 0x6b8d88: 0xc1ad920  jal         func_6B6480
    ctx->pc = 0x6B8D88u;
    SET_GPR_U32(ctx, 31, 0x6B8D90u);
    ctx->pc = 0x6B6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6480u, 0x6B8D88u, 0x6B8D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8D90u;
label_6b8d90:
    // 0x6b8d90: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x6B8D90u;
    {
        const bool branch_taken_0x6b8d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8D90u;
        // 0x6b8d94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8d90) {
            ctx->pc = 0x6B904Cu;
            goto label_6b904c;
        }
    }
    ctx->pc = 0x6B8D98u;
label_6b8d98:
    // 0x6b8d98: 0xc1ad956  jal         func_6B6558
    ctx->pc = 0x6B8D98u;
    SET_GPR_U32(ctx, 31, 0x6B8DA0u);
    ctx->pc = 0x6B6558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6558u, 0x6B8D98u, 0x6B8DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8DA0u;
label_6b8da0:
    // 0x6b8da0: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x6B8DA0u;
    {
        const bool branch_taken_0x6b8da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8DA0u;
        // 0x6b8da4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8da0) {
            ctx->pc = 0x6B904Cu;
            goto label_6b904c;
        }
    }
    ctx->pc = 0x6B8DA8u;
label_6b8da8:
    // 0x6b8da8: 0xc1adbe2  jal         func_6B6F88
    ctx->pc = 0x6B8DA8u;
    SET_GPR_U32(ctx, 31, 0x6B8DB0u);
    ctx->pc = 0x6B8DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8DA8u;
    // 0x6b8dac: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6F88u, 0x6B8DA8u, 0x6B8DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8DB0u;
label_6b8db0:
    // 0x6b8db0: 0xc1add3c  jal         func_6B74F0
    ctx->pc = 0x6B8DB0u;
    SET_GPR_U32(ctx, 31, 0x6B8DB8u);
    ctx->pc = 0x6B8DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8DB0u;
    // 0x6b8db4: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B74F0u, 0x6B8DB0u, 0x6B8DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8DB8u;
label_6b8db8:
    // 0x6b8db8: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x6B8DB8u;
    {
        const bool branch_taken_0x6b8db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8DB8u;
        // 0x6b8dbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8db8) {
            ctx->pc = 0x6B904Cu;
            goto label_6b904c;
        }
    }
    ctx->pc = 0x6B8DC0u;
label_6b8dc0:
    // 0x6b8dc0: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x6b8dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6b8dc4: 0xc1adc1a  jal         func_6B7068
    ctx->pc = 0x6B8DC4u;
    SET_GPR_U32(ctx, 31, 0x6B8DCCu);
    ctx->pc = 0x6B8DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8DC4u;
    // 0x6b8dc8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7068u, 0x6B8DC4u, 0x6B8DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8DCCu;
label_6b8dcc:
    // 0x6b8dcc: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b8dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8dd0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6b8dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6b8dd4: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x6B8DD4u;
    {
        const bool branch_taken_0x6b8dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8DD4u;
        // 0x6b8dd8: 0xac62001c  sw          $v0, 0x1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8dd4) {
            ctx->pc = 0x6B9048u;
            goto label_6b9048;
        }
    }
    ctx->pc = 0x6B8DDCu;
label_6b8ddc:
    // 0x6b8ddc: 0xc1add76  jal         func_6B75D8
    ctx->pc = 0x6B8DDCu;
    SET_GPR_U32(ctx, 31, 0x6B8DE4u);
    ctx->pc = 0x6B8DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8DDCu;
    // 0x6b8de0: 0xaf80b910  sw          $zero, -0x46F0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949136), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B75D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B75D8u, 0x6B8DDCu, 0x6B8DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8DE4u;
label_6b8de4:
    // 0x6b8de4: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x6B8DE4u;
    {
        const bool branch_taken_0x6b8de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8DE4u;
        // 0x6b8de8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8de4) {
            ctx->pc = 0x6B9048u;
            goto label_6b9048;
        }
    }
    ctx->pc = 0x6B8DECu;
label_6b8dec:
    // 0x6b8dec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6b8decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6b8df0: 0xac209084  sw          $zero, -0x6F7C($at)
    ctx->pc = 0x6b8df0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909084u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909084u, _value); } while (0);
    // 0x6b8df4: 0xc1add64  jal         func_6B7590
    ctx->pc = 0x6B8DF4u;
    SET_GPR_U32(ctx, 31, 0x6B8DFCu);
    ctx->pc = 0x6B7590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7590u, 0x6B8DF4u, 0x6B8DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8DFCu;
label_6b8dfc:
    // 0x6b8dfc: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x6B8DFCu;
    {
        const bool branch_taken_0x6b8dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8DFCu;
        // 0x6b8e00: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8dfc) {
            ctx->pc = 0x6B9048u;
            goto label_6b9048;
        }
    }
    ctx->pc = 0x6B8E04u;
label_6b8e04:
    // 0x6b8e04: 0xc1adbe2  jal         func_6B6F88
    ctx->pc = 0x6B8E04u;
    SET_GPR_U32(ctx, 31, 0x6B8E0Cu);
    ctx->pc = 0x6B8E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8E04u;
    // 0x6b8e08: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6F88u, 0x6B8E04u, 0x6B8E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8E0Cu;
label_6b8e0c:
    // 0x6b8e0c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x6b8e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6b8e10: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x6b8e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6b8e14: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6b8e14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6b8e18: 0xc1ade30  jal         func_6B78C0
    ctx->pc = 0x6B8E18u;
    SET_GPR_U32(ctx, 31, 0x6B8E20u);
    ctx->pc = 0x6B8E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8E18u;
    // 0x6b8e1c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B78C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B78C0u, 0x6B8E18u, 0x6B8E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8E20u;
label_6b8e20:
    // 0x6b8e20: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x6B8E20u;
    {
        const bool branch_taken_0x6b8e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8E20u;
        // 0x6b8e24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8e20) {
            ctx->pc = 0x6B904Cu;
            goto label_6b904c;
        }
    }
    ctx->pc = 0x6B8E28u;
label_6b8e28:
    // 0x6b8e28: 0xc1adbe2  jal         func_6B6F88
    ctx->pc = 0x6B8E28u;
    SET_GPR_U32(ctx, 31, 0x6B8E30u);
    ctx->pc = 0x6B8E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8E28u;
    // 0x6b8e2c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6F88u, 0x6B8E28u, 0x6B8E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8E30u;
label_6b8e30:
    // 0x6b8e30: 0xc1adf68  jal         func_6B7DA0
    ctx->pc = 0x6B8E30u;
    SET_GPR_U32(ctx, 31, 0x6B8E38u);
    ctx->pc = 0x6B8E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8E30u;
    // 0x6b8e34: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7DA0u, 0x6B8E30u, 0x6B8E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8E38u;
label_6b8e38:
    // 0x6b8e38: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x6B8E38u;
    {
        const bool branch_taken_0x6b8e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8E38u;
        // 0x6b8e3c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8e38) {
            ctx->pc = 0x6B9048u;
            goto label_6b9048;
        }
    }
    ctx->pc = 0x6B8E40u;
label_6b8e40:
    // 0x6b8e40: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6b8e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6b8e44: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6b8e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b8e48: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x6b8e48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6b8e4c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6b8e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6b8e50: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x6b8e50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6b8e54: 0xc1adeee  jal         func_6B7BB8
    ctx->pc = 0x6B8E54u;
    SET_GPR_U32(ctx, 31, 0x6B8E5Cu);
    ctx->pc = 0x6B8E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8E54u;
    // 0x6b8e58: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7BB8u, 0x6B8E54u, 0x6B8E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8E5Cu;
label_6b8e5c:
    // 0x6b8e5c: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x6B8E5Cu;
    {
        const bool branch_taken_0x6b8e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8E5Cu;
        // 0x6b8e60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8e5c) {
            ctx->pc = 0x6B904Cu;
            goto label_6b904c;
        }
    }
    ctx->pc = 0x6B8E64u;
label_6b8e64:
    // 0x6b8e64: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6b8e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b8e68: 0x8f84b910  lw          $a0, -0x46F0($gp)
    ctx->pc = 0x6b8e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949136)));
    // 0x6b8e6c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6b8e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b8e70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b8e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b8e74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b8e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b8e78: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x6b8e78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x6b8e7c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6b8e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b8e80: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6b8e80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6b8e84: 0x8c849084  lw          $a0, -0x6F7C($a0)
    ctx->pc = 0x6b8e84u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x909084u));
    // 0x6b8e88: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6b8e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b8e8c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b8e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b8e90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b8e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b8e94: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x6B8E94u;
    {
        const bool branch_taken_0x6b8e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8E94u;
        // 0x6b8e98: 0xac440008  sw          $a0, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8e94) {
            ctx->pc = 0x6B9048u;
            goto label_6b9048;
        }
    }
    ctx->pc = 0x6B8E9Cu;
label_6b8e9c:
    // 0x6b8e9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b8e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b8ea0: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x6B8EA0u;
    {
        const bool branch_taken_0x6b8ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8EA0u;
        // 0x6b8ea4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8ea0) {
            ctx->pc = 0x6B904Cu;
            goto label_6b904c;
        }
    }
    ctx->pc = 0x6B8EA8u;
label_6b8ea8:
    // 0x6b8ea8: 0x8f90b908  lw          $s0, -0x46F8($gp)
    ctx->pc = 0x6b8ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8eac: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x6b8eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x6b8eb0: 0x820230be  lb          $v0, 0x30BE($s0)
    ctx->pc = 0x6b8eb0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12478)));
    // 0x6b8eb4: 0x54430009  bnel        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B8EB4u;
    {
        const bool branch_taken_0x6b8eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6b8eb4) {
            ctx->pc = 0x6B8EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B8EB4u;
            // 0x6b8eb8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B8EDCu;
            goto label_6b8edc;
        }
    }
    ctx->pc = 0x6B8EBCu;
    // 0x6b8ebc: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B8EBCu;
    SET_GPR_U32(ctx, 31, 0x6B8EC4u);
    ctx->pc = 0x6B8EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8EBCu;
    // 0x6b8ec0: 0x261030be  addiu       $s0, $s0, 0x30BE (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12478));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B8EBCu, 0x6B8EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8EC4u;
label_6b8ec4:
    // 0x6b8ec4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b8ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8ec8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6b8ec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8ecc: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x6b8eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x6b8ed0: 0xc16d74c  jal         func_5B5D30
    ctx->pc = 0x6B8ED0u;
    SET_GPR_U32(ctx, 31, 0x6B8ED8u);
    ctx->pc = 0x6B8ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8ED0u;
    // 0x6b8ed4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5D30u, 0x6B8ED0u, 0x6B8ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8ED8u;
label_6b8ed8:
    // 0x6b8ed8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6b8ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_6b8edc:
    // 0x6b8edc: 0x8f85b908  lw          $a1, -0x46F8($gp)
    ctx->pc = 0x6b8edcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8ee0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6b8ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b8ee4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B8EE4u;
    SET_GPR_U32(ctx, 31, 0x6B8EECu);
    ctx->pc = 0x6B8EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8EE4u;
    // 0x6b8ee8: 0x24a530be  addiu       $a1, $a1, 0x30BE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12478));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B8EE4u, 0x6B8EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8EECu;
label_6b8eec:
    // 0x6b8eec: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x6B8EECu;
    {
        const bool branch_taken_0x6b8eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8EECu;
        // 0x6b8ef0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8eec) {
            ctx->pc = 0x6B904Cu;
            goto label_6b904c;
        }
    }
    ctx->pc = 0x6B8EF4u;
label_6b8ef4:
    // 0x6b8ef4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6b8ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b8ef8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6b8ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6b8efc: 0xc1ae15a  jal         func_6B8568
    ctx->pc = 0x6B8EFCu;
    SET_GPR_U32(ctx, 31, 0x6B8F04u);
    ctx->pc = 0x6B8F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8EFCu;
    // 0x6b8f00: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B8568u, 0x6B8EFCu, 0x6B8F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8F04u;
label_6b8f04:
    // 0x6b8f04: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6B8F04u;
    {
        const bool branch_taken_0x6b8f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8F04u;
        // 0x6b8f08: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8f04) {
            ctx->pc = 0x6B9048u;
            goto label_6b9048;
        }
    }
    ctx->pc = 0x6B8F0Cu;
label_6b8f0c:
    // 0x6b8f0c: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x6b8f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6b8f10: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6b8f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b8f14: 0xc1ae12a  jal         func_6B84A8
    ctx->pc = 0x6B8F14u;
    SET_GPR_U32(ctx, 31, 0x6B8F1Cu);
    ctx->pc = 0x6B8F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8F14u;
    // 0x6b8f18: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B84A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B84A8u, 0x6B8F14u, 0x6B8F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8F1Cu;
label_6b8f1c:
    // 0x6b8f1c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x6B8F1Cu;
    {
        const bool branch_taken_0x6b8f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8F1Cu;
        // 0x6b8f20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8f1c) {
            ctx->pc = 0x6B904Cu;
            goto label_6b904c;
        }
    }
    ctx->pc = 0x6B8F24u;
label_6b8f24:
    // 0x6b8f24: 0xc1adf38  jal         func_6B7CE0
    ctx->pc = 0x6B8F24u;
    SET_GPR_U32(ctx, 31, 0x6B8F2Cu);
    ctx->pc = 0x6B7CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7CE0u, 0x6B8F24u, 0x6B8F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8F2Cu;
label_6b8f2c:
    // 0x6b8f2c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x6B8F2Cu;
    {
        const bool branch_taken_0x6b8f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8F2Cu;
        // 0x6b8f30: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8f2c) {
            ctx->pc = 0x6B9048u;
            goto label_6b9048;
        }
    }
    ctx->pc = 0x6B8F34u;
label_6b8f34:
    // 0x6b8f34: 0xc1adf40  jal         func_6B7D00
    ctx->pc = 0x6B8F34u;
    SET_GPR_U32(ctx, 31, 0x6B8F3Cu);
    ctx->pc = 0x6B8F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8F34u;
    // 0x6b8f38: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7D00u, 0x6B8F34u, 0x6B8F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8F3Cu;
label_6b8f3c:
    // 0x6b8f3c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6B8F3Cu;
    {
        const bool branch_taken_0x6b8f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8F3Cu;
        // 0x6b8f40: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8f3c) {
            ctx->pc = 0x6B9048u;
            goto label_6b9048;
        }
    }
    ctx->pc = 0x6B8F44u;
label_6b8f44:
    // 0x6b8f44: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6b8f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6b8f48: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6b8f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b8f4c: 0xc1adf46  jal         func_6B7D18
    ctx->pc = 0x6B8F4Cu;
    SET_GPR_U32(ctx, 31, 0x6B8F54u);
    ctx->pc = 0x6B8F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8F4Cu;
    // 0x6b8f50: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7D18u, 0x6B8F4Cu, 0x6B8F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8F54u;
label_6b8f54:
    // 0x6b8f54: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x6B8F54u;
    {
        const bool branch_taken_0x6b8f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8F54u;
        // 0x6b8f58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8f54) {
            ctx->pc = 0x6B904Cu;
            goto label_6b904c;
        }
    }
    ctx->pc = 0x6B8F5Cu;
label_6b8f5c:
    // 0x6b8f5c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x6b8f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6b8f60: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x6b8f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6b8f64: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6b8f64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b8f68: 0xc1adf58  jal         func_6B7D60
    ctx->pc = 0x6B8F68u;
    SET_GPR_U32(ctx, 31, 0x6B8F70u);
    ctx->pc = 0x6B8F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8F68u;
    // 0x6b8f6c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7D60u, 0x6B8F68u, 0x6B8F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8F70u;
label_6b8f70:
    // 0x6b8f70: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6B8F70u;
    {
        const bool branch_taken_0x6b8f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8F70u;
        // 0x6b8f74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8f70) {
            ctx->pc = 0x6B904Cu;
            goto label_6b904c;
        }
    }
    ctx->pc = 0x6B8F78u;
label_6b8f78:
    // 0x6b8f78: 0xc1ae180  jal         func_6B8600
    ctx->pc = 0x6B8F78u;
    SET_GPR_U32(ctx, 31, 0x6B8F80u);
    ctx->pc = 0x6B8600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B8600u, 0x6B8F78u, 0x6B8F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8F80u;
label_6b8f80:
    // 0x6b8f80: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x6B8F80u;
    {
        const bool branch_taken_0x6b8f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8F80u;
        // 0x6b8f84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8f80) {
            ctx->pc = 0x6B904Cu;
            goto label_6b904c;
        }
    }
    ctx->pc = 0x6B8F88u;
label_6b8f88:
    // 0x6b8f88: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6b8f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b8f8c: 0xc1ae21e  jal         func_6B8878
    ctx->pc = 0x6B8F8Cu;
    SET_GPR_U32(ctx, 31, 0x6B8F94u);
    ctx->pc = 0x6B8F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8F8Cu;
    // 0x6b8f90: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B8878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B8878u, 0x6B8F8Cu, 0x6B8F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8F94u;
label_6b8f94:
    // 0x6b8f94: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x6B8F94u;
    {
        const bool branch_taken_0x6b8f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8F94u;
        // 0x6b8f98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8f94) {
            ctx->pc = 0x6B9048u;
            goto label_6b9048;
        }
    }
    ctx->pc = 0x6B8F9Cu;
label_6b8f9c:
    // 0x6b8f9c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x6b8f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6b8fa0: 0xc1ae29e  jal         func_6B8A78
    ctx->pc = 0x6B8FA0u;
    SET_GPR_U32(ctx, 31, 0x6B8FA8u);
    ctx->pc = 0x6B8FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8FA0u;
    // 0x6b8fa4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B8A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B8A78u, 0x6B8FA0u, 0x6B8FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8FA8u;
label_6b8fa8:
    // 0x6b8fa8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x6B8FA8u;
    {
        const bool branch_taken_0x6b8fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8FA8u;
        // 0x6b8fac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8fa8) {
            ctx->pc = 0x6B9048u;
            goto label_6b9048;
        }
    }
    ctx->pc = 0x6B8FB0u;
label_6b8fb0:
    // 0x6b8fb0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6b8fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6b8fb4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6b8fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b8fb8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x6b8fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6b8fbc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6b8fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6b8fc0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x6b8fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6b8fc4: 0xc1ae2da  jal         func_6B8B68
    ctx->pc = 0x6B8FC4u;
    SET_GPR_U32(ctx, 31, 0x6B8FCCu);
    ctx->pc = 0x6B8FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8FC4u;
    // 0x6b8fc8: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B8B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B8B68u, 0x6B8FC4u, 0x6B8FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8FCCu;
label_6b8fcc:
    // 0x6b8fcc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6B8FCCu;
    {
        const bool branch_taken_0x6b8fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8FCCu;
        // 0x6b8fd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8fcc) {
            ctx->pc = 0x6B904Cu;
            goto label_6b904c;
        }
    }
    ctx->pc = 0x6B8FD4u;
label_6b8fd4:
    // 0x6b8fd4: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b8fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8fd8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x6b8fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6b8fdc: 0x8c4317f8  lw          $v1, 0x17F8($v0)
    ctx->pc = 0x6b8fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6136)));
    // 0x6b8fe0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6b8fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6b8fe4: 0x642818  mult        $a1, $v1, $a0
    ctx->pc = 0x6b8fe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6b8fe8: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x6b8fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6b8fec: 0x9063180d  lbu         $v1, 0x180D($v1)
    ctx->pc = 0x6b8fecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6157)));
    // 0x6b8ff0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B8FF0u;
    {
        const bool branch_taken_0x6b8ff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8FF0u;
        // 0x6b8ff4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8ff0) {
            ctx->pc = 0x6B9008u;
            goto label_6b9008;
        }
    }
    ctx->pc = 0x6B8FF8u;
    // 0x6b8ff8: 0x50620014  beql        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6B8FF8u;
    {
        const bool branch_taken_0x6b8ff8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6b8ff8) {
            ctx->pc = 0x6B8FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B8FF8u;
            // 0x6b8ffc: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B904Cu;
            goto label_6b904c;
        }
    }
    ctx->pc = 0x6B9000u;
    // 0x6b9000: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6B9000u;
    {
        const bool branch_taken_0x6b9000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9000u;
        // 0x6b9004: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9000) {
            ctx->pc = 0x6B904Cu;
            goto label_6b904c;
        }
    }
    ctx->pc = 0x6B9008u;
label_6b9008:
    // 0x6b9008: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6b9008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b900c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6B900Cu;
    {
        const bool branch_taken_0x6b900c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B900Cu;
        // 0x6b9010: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b900c) {
            ctx->pc = 0x6B9048u;
            goto label_6b9048;
        }
    }
    ctx->pc = 0x6B9014u;
label_6b9014:
    // 0x6b9014: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6b9014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b9018: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6b9018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b901c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b901cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b9020: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b9020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b9024: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x6b9024u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x6b9028: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6b9028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b902c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6b902cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b9030: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b9030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b9034: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b9034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b9038: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B9038u;
    {
        const bool branch_taken_0x6b9038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B903Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9038u;
        // 0x6b903c: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9038) {
            ctx->pc = 0x6B9048u;
            goto label_6b9048;
        }
    }
    ctx->pc = 0x6B9040u;
label_6b9040:
    // 0x6b9040: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B9040u;
    {
        const bool branch_taken_0x6b9040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9040u;
        // 0x6b9044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9040) {
            ctx->pc = 0x6B904Cu;
            goto label_6b904c;
        }
    }
    ctx->pc = 0x6B9048u;
label_6b9048:
    // 0x6b9048: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b9048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b904c:
    // 0x6b904c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b904cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b9050: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6b9050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b9054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b9054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b9058: 0x3e00008  jr          $ra
    ctx->pc = 0x6B9058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9058u;
        // 0x6b905c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B9058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B9060u;
}
