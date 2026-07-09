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

// Function: FUN_00393ce8
// Address: 0x393ce8 - 0x393dd8
void FUN_00393ce8_0x393ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393ce8_0x393ce8");
#endif

    switch (ctx->pc) {
        case 0x393ce8u: goto label_393ce8;
        case 0x393cecu: goto label_393cec;
        case 0x393cf0u: goto label_393cf0;
        case 0x393cf4u: goto label_393cf4;
        case 0x393cf8u: goto label_393cf8;
        case 0x393cfcu: goto label_393cfc;
        case 0x393d00u: goto label_393d00;
        case 0x393d04u: goto label_393d04;
        case 0x393d08u: goto label_393d08;
        case 0x393d0cu: goto label_393d0c;
        case 0x393d10u: goto label_393d10;
        case 0x393d14u: goto label_393d14;
        case 0x393d18u: goto label_393d18;
        case 0x393d1cu: goto label_393d1c;
        case 0x393d20u: goto label_393d20;
        case 0x393d24u: goto label_393d24;
        case 0x393d28u: goto label_393d28;
        case 0x393d2cu: goto label_393d2c;
        case 0x393d30u: goto label_393d30;
        case 0x393d34u: goto label_393d34;
        case 0x393d38u: goto label_393d38;
        case 0x393d3cu: goto label_393d3c;
        case 0x393d40u: goto label_393d40;
        case 0x393d44u: goto label_393d44;
        case 0x393d48u: goto label_393d48;
        case 0x393d4cu: goto label_393d4c;
        case 0x393d50u: goto label_393d50;
        case 0x393d54u: goto label_393d54;
        case 0x393d58u: goto label_393d58;
        case 0x393d5cu: goto label_393d5c;
        case 0x393d60u: goto label_393d60;
        case 0x393d64u: goto label_393d64;
        case 0x393d68u: goto label_393d68;
        case 0x393d6cu: goto label_393d6c;
        case 0x393d70u: goto label_393d70;
        case 0x393d74u: goto label_393d74;
        case 0x393d78u: goto label_393d78;
        case 0x393d7cu: goto label_393d7c;
        case 0x393d80u: goto label_393d80;
        case 0x393d84u: goto label_393d84;
        case 0x393d88u: goto label_393d88;
        case 0x393d8cu: goto label_393d8c;
        case 0x393d90u: goto label_393d90;
        case 0x393d94u: goto label_393d94;
        case 0x393d98u: goto label_393d98;
        case 0x393d9cu: goto label_393d9c;
        case 0x393da0u: goto label_393da0;
        case 0x393da4u: goto label_393da4;
        case 0x393da8u: goto label_393da8;
        case 0x393dacu: goto label_393dac;
        case 0x393db0u: goto label_393db0;
        case 0x393db4u: goto label_393db4;
        case 0x393db8u: goto label_393db8;
        case 0x393dbcu: goto label_393dbc;
        case 0x393dc0u: goto label_393dc0;
        case 0x393dc4u: goto label_393dc4;
        case 0x393dc8u: goto label_393dc8;
        case 0x393dccu: goto label_393dcc;
        case 0x393dd0u: goto label_393dd0;
        case 0x393dd4u: goto label_393dd4;
        default: break;
    }

    ctx->pc = 0x393ce8u;

label_393ce8:
    // 0x393ce8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x393ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_393cec:
    // 0x393cec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x393cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_393cf0:
    // 0x393cf0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x393cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_393cf4:
    // 0x393cf4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x393cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_393cf8:
    // 0x393cf8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x393cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_393cfc:
    // 0x393cfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x393cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393d00:
    // 0x393d00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x393d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_393d04:
    // 0x393d04: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x393d04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_393d08:
    // 0x393d08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x393d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_393d0c:
    // 0x393d0c: 0x2442d7f8  addiu       $v0, $v0, -0x2808
    ctx->pc = 0x393d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957048));
label_393d10:
    // 0x393d10: 0x2463d7d8  addiu       $v1, $v1, -0x2828
    ctx->pc = 0x393d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957016));
