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

// Function: FUN_00757d48
// Address: 0x757d48 - 0x757e28
void FUN_00757d48_0x757d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00757d48_0x757d48");
#endif

    switch (ctx->pc) {
        case 0x757d48u: goto label_757d48;
        case 0x757d4cu: goto label_757d4c;
        case 0x757d50u: goto label_757d50;
        case 0x757d54u: goto label_757d54;
        case 0x757d58u: goto label_757d58;
        case 0x757d5cu: goto label_757d5c;
        case 0x757d60u: goto label_757d60;
        case 0x757d64u: goto label_757d64;
        case 0x757d68u: goto label_757d68;
        case 0x757d6cu: goto label_757d6c;
        case 0x757d70u: goto label_757d70;
        case 0x757d74u: goto label_757d74;
        case 0x757d78u: goto label_757d78;
        case 0x757d7cu: goto label_757d7c;
        case 0x757d80u: goto label_757d80;
        case 0x757d84u: goto label_757d84;
        case 0x757d88u: goto label_757d88;
        case 0x757d8cu: goto label_757d8c;
        case 0x757d90u: goto label_757d90;
        case 0x757d94u: goto label_757d94;
        case 0x757d98u: goto label_757d98;
        case 0x757d9cu: goto label_757d9c;
        case 0x757da0u: goto label_757da0;
        case 0x757da4u: goto label_757da4;
        case 0x757da8u: goto label_757da8;
        case 0x757dacu: goto label_757dac;
        case 0x757db0u: goto label_757db0;
        case 0x757db4u: goto label_757db4;
        case 0x757db8u: goto label_757db8;
        case 0x757dbcu: goto label_757dbc;
        case 0x757dc0u: goto label_757dc0;
        case 0x757dc4u: goto label_757dc4;
        case 0x757dc8u: goto label_757dc8;
        case 0x757dccu: goto label_757dcc;
        case 0x757dd0u: goto label_757dd0;
        case 0x757dd4u: goto label_757dd4;
        case 0x757dd8u: goto label_757dd8;
        case 0x757ddcu: goto label_757ddc;
        case 0x757de0u: goto label_757de0;
        case 0x757de4u: goto label_757de4;
        case 0x757de8u: goto label_757de8;
        case 0x757decu: goto label_757dec;
        case 0x757df0u: goto label_757df0;
        case 0x757df4u: goto label_757df4;
        case 0x757df8u: goto label_757df8;
        case 0x757dfcu: goto label_757dfc;
        case 0x757e00u: goto label_757e00;
        case 0x757e04u: goto label_757e04;
        case 0x757e08u: goto label_757e08;
        case 0x757e0cu: goto label_757e0c;
        case 0x757e10u: goto label_757e10;
        case 0x757e14u: goto label_757e14;
        case 0x757e18u: goto label_757e18;
        case 0x757e1cu: goto label_757e1c;
        case 0x757e20u: goto label_757e20;
        case 0x757e24u: goto label_757e24;
        default: break;
    }

    ctx->pc = 0x757d48u;

label_757d48:
    // 0x757d48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x757d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_757d4c:
    // 0x757d4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x757d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_757d50:
    // 0x757d50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x757d50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_757d54:
    // 0x757d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x757d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_757d58:
    // 0x757d58: 0xc2044aa  jal         func_8112A8
label_757d5c:
    if (ctx->pc == 0x757D5Cu) {
        ctx->pc = 0x757D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757D58u;
        // 0x757d5c: 0x260406f0  addiu       $a0, $s0, 0x6F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757D60u;
        goto label_757d60;
    }
    ctx->pc = 0x757D58u;
    SET_GPR_U32(ctx, 31, 0x757D60u);
    ctx->pc = 0x757D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757D58u;
    // 0x757d5c: 0x260406f0  addiu       $a0, $s0, 0x6F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x757D58u, 0x757D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757D60u;
label_757d60:
    // 0x757d60: 0xc205064  jal         func_814190
label_757d64:
    if (ctx->pc == 0x757D64u) {
        ctx->pc = 0x757D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757D60u;
        // 0x757d64: 0x26040704  addiu       $a0, $s0, 0x704 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1796));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757D68u;
        goto label_757d68;
    }
    ctx->pc = 0x757D60u;
    SET_GPR_U32(ctx, 31, 0x757D68u);
    ctx->pc = 0x757D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757D60u;
    // 0x757d64: 0x26040704  addiu       $a0, $s0, 0x704 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x757D60u, 0x757D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757D68u;
