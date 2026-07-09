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

// Function: FUN_00352d80
// Address: 0x352d80 - 0x352e90
void FUN_00352d80_0x352d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00352d80_0x352d80");
#endif

    switch (ctx->pc) {
        case 0x352d80u: goto label_352d80;
        case 0x352d84u: goto label_352d84;
        case 0x352d88u: goto label_352d88;
        case 0x352d8cu: goto label_352d8c;
        case 0x352d90u: goto label_352d90;
        case 0x352d94u: goto label_352d94;
        case 0x352d98u: goto label_352d98;
        case 0x352d9cu: goto label_352d9c;
        case 0x352da0u: goto label_352da0;
        case 0x352da4u: goto label_352da4;
        case 0x352da8u: goto label_352da8;
        case 0x352dacu: goto label_352dac;
        case 0x352db0u: goto label_352db0;
        case 0x352db4u: goto label_352db4;
        case 0x352db8u: goto label_352db8;
        case 0x352dbcu: goto label_352dbc;
        case 0x352dc0u: goto label_352dc0;
        case 0x352dc4u: goto label_352dc4;
        case 0x352dc8u: goto label_352dc8;
        case 0x352dccu: goto label_352dcc;
        case 0x352dd0u: goto label_352dd0;
        case 0x352dd4u: goto label_352dd4;
        case 0x352dd8u: goto label_352dd8;
        case 0x352ddcu: goto label_352ddc;
        case 0x352de0u: goto label_352de0;
        case 0x352de4u: goto label_352de4;
        case 0x352de8u: goto label_352de8;
        case 0x352decu: goto label_352dec;
        case 0x352df0u: goto label_352df0;
        case 0x352df4u: goto label_352df4;
        case 0x352df8u: goto label_352df8;
        case 0x352dfcu: goto label_352dfc;
        case 0x352e00u: goto label_352e00;
        case 0x352e04u: goto label_352e04;
        case 0x352e08u: goto label_352e08;
        case 0x352e0cu: goto label_352e0c;
        case 0x352e10u: goto label_352e10;
        case 0x352e14u: goto label_352e14;
        case 0x352e18u: goto label_352e18;
        case 0x352e1cu: goto label_352e1c;
        case 0x352e20u: goto label_352e20;
        case 0x352e24u: goto label_352e24;
        case 0x352e28u: goto label_352e28;
        case 0x352e2cu: goto label_352e2c;
        case 0x352e30u: goto label_352e30;
        case 0x352e34u: goto label_352e34;
        case 0x352e38u: goto label_352e38;
        case 0x352e3cu: goto label_352e3c;
        case 0x352e40u: goto label_352e40;
        case 0x352e44u: goto label_352e44;
        case 0x352e48u: goto label_352e48;
        case 0x352e4cu: goto label_352e4c;
        case 0x352e50u: goto label_352e50;
        case 0x352e54u: goto label_352e54;
        case 0x352e58u: goto label_352e58;
        case 0x352e5cu: goto label_352e5c;
        case 0x352e60u: goto label_352e60;
        case 0x352e64u: goto label_352e64;
        case 0x352e68u: goto label_352e68;
        case 0x352e6cu: goto label_352e6c;
        case 0x352e70u: goto label_352e70;
        case 0x352e74u: goto label_352e74;
        case 0x352e78u: goto label_352e78;
        case 0x352e7cu: goto label_352e7c;
        case 0x352e80u: goto label_352e80;
        case 0x352e84u: goto label_352e84;
        case 0x352e88u: goto label_352e88;
        case 0x352e8cu: goto label_352e8c;
        default: break;
    }

    ctx->pc = 0x352d80u;

label_352d80:
    // 0x352d80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x352d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_352d84:
    // 0x352d84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x352d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_352d88:
    // 0x352d88: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x352d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_352d8c:
    // 0x352d8c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x352d8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_352d90:
    // 0x352d90: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x352d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_352d94:
    // 0x352d94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x352d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_352d98:
    // 0x352d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352d9c:
    // 0x352d9c: 0x8e46002c  lw          $a2, 0x2C($s2)
    ctx->pc = 0x352d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_352da0:
    // 0x352da0: 0x10c00033  beqz        $a2, . + 4 + (0x33 << 2)