label_393d14:
    // 0x393d14: 0x2484d818  addiu       $a0, $a0, -0x27E8
    ctx->pc = 0x393d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957080));
label_393d18:
    // 0x393d18: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x393d18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_393d1c:
    // 0x393d1c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x393d1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_393d20:
    // 0x393d20: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x393d20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_393d24:
    // 0x393d24: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x393d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_393d28:
    // 0x393d28: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_393d2c:
    if (ctx->pc == 0x393D2Cu) {
        ctx->pc = 0x393D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393D28u;
        // 0x393d2c: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393D30u;
        goto label_393d30;
    }
    ctx->pc = 0x393D28u;
    {
        const bool branch_taken_0x393d28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x393D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393D28u;
        // 0x393d2c: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393d28) {
            ctx->pc = 0x393D44u;
            goto label_393d44;
        }
    }
    ctx->pc = 0x393D30u;
label_393d30:
    // 0x393d30: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x393d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_393d34:
    // 0x393d34: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x393d34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_393d38:
    // 0x393d38: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x393d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_393d3c:
    // 0x393d3c: 0x60f809  jalr        $v1
label_393d40:
    if (ctx->pc == 0x393D40u) {
        ctx->pc = 0x393D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393D3Cu;
        // 0x393d40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393D44u;
        goto label_393d44;
    }
    ctx->pc = 0x393D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x393D44u);
        ctx->pc = 0x393D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393D3Cu;
        // 0x393d40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393D3Cu, 0x393D44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393D44u;
label_393d44:
    // 0x393d44: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x393d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_393d48:
    // 0x393d48: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_393d4c:
    if (ctx->pc == 0x393D4Cu) {
        ctx->pc = 0x393D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393D48u;
        // 0x393d4c: 0x2611001c  addiu       $s1, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393D50u;
        goto label_393d50;
    }
    ctx->pc = 0x393D48u;
    {
        const bool branch_taken_0x393d48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x393D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393D48u;
        // 0x393d4c: 0x2611001c  addiu       $s1, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393d48) {
            ctx->pc = 0x393D60u;
            goto label_393d60;
        }
    }
    ctx->pc = 0x393D50u;
label_393d50:
    // 0x393d50: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x393d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_393d54:
    // 0x393d54: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x393d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_393d58:
    // 0x393d58: 0xc11703a  jal         func_45C0E8
label_393d5c:
    if (ctx->pc == 0x393D5Cu) {
        ctx->pc = 0x393D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393D58u;
        // 0x393d5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393D60u;
        goto label_393d60;
    }
    ctx->pc = 0x393D58u;
    SET_GPR_U32(ctx, 31, 0x393D60u);
    ctx->pc = 0x393D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393D58u;
    // 0x393d5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x393D58u, 0x393D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393D60u;
label_393d60:
    // 0x393d60: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x393d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_393d64:
    // 0x393d64: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_393d68:
    if (ctx->pc == 0x393D68u) {
        ctx->pc = 0x393D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393D64u;
        // 0x393d68: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393D6Cu;
        goto label_393d6c;
    }
    ctx->pc = 0x393D64u;
    {
        const bool branch_taken_0x393d64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x393d64) {
            ctx->pc = 0x393D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x393D64u;
            // 0x393d68: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x393D78u;
            goto label_393d78;
        }
    }
    ctx->pc = 0x393D6Cu;
label_393d6c:
    // 0x393d6c: 0xc115d3c  jal         func_4574F0
label_393d70:
    if (ctx->pc == 0x393D70u) {
        ctx->pc = 0x393D74u;
        goto label_393d74;
    }
    ctx->pc = 0x393D6Cu;
    SET_GPR_U32(ctx, 31, 0x393D74u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x393D6Cu, 0x393D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393D74u;
label_393d74:
    // 0x393d74: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x393d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_393d78:
    // 0x393d78: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_393d7c:
    if (ctx->pc == 0x393D7Cu) {
        ctx->pc = 0x393D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393D78u;
        // 0x393d7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393D80u;
        goto label_393d80;
    }
    ctx->pc = 0x393D78u;
    {
        const bool branch_taken_0x393d78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x393d78) {
            ctx->pc = 0x393D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x393D78u;
            // 0x393d7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x393D8Cu;
            goto label_393d8c;
        }
    }
    ctx->pc = 0x393D80u;