label_757d68:
    // 0x757d68: 0xc20541e  jal         func_815078
label_757d6c:
    if (ctx->pc == 0x757D6Cu) {
        ctx->pc = 0x757D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757D68u;
        // 0x757d6c: 0x260401e4  addiu       $a0, $s0, 0x1E4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 484));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757D70u;
        goto label_757d70;
    }
    ctx->pc = 0x757D68u;
    SET_GPR_U32(ctx, 31, 0x757D70u);
    ctx->pc = 0x757D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757D68u;
    // 0x757d6c: 0x260401e4  addiu       $a0, $s0, 0x1E4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x757D68u, 0x757D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757D70u;
label_757d70:
    // 0x757d70: 0xc20541e  jal         func_815078
label_757d74:
    if (ctx->pc == 0x757D74u) {
        ctx->pc = 0x757D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757D70u;
        // 0x757d74: 0x260402b8  addiu       $a0, $s0, 0x2B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 696));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757D78u;
        goto label_757d78;
    }
    ctx->pc = 0x757D70u;
    SET_GPR_U32(ctx, 31, 0x757D78u);
    ctx->pc = 0x757D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757D70u;
    // 0x757d74: 0x260402b8  addiu       $a0, $s0, 0x2B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x757D70u, 0x757D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757D78u;
label_757d78:
    // 0x757d78: 0x8e02074c  lw          $v0, 0x74C($s0)
    ctx->pc = 0x757d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1868)));
label_757d7c:
    // 0x757d7c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_757d80:
    if (ctx->pc == 0x757D80u) {
        ctx->pc = 0x757D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757D7Cu;
        // 0x757d80: 0x8e0201b4  lw          $v0, 0x1B4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 436)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757D84u;
        goto label_757d84;
    }
    ctx->pc = 0x757D7Cu;
    {
        const bool branch_taken_0x757d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x757d7c) {
            ctx->pc = 0x757D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x757D7Cu;
            // 0x757d80: 0x8e0201b4  lw          $v0, 0x1B4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 436)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x757DA8u;
            goto label_757da8;
        }
    }
    ctx->pc = 0x757D84u;
label_757d84:
    // 0x757d84: 0xc20541e  jal         func_815078
label_757d88:
    if (ctx->pc == 0x757D88u) {
        ctx->pc = 0x757D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757D84u;
        // 0x757d88: 0x26040534  addiu       $a0, $s0, 0x534 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1332));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757D8Cu;
        goto label_757d8c;
    }
    ctx->pc = 0x757D84u;
    SET_GPR_U32(ctx, 31, 0x757D8Cu);
    ctx->pc = 0x757D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757D84u;
    // 0x757d88: 0x26040534  addiu       $a0, $s0, 0x534 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x757D84u, 0x757D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757D8Cu;
label_757d8c:
    // 0x757d8c: 0xc20541e  jal         func_815078
label_757d90:
    if (ctx->pc == 0x757D90u) {
        ctx->pc = 0x757D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757D8Cu;
        // 0x757d90: 0x26040608  addiu       $a0, $s0, 0x608 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757D94u;
        goto label_757d94;
    }
    ctx->pc = 0x757D8Cu;
    SET_GPR_U32(ctx, 31, 0x757D94u);
    ctx->pc = 0x757D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757D8Cu;
    // 0x757d90: 0x26040608  addiu       $a0, $s0, 0x608 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x757D8Cu, 0x757D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757D94u;
label_757d94:
    // 0x757d94: 0xc2044aa  jal         func_8112A8
label_757d98:
    if (ctx->pc == 0x757D98u) {
        ctx->pc = 0x757D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757D94u;
        // 0x757d98: 0x26040724  addiu       $a0, $s0, 0x724 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1828));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757D9Cu;
        goto label_757d9c;
    }
    ctx->pc = 0x757D94u;
    SET_GPR_U32(ctx, 31, 0x757D9Cu);
    ctx->pc = 0x757D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757D94u;
    // 0x757d98: 0x26040724  addiu       $a0, $s0, 0x724 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x757D94u, 0x757D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757D9Cu;
