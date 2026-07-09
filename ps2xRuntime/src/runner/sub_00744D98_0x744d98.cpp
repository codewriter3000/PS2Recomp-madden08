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

// Function: sub_00744D98
// Address: 0x744d98 - 0x744e80
void sub_00744D98_0x744d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00744D98_0x744d98");
#endif

    switch (ctx->pc) {
        case 0x744d98u: goto label_744d98;
        case 0x744d9cu: goto label_744d9c;
        case 0x744da0u: goto label_744da0;
        case 0x744da4u: goto label_744da4;
        case 0x744da8u: goto label_744da8;
        case 0x744dacu: goto label_744dac;
        case 0x744db0u: goto label_744db0;
        case 0x744db4u: goto label_744db4;
        case 0x744db8u: goto label_744db8;
        case 0x744dbcu: goto label_744dbc;
        case 0x744dc0u: goto label_744dc0;
        case 0x744dc4u: goto label_744dc4;
        case 0x744dc8u: goto label_744dc8;
        case 0x744dccu: goto label_744dcc;
        case 0x744dd0u: goto label_744dd0;
        case 0x744dd4u: goto label_744dd4;
        case 0x744dd8u: goto label_744dd8;
        case 0x744ddcu: goto label_744ddc;
        case 0x744de0u: goto label_744de0;
        case 0x744de4u: goto label_744de4;
        case 0x744de8u: goto label_744de8;
        case 0x744decu: goto label_744dec;
        case 0x744df0u: goto label_744df0;
        case 0x744df4u: goto label_744df4;
        case 0x744df8u: goto label_744df8;
        case 0x744dfcu: goto label_744dfc;
        case 0x744e00u: goto label_744e00;
        case 0x744e04u: goto label_744e04;
        case 0x744e08u: goto label_744e08;
        case 0x744e0cu: goto label_744e0c;
        case 0x744e10u: goto label_744e10;
        case 0x744e14u: goto label_744e14;
        case 0x744e18u: goto label_744e18;
        case 0x744e1cu: goto label_744e1c;
        case 0x744e20u: goto label_744e20;
        case 0x744e24u: goto label_744e24;
        case 0x744e28u: goto label_744e28;
        case 0x744e2cu: goto label_744e2c;
        case 0x744e30u: goto label_744e30;
        case 0x744e34u: goto label_744e34;
        case 0x744e38u: goto label_744e38;
        case 0x744e3cu: goto label_744e3c;
        case 0x744e40u: goto label_744e40;
        case 0x744e44u: goto label_744e44;
        case 0x744e48u: goto label_744e48;
        case 0x744e4cu: goto label_744e4c;
        case 0x744e50u: goto label_744e50;
        case 0x744e54u: goto label_744e54;
        case 0x744e58u: goto label_744e58;
        case 0x744e5cu: goto label_744e5c;
        case 0x744e60u: goto label_744e60;
        case 0x744e64u: goto label_744e64;
        case 0x744e68u: goto label_744e68;
        case 0x744e6cu: goto label_744e6c;
        case 0x744e70u: goto label_744e70;
        case 0x744e74u: goto label_744e74;
        case 0x744e78u: goto label_744e78;
        case 0x744e7cu: goto label_744e7c;
        default: break;
    }

    ctx->pc = 0x744d98u;

label_744d98:
    // 0x744d98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x744d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_744d9c:
    // 0x744d9c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x744d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_744da0:
    // 0x744da0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x744da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_744da4:
    // 0x744da4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x744da4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_744da8:
    // 0x744da8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x744da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_744dac:
    // 0x744dac: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x744dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_744db0:
    // 0x744db0: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x744db0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_744db4:
    // 0x744db4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_744db8:
    if (ctx->pc == 0x744DB8u) {
        ctx->pc = 0x744DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744DB4u;
        // 0x744db8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744DBCu;
        goto label_744dbc;
    }
    ctx->pc = 0x744DB4u;
    {
        const bool branch_taken_0x744db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x744DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744DB4u;
        // 0x744db8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744db4) {
            ctx->pc = 0x744DC8u;
            goto label_744dc8;
        }
    }
    ctx->pc = 0x744DBCu;
label_744dbc:
    // 0x744dbc: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x744dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_744dc0:
    // 0x744dc0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x744dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_744dc4:
    // 0x744dc4: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x744dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_744dc8:
    // 0x744dc8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x744dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_744dcc:
    // 0x744dcc: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x744dccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_744dd0:
    // 0x744dd0: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
label_744dd4:
    if (ctx->pc == 0x744DD4u) {
        ctx->pc = 0x744DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744DD0u;
        // 0x744dd4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744DD8u;
        goto label_744dd8;
    }
    ctx->pc = 0x744DD0u;
    {
        const bool branch_taken_0x744dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x744dd0) {
            ctx->pc = 0x744DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x744DD0u;
            // 0x744dd4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x744E30u;
            goto label_744e30;
        }
    }
    ctx->pc = 0x744DD8u;