label_393d80:
    // 0x393d80: 0xc115d3c  jal         func_4574F0
label_393d84:
    if (ctx->pc == 0x393D84u) {
        ctx->pc = 0x393D88u;
        goto label_393d88;
    }
    ctx->pc = 0x393D80u;
    SET_GPR_U32(ctx, 31, 0x393D88u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x393D80u, 0x393D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393D88u;
label_393d88:
    // 0x393d88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x393d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_393d8c:
    // 0x393d8c: 0xc0de69c  jal         func_379A70
label_393d90:
    if (ctx->pc == 0x393D90u) {
        ctx->pc = 0x393D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393D8Cu;
        // 0x393d90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393D94u;
        goto label_393d94;
    }
    ctx->pc = 0x393D8Cu;
    SET_GPR_U32(ctx, 31, 0x393D94u);
    ctx->pc = 0x393D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393D8Cu;
    // 0x393d90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379A70u, 0x393D8Cu, 0x393D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393D94u;
label_393d94:
    // 0x393d94: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x393d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_393d98:
    // 0x393d98: 0xc0de68a  jal         func_379A28
label_393d9c:
    if (ctx->pc == 0x393D9Cu) {
        ctx->pc = 0x393D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393D98u;
        // 0x393d9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393DA0u;
        goto label_393da0;
    }
    ctx->pc = 0x393D98u;
    SET_GPR_U32(ctx, 31, 0x393DA0u);
    ctx->pc = 0x393D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393D98u;
    // 0x393d9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379A28u, 0x393D98u, 0x393DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393DA0u;
label_393da0:
    // 0x393da0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x393da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_393da4:
    // 0x393da4: 0xc0e3ccc  jal         func_38F330
label_393da8:
    if (ctx->pc == 0x393DA8u) {
        ctx->pc = 0x393DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393DA4u;
        // 0x393da8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393DACu;
        goto label_393dac;
    }
    ctx->pc = 0x393DA4u;
    SET_GPR_U32(ctx, 31, 0x393DACu);
    ctx->pc = 0x393DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393DA4u;
    // 0x393da8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x393DA4u, 0x393DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393DACu;
label_393dac:
    // 0x393dac: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x393dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_393db0:
    // 0x393db0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_393db4:
    if (ctx->pc == 0x393DB4u) {
        ctx->pc = 0x393DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393DB0u;
        // 0x393db4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393DB8u;
        goto label_393db8;
    }
    ctx->pc = 0x393DB0u;
    {
        const bool branch_taken_0x393db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x393db0) {
            ctx->pc = 0x393DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x393DB0u;
            // 0x393db4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x393DC4u;
            goto label_393dc4;
        }
    }
    ctx->pc = 0x393DB8u;
label_393db8:
    // 0x393db8: 0xc115cfa  jal         func_4573E8
label_393dbc:
    if (ctx->pc == 0x393DBCu) {
        ctx->pc = 0x393DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393DB8u;
        // 0x393dbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393DC0u;
        goto label_393dc0;
    }
    ctx->pc = 0x393DB8u;
    SET_GPR_U32(ctx, 31, 0x393DC0u);
    ctx->pc = 0x393DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393DB8u;
    // 0x393dbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x393DB8u, 0x393DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393DC0u;
label_393dc0:
    // 0x393dc0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x393dc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_393dc4:
    // 0x393dc4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x393dc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_393dc8:
    // 0x393dc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x393dc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_393dcc:
    // 0x393dcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x393dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_393dd0:
    // 0x393dd0: 0x3e00008  jr          $ra
label_393dd4:
    if (ctx->pc == 0x393DD4u) {
        ctx->pc = 0x393DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393DD0u;
        // 0x393dd4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393DD8u;
        goto label_fallthrough_0x393dd0;
    }
    ctx->pc = 0x393DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393DD0u;
        // 0x393dd4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x393dd0:
    ctx->pc = 0x393DD8u;
}
