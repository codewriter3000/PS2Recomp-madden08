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

// Function: FUN_00350d48
// Address: 0x350d48 - 0x350e20
void FUN_00350d48_0x350d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00350d48_0x350d48");
#endif

    switch (ctx->pc) {
        case 0x350d48u: goto label_350d48;
        case 0x350d4cu: goto label_350d4c;
        case 0x350d50u: goto label_350d50;
        case 0x350d54u: goto label_350d54;
        case 0x350d58u: goto label_350d58;
        case 0x350d5cu: goto label_350d5c;
        case 0x350d60u: goto label_350d60;
        case 0x350d64u: goto label_350d64;
        case 0x350d68u: goto label_350d68;
        case 0x350d6cu: goto label_350d6c;
        case 0x350d70u: goto label_350d70;
        case 0x350d74u: goto label_350d74;
        case 0x350d78u: goto label_350d78;
        case 0x350d7cu: goto label_350d7c;
        case 0x350d80u: goto label_350d80;
        case 0x350d84u: goto label_350d84;
        case 0x350d88u: goto label_350d88;
        case 0x350d8cu: goto label_350d8c;
        case 0x350d90u: goto label_350d90;
        case 0x350d94u: goto label_350d94;
        case 0x350d98u: goto label_350d98;
        case 0x350d9cu: goto label_350d9c;
        case 0x350da0u: goto label_350da0;
        case 0x350da4u: goto label_350da4;
        case 0x350da8u: goto label_350da8;
        case 0x350dacu: goto label_350dac;
        case 0x350db0u: goto label_350db0;
        case 0x350db4u: goto label_350db4;
        case 0x350db8u: goto label_350db8;
        case 0x350dbcu: goto label_350dbc;
        case 0x350dc0u: goto label_350dc0;
        case 0x350dc4u: goto label_350dc4;
        case 0x350dc8u: goto label_350dc8;
        case 0x350dccu: goto label_350dcc;
        case 0x350dd0u: goto label_350dd0;
        case 0x350dd4u: goto label_350dd4;
        case 0x350dd8u: goto label_350dd8;
        case 0x350ddcu: goto label_350ddc;
        case 0x350de0u: goto label_350de0;
        case 0x350de4u: goto label_350de4;
        case 0x350de8u: goto label_350de8;
        case 0x350decu: goto label_350dec;
        case 0x350df0u: goto label_350df0;
        case 0x350df4u: goto label_350df4;
        case 0x350df8u: goto label_350df8;
        case 0x350dfcu: goto label_350dfc;
        case 0x350e00u: goto label_350e00;
        case 0x350e04u: goto label_350e04;
        case 0x350e08u: goto label_350e08;
        case 0x350e0cu: goto label_350e0c;
        case 0x350e10u: goto label_350e10;
        case 0x350e14u: goto label_350e14;
        case 0x350e18u: goto label_350e18;
        case 0x350e1cu: goto label_350e1c;
        default: break;
    }

    ctx->pc = 0x350d48u;

label_350d48:
    // 0x350d48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x350d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_350d4c:
    // 0x350d4c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x350d4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_350d50:
    // 0x350d50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x350d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_350d54:
    // 0x350d54: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x350d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_350d58:
    // 0x350d58: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x350d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_350d5c:
    // 0x350d5c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x350d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_350d60:
    // 0x350d60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x350d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_350d64:
    // 0x350d64: 0xc0d4430  jal         func_3510C0
label_350d68:
    if (ctx->pc == 0x350D68u) {
        ctx->pc = 0x350D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350D64u;
        // 0x350d68: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350D6Cu;
        goto label_350d6c;
    }
    ctx->pc = 0x350D64u;
    SET_GPR_U32(ctx, 31, 0x350D6Cu);
    ctx->pc = 0x350D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350D64u;
    // 0x350d68: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3510C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3510C0u, 0x350D64u, 0x350D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350D6Cu;
label_350d6c:
    // 0x350d6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x350d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350d70:
    // 0x350d70: 0x12200024  beqz        $s1, . + 4 + (0x24 << 2)
label_350d74:
    if (ctx->pc == 0x350D74u) {
        ctx->pc = 0x350D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350D70u;
        // 0x350d74: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350D78u;
        goto label_350d78;
    }
    ctx->pc = 0x350D70u;
    {
        const bool branch_taken_0x350d70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x350D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350D70u;
        // 0x350d74: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350d70) {
            ctx->pc = 0x350E04u;
            goto label_350e04;
        }
    }
    ctx->pc = 0x350D78u;
label_350d78:
    // 0x350d78: 0xc0dbf82  jal         func_36FE08
label_350d7c:
    if (ctx->pc == 0x350D7Cu) {
        ctx->pc = 0x350D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350D78u;
        // 0x350d7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350D80u;
        goto label_350d80;
    }
    ctx->pc = 0x350D78u;
    SET_GPR_U32(ctx, 31, 0x350D80u);
    ctx->pc = 0x350D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350D78u;
    // 0x350d7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FE08u, 0x350D78u, 0x350D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350D80u;
label_350d80:
    // 0x350d80: 0x26530008  addiu       $s3, $s2, 0x8
    ctx->pc = 0x350d80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_350d84:
    // 0x350d84: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x350d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_350d88:
    // 0x350d88: 0xc115d28  jal         func_4574A0
