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

// Function: FUN_003c1d28
// Address: 0x3c1d28 - 0x3c1dcc
void FUN_003c1d28_0x3c1d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c1d28_0x3c1d28");
#endif

    switch (ctx->pc) {
        case 0x3c1d28u: goto label_3c1d28;
        case 0x3c1d2cu: goto label_3c1d2c;
        case 0x3c1d30u: goto label_3c1d30;
        case 0x3c1d34u: goto label_3c1d34;
        case 0x3c1d38u: goto label_3c1d38;
        case 0x3c1d3cu: goto label_3c1d3c;
        case 0x3c1d40u: goto label_3c1d40;
        case 0x3c1d44u: goto label_3c1d44;
        case 0x3c1d48u: goto label_3c1d48;
        case 0x3c1d4cu: goto label_3c1d4c;
        case 0x3c1d50u: goto label_3c1d50;
        case 0x3c1d54u: goto label_3c1d54;
        case 0x3c1d58u: goto label_3c1d58;
        case 0x3c1d5cu: goto label_3c1d5c;
        case 0x3c1d60u: goto label_3c1d60;
        case 0x3c1d64u: goto label_3c1d64;
        case 0x3c1d68u: goto label_3c1d68;
        case 0x3c1d6cu: goto label_3c1d6c;
        case 0x3c1d70u: goto label_3c1d70;
        case 0x3c1d74u: goto label_3c1d74;
        case 0x3c1d78u: goto label_3c1d78;
        case 0x3c1d7cu: goto label_3c1d7c;
        case 0x3c1d80u: goto label_3c1d80;
        case 0x3c1d84u: goto label_3c1d84;
        case 0x3c1d88u: goto label_3c1d88;
        case 0x3c1d8cu: goto label_3c1d8c;
        case 0x3c1d90u: goto label_3c1d90;
        case 0x3c1d94u: goto label_3c1d94;
        case 0x3c1d98u: goto label_3c1d98;
        case 0x3c1d9cu: goto label_3c1d9c;
        case 0x3c1da0u: goto label_3c1da0;
        case 0x3c1da4u: goto label_3c1da4;
        case 0x3c1da8u: goto label_3c1da8;
        case 0x3c1dacu: goto label_3c1dac;
        case 0x3c1db0u: goto label_3c1db0;
        case 0x3c1db4u: goto label_3c1db4;
        case 0x3c1db8u: goto label_3c1db8;
        case 0x3c1dbcu: goto label_3c1dbc;
        case 0x3c1dc0u: goto label_3c1dc0;
        case 0x3c1dc4u: goto label_3c1dc4;
        case 0x3c1dc8u: goto label_3c1dc8;
        default: break;
    }

    ctx->pc = 0x3c1d28u;

label_3c1d28:
    // 0x3c1d28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c1d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c1d2c:
    // 0x3c1d2c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c1d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c1d30:
    // 0x3c1d30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c1d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c1d34:
    // 0x3c1d34: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c1d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c1d38:
    // 0x3c1d38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c1d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c1d3c:
    // 0x3c1d3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c1d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c1d40:
    // 0x3c1d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1d44:
    // 0x3c1d44: 0x24422868  addiu       $v0, $v0, 0x2868
    ctx->pc = 0x3c1d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10344));
label_3c1d48:
    // 0x3c1d48: 0x24632898  addiu       $v1, $v1, 0x2898
    ctx->pc = 0x3c1d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10392));
label_3c1d4c:
    // 0x3c1d4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c1d4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c1d50:
    // 0x3c1d50: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x3c1d50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1d54:
    // 0x3c1d54: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3c1d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3c1d58:
    // 0x3c1d58: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_3c1d5c:
    if (ctx->pc == 0x3C1D5Cu) {
        ctx->pc = 0x3C1D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D58u;
        // 0x3c1d5c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1D60u;
        goto label_3c1d60;
    }
    ctx->pc = 0x3C1D58u;
    {
        const bool branch_taken_0x3c1d58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D58u;
        // 0x3c1d5c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1d58) {
            ctx->pc = 0x3C1D84u;
            goto label_3c1d84;
        }
    }
    ctx->pc = 0x3C1D60u;
label_3c1d60:
    // 0x3c1d60: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c1d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c1d64:
    // 0x3c1d64: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1d64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1d68:
    // 0x3c1d68: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c1d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c1d6c:
    // 0x3c1d6c: 0x60f809  jalr        $v1