label_757d9c:
    // 0x757d9c: 0xc2044aa  jal         func_8112A8
label_757da0:
    if (ctx->pc == 0x757DA0u) {
        ctx->pc = 0x757DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757D9Cu;
        // 0x757da0: 0x26040738  addiu       $a0, $s0, 0x738 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1848));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757DA4u;
        goto label_757da4;
    }
    ctx->pc = 0x757D9Cu;
    SET_GPR_U32(ctx, 31, 0x757DA4u);
    ctx->pc = 0x757DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757D9Cu;
    // 0x757da0: 0x26040738  addiu       $a0, $s0, 0x738 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x757D9Cu, 0x757DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757DA4u;
label_757da4:
    // 0x757da4: 0x8e0201b4  lw          $v0, 0x1B4($s0)
    ctx->pc = 0x757da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 436)));
label_757da8:
    // 0x757da8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_757dac:
    if (ctx->pc == 0x757DACu) {
        ctx->pc = 0x757DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757DA8u;
        // 0x757dac: 0x8e060758  lw          $a2, 0x758($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1880)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757DB0u;
        goto label_757db0;
    }
    ctx->pc = 0x757DA8u;
    {
        const bool branch_taken_0x757da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x757da8) {
            ctx->pc = 0x757DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x757DA8u;
            // 0x757dac: 0x8e060758  lw          $a2, 0x758($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1880)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x757DD4u;
            goto label_757dd4;
        }
    }
    ctx->pc = 0x757DB0u;
label_757db0:
    // 0x757db0: 0xc205064  jal         func_814190
label_757db4:
    if (ctx->pc == 0x757DB4u) {
        ctx->pc = 0x757DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757DB0u;
        // 0x757db4: 0x26040714  addiu       $a0, $s0, 0x714 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1812));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757DB8u;
        goto label_757db8;
    }
    ctx->pc = 0x757DB0u;
    SET_GPR_U32(ctx, 31, 0x757DB8u);
    ctx->pc = 0x757DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757DB0u;
    // 0x757db4: 0x26040714  addiu       $a0, $s0, 0x714 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1812));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x757DB0u, 0x757DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757DB8u;
label_757db8:
    // 0x757db8: 0xc2044aa  jal         func_8112A8
label_757dbc:
    if (ctx->pc == 0x757DBCu) {
        ctx->pc = 0x757DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757DB8u;
        // 0x757dbc: 0x260406dc  addiu       $a0, $s0, 0x6DC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1756));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757DC0u;
        goto label_757dc0;
    }
    ctx->pc = 0x757DB8u;
    SET_GPR_U32(ctx, 31, 0x757DC0u);
    ctx->pc = 0x757DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757DB8u;
    // 0x757dbc: 0x260406dc  addiu       $a0, $s0, 0x6DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x757DB8u, 0x757DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757DC0u;
label_757dc0:
    // 0x757dc0: 0xc205390  jal         func_814E40
label_757dc4:
    if (ctx->pc == 0x757DC4u) {
        ctx->pc = 0x757DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757DC0u;
        // 0x757dc4: 0x26040110  addiu       $a0, $s0, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757DC8u;
        goto label_757dc8;
    }
    ctx->pc = 0x757DC0u;
    SET_GPR_U32(ctx, 31, 0x757DC8u);
    ctx->pc = 0x757DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757DC0u;
    // 0x757dc4: 0x26040110  addiu       $a0, $s0, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814E40u, 0x757DC0u, 0x757DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757DC8u;
label_757dc8:
    // 0x757dc8: 0xc20541e  jal         func_815078
label_757dcc:
    if (ctx->pc == 0x757DCCu) {
        ctx->pc = 0x757DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757DC8u;
        // 0x757dcc: 0x2604038c  addiu       $a0, $s0, 0x38C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 908));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757DD0u;
        goto label_757dd0;
    }
    ctx->pc = 0x757DC8u;
    SET_GPR_U32(ctx, 31, 0x757DD0u);
    ctx->pc = 0x757DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757DC8u;
    // 0x757dcc: 0x2604038c  addiu       $a0, $s0, 0x38C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 908));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x757DC8u, 0x757DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757DD0u;
label_757dd0:
    // 0x757dd0: 0x8e060758  lw          $a2, 0x758($s0)
    ctx->pc = 0x757dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1880)));