label_350d8c:
    if (ctx->pc == 0x350D8Cu) {
        ctx->pc = 0x350D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350D88u;
        // 0x350d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350D90u;
        goto label_350d90;
    }
    ctx->pc = 0x350D88u;
    SET_GPR_U32(ctx, 31, 0x350D90u);
    ctx->pc = 0x350D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350D88u;
    // 0x350d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x350D88u, 0x350D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350D90u;
label_350d90:
    // 0x350d90: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x350d90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_350d94:
    // 0x350d94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x350d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_350d98:
    // 0x350d98: 0xc0d3e16  jal         func_34F858
label_350d9c:
    if (ctx->pc == 0x350D9Cu) {
        ctx->pc = 0x350D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350D98u;
        // 0x350d9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350DA0u;
        goto label_350da0;
    }
    ctx->pc = 0x350D98u;
    SET_GPR_U32(ctx, 31, 0x350DA0u);
    ctx->pc = 0x350D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350D98u;
    // 0x350d9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F858u, 0x350D98u, 0x350DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350DA0u;
label_350da0:
    // 0x350da0: 0x8e71000c  lw          $s1, 0xC($s3)
    ctx->pc = 0x350da0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_350da4:
    // 0x350da4: 0x52200013  beql        $s1, $zero, . + 4 + (0x13 << 2)
label_350da8:
    if (ctx->pc == 0x350DA8u) {
        ctx->pc = 0x350DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350DA4u;
        // 0x350da8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350DACu;
        goto label_350dac;
    }
    ctx->pc = 0x350DA4u;
    {
        const bool branch_taken_0x350da4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x350da4) {
            ctx->pc = 0x350DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350DA4u;
            // 0x350da8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350DF4u;
            goto label_350df4;
        }
    }
    ctx->pc = 0x350DACu;
label_350dac:
    // 0x350dac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x350dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_350db0:
    // 0x350db0: 0xc117016  jal         func_45C058
label_350db4:
    if (ctx->pc == 0x350DB4u) {
        ctx->pc = 0x350DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350DB0u;
        // 0x350db4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350DB8u;
        goto label_350db8;
    }
    ctx->pc = 0x350DB0u;
    SET_GPR_U32(ctx, 31, 0x350DB8u);
    ctx->pc = 0x350DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350DB0u;
    // 0x350db4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x350DB0u, 0x350DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350DB8u;
label_350db8:
    // 0x350db8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x350db8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_350dbc:
    // 0x350dbc: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x350dbcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_350dc0:
    // 0x350dc0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x350dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_350dc4:
    // 0x350dc4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x350dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_350dc8:
    // 0x350dc8: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x350dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_350dcc:
    // 0x350dcc: 0x2445000c  addiu       $a1, $v0, 0xC
    ctx->pc = 0x350dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_350dd0:
    // 0x350dd0: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x350dd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_350dd4:
    // 0x350dd4: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x350dd4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_350dd8:
    // 0x350dd8: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x350dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_350ddc:
    // 0x350ddc: 0x60f809  jalr        $v1
label_350de0:
    if (ctx->pc == 0x350DE0u) {
        ctx->pc = 0x350DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350DDCu;
        // 0x350de0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350DE4u;
        goto label_350de4;
    }
    ctx->pc = 0x350DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x350DE4u);
        ctx->pc = 0x350DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350DDCu;
        // 0x350de0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350DDCu, 0x350DE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350DE4u;
label_350de4:
    // 0x350de4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x350de4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_350de8:
    // 0x350de8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_350dec:
    if (ctx->pc == 0x350DECu) {
        ctx->pc = 0x350DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350DE8u;
        // 0x350dec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350DF0u;
        goto label_350df0;
    }
    ctx->pc = 0x350DE8u;
    {
        const bool branch_taken_0x350de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x350DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350DE8u;
        // 0x350dec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350de8) {
            ctx->pc = 0x350DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_350db0;
        }
    }
    ctx->pc = 0x350DF0u;
label_350df0:
    // 0x350df0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x350df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_350df4:
    // 0x350df4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_350df8:
    if (ctx->pc == 0x350DF8u) {
        ctx->pc = 0x350DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350DF4u;
        // 0x350df8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350DFCu;
        goto label_350dfc;
    }
    ctx->pc = 0x350DF4u;
    {
        const bool branch_taken_0x350df4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x350DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350DF4u;
        // 0x350df8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350df4) {
            ctx->pc = 0x350E08u;
            goto label_350e08;
        }
    }
    ctx->pc = 0x350DFCu;
label_350dfc:
    // 0x350dfc: 0xc115d3c  jal         func_4574F0
label_350e00:
    if (ctx->pc == 0x350E00u) {
        ctx->pc = 0x350E04u;
        goto label_350e04;
    }
    ctx->pc = 0x350DFCu;
    SET_GPR_U32(ctx, 31, 0x350E04u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x350DFCu, 0x350E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350E04u;
label_350e04:
    // 0x350e04: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x350e04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_350e08:
    // 0x350e08: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x350e08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_350e0c:
    // 0x350e0c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x350e0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_350e10:
    // 0x350e10: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x350e10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_350e14:
    // 0x350e14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x350e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_350e18:
    // 0x350e18: 0x3e00008  jr          $ra
label_350e1c:
    if (ctx->pc == 0x350E1Cu) {
        ctx->pc = 0x350E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350E18u;
        // 0x350e1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350E20u;
        goto label_fallthrough_0x350e18;
    }
    ctx->pc = 0x350E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x350E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350E18u;
        // 0x350e1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x350e18:
    ctx->pc = 0x350E20u;
}
