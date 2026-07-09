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

// Function: FUN_00714cf8
// Address: 0x714cf8 - 0x714e88
void FUN_00714cf8_0x714cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00714cf8_0x714cf8");
#endif

    switch (ctx->pc) {
        case 0x714cf8u: goto label_714cf8;
        case 0x714cfcu: goto label_714cfc;
        case 0x714d00u: goto label_714d00;
        case 0x714d04u: goto label_714d04;
        case 0x714d08u: goto label_714d08;
        case 0x714d0cu: goto label_714d0c;
        case 0x714d10u: goto label_714d10;
        case 0x714d14u: goto label_714d14;
        case 0x714d18u: goto label_714d18;
        case 0x714d1cu: goto label_714d1c;
        case 0x714d20u: goto label_714d20;
        case 0x714d24u: goto label_714d24;
        case 0x714d28u: goto label_714d28;
        case 0x714d2cu: goto label_714d2c;
        case 0x714d30u: goto label_714d30;
        case 0x714d34u: goto label_714d34;
        case 0x714d38u: goto label_714d38;
        case 0x714d3cu: goto label_714d3c;
        case 0x714d40u: goto label_714d40;
        case 0x714d44u: goto label_714d44;
        case 0x714d48u: goto label_714d48;
        case 0x714d4cu: goto label_714d4c;
        case 0x714d50u: goto label_714d50;
        case 0x714d54u: goto label_714d54;
        case 0x714d58u: goto label_714d58;
        case 0x714d5cu: goto label_714d5c;
        case 0x714d60u: goto label_714d60;
        case 0x714d64u: goto label_714d64;
        case 0x714d68u: goto label_714d68;
        case 0x714d6cu: goto label_714d6c;
        case 0x714d70u: goto label_714d70;
        case 0x714d74u: goto label_714d74;
        case 0x714d78u: goto label_714d78;
        case 0x714d7cu: goto label_714d7c;
        case 0x714d80u: goto label_714d80;
        case 0x714d84u: goto label_714d84;
        case 0x714d88u: goto label_714d88;
        case 0x714d8cu: goto label_714d8c;
        case 0x714d90u: goto label_714d90;
        case 0x714d94u: goto label_714d94;
        case 0x714d98u: goto label_714d98;
        case 0x714d9cu: goto label_714d9c;
        case 0x714da0u: goto label_714da0;
        case 0x714da4u: goto label_714da4;
        case 0x714da8u: goto label_714da8;
        case 0x714dacu: goto label_714dac;
        case 0x714db0u: goto label_714db0;
        case 0x714db4u: goto label_714db4;
        case 0x714db8u: goto label_714db8;
        case 0x714dbcu: goto label_714dbc;
        case 0x714dc0u: goto label_714dc0;
        case 0x714dc4u: goto label_714dc4;
        case 0x714dc8u: goto label_714dc8;
        case 0x714dccu: goto label_714dcc;
        case 0x714dd0u: goto label_714dd0;
        case 0x714dd4u: goto label_714dd4;
        case 0x714dd8u: goto label_714dd8;
        case 0x714ddcu: goto label_714ddc;
        case 0x714de0u: goto label_714de0;
        case 0x714de4u: goto label_714de4;
        case 0x714de8u: goto label_714de8;
        case 0x714decu: goto label_714dec;
        case 0x714df0u: goto label_714df0;
        case 0x714df4u: goto label_714df4;
        case 0x714df8u: goto label_714df8;
        case 0x714dfcu: goto label_714dfc;
        case 0x714e00u: goto label_714e00;
        case 0x714e04u: goto label_714e04;
        case 0x714e08u: goto label_714e08;
        case 0x714e0cu: goto label_714e0c;
        case 0x714e10u: goto label_714e10;
        case 0x714e14u: goto label_714e14;
        case 0x714e18u: goto label_714e18;
        case 0x714e1cu: goto label_714e1c;
        case 0x714e20u: goto label_714e20;
        case 0x714e24u: goto label_714e24;
        case 0x714e28u: goto label_714e28;
        case 0x714e2cu: goto label_714e2c;
        case 0x714e30u: goto label_714e30;
        case 0x714e34u: goto label_714e34;
        case 0x714e38u: goto label_714e38;
        case 0x714e3cu: goto label_714e3c;
        case 0x714e40u: goto label_714e40;
        case 0x714e44u: goto label_714e44;
        case 0x714e48u: goto label_714e48;
        case 0x714e4cu: goto label_714e4c;
        case 0x714e50u: goto label_714e50;
        case 0x714e54u: goto label_714e54;
        case 0x714e58u: goto label_714e58;
        case 0x714e5cu: goto label_714e5c;
        case 0x714e60u: goto label_714e60;
        case 0x714e64u: goto label_714e64;
        case 0x714e68u: goto label_714e68;
        case 0x714e6cu: goto label_714e6c;
        case 0x714e70u: goto label_714e70;
        case 0x714e74u: goto label_714e74;
        case 0x714e78u: goto label_714e78;
        case 0x714e7cu: goto label_714e7c;
        case 0x714e80u: goto label_714e80;
        case 0x714e84u: goto label_714e84;
        default: break;
    }

    ctx->pc = 0x714cf8u;