label_3c1d70:
    if (ctx->pc == 0x3C1D70u) {
        ctx->pc = 0x3C1D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D6Cu;
        // 0x3c1d70: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1D74u;
        goto label_3c1d74;
    }
    ctx->pc = 0x3C1D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1D74u);
        ctx->pc = 0x3C1D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D6Cu;
        // 0x3c1d70: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1D6Cu, 0x3C1D74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1D74u;
label_3c1d74:
    // 0x3c1d74: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1d78:
    // 0x3c1d78: 0xc115d5a  jal         func_457568
label_3c1d7c:
    if (ctx->pc == 0x3C1D7Cu) {
        ctx->pc = 0x3C1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D78u;
        // 0x3c1d7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1D80u;
        goto label_3c1d80;
    }
    ctx->pc = 0x3C1D78u;
    SET_GPR_U32(ctx, 31, 0x3C1D80u);
    ctx->pc = 0x3C1D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1D78u;
    // 0x3c1d7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1D78u, 0x3C1D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1D80u;
label_3c1d80:
    // 0x3c1d80: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c1d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c1d84:
    // 0x3c1d84: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1d88:
    // 0x3c1d88: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c1d8c:
    if (ctx->pc == 0x3C1D8Cu) {
        ctx->pc = 0x3C1D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D88u;
        // 0x3c1d8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1D90u;
        goto label_3c1d90;
    }
    ctx->pc = 0x3C1D88u;
    {
        const bool branch_taken_0x3c1d88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1d88) {
            ctx->pc = 0x3C1D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1D88u;
            // 0x3c1d8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1D9Cu;
            goto label_3c1d9c;
        }
    }
    ctx->pc = 0x3C1D90u;
label_3c1d90:
    // 0x3c1d90: 0xc115d3c  jal         func_4574F0
label_3c1d94:
    if (ctx->pc == 0x3C1D94u) {
        ctx->pc = 0x3C1D98u;
        goto label_3c1d98;
    }
    ctx->pc = 0x3C1D90u;
    SET_GPR_U32(ctx, 31, 0x3C1D98u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C1D90u, 0x3C1D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1D98u;
label_3c1d98:
    // 0x3c1d98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c1d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c1d9c:
    // 0x3c1d9c: 0xc0efbb6  jal         func_3BEED8
label_3c1da0:
    if (ctx->pc == 0x3C1DA0u) {
        ctx->pc = 0x3C1DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D9Cu;
        // 0x3c1da0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1DA4u;
        goto label_3c1da4;
    }
    ctx->pc = 0x3C1D9Cu;
    SET_GPR_U32(ctx, 31, 0x3C1DA4u);
    ctx->pc = 0x3C1DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1D9Cu;
    // 0x3c1da0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEED8u, 0x3C1D9Cu, 0x3C1DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1DA4u;
label_3c1da4:
    // 0x3c1da4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c1da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c1da8:
    // 0x3c1da8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c1dac:
    if (ctx->pc == 0x3C1DACu) {
        ctx->pc = 0x3C1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1DA8u;
        // 0x3c1dac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1DB0u;
        goto label_3c1db0;
    }
    ctx->pc = 0x3C1DA8u;
    {
        const bool branch_taken_0x3c1da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1da8) {
            ctx->pc = 0x3C1DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1DA8u;
            // 0x3c1dac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1DBCu;
            goto label_3c1dbc;
        }
    }
    ctx->pc = 0x3C1DB0u;
label_3c1db0:
    // 0x3c1db0: 0xc115cfa  jal         func_4573E8
label_3c1db4:
    if (ctx->pc == 0x3C1DB4u) {
        ctx->pc = 0x3C1DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1DB0u;
        // 0x3c1db4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1DB8u;
        goto label_3c1db8;
    }
    ctx->pc = 0x3C1DB0u;
    SET_GPR_U32(ctx, 31, 0x3C1DB8u);
    ctx->pc = 0x3C1DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1DB0u;
    // 0x3c1db4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C1DB0u, 0x3C1DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1DB8u;
label_3c1db8:
    // 0x3c1db8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c1db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c1dbc:
    // 0x3c1dbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c1dbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c1dc0:
    // 0x3c1dc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1dc4:
    // 0x3c1dc4: 0x3e00008  jr          $ra
label_3c1dc8:
    if (ctx->pc == 0x3C1DC8u) {
        ctx->pc = 0x3C1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1DC4u;
        // 0x3c1dc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1DCCu;
        goto label_fallthrough_0x3c1dc4;
    }
    ctx->pc = 0x3C1DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1DC4u;
        // 0x3c1dc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c1dc4:
    ctx->pc = 0x3C1DCCu;
}
