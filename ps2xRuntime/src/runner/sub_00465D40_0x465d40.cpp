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

// Function: sub_00465D40
// Address: 0x465d40 - 0x465e88
void sub_00465D40_0x465d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00465D40_0x465d40");
#endif

    switch (ctx->pc) {
        case 0x465d40u: goto label_465d40;
        case 0x465d44u: goto label_465d44;
        case 0x465d48u: goto label_465d48;
        case 0x465d4cu: goto label_465d4c;
        case 0x465d50u: goto label_465d50;
        case 0x465d54u: goto label_465d54;
        case 0x465d58u: goto label_465d58;
        case 0x465d5cu: goto label_465d5c;
        case 0x465d60u: goto label_465d60;
        case 0x465d64u: goto label_465d64;
        case 0x465d68u: goto label_465d68;
        case 0x465d6cu: goto label_465d6c;
        case 0x465d70u: goto label_465d70;
        case 0x465d74u: goto label_465d74;
        case 0x465d78u: goto label_465d78;
        case 0x465d7cu: goto label_465d7c;
        case 0x465d80u: goto label_465d80;
        case 0x465d84u: goto label_465d84;
        case 0x465d88u: goto label_465d88;
        case 0x465d8cu: goto label_465d8c;
        case 0x465d90u: goto label_465d90;
        case 0x465d94u: goto label_465d94;
        case 0x465d98u: goto label_465d98;
        case 0x465d9cu: goto label_465d9c;
        case 0x465da0u: goto label_465da0;
        case 0x465da4u: goto label_465da4;
        case 0x465da8u: goto label_465da8;
        case 0x465dacu: goto label_465dac;
        case 0x465db0u: goto label_465db0;
        case 0x465db4u: goto label_465db4;
        case 0x465db8u: goto label_465db8;
        case 0x465dbcu: goto label_465dbc;
        case 0x465dc0u: goto label_465dc0;
        case 0x465dc4u: goto label_465dc4;
        case 0x465dc8u: goto label_465dc8;
        case 0x465dccu: goto label_465dcc;
        case 0x465dd0u: goto label_465dd0;
        case 0x465dd4u: goto label_465dd4;
        case 0x465dd8u: goto label_465dd8;
        case 0x465ddcu: goto label_465ddc;
        case 0x465de0u: goto label_465de0;
        case 0x465de4u: goto label_465de4;
        case 0x465de8u: goto label_465de8;
        case 0x465decu: goto label_465dec;
        case 0x465df0u: goto label_465df0;
        case 0x465df4u: goto label_465df4;
        case 0x465df8u: goto label_465df8;
        case 0x465dfcu: goto label_465dfc;
        case 0x465e00u: goto label_465e00;
        case 0x465e04u: goto label_465e04;
        case 0x465e08u: goto label_465e08;
        case 0x465e0cu: goto label_465e0c;
        case 0x465e10u: goto label_465e10;
        case 0x465e14u: goto label_465e14;
        case 0x465e18u: goto label_465e18;
        case 0x465e1cu: goto label_465e1c;
        case 0x465e20u: goto label_465e20;
        case 0x465e24u: goto label_465e24;
        case 0x465e28u: goto label_465e28;
        case 0x465e2cu: goto label_465e2c;
        case 0x465e30u: goto label_465e30;
        case 0x465e34u: goto label_465e34;
        case 0x465e38u: goto label_465e38;
        case 0x465e3cu: goto label_465e3c;
        case 0x465e40u: goto label_465e40;
        case 0x465e44u: goto label_465e44;
        case 0x465e48u: goto label_465e48;
        case 0x465e4cu: goto label_465e4c;
        case 0x465e50u: goto label_465e50;
        case 0x465e54u: goto label_465e54;
        case 0x465e58u: goto label_465e58;
        case 0x465e5cu: goto label_465e5c;
        case 0x465e60u: goto label_465e60;
        case 0x465e64u: goto label_465e64;
        case 0x465e68u: goto label_465e68;
        case 0x465e6cu: goto label_465e6c;
        case 0x465e70u: goto label_465e70;
        case 0x465e74u: goto label_465e74;
        case 0x465e78u: goto label_465e78;
        case 0x465e7cu: goto label_465e7c;
        case 0x465e80u: goto label_465e80;
        case 0x465e84u: goto label_465e84;
        default: break;
    }

    ctx->pc = 0x465d40u;

label_465d40:
    // 0x465d40: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x465d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_465d44:
    // 0x465d44: 0x3e00008  jr          $ra
label_465d48:
    if (ctx->pc == 0x465D48u) {
        ctx->pc = 0x465D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465D44u;
        // 0x465d48: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465D4Cu;
        goto label_465d4c;
    }
    ctx->pc = 0x465D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465D44u;
        // 0x465d48: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465D4Cu;
label_465d4c:
    // 0x465d4c: 0x0  nop
    ctx->pc = 0x465d4cu;
    // NOP