label_757dd4:
    // 0x757dd4: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_757dd8:
    if (ctx->pc == 0x757DD8u) {
        ctx->pc = 0x757DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757DD4u;
        // 0x757dd8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757DDCu;
        goto label_757ddc;
    }
    ctx->pc = 0x757DD4u;
    {
        const bool branch_taken_0x757dd4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x757DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757DD4u;
        // 0x757dd8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757dd4) {
            ctx->pc = 0x757DF4u;
            goto label_757df4;
        }
    }
    ctx->pc = 0x757DDCu;
label_757ddc:
    // 0x757ddc: 0x8cc20060  lw          $v0, 0x60($a2)
    ctx->pc = 0x757ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
label_757de0:
    // 0x757de0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x757de0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_757de4:
    // 0x757de4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x757de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_757de8:
    // 0x757de8: 0x60f809  jalr        $v1
label_757dec:
    if (ctx->pc == 0x757DECu) {
        ctx->pc = 0x757DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757DE8u;
        // 0x757dec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757DF0u;
        goto label_757df0;
    }
    ctx->pc = 0x757DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x757DF0u);
        ctx->pc = 0x757DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757DE8u;
        // 0x757dec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x757DE8u, 0x757DF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x757DF0u;
label_757df0:
    // 0x757df0: 0xae000758  sw          $zero, 0x758($s0)
    ctx->pc = 0x757df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1880), GPR_U32(ctx, 0));
label_757df4:
    // 0x757df4: 0x9203076a  lbu         $v1, 0x76A($s0)
    ctx->pc = 0x757df4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1898)));
label_757df8:
    // 0x757df8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_757dfc:
    if (ctx->pc == 0x757DFCu) {
        ctx->pc = 0x757DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757DF8u;
        // 0x757dfc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757E00u;
        goto label_757e00;
    }
    ctx->pc = 0x757DF8u;
    {
        const bool branch_taken_0x757df8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x757DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757DF8u;
        // 0x757dfc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757df8) {
            ctx->pc = 0x757E10u;
            goto label_757e10;
        }
    }
    ctx->pc = 0x757E00u;
label_757e00:
    // 0x757e00: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_757e04:
    if (ctx->pc == 0x757E04u) {
        ctx->pc = 0x757E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757E00u;
        // 0x757e04: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757E08u;
        goto label_757e08;
    }
    ctx->pc = 0x757E00u;
    {
        const bool branch_taken_0x757e00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x757E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757E00u;
        // 0x757e04: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757e00) {
            ctx->pc = 0x757E10u;
            goto label_757e10;
        }
    }
    ctx->pc = 0x757E08u;
label_757e08:
    // 0x757e08: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_757e0c:
    if (ctx->pc == 0x757E0Cu) {
        ctx->pc = 0x757E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757E08u;
        // 0x757e0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757E10u;
        goto label_757e10;
    }
    ctx->pc = 0x757E08u;
    {
        const bool branch_taken_0x757e08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x757e08) {
            ctx->pc = 0x757E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x757E08u;
            // 0x757e0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x757E1Cu;
            goto label_757e1c;
        }
    }
    ctx->pc = 0x757E10u;
label_757e10:
    // 0x757e10: 0xc20541e  jal         func_815078
label_757e14:
    if (ctx->pc == 0x757E14u) {
        ctx->pc = 0x757E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757E10u;
        // 0x757e14: 0x26040460  addiu       $a0, $s0, 0x460 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757E18u;
        goto label_757e18;
    }
    ctx->pc = 0x757E10u;
    SET_GPR_U32(ctx, 31, 0x757E18u);
    ctx->pc = 0x757E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757E10u;
    // 0x757e14: 0x26040460  addiu       $a0, $s0, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x757E10u, 0x757E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757E18u;
label_757e18:
    // 0x757e18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x757e18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_757e1c:
    // 0x757e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x757e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_757e20:
    // 0x757e20: 0x3e00008  jr          $ra
label_757e24:
    if (ctx->pc == 0x757E24u) {
        ctx->pc = 0x757E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757E20u;
        // 0x757e24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x757E28u;
        goto label_fallthrough_0x757e20;
    }
    ctx->pc = 0x757E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x757E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757E20u;
        // 0x757e24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x757E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x757e20:
    ctx->pc = 0x757E28u;
}