label_714cf8:
    // 0x714cf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x714cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_714cfc:
    // 0x714cfc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x714cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_714d00:
    // 0x714d00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x714d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_714d04:
    // 0x714d04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x714d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_714d08:
    // 0x714d08: 0xc1c0a22  jal         func_702888
label_714d0c:
    if (ctx->pc == 0x714D0Cu) {
        ctx->pc = 0x714D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714D08u;
        // 0x714d0c: 0xa0408796  sb          $zero, -0x786A($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294936470), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714D10u;
        goto label_714d10;
    }
    ctx->pc = 0x714D08u;
    SET_GPR_U32(ctx, 31, 0x714D10u);
    ctx->pc = 0x714D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714D08u;
    // 0x714d0c: 0xa0408796  sb          $zero, -0x786A($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294936470), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x714D08u, 0x714D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714D10u;
label_714d10:
    // 0x714d10: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
label_714d14:
    if (ctx->pc == 0x714D14u) {
        ctx->pc = 0x714D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714D10u;
        // 0x714d14: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714D18u;
        goto label_714d18;
    }
    ctx->pc = 0x714D10u;
    {
        const bool branch_taken_0x714d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714D10u;
        // 0x714d14: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714d10) {
            ctx->pc = 0x714DD8u;
            goto label_714dd8;
        }
    }
    ctx->pc = 0x714D18u;
label_714d18:
    // 0x714d18: 0xc1f6f92  jal         func_7DBE48
label_714d1c:
    if (ctx->pc == 0x714D1Cu) {
        ctx->pc = 0x714D20u;
        goto label_714d20;
    }
    ctx->pc = 0x714D18u;
    SET_GPR_U32(ctx, 31, 0x714D20u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x714D18u, 0x714D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714D20u;
label_714d20:
    // 0x714d20: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_714d24:
    if (ctx->pc == 0x714D24u) {
        ctx->pc = 0x714D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714D20u;
        // 0x714d24: 0x8f85cbe0  lw          $a1, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714D28u;
        goto label_714d28;
    }
    ctx->pc = 0x714D20u;
    {
        const bool branch_taken_0x714d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714D20u;
        // 0x714d24: 0x8f85cbe0  lw          $a1, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714d20) {
            ctx->pc = 0x714DA8u;
            goto label_714da8;
        }
    }
    ctx->pc = 0x714D28u;
label_714d28:
    // 0x714d28: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
label_714d2c:
    if (ctx->pc == 0x714D2Cu) {
        ctx->pc = 0x714D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714D28u;
        // 0x714d2c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714D30u;
        goto label_714d30;
    }
    ctx->pc = 0x714D28u;
    {
        const bool branch_taken_0x714d28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x714D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714D28u;
        // 0x714d2c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714d28) {
            ctx->pc = 0x714DACu;
            goto label_714dac;
        }
    }
    ctx->pc = 0x714D30u;
