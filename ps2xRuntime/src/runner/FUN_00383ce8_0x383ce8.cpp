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

// Function: FUN_00383ce8
// Address: 0x383ce8 - 0x383d9c
void FUN_00383ce8_0x383ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00383ce8_0x383ce8");
#endif

    switch (ctx->pc) {
        case 0x383ce8u: goto label_383ce8;
        case 0x383cecu: goto label_383cec;
        case 0x383cf0u: goto label_383cf0;
        case 0x383cf4u: goto label_383cf4;
        case 0x383cf8u: goto label_383cf8;
        case 0x383cfcu: goto label_383cfc;
        case 0x383d00u: goto label_383d00;
        case 0x383d04u: goto label_383d04;
        case 0x383d08u: goto label_383d08;
        case 0x383d0cu: goto label_383d0c;
        case 0x383d10u: goto label_383d10;
        case 0x383d14u: goto label_383d14;
        case 0x383d18u: goto label_383d18;
        case 0x383d1cu: goto label_383d1c;
        case 0x383d20u: goto label_383d20;
        case 0x383d24u: goto label_383d24;
        case 0x383d28u: goto label_383d28;
        case 0x383d2cu: goto label_383d2c;
        case 0x383d30u: goto label_383d30;
        case 0x383d34u: goto label_383d34;
        case 0x383d38u: goto label_383d38;
        case 0x383d3cu: goto label_383d3c;
        case 0x383d40u: goto label_383d40;
        case 0x383d44u: goto label_383d44;
        case 0x383d48u: goto label_383d48;
        case 0x383d4cu: goto label_383d4c;
        case 0x383d50u: goto label_383d50;
        case 0x383d54u: goto label_383d54;
        case 0x383d58u: goto label_383d58;
        case 0x383d5cu: goto label_383d5c;
        case 0x383d60u: goto label_383d60;
        case 0x383d64u: goto label_383d64;
        case 0x383d68u: goto label_383d68;
        case 0x383d6cu: goto label_383d6c;
        case 0x383d70u: goto label_383d70;
        case 0x383d74u: goto label_383d74;
        case 0x383d78u: goto label_383d78;
        case 0x383d7cu: goto label_383d7c;
        case 0x383d80u: goto label_383d80;
        case 0x383d84u: goto label_383d84;
        case 0x383d88u: goto label_383d88;
        case 0x383d8cu: goto label_383d8c;
        case 0x383d90u: goto label_383d90;
        case 0x383d94u: goto label_383d94;
        case 0x383d98u: goto label_383d98;
        default: break;
    }

    ctx->pc = 0x383ce8u;

label_383ce8:
    // 0x383ce8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x383ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_383cec:
    // 0x383cec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x383cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_383cf0:
    // 0x383cf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x383cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_383cf4:
    // 0x383cf4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x383cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_383cf8:
    // 0x383cf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x383cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_383cfc:
    // 0x383cfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x383cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_383d00:
    // 0x383d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_383d04:
    // 0x383d04: 0x2442e4d8  addiu       $v0, $v0, -0x1B28
    ctx->pc = 0x383d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960344));
label_383d08:
    // 0x383d08: 0x2463e4f8  addiu       $v1, $v1, -0x1B08
    ctx->pc = 0x383d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960376));
label_383d0c:
    // 0x383d0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x383d0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_383d10:
    // 0x383d10: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x383d10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_383d14:
    // 0x383d14: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x383d14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_383d18:
    // 0x383d18: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_383d1c:
    if (ctx->pc == 0x383D1Cu) {
        ctx->pc = 0x383D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383D18u;
        // 0x383d1c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383D20u;
        goto label_383d20;
    }
    ctx->pc = 0x383D18u;
    {
        const bool branch_taken_0x383d18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x383D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383D18u;
        // 0x383d1c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383d18) {
            ctx->pc = 0x383D34u;
            goto label_383d34;
        }
    }
    ctx->pc = 0x383D20u;
label_383d20:
    // 0x383d20: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x383d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_383d24:
    // 0x383d24: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x383d24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_383d28:
    // 0x383d28: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x383d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_383d2c:
    // 0x383d2c: 0x60f809  jalr        $v1
label_383d30:
    if (ctx->pc == 0x383D30u) {
        ctx->pc = 0x383D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383D2Cu;
        // 0x383d30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383D34u;
        goto label_383d34;
    }
    ctx->pc = 0x383D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x383D34u);
        ctx->pc = 0x383D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383D2Cu;
        // 0x383d30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383D2Cu, 0x383D34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x383D34u;
