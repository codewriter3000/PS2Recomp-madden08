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

// Function: sub_001C1D98
// Address: 0x1c1d98 - 0x1c1e78
void sub_001C1D98_0x1c1d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1D98_0x1c1d98");
#endif

    switch (ctx->pc) {
        case 0x1c1d98u: goto label_1c1d98;
        case 0x1c1d9cu: goto label_1c1d9c;
        case 0x1c1da0u: goto label_1c1da0;
        case 0x1c1da4u: goto label_1c1da4;
        case 0x1c1da8u: goto label_1c1da8;
        case 0x1c1dacu: goto label_1c1dac;
        case 0x1c1db0u: goto label_1c1db0;
        case 0x1c1db4u: goto label_1c1db4;
        case 0x1c1db8u: goto label_1c1db8;
        case 0x1c1dbcu: goto label_1c1dbc;
        case 0x1c1dc0u: goto label_1c1dc0;
        case 0x1c1dc4u: goto label_1c1dc4;
        case 0x1c1dc8u: goto label_1c1dc8;
        case 0x1c1dccu: goto label_1c1dcc;
        case 0x1c1dd0u: goto label_1c1dd0;
        case 0x1c1dd4u: goto label_1c1dd4;
        case 0x1c1dd8u: goto label_1c1dd8;
        case 0x1c1ddcu: goto label_1c1ddc;
        case 0x1c1de0u: goto label_1c1de0;
        case 0x1c1de4u: goto label_1c1de4;
        case 0x1c1de8u: goto label_1c1de8;
        case 0x1c1decu: goto label_1c1dec;
        case 0x1c1df0u: goto label_1c1df0;
        case 0x1c1df4u: goto label_1c1df4;
        case 0x1c1df8u: goto label_1c1df8;
        case 0x1c1dfcu: goto label_1c1dfc;
        case 0x1c1e00u: goto label_1c1e00;
        case 0x1c1e04u: goto label_1c1e04;
        case 0x1c1e08u: goto label_1c1e08;
        case 0x1c1e0cu: goto label_1c1e0c;
        case 0x1c1e10u: goto label_1c1e10;
        case 0x1c1e14u: goto label_1c1e14;
        case 0x1c1e18u: goto label_1c1e18;
        case 0x1c1e1cu: goto label_1c1e1c;
        case 0x1c1e20u: goto label_1c1e20;
        case 0x1c1e24u: goto label_1c1e24;
        case 0x1c1e28u: goto label_1c1e28;
        case 0x1c1e2cu: goto label_1c1e2c;
        case 0x1c1e30u: goto label_1c1e30;
        case 0x1c1e34u: goto label_1c1e34;
        case 0x1c1e38u: goto label_1c1e38;
        case 0x1c1e3cu: goto label_1c1e3c;
        case 0x1c1e40u: goto label_1c1e40;
        case 0x1c1e44u: goto label_1c1e44;
        case 0x1c1e48u: goto label_1c1e48;
        case 0x1c1e4cu: goto label_1c1e4c;
        case 0x1c1e50u: goto label_1c1e50;
        case 0x1c1e54u: goto label_1c1e54;
        case 0x1c1e58u: goto label_1c1e58;
        case 0x1c1e5cu: goto label_1c1e5c;
        case 0x1c1e60u: goto label_1c1e60;
        case 0x1c1e64u: goto label_1c1e64;
        case 0x1c1e68u: goto label_1c1e68;
        case 0x1c1e6cu: goto label_1c1e6c;
        case 0x1c1e70u: goto label_1c1e70;
        case 0x1c1e74u: goto label_1c1e74;
        default: break;
    }

    ctx->pc = 0x1c1d98u;

label_1c1d98:
    // 0x1c1d98: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c1d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1c1d9c:
    // 0x1c1d9c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1c1d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1c1da0:
    // 0x1c1da0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1c1da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1c1da4:
    // 0x1c1da4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c1da4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c1da8:
    // 0x1c1da8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c1da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1c1dac:
    // 0x1c1dac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c1dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c1db0:
    // 0x1c1db0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1c1db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_1c1db4:
    // 0x1c1db4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c1db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1c1db8:
    // 0x1c1db8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1c1db8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1c1dbc:
    // 0x1c1dbc: 0xc0704f4  jal         func_1C13D0