label_714d30:
    // 0x714d30: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x714d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_714d34:
    // 0x714d34: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_714d38:
    if (ctx->pc == 0x714D38u) {
        ctx->pc = 0x714D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714D34u;
        // 0x714d38: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714D3Cu;
        goto label_714d3c;
    }
    ctx->pc = 0x714D34u;
    {
        const bool branch_taken_0x714d34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x714D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714D34u;
        // 0x714d38: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714d34) {
            ctx->pc = 0x714D44u;
            goto label_714d44;
        }
    }
    ctx->pc = 0x714D3Cu;
label_714d3c:
    // 0x714d3c: 0xc1e27d6  jal         func_789F58
label_714d40:
    if (ctx->pc == 0x714D40u) {
        ctx->pc = 0x714D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714D3Cu;
        // 0x714d40: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714D44u;
        goto label_714d44;
    }
    ctx->pc = 0x714D3Cu;
    SET_GPR_U32(ctx, 31, 0x714D44u);
    ctx->pc = 0x714D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714D3Cu;
    // 0x714d40: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789F58u, 0x714D3Cu, 0x714D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714D44u;
label_714d44:
    // 0x714d44: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x714d44u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_714d48:
    // 0x714d48: 0x8e102bf0  lw          $s0, 0x2BF0($s0)
    ctx->pc = 0x714d48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11248)));
label_714d4c:
    // 0x714d4c: 0x52000016  beql        $s0, $zero, . + 4 + (0x16 << 2)
label_714d50:
    if (ctx->pc == 0x714D50u) {
        ctx->pc = 0x714D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714D4Cu;
        // 0x714d50: 0xaf805480  sw          $zero, 0x5480($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21632), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714D54u;
        goto label_714d54;
    }
    ctx->pc = 0x714D4Cu;
    {
        const bool branch_taken_0x714d4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x714d4c) {
            ctx->pc = 0x714D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x714D4Cu;
            // 0x714d50: 0xaf805480  sw          $zero, 0x5480($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 21632), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x714DA8u;
            goto label_714da8;
        }
    }
    ctx->pc = 0x714D54u;
label_714d54:
    // 0x714d54: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x714d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_714d58:
    // 0x714d58: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_714d5c:
    if (ctx->pc == 0x714D5Cu) {
        ctx->pc = 0x714D60u;
        goto label_714d60;
    }
    ctx->pc = 0x714D58u;
    {
        const bool branch_taken_0x714d58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x714d58) {
            ctx->pc = 0x714D68u;
            goto label_714d68;
        }
    }
    ctx->pc = 0x714D60u;
label_714d60:
    // 0x714d60: 0xc1e2786  jal         func_789E18
label_714d64:
    if (ctx->pc == 0x714D64u) {
        ctx->pc = 0x714D68u;
        goto label_714d68;
    }
    ctx->pc = 0x714D60u;
    SET_GPR_U32(ctx, 31, 0x714D68u);
    ctx->pc = 0x789E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789E18u, 0x714D60u, 0x714D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714D68u;
label_714d68:
    // 0x714d68: 0xc1e25ca  jal         func_789728
label_714d6c:
    if (ctx->pc == 0x714D6Cu) {
        ctx->pc = 0x714D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714D68u;
        // 0x714d6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714D70u;
        goto label_714d70;
    }
    ctx->pc = 0x714D68u;
    SET_GPR_U32(ctx, 31, 0x714D70u);
    ctx->pc = 0x714D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714D68u;
    // 0x714d6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789728u, 0x714D68u, 0x714D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714D70u;
label_714d70:
    // 0x714d70: 0xc1e25f8  jal         func_7897E0
label_714d74:
    if (ctx->pc == 0x714D74u) {
        ctx->pc = 0x714D78u;
        goto label_714d78;
    }
    ctx->pc = 0x714D70u;
    SET_GPR_U32(ctx, 31, 0x714D78u);
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x714D70u, 0x714D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714D78u;
label_714d78:
    // 0x714d78: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x714d78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_714d7c:
    // 0x714d7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x714d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_714d80:
    // 0x714d80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x714d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_714d84:
    // 0x714d84: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x714d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_714d88:
    // 0x714d88: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x714d88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_714d8c:
    // 0x714d8c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x714d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_714d90:
    // 0x714d90: 0x60f809  jalr        $v1