label_352da4:
    if (ctx->pc == 0x352DA4u) {
        ctx->pc = 0x352DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DA0u;
        // 0x352da4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352DA8u;
        goto label_352da8;
    }
    ctx->pc = 0x352DA0u;
    {
        const bool branch_taken_0x352da0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x352DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DA0u;
        // 0x352da4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352da0) {
            ctx->pc = 0x352E70u;
            goto label_352e70;
        }
    }
    ctx->pc = 0x352DA8u;
label_352da8:
    // 0x352da8: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x352da8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_352dac:
    // 0x352dac: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_352db0:
    if (ctx->pc == 0x352DB0u) {
        ctx->pc = 0x352DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DACu;
        // 0x352db0: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352DB4u;
        goto label_352db4;
    }
    ctx->pc = 0x352DACu;
    {
        const bool branch_taken_0x352dac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x352DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DACu;
        // 0x352db0: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352dac) {
            ctx->pc = 0x352DC8u;
            goto label_352dc8;
        }
    }
    ctx->pc = 0x352DB4u;
label_352db4:
    // 0x352db4: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x352db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_352db8:
    // 0x352db8: 0x10a20021  beq         $a1, $v0, . + 4 + (0x21 << 2)
label_352dbc:
    if (ctx->pc == 0x352DBCu) {
        ctx->pc = 0x352DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DB8u;
        // 0x352dbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352DC0u;
        goto label_352dc0;
    }
    ctx->pc = 0x352DB8u;
    {
        const bool branch_taken_0x352db8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x352DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DB8u;
        // 0x352dbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352db8) {
            ctx->pc = 0x352E40u;
            goto label_352e40;
        }
    }
    ctx->pc = 0x352DC0u;
label_352dc0:
    // 0x352dc0: 0x10000027  b           . + 4 + (0x27 << 2)
label_352dc4:
    if (ctx->pc == 0x352DC4u) {
        ctx->pc = 0x352DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DC0u;
        // 0x352dc4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352DC8u;
        goto label_352dc8;
    }
    ctx->pc = 0x352DC0u;
    {
        const bool branch_taken_0x352dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DC0u;
        // 0x352dc4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352dc0) {
            ctx->pc = 0x352E60u;
            goto label_352e60;
        }
    }
    ctx->pc = 0x352DC8u;
label_352dc8:
    // 0x352dc8: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x352dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_352dcc:
    // 0x352dcc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x352dccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_352dd0:
    // 0x352dd0: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x352dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_352dd4:
    // 0x352dd4: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x352dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_352dd8:
    // 0x352dd8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x352dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_352ddc:
    // 0x352ddc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x352ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_352de0:
    // 0x352de0: 0x84c50008  lh          $a1, 0x8($a2)
    ctx->pc = 0x352de0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
label_352de4:
    // 0x352de4: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x352de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_352de8:
    // 0x352de8: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x352de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_352dec:
    // 0x352dec: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x352decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_352df0:
    // 0x352df0: 0x40f809  jalr        $v0
label_352df4:
    if (ctx->pc == 0x352DF4u) {
        ctx->pc = 0x352DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DF0u;
        // 0x352df4: 0x8c7100ac  lw          $s1, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352DF8u;
        goto label_352df8;
    }
    ctx->pc = 0x352DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x352DF8u);
        ctx->pc = 0x352DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352DF0u;
        // 0x352df4: 0x8c7100ac  lw          $s1, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352DF0u, 0x352DF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352DF8u;
label_352df8:
    // 0x352df8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x352df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_352dfc:
    // 0x352dfc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x352dfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_352e00:
    // 0x352e00: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x352e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_352e04:
    // 0x352e04: 0xa0f809  jalr        $a1
label_352e08:
    if (ctx->pc == 0x352E08u) {
        ctx->pc = 0x352E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E04u;
        // 0x352e08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E0Cu;
        goto label_352e0c;
    }
    ctx->pc = 0x352E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x352E0Cu);
        ctx->pc = 0x352E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E04u;
        // 0x352e08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352E04u, 0x352E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352E0Cu;
label_352e0c:
    // 0x352e0c: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x352e0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
label_352e10:
    // 0x352e10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x352e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_352e14:
    // 0x352e14: 0x26102cd8  addiu       $s0, $s0, 0x2CD8
    ctx->pc = 0x352e14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11480));