label_1c1dc0:
    if (ctx->pc == 0x1C1DC0u) {
        ctx->pc = 0x1C1DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DBCu;
        // 0x1c1dc0: 0x30d200ff  andi        $s2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1DC4u;
        goto label_1c1dc4;
    }
    ctx->pc = 0x1C1DBCu;
    SET_GPR_U32(ctx, 31, 0x1C1DC4u);
    ctx->pc = 0x1C1DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1DBCu;
    // 0x1c1dc0: 0x30d200ff  andi        $s2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C13D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C13D0u, 0x1C1DBCu, 0x1C1DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1DC4u;
label_1c1dc4:
    // 0x1c1dc4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1c1dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1c1dc8:
    // 0x1c1dc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c1dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1dcc:
    // 0x1c1dcc: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
label_1c1dd0:
    if (ctx->pc == 0x1C1DD0u) {
        ctx->pc = 0x1C1DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DCCu;
        // 0x1c1dd0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1DD4u;
        goto label_1c1dd4;
    }
    ctx->pc = 0x1C1DCCu;
    {
        const bool branch_taken_0x1c1dcc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DCCu;
        // 0x1c1dd0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1dcc) {
            ctx->pc = 0x1C1E3Cu;
            goto label_1c1e3c;
        }
    }
    ctx->pc = 0x1C1DD4u;
label_1c1dd4:
    // 0x1c1dd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c1dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c1dd8:
    // 0x1c1dd8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1c1dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c1ddc:
    // 0x1c1ddc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c1ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c1de0:
    // 0x1c1de0: 0xc070a0c  jal         func_1C2830
label_1c1de4:
    if (ctx->pc == 0x1C1DE4u) {
        ctx->pc = 0x1C1DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DE0u;
        // 0x1c1de4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1DE8u;
        goto label_1c1de8;
    }
    ctx->pc = 0x1C1DE0u;
    SET_GPR_U32(ctx, 31, 0x1C1DE8u);
    ctx->pc = 0x1C1DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1DE0u;
    // 0x1c1de4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2830u, 0x1C1DE0u, 0x1C1DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1DE8u;
label_1c1de8:
    // 0x1c1de8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c1de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1dec:
    // 0x1c1dec: 0x14800013  bnez        $a0, . + 4 + (0x13 << 2)
label_1c1df0:
    if (ctx->pc == 0x1C1DF0u) {
        ctx->pc = 0x1C1DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DECu;
        // 0x1c1df0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1DF4u;
        goto label_1c1df4;
    }
    ctx->pc = 0x1C1DECu;
    {
        const bool branch_taken_0x1c1dec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DECu;
        // 0x1c1df0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1dec) {
            ctx->pc = 0x1C1E3Cu;
            goto label_1c1e3c;
        }
    }
    ctx->pc = 0x1C1DF4u;
label_1c1df4:
    // 0x1c1df4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c1df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c1df8:
    // 0x1c1df8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_1c1dfc:
    if (ctx->pc == 0x1C1DFCu) {
        ctx->pc = 0x1C1DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DF8u;
        // 0x1c1dfc: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1E00u;
        goto label_1c1e00;
    }
    ctx->pc = 0x1C1DF8u;
    {
        const bool branch_taken_0x1c1df8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C1DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1DF8u;
        // 0x1c1dfc: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1df8) {
            ctx->pc = 0x1C1E1Cu;
            goto label_1c1e1c;
        }
    }
    ctx->pc = 0x1C1E00u;
label_1c1e00:
    // 0x1c1e00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c1e04:
    // 0x1c1e04: 0x24a50ae0  addiu       $a1, $a1, 0xAE0
    ctx->pc = 0x1c1e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2784));
label_1c1e08:
    // 0x1c1e08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1c1e08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c1e0c:
    // 0x1c1e0c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1c1e0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c1e10:
    // 0x1c1e10: 0xc1ff91c  jal         func_7FE470
label_1c1e14:
    if (ctx->pc == 0x1C1E14u) {
        ctx->pc = 0x1C1E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E10u;
        // 0x1c1e14: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1E18u;
        goto label_1c1e18;
    }
    ctx->pc = 0x1C1E10u;
    SET_GPR_U32(ctx, 31, 0x1C1E18u);
    ctx->pc = 0x1C1E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1E10u;
    // 0x1c1e14: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1E10u, 0x1C1E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1E18u;