label_383d34:
    // 0x383d34: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x383d34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_383d38:
    // 0x383d38: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_383d3c:
    if (ctx->pc == 0x383D3Cu) {
        ctx->pc = 0x383D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383D38u;
        // 0x383d3c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383D40u;
        goto label_383d40;
    }
    ctx->pc = 0x383D38u;
    {
        const bool branch_taken_0x383d38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x383d38) {
            ctx->pc = 0x383D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383D38u;
            // 0x383d3c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383D4Cu;
            goto label_383d4c;
        }
    }
    ctx->pc = 0x383D40u;
label_383d40:
    // 0x383d40: 0xc115d3c  jal         func_4574F0
label_383d44:
    if (ctx->pc == 0x383D44u) {
        ctx->pc = 0x383D48u;
        goto label_383d48;
    }
    ctx->pc = 0x383D40u;
    SET_GPR_U32(ctx, 31, 0x383D48u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x383D40u, 0x383D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383D48u;
label_383d48:
    // 0x383d48: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x383d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_383d4c:
    // 0x383d4c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_383d50:
    if (ctx->pc == 0x383D50u) {
        ctx->pc = 0x383D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383D4Cu;
        // 0x383d50: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383D54u;
        goto label_383d54;
    }
    ctx->pc = 0x383D4Cu;
    {
        const bool branch_taken_0x383d4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x383d4c) {
            ctx->pc = 0x383D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383D4Cu;
            // 0x383d50: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383D60u;
            goto label_383d60;
        }
    }
    ctx->pc = 0x383D54u;
label_383d54:
    // 0x383d54: 0xc115d3c  jal         func_4574F0
label_383d58:
    if (ctx->pc == 0x383D58u) {
        ctx->pc = 0x383D5Cu;
        goto label_383d5c;
    }
    ctx->pc = 0x383D54u;
    SET_GPR_U32(ctx, 31, 0x383D5Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x383D54u, 0x383D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383D5Cu;
label_383d5c:
    // 0x383d5c: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x383d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_383d60:
    // 0x383d60: 0xc0de46e  jal         func_3791B8
label_383d64:
    if (ctx->pc == 0x383D64u) {
        ctx->pc = 0x383D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383D60u;
        // 0x383d64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383D68u;
        goto label_383d68;
    }
    ctx->pc = 0x383D60u;
    SET_GPR_U32(ctx, 31, 0x383D68u);
    ctx->pc = 0x383D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383D60u;
    // 0x383d64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3791B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3791B8u, 0x383D60u, 0x383D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383D68u;
label_383d68:
    // 0x383d68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x383d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_383d6c:
    // 0x383d6c: 0xc0e3ccc  jal         func_38F330
label_383d70:
    if (ctx->pc == 0x383D70u) {
        ctx->pc = 0x383D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383D6Cu;
        // 0x383d70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383D74u;
        goto label_383d74;
    }
    ctx->pc = 0x383D6Cu;
    SET_GPR_U32(ctx, 31, 0x383D74u);
    ctx->pc = 0x383D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383D6Cu;
    // 0x383d70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x383D6Cu, 0x383D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383D74u;
label_383d74:
    // 0x383d74: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x383d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_383d78:
    // 0x383d78: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_383d7c:
    if (ctx->pc == 0x383D7Cu) {
        ctx->pc = 0x383D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383D78u;
        // 0x383d7c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383D80u;
        goto label_383d80;
    }
    ctx->pc = 0x383D78u;
    {
        const bool branch_taken_0x383d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x383d78) {
            ctx->pc = 0x383D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383D78u;
            // 0x383d7c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383D8Cu;
            goto label_383d8c;
        }
    }
    ctx->pc = 0x383D80u;
label_383d80:
    // 0x383d80: 0xc115cfa  jal         func_4573E8
label_383d84:
    if (ctx->pc == 0x383D84u) {
        ctx->pc = 0x383D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383D80u;
        // 0x383d84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383D88u;
        goto label_383d88;
    }
    ctx->pc = 0x383D80u;
    SET_GPR_U32(ctx, 31, 0x383D88u);
    ctx->pc = 0x383D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383D80u;
    // 0x383d84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x383D80u, 0x383D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383D88u;
label_383d88:
    // 0x383d88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_383d8c:
    // 0x383d8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x383d8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_383d90:
    // 0x383d90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_383d94:
    // 0x383d94: 0x3e00008  jr          $ra
label_383d98:
    if (ctx->pc == 0x383D98u) {
        ctx->pc = 0x383D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383D94u;
        // 0x383d98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383D9Cu;
        goto label_fallthrough_0x383d94;
    }
    ctx->pc = 0x383D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383D94u;
        // 0x383d98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x383d94:
    ctx->pc = 0x383D9Cu;
}