label_465d50:
    // 0x465d50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x465d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_465d54:
    // 0x465d54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x465d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_465d58:
    // 0x465d58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_465d5c:
    // 0x465d5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x465d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_465d60:
    // 0x465d60: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x465d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_465d64:
    // 0x465d64: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x465d64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_465d68:
    // 0x465d68: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_465d6c:
    if (ctx->pc == 0x465D6Cu) {
        ctx->pc = 0x465D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465D68u;
        // 0x465d6c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465D70u;
        goto label_465d70;
    }
    ctx->pc = 0x465D68u;
    {
        const bool branch_taken_0x465d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x465D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465D68u;
        // 0x465d6c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465d68) {
            ctx->pc = 0x465DA8u;
            goto label_465da8;
        }
    }
    ctx->pc = 0x465D70u;
label_465d70:
    // 0x465d70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x465d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_465d74:
    // 0x465d74: 0x24422bf0  addiu       $v0, $v0, 0x2BF0
    ctx->pc = 0x465d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11248));
label_465d78:
    // 0x465d78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x465d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_465d7c:
    // 0x465d7c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x465d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_465d80:
    // 0x465d80: 0x800008  jr          $a0
label_465d84:
    if (ctx->pc == 0x465D84u) {
        ctx->pc = 0x465D88u;
        goto label_465d88;
    }
    ctx->pc = 0x465D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x465D88u: goto label_465d88;
            case 0x465D90u: goto label_465d90;
            case 0x465DA8u: goto label_465da8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465D80u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x465D88u;
label_465d88:
    // 0x465d88: 0x1000000a  b           . + 4 + (0xA << 2)
label_465d8c:
    if (ctx->pc == 0x465D8Cu) {
        ctx->pc = 0x465D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465D88u;
        // 0x465d8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465D90u;
        goto label_465d90;
    }
    ctx->pc = 0x465D88u;
    {
        const bool branch_taken_0x465d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x465D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465D88u;
        // 0x465d8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465d88) {
            ctx->pc = 0x465DB4u;
            goto label_465db4;
        }
    }
    ctx->pc = 0x465D90u;
label_465d90:
    // 0x465d90: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x465d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_465d94:
    // 0x465d94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x465d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465d98:
    // 0x465d98: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x465d98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_465d9c:
    // 0x465d9c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x465d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_465da0:
    // 0x465da0: 0x60f809  jalr        $v1
label_465da4:
    if (ctx->pc == 0x465DA4u) {
        ctx->pc = 0x465DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465DA0u;
        // 0x465da4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465DA8u;
        goto label_465da8;
    }
    ctx->pc = 0x465DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x465DA8u);
        ctx->pc = 0x465DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465DA0u;
        // 0x465da4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465DA0u, 0x465DA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465DA8u;
label_465da8:
    // 0x465da8: 0xc115d3c  jal         func_4574F0
label_465dac:
    if (ctx->pc == 0x465DACu) {
        ctx->pc = 0x465DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465DA8u;
        // 0x465dac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465DB0u;
        goto label_465db0;
    }
    ctx->pc = 0x465DA8u;
    SET_GPR_U32(ctx, 31, 0x465DB0u);
    ctx->pc = 0x465DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465DA8u;
    // 0x465dac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x465DA8u, 0x465DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465DB0u;
label_465db0:
    // 0x465db0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x465db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465db4:
    // 0x465db4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x465db4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_465db8:
    // 0x465db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_465dbc:
    // 0x465dbc: 0x3e00008  jr          $ra
label_465dc0:
    if (ctx->pc == 0x465DC0u) {
        ctx->pc = 0x465DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465DBCu;
        // 0x465dc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465DC4u;
        goto label_465dc4;
    }
    ctx->pc = 0x465DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465DBCu;
        // 0x465dc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465DC4u;
label_465dc4:
    // 0x465dc4: 0x0  nop
    ctx->pc = 0x465dc4u;
    // NOP
label_465dc8:
    // 0x465dc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x465dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_465dcc:
    // 0x465dcc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x465dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_465dd0:
    // 0x465dd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x465dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_465dd4:
    // 0x465dd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_465dd8:
    // 0x465dd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x465dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_465ddc:
    // 0x465ddc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x465ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_465de0:
    // 0x465de0: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
label_465de4:
    if (ctx->pc == 0x465DE4u) {
        ctx->pc = 0x465DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465DE0u;
        // 0x465de4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465DE8u;
        goto label_465de8;
    }
    ctx->pc = 0x465DE0u;
    {
        const bool branch_taken_0x465de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x465de0) {
            ctx->pc = 0x465DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x465DE0u;
            // 0x465de4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x465E04u;
            goto label_465e04;
        }
    }
    ctx->pc = 0x465DE8u;