label_744dd8:
    // 0x744dd8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x744dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_744ddc:
    // 0x744ddc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x744ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_744de0:
    // 0x744de0: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x744de0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_744de4:
    // 0x744de4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x744de4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_744de8:
    // 0x744de8: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_744dec:
    if (ctx->pc == 0x744DECu) {
        ctx->pc = 0x744DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744DE8u;
        // 0x744dec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744DF0u;
        goto label_744df0;
    }
    ctx->pc = 0x744DE8u;
    {
        const bool branch_taken_0x744de8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x744DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744DE8u;
        // 0x744dec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744de8) {
            ctx->pc = 0x744E2Cu;
            goto label_744e2c;
        }
    }
    ctx->pc = 0x744DF0u;
label_744df0:
    // 0x744df0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x744df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_744df4:
    // 0x744df4: 0xc1eb53a  jal         func_7AD4E8
label_744df8:
    if (ctx->pc == 0x744DF8u) {
        ctx->pc = 0x744DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744DF4u;
        // 0x744df8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744DFCu;
        goto label_744dfc;
    }
    ctx->pc = 0x744DF4u;
    SET_GPR_U32(ctx, 31, 0x744DFCu);
    ctx->pc = 0x744DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744DF4u;
    // 0x744df8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x744DF4u, 0x744DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744DFCu;
label_744dfc:
    // 0x744dfc: 0xc1d1d16  jal         func_747458
label_744e00:
    if (ctx->pc == 0x744E00u) {
        ctx->pc = 0x744E04u;
        goto label_744e04;
    }
    ctx->pc = 0x744DFCu;
    SET_GPR_U32(ctx, 31, 0x744E04u);
    ctx->pc = 0x747458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747458u, 0x744DFCu, 0x744E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744E04u;
label_744e04:
    // 0x744e04: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x744e04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_744e08:
    // 0x744e08: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
label_744e0c:
    if (ctx->pc == 0x744E0Cu) {
        ctx->pc = 0x744E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744E08u;
        // 0x744e0c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744E10u;
        goto label_744e10;
    }
    ctx->pc = 0x744E08u;
    {
        const bool branch_taken_0x744e08 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x744E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744E08u;
        // 0x744e0c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744e08) {
            ctx->pc = 0x744E2Cu;
            goto label_744e2c;
        }
    }
    ctx->pc = 0x744E10u;
label_744e10:
    // 0x744e10: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x744e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_744e14:
    // 0x744e14: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x744e14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_744e18:
    // 0x744e18: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x744e18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_744e1c:
    // 0x744e1c: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x744e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_744e20:
    // 0x744e20: 0x40f809  jalr        $v0
label_744e24:
    if (ctx->pc == 0x744E24u) {
        ctx->pc = 0x744E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744E20u;
        // 0x744e24: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744E28u;
        goto label_744e28;
    }
    ctx->pc = 0x744E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x744E28u);
        ctx->pc = 0x744E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744E20u;
        // 0x744e24: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744E20u, 0x744E28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x744E28u;
label_744e28:
    // 0x744e28: 0xae110024  sw          $s1, 0x24($s0)
    ctx->pc = 0x744e28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 17));
label_744e2c:
    // 0x744e2c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x744e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_744e30:
    // 0x744e30: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x744e30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_744e34:
    // 0x744e34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x744e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_744e38:
    // 0x744e38: 0x3e00008  jr          $ra
label_744e3c:
    if (ctx->pc == 0x744E3Cu) {
        ctx->pc = 0x744E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744E38u;
        // 0x744e3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x744E40u;
        goto label_744e40;
    }
    ctx->pc = 0x744E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x744E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744E38u;
        // 0x744e3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744E40u;
label_744e40:
    // 0x744e40: 0x3e00008  jr          $ra
label_744e44:
    if (ctx->pc == 0x744E44u) {
        ctx->pc = 0x744E48u;
        goto label_744e48;
    }
    ctx->pc = 0x744E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744E48u;
label_744e48:
    // 0x744e48: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x744e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_744e4c:
    // 0x744e4c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x744e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_744e50:
    // 0x744e50: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_744e54:
    if (ctx->pc == 0x744E54u) {
        ctx->pc = 0x744E58u;
        goto label_744e58;
    }
    ctx->pc = 0x744E50u;
    {
        const bool branch_taken_0x744e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x744e50) {
            ctx->pc = 0x744E78u;
            goto label_744e78;
        }
    }
    ctx->pc = 0x744E58u;
label_744e58:
    // 0x744e58: 0x8ca20028  lw          $v0, 0x28($a1)
    ctx->pc = 0x744e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
label_744e5c:
    // 0x744e5c: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x744e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_744e60:
    // 0x744e60: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x744e60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_744e64:
    // 0x744e64: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x744e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_744e68:
    // 0x744e68: 0xac44002c  sw          $a0, 0x2C($v0)
    ctx->pc = 0x744e68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 4));
label_744e6c:
    // 0x744e6c: 0x8ca30028  lw          $v1, 0x28($a1)
    ctx->pc = 0x744e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
label_744e70:
    // 0x744e70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x744e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_744e74:
    // 0x744e74: 0xaca30028  sw          $v1, 0x28($a1)
    ctx->pc = 0x744e74u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 3));
label_744e78:
    // 0x744e78: 0x3e00008  jr          $ra
label_744e7c:
    if (ctx->pc == 0x744E7Cu) {
        ctx->pc = 0x744E80u;
        goto label_fallthrough_0x744e78;
    }
    ctx->pc = 0x744E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x744e78:
    ctx->pc = 0x744E80u;
}