label_714d94:
    if (ctx->pc == 0x714D94u) {
        ctx->pc = 0x714D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714D90u;
        // 0x714d94: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714D98u;
        goto label_714d98;
    }
    ctx->pc = 0x714D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x714D98u);
        ctx->pc = 0x714D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714D90u;
        // 0x714d94: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x714D90u, 0x714D98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x714D98u;
label_714d98:
    // 0x714d98: 0xc1e2610  jal         func_789840
label_714d9c:
    if (ctx->pc == 0x714D9Cu) {
        ctx->pc = 0x714DA0u;
        goto label_714da0;
    }
    ctx->pc = 0x714D98u;
    SET_GPR_U32(ctx, 31, 0x714DA0u);
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x714D98u, 0x714DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714DA0u;
label_714da0:
    // 0x714da0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x714da0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_714da4:
    // 0x714da4: 0xac202bf0  sw          $zero, 0x2BF0($at)
    ctx->pc = 0x714da4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11248), GPR_U32(ctx, 0));
label_714da8:
    // 0x714da8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x714da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_714dac:
    // 0x714dac: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x714dacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
label_714db0:
    // 0x714db0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_714db4:
    if (ctx->pc == 0x714DB4u) {
        ctx->pc = 0x714DB8u;
        goto label_714db8;
    }
    ctx->pc = 0x714DB0u;
    {
        const bool branch_taken_0x714db0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x714db0) {
            ctx->pc = 0x714DC8u;
            goto label_714dc8;
        }
    }
    ctx->pc = 0x714DB8u;
label_714db8:
    // 0x714db8: 0xc1c4978  jal         func_7125E0
label_714dbc:
    if (ctx->pc == 0x714DBCu) {
        ctx->pc = 0x714DC0u;
        goto label_714dc0;
    }
    ctx->pc = 0x714DB8u;
    SET_GPR_U32(ctx, 31, 0x714DC0u);
    ctx->pc = 0x7125E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7125E0u, 0x714DB8u, 0x714DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714DC0u;
label_714dc0:
    // 0x714dc0: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
label_714dc4:
    if (ctx->pc == 0x714DC4u) {
        ctx->pc = 0x714DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714DC0u;
        // 0x714dc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714DC8u;
        goto label_714dc8;
    }
    ctx->pc = 0x714DC0u;
    {
        const bool branch_taken_0x714dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714DC0u;
        // 0x714dc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714dc0) {
            ctx->pc = 0x714E7Cu;
            goto label_714e7c;
        }
    }
    ctx->pc = 0x714DC8u;
label_714dc8:
    // 0x714dc8: 0xc1c425e  jal         func_710978
label_714dcc:
    if (ctx->pc == 0x714DCCu) {
        ctx->pc = 0x714DD0u;
        goto label_714dd0;
    }
    ctx->pc = 0x714DC8u;
    SET_GPR_U32(ctx, 31, 0x714DD0u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x714DC8u, 0x714DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714DD0u;
label_714dd0:
    // 0x714dd0: 0x1000002a  b           . + 4 + (0x2A << 2)
label_714dd4:
    if (ctx->pc == 0x714DD4u) {
        ctx->pc = 0x714DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714DD0u;
        // 0x714dd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714DD8u;
        goto label_714dd8;
    }
    ctx->pc = 0x714DD0u;
    {
        const bool branch_taken_0x714dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714DD0u;
        // 0x714dd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714dd0) {
            ctx->pc = 0x714E7Cu;
            goto label_714e7c;
        }
    }
    ctx->pc = 0x714DD8u;
label_714dd8:
    // 0x714dd8: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x714dd8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
label_714ddc:
    // 0x714ddc: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