label_465de8:
    // 0x465de8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x465de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_465dec:
    // 0x465dec: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x465decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_465df0:
    // 0x465df0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x465df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_465df4:
    // 0x465df4: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x465df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_465df8:
    // 0x465df8: 0xc0f5872  jal         func_3D61C8
label_465dfc:
    if (ctx->pc == 0x465DFCu) {
        ctx->pc = 0x465DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465DF8u;
        // 0x465dfc: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E00u;
        goto label_465e00;
    }
    ctx->pc = 0x465DF8u;
    SET_GPR_U32(ctx, 31, 0x465E00u);
    ctx->pc = 0x465DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465DF8u;
    // 0x465dfc: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D61C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D61C8u, 0x465DF8u, 0x465E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465E00u;
label_465e00:
    // 0x465e00: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x465e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_465e04:
    // 0x465e04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x465e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_465e08:
    // 0x465e08: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x465e08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_465e0c:
    // 0x465e0c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x465e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_465e10:
    // 0x465e10: 0x60f809  jalr        $v1
label_465e14:
    if (ctx->pc == 0x465E14u) {
        ctx->pc = 0x465E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E10u;
        // 0x465e14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E18u;
        goto label_465e18;
    }
    ctx->pc = 0x465E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x465E18u);
        ctx->pc = 0x465E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E10u;
        // 0x465e14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465E10u, 0x465E18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465E18u;
label_465e18:
    // 0x465e18: 0xc115d3c  jal         func_4574F0
label_465e1c:
    if (ctx->pc == 0x465E1Cu) {
        ctx->pc = 0x465E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E18u;
        // 0x465e1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E20u;
        goto label_465e20;
    }
    ctx->pc = 0x465E18u;
    SET_GPR_U32(ctx, 31, 0x465E20u);
    ctx->pc = 0x465E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465E18u;
    // 0x465e1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x465E18u, 0x465E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465E20u;
label_465e20:
    // 0x465e20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x465e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_465e24:
    // 0x465e24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_465e28:
    // 0x465e28: 0x3e00008  jr          $ra
label_465e2c:
    if (ctx->pc == 0x465E2Cu) {
        ctx->pc = 0x465E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E28u;
        // 0x465e2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E30u;
        goto label_465e30;
    }
    ctx->pc = 0x465E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E28u;
        // 0x465e2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465E30u;
label_465e30:
    // 0x465e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x465e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_465e34:
    // 0x465e34: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x465e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_465e38:
    // 0x465e38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x465e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_465e3c:
    // 0x465e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_465e40:
    // 0x465e40: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x465e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_465e44:
    // 0x465e44: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x465e44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_465e48:
    // 0x465e48: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x465e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_465e4c:
    // 0x465e4c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x465e4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_465e50:
    // 0x465e50: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x465e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_465e54:
    // 0x465e54: 0x40f809  jalr        $v0
label_465e58:
    if (ctx->pc == 0x465E58u) {
        ctx->pc = 0x465E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E54u;
        // 0x465e58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E5Cu;
        goto label_465e5c;
    }
    ctx->pc = 0x465E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465E5Cu);
        ctx->pc = 0x465E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E54u;
        // 0x465e58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465E54u, 0x465E5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465E5Cu;
label_465e5c:
    // 0x465e5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_465e60:
    if (ctx->pc == 0x465E60u) {
        ctx->pc = 0x465E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E5Cu;
        // 0x465e60: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E64u;
        goto label_465e64;
    }
    ctx->pc = 0x465E5Cu;
    {
        const bool branch_taken_0x465e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x465E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E5Cu;
        // 0x465e60: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465e5c) {
            ctx->pc = 0x465E74u;
            goto label_465e74;
        }
    }
    ctx->pc = 0x465E64u;
label_465e64:
    // 0x465e64: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x465e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_465e68:
    // 0x465e68: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
label_465e6c:
    if (ctx->pc == 0x465E6Cu) {
        ctx->pc = 0x465E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E68u;
        // 0x465e6c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E70u;
        goto label_465e70;
    }
    ctx->pc = 0x465E68u;
    {
        const bool branch_taken_0x465e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x465E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E68u;
        // 0x465e6c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465e68) {
            ctx->pc = 0x465E74u;
            goto label_465e74;
        }
    }
    ctx->pc = 0x465E70u;
label_465e70:
    // 0x465e70: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x465e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_465e74:
    // 0x465e74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x465e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_465e78:
    // 0x465e78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_465e7c:
    // 0x465e7c: 0x3e00008  jr          $ra
label_465e80:
    if (ctx->pc == 0x465E80u) {
        ctx->pc = 0x465E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E7Cu;
        // 0x465e80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E84u;
        goto label_465e84;
    }
    ctx->pc = 0x465E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E7Cu;
        // 0x465e80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465E84u;
label_465e84:
    // 0x465e84: 0x0  nop
    ctx->pc = 0x465e84u;
    // NOP
}