label_352e18:
    // 0x352e18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x352e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_352e1c:
    // 0x352e1c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x352e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352e20:
    // 0x352e20: 0xc0fa7e2  jal         func_3E9F88
label_352e24:
    if (ctx->pc == 0x352E24u) {
        ctx->pc = 0x352E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E20u;
        // 0x352e24: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E28u;
        goto label_352e28;
    }
    ctx->pc = 0x352E20u;
    SET_GPR_U32(ctx, 31, 0x352E28u);
    ctx->pc = 0x352E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352E20u;
    // 0x352e24: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9F88u, 0x352E20u, 0x352E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352E28u;
label_352e28:
    // 0x352e28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x352e28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_352e2c:
    // 0x352e2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x352e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352e30:
    // 0x352e30: 0xc0dcc2e  jal         func_3730B8
label_352e34:
    if (ctx->pc == 0x352E34u) {
        ctx->pc = 0x352E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E30u;
        // 0x352e34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E38u;
        goto label_352e38;
    }
    ctx->pc = 0x352E30u;
    SET_GPR_U32(ctx, 31, 0x352E38u);
    ctx->pc = 0x352E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352E30u;
    // 0x352e34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730B8u, 0x352E30u, 0x352E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352E38u;
label_352e38:
    // 0x352e38: 0x1000000e  b           . + 4 + (0xE << 2)
label_352e3c:
    if (ctx->pc == 0x352E3Cu) {
        ctx->pc = 0x352E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E38u;
        // 0x352e3c: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E40u;
        goto label_352e40;
    }
    ctx->pc = 0x352E38u;
    {
        const bool branch_taken_0x352e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E38u;
        // 0x352e3c: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352e38) {
            ctx->pc = 0x352E74u;
            goto label_352e74;
        }
    }
    ctx->pc = 0x352E40u;
label_352e40:
    // 0x352e40: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352e44:
    // 0x352e44: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x352e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_352e48:
    // 0x352e48: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352e48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352e4c:
    // 0x352e4c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352e50:
    // 0x352e50: 0x60f809  jalr        $v1
label_352e54:
    if (ctx->pc == 0x352E54u) {
        ctx->pc = 0x352E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E50u;
        // 0x352e54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E58u;
        goto label_352e58;
    }
    ctx->pc = 0x352E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352E58u);
        ctx->pc = 0x352E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E50u;
        // 0x352e54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352E50u, 0x352E58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352E58u;
label_352e58:
    // 0x352e58: 0x10000006  b           . + 4 + (0x6 << 2)
label_352e5c:
    if (ctx->pc == 0x352E5Cu) {
        ctx->pc = 0x352E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E58u;
        // 0x352e5c: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E60u;
        goto label_352e60;
    }
    ctx->pc = 0x352E58u;
    {
        const bool branch_taken_0x352e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E58u;
        // 0x352e5c: 0xae53000c  sw          $s3, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352e58) {
            ctx->pc = 0x352E74u;
            goto label_352e74;
        }
    }
    ctx->pc = 0x352E60u;
label_352e60:
    // 0x352e60: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352e60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352e64:
    // 0x352e64: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352e68:
    // 0x352e68: 0x60f809  jalr        $v1
label_352e6c:
    if (ctx->pc == 0x352E6Cu) {
        ctx->pc = 0x352E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E68u;
        // 0x352e6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E70u;
        goto label_352e70;
    }
    ctx->pc = 0x352E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352E70u);
        ctx->pc = 0x352E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E68u;
        // 0x352e6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352E68u, 0x352E70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352E70u;
label_352e70:
    // 0x352e70: 0xae53000c  sw          $s3, 0xC($s2)
    ctx->pc = 0x352e70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
label_352e74:
    // 0x352e74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x352e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_352e78:
    // 0x352e78: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x352e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_352e7c:
    // 0x352e7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x352e7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352e80:
    // 0x352e80: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x352e80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352e84:
    // 0x352e84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352e88:
    // 0x352e88: 0x3e00008  jr          $ra
label_352e8c:
    if (ctx->pc == 0x352E8Cu) {
        ctx->pc = 0x352E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E88u;
        // 0x352e8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352E90u;
        goto label_fallthrough_0x352e88;
    }
    ctx->pc = 0x352E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352E88u;
        // 0x352e8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x352e88:
    ctx->pc = 0x352E90u;
}