label_714de0:
    if (ctx->pc == 0x714DE0u) {
        ctx->pc = 0x714DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714DDCu;
        // 0x714de0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714DE4u;
        goto label_714de4;
    }
    ctx->pc = 0x714DDCu;
    {
        const bool branch_taken_0x714ddc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x714DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714DDCu;
        // 0x714de0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714ddc) {
            ctx->pc = 0x714E7Cu;
            goto label_714e7c;
        }
    }
    ctx->pc = 0x714DE4u;
label_714de4:
    // 0x714de4: 0xc1c4978  jal         func_7125E0
label_714de8:
    if (ctx->pc == 0x714DE8u) {
        ctx->pc = 0x714DECu;
        goto label_714dec;
    }
    ctx->pc = 0x714DE4u;
    SET_GPR_U32(ctx, 31, 0x714DECu);
    ctx->pc = 0x7125E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7125E0u, 0x714DE4u, 0x714DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714DECu;
label_714dec:
    // 0x714dec: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_714df0:
    if (ctx->pc == 0x714DF0u) {
        ctx->pc = 0x714DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714DECu;
        // 0x714df0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714DF4u;
        goto label_714df4;
    }
    ctx->pc = 0x714DECu;
    {
        const bool branch_taken_0x714dec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x714DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714DECu;
        // 0x714df0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714dec) {
            ctx->pc = 0x714E7Cu;
            goto label_714e7c;
        }
    }
    ctx->pc = 0x714DF4u;
label_714df4:
    // 0x714df4: 0xc1f6f92  jal         func_7DBE48
label_714df8:
    if (ctx->pc == 0x714DF8u) {
        ctx->pc = 0x714DFCu;
        goto label_714dfc;
    }
    ctx->pc = 0x714DF4u;
    SET_GPR_U32(ctx, 31, 0x714DFCu);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x714DF4u, 0x714DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714DFCu;
label_714dfc:
    // 0x714dfc: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_714e00:
    if (ctx->pc == 0x714E00u) {
        ctx->pc = 0x714E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714DFCu;
        // 0x714e00: 0x8f82cbe0  lw          $v0, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714E04u;
        goto label_714e04;
    }
    ctx->pc = 0x714DFCu;
    {
        const bool branch_taken_0x714dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714DFCu;
        // 0x714e00: 0x8f82cbe0  lw          $v0, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714dfc) {
            ctx->pc = 0x714E68u;
            goto label_714e68;
        }
    }
    ctx->pc = 0x714E04u;
label_714e04:
    // 0x714e04: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_714e08:
    if (ctx->pc == 0x714E08u) {
        ctx->pc = 0x714E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714E04u;
        // 0x714e08: 0x8f905480  lw          $s0, 0x5480($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21632)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714E0Cu;
        goto label_714e0c;
    }
    ctx->pc = 0x714E04u;
    {
        const bool branch_taken_0x714e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714E04u;
        // 0x714e08: 0x8f905480  lw          $s0, 0x5480($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21632)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714e04) {
            ctx->pc = 0x714E68u;
            goto label_714e68;
        }
    }
    ctx->pc = 0x714E0Cu;
label_714e0c:
    // 0x714e0c: 0x52000016  beql        $s0, $zero, . + 4 + (0x16 << 2)
label_714e10:
    if (ctx->pc == 0x714E10u) {
        ctx->pc = 0x714E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714E0Cu;
        // 0x714e10: 0xaf805480  sw          $zero, 0x5480($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21632), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714E14u;
        goto label_714e14;
    }
    ctx->pc = 0x714E0Cu;
    {
        const bool branch_taken_0x714e0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x714e0c) {
            ctx->pc = 0x714E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x714E0Cu;
            // 0x714e10: 0xaf805480  sw          $zero, 0x5480($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 21632), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x714E68u;
            goto label_714e68;
        }
    }
    ctx->pc = 0x714E14u;
label_714e14:
    // 0x714e14: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x714e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_714e18:
    // 0x714e18: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_714e1c:
    if (ctx->pc == 0x714E1Cu) {
        ctx->pc = 0x714E20u;
        goto label_714e20;
    }
    ctx->pc = 0x714E18u;
    {
        const bool branch_taken_0x714e18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x714e18) {
            ctx->pc = 0x714E28u;
            goto label_714e28;
        }
    }
    ctx->pc = 0x714E20u;