label_1c1e18:
    // 0x1c1e18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c1e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1e1c:
    // 0x1c1e1c: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_1c1e20:
    if (ctx->pc == 0x1C1E20u) {
        ctx->pc = 0x1C1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E1Cu;
        // 0x1c1e20: 0x8f82d78c  lw          $v0, -0x2874($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956940)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1E24u;
        goto label_1c1e24;
    }
    ctx->pc = 0x1C1E1Cu;
    {
        const bool branch_taken_0x1c1e1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E1Cu;
        // 0x1c1e20: 0x8f82d78c  lw          $v0, -0x2874($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956940)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e1c) {
            ctx->pc = 0x1C1E3Cu;
            goto label_1c1e3c;
        }
    }
    ctx->pc = 0x1C1E24u;
label_1c1e24:
    // 0x1c1e24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1c1e28:
    if (ctx->pc == 0x1C1E28u) {
        ctx->pc = 0x1C1E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E24u;
        // 0x1c1e28: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1E2Cu;
        goto label_1c1e2c;
    }
    ctx->pc = 0x1C1E24u;
    {
        const bool branch_taken_0x1c1e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E24u;
        // 0x1c1e28: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e24) {
            ctx->pc = 0x1C1E3Cu;
            goto label_1c1e3c;
        }
    }
    ctx->pc = 0x1C1E2Cu;
label_1c1e2c:
    // 0x1c1e2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c1e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c1e30:
    // 0x1c1e30: 0x40f809  jalr        $v0
label_1c1e34:
    if (ctx->pc == 0x1C1E34u) {
        ctx->pc = 0x1C1E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E30u;
        // 0x1c1e34: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1E38u;
        goto label_1c1e38;
    }
    ctx->pc = 0x1C1E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C1E38u);
        ctx->pc = 0x1C1E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E30u;
        // 0x1c1e34: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1E30u, 0x1C1E38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C1E38u;
label_1c1e38:
    // 0x1c1e38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c1e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1e3c:
    // 0x1c1e3c: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_1c1e40:
    if (ctx->pc == 0x1C1E40u) {
        ctx->pc = 0x1C1E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E3Cu;
        // 0x1c1e40: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1E44u;
        goto label_1c1e44;
    }
    ctx->pc = 0x1C1E3Cu;
    {
        const bool branch_taken_0x1c1e3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E3Cu;
        // 0x1c1e40: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e3c) {
            ctx->pc = 0x1C1E58u;
            goto label_1c1e58;
        }
    }
    ctx->pc = 0x1C1E44u;
label_1c1e44:
    // 0x1c1e44: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
label_1c1e48:
    if (ctx->pc == 0x1C1E48u) {
        ctx->pc = 0x1C1E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E44u;
        // 0x1c1e48: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1E4Cu;
        goto label_1c1e4c;
    }
    ctx->pc = 0x1C1E44u;
    {
        const bool branch_taken_0x1c1e44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E44u;
        // 0x1c1e48: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e44) {
            ctx->pc = 0x1C1E50u;
            goto label_1c1e50;
        }
    }
    ctx->pc = 0x1C1E4Cu;
label_1c1e4c:
    // 0x1c1e4c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1c1e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c1e50:
    // 0x1c1e50: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c1e50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_1c1e54:
    // 0x1c1e54: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1c1e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1c1e58:
    // 0x1c1e58: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c1e58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c1e5c:
    // 0x1c1e5c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1c1e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1c1e60:
    // 0x1c1e60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c1e60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c1e64:
    // 0x1c1e64: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1c1e64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c1e68:
    // 0x1c1e68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c1e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c1e6c:
    // 0x1c1e6c: 0x3e00008  jr          $ra
label_1c1e70:
    if (ctx->pc == 0x1C1E70u) {
        ctx->pc = 0x1C1E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E6Cu;
        // 0x1c1e70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1E74u;
        goto label_1c1e74;
    }
    ctx->pc = 0x1C1E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E6Cu;
        // 0x1c1e70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1E74u;
label_1c1e74:
    // 0x1c1e74: 0x0  nop
    ctx->pc = 0x1c1e74u;
    // NOP
}