label_714e20:
    // 0x714e20: 0xc1e2786  jal         func_789E18
label_714e24:
    if (ctx->pc == 0x714E24u) {
        ctx->pc = 0x714E28u;
        goto label_714e28;
    }
    ctx->pc = 0x714E20u;
    SET_GPR_U32(ctx, 31, 0x714E28u);
    ctx->pc = 0x789E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789E18u, 0x714E20u, 0x714E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714E28u;
label_714e28:
    // 0x714e28: 0xc1e25ca  jal         func_789728
label_714e2c:
    if (ctx->pc == 0x714E2Cu) {
        ctx->pc = 0x714E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714E28u;
        // 0x714e2c: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x714E30u;
        goto label_714e30;
    }
    ctx->pc = 0x714E28u;
    SET_GPR_U32(ctx, 31, 0x714E30u);
    ctx->pc = 0x714E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714E28u;
    // 0x714e2c: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789728u, 0x714E28u, 0x714E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714E30u;
label_714e30:
    // 0x714e30: 0xc1e25f8  jal         func_7897E0
label_714e34:
    if (ctx->pc == 0x714E34u) {
        ctx->pc = 0x714E38u;
        goto label_714e38;
    }
    ctx->pc = 0x714E30u;
    SET_GPR_U32(ctx, 31, 0x714E38u);
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x714E30u, 0x714E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714E38u;
label_714e38:
    // 0x714e38: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x714e38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_714e3c:
    // 0x714e3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x714e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_714e40:
    // 0x714e40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x714e40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_714e44:
    // 0x714e44: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x714e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_714e48:
    // 0x714e48: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x714e48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_714e4c:
    // 0x714e4c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x714e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_714e50:
    // 0x714e50: 0x60f809  jalr        $v1
label_714e54:
    if (ctx->pc == 0x714E54u) {
        ctx->pc = 0x714E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714E50u;
        // 0x714e54: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714E58u;
        goto label_714e58;
    }
    ctx->pc = 0x714E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x714E58u);
        ctx->pc = 0x714E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714E50u;
        // 0x714e54: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x714E50u, 0x714E58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x714E58u;
label_714e58:
    // 0x714e58: 0xc1e2610  jal         func_789840
label_714e5c:
    if (ctx->pc == 0x714E5Cu) {
        ctx->pc = 0x714E60u;
        goto label_714e60;
    }
    ctx->pc = 0x714E58u;
    SET_GPR_U32(ctx, 31, 0x714E60u);
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x714E58u, 0x714E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714E60u;
label_714e60:
    // 0x714e60: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x714e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_714e64:
    // 0x714e64: 0xac202bf0  sw          $zero, 0x2BF0($at)
    ctx->pc = 0x714e64u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11248), GPR_U32(ctx, 0));
label_714e68:
    // 0x714e68: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x714e68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
label_714e6c:
    // 0x714e6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x714e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_714e70:
    // 0x714e70: 0xc186d0a  jal         func_61B428
label_714e74:
    if (ctx->pc == 0x714E74u) {
        ctx->pc = 0x714E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714E70u;
        // 0x714e74: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714E78u;
        goto label_714e78;
    }
    ctx->pc = 0x714E70u;
    SET_GPR_U32(ctx, 31, 0x714E78u);
    ctx->pc = 0x714E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714E70u;
    // 0x714e74: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B428u, 0x714E70u, 0x714E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714E78u;
label_714e78:
    // 0x714e78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x714e78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_714e7c:
    // 0x714e7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x714e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_714e80:
    // 0x714e80: 0x3e00008  jr          $ra
label_714e84:
    if (ctx->pc == 0x714E84u) {
        ctx->pc = 0x714E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714E80u;
        // 0x714e84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x714E88u;
        goto label_fallthrough_0x714e80;
    }
    ctx->pc = 0x714E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x714E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714E80u;
        // 0x714e84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x714E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x714e80:
    ctx->pc = 0x714E88u;
}
