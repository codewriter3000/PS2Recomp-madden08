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

// Function: FUN_00457d50
// Address: 0x457d50 - 0x457e44
void FUN_00457d50_0x457d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00457d50_0x457d50");
#endif

    switch (ctx->pc) {
        case 0x457d50u: goto label_457d50;
        case 0x457d54u: goto label_457d54;
        case 0x457d58u: goto label_457d58;
        case 0x457d5cu: goto label_457d5c;
        case 0x457d60u: goto label_457d60;
        case 0x457d64u: goto label_457d64;
        case 0x457d68u: goto label_457d68;
        case 0x457d6cu: goto label_457d6c;
        case 0x457d70u: goto label_457d70;
        case 0x457d74u: goto label_457d74;
        case 0x457d78u: goto label_457d78;
        case 0x457d7cu: goto label_457d7c;
        case 0x457d80u: goto label_457d80;
        case 0x457d84u: goto label_457d84;
        case 0x457d88u: goto label_457d88;
        case 0x457d8cu: goto label_457d8c;
        case 0x457d90u: goto label_457d90;
        case 0x457d94u: goto label_457d94;
        case 0x457d98u: goto label_457d98;
        case 0x457d9cu: goto label_457d9c;
        case 0x457da0u: goto label_457da0;
        case 0x457da4u: goto label_457da4;
        case 0x457da8u: goto label_457da8;
        case 0x457dacu: goto label_457dac;
        case 0x457db0u: goto label_457db0;
        case 0x457db4u: goto label_457db4;
        case 0x457db8u: goto label_457db8;
        case 0x457dbcu: goto label_457dbc;
        case 0x457dc0u: goto label_457dc0;
        case 0x457dc4u: goto label_457dc4;
        case 0x457dc8u: goto label_457dc8;
        case 0x457dccu: goto label_457dcc;
        case 0x457dd0u: goto label_457dd0;
        case 0x457dd4u: goto label_457dd4;
        case 0x457dd8u: goto label_457dd8;
        case 0x457ddcu: goto label_457ddc;
        case 0x457de0u: goto label_457de0;
        case 0x457de4u: goto label_457de4;
        case 0x457de8u: goto label_457de8;
        case 0x457decu: goto label_457dec;
        case 0x457df0u: goto label_457df0;
        case 0x457df4u: goto label_457df4;
        case 0x457df8u: goto label_457df8;
        case 0x457dfcu: goto label_457dfc;
        case 0x457e00u: goto label_457e00;
        case 0x457e04u: goto label_457e04;
        case 0x457e08u: goto label_457e08;
        case 0x457e0cu: goto label_457e0c;
        case 0x457e10u: goto label_457e10;
        case 0x457e14u: goto label_457e14;
        case 0x457e18u: goto label_457e18;
        case 0x457e1cu: goto label_457e1c;
        case 0x457e20u: goto label_457e20;
        case 0x457e24u: goto label_457e24;
        case 0x457e28u: goto label_457e28;
        case 0x457e2cu: goto label_457e2c;
        case 0x457e30u: goto label_457e30;
        case 0x457e34u: goto label_457e34;
        case 0x457e38u: goto label_457e38;
        case 0x457e3cu: goto label_457e3c;
        case 0x457e40u: goto label_457e40;
        default: break;
    }

    ctx->pc = 0x457d50u;

label_457d50:
    // 0x457d50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x457d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_457d54:
    // 0x457d54: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x457d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_457d58:
    // 0x457d58: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x457d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_457d5c:
    // 0x457d5c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x457d5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_457d60:
    // 0x457d60: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x457d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_457d64:
    // 0x457d64: 0x26840010  addiu       $a0, $s4, 0x10
    ctx->pc = 0x457d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
label_457d68:
    // 0x457d68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x457d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_457d6c:
    // 0x457d6c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x457d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_457d70:
    // 0x457d70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_457d74:
    // 0x457d74: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x457d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_457d78:
    // 0x457d78: 0x8c92000c  lw          $s2, 0xC($a0)
    ctx->pc = 0x457d78u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_457d7c:
    // 0x457d7c: 0x12400028  beqz        $s2, . + 4 + (0x28 << 2)
label_457d80:
    if (ctx->pc == 0x457D80u) {
        ctx->pc = 0x457D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457D7Cu;
        // 0x457d80: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457D84u;
        goto label_457d84;
    }
    ctx->pc = 0x457D7Cu;
    {
        const bool branch_taken_0x457d7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x457D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457D7Cu;
        // 0x457d80: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457d7c) {
            ctx->pc = 0x457E20u;
            goto label_457e20;
        }
    }
    ctx->pc = 0x457D84u;
label_457d84:
    // 0x457d84: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x457d84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_457d88:
    // 0x457d88: 0x26840010  addiu       $a0, $s4, 0x10
    ctx->pc = 0x457d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
label_457d8c:
    // 0x457d8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x457d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_457d90:
    // 0x457d90: 0xc116efa  jal         func_45BBE8
label_457d94:
    if (ctx->pc == 0x457D94u) {
        ctx->pc = 0x457D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457D90u;
        // 0x457d94: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457D98u;
        goto label_457d98;
    }
    ctx->pc = 0x457D90u;
    SET_GPR_U32(ctx, 31, 0x457D98u);
    ctx->pc = 0x457D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457D90u;
    // 0x457d94: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x457D90u, 0x457D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457D98u;
label_457d98:
    // 0x457d98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x457d98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_457d9c:
    // 0x457d9c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x457d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_457da0:
    // 0x457da0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_457da4:
    if (ctx->pc == 0x457DA4u) {
        ctx->pc = 0x457DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457DA0u;
        // 0x457da4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457DA8u;
        goto label_457da8;
    }
    ctx->pc = 0x457DA0u;
    {
        const bool branch_taken_0x457da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x457DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457DA0u;
        // 0x457da4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457da0) {
            ctx->pc = 0x457DC4u;
            goto label_457dc4;
        }
    }
    ctx->pc = 0x457DA8u;
label_457da8:
    // 0x457da8: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x457da8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_457dac:
    // 0x457dac: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x457dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_457db0:
    // 0x457db0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x457db0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_457db4:
    // 0x457db4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x457db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_457db8:
    // 0x457db8: 0x40f809  jalr        $v0
label_457dbc:
    if (ctx->pc == 0x457DBCu) {
        ctx->pc = 0x457DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457DB8u;
        // 0x457dbc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457DC0u;
        goto label_457dc0;
    }
    ctx->pc = 0x457DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x457DC0u);
        ctx->pc = 0x457DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457DB8u;
        // 0x457dbc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457DB8u, 0x457DC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457DC0u;
label_457dc0:
    // 0x457dc0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x457dc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_457dc4:
    // 0x457dc4: 0x52600012  beql        $s3, $zero, . + 4 + (0x12 << 2)
label_457dc8:
    if (ctx->pc == 0x457DC8u) {
        ctx->pc = 0x457DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457DC4u;
        // 0x457dc8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457DCCu;
        goto label_457dcc;
    }
    ctx->pc = 0x457DC4u;
    {
        const bool branch_taken_0x457dc4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x457dc4) {
            ctx->pc = 0x457DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x457DC4u;
            // 0x457dc8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x457E10u;
            goto label_457e10;
        }
    }
    ctx->pc = 0x457DCCu;
label_457dcc:
    // 0x457dcc: 0x8e30000c  lw          $s0, 0xC($s1)
    ctx->pc = 0x457dccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_457dd0:
    // 0x457dd0: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_457dd4:
    if (ctx->pc == 0x457DD4u) {
        ctx->pc = 0x457DD8u;
        goto label_457dd8;
    }
    ctx->pc = 0x457DD0u;
    {
        const bool branch_taken_0x457dd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x457dd0) {
            ctx->pc = 0x457E08u;
            goto label_457e08;
        }
    }
    ctx->pc = 0x457DD8u;
label_457dd8:
    // 0x457dd8: 0xc0f484c  jal         func_3D2130
label_457ddc:
    if (ctx->pc == 0x457DDCu) {
        ctx->pc = 0x457DE0u;
        goto label_457de0;
    }
    ctx->pc = 0x457DD8u;
    SET_GPR_U32(ctx, 31, 0x457DE0u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x457DD8u, 0x457DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457DE0u;
label_457de0:
    // 0x457de0: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x457de0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_457de4:
    // 0x457de4: 0x1c400008  bgtz        $v0, . + 4 + (0x8 << 2)
label_457de8:
    if (ctx->pc == 0x457DE8u) {
        ctx->pc = 0x457DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457DE4u;
        // 0x457de8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457DECu;
        goto label_457dec;
    }
    ctx->pc = 0x457DE4u;
    {
        const bool branch_taken_0x457de4 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x457DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457DE4u;
        // 0x457de8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457de4) {
            ctx->pc = 0x457E08u;
            goto label_457e08;
        }
    }
    ctx->pc = 0x457DECu;
label_457dec:
    // 0x457dec: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x457decu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_457df0:
    // 0x457df0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x457df0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_457df4:
    // 0x457df4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x457df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_457df8:
    // 0x457df8: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x457df8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_457dfc:
    // 0x457dfc: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x457dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_457e00:
    // 0x457e00: 0x60f809  jalr        $v1
label_457e04:
    if (ctx->pc == 0x457E04u) {
        ctx->pc = 0x457E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457E00u;
        // 0x457e04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457E08u;
        goto label_457e08;
    }
    ctx->pc = 0x457E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x457E08u);
        ctx->pc = 0x457E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457E00u;
        // 0x457e04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457E00u, 0x457E08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457E08u;
label_457e08:
    // 0x457e08: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
label_457e0c:
    if (ctx->pc == 0x457E0Cu) {
        ctx->pc = 0x457E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457E08u;
        // 0x457e0c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457E10u;
        goto label_457e10;
    }
    ctx->pc = 0x457E08u;
    {
        const bool branch_taken_0x457e08 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x457E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457E08u;
        // 0x457e0c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457e08) {
            ctx->pc = 0x457E18u;
            goto label_457e18;
        }
    }
    ctx->pc = 0x457E10u;
label_457e10:
    // 0x457e10: 0xc116fbc  jal         func_45BEF0
label_457e14:
    if (ctx->pc == 0x457E14u) {
        ctx->pc = 0x457E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457E10u;
        // 0x457e14: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457E18u;
        goto label_457e18;
    }
    ctx->pc = 0x457E10u;
    SET_GPR_U32(ctx, 31, 0x457E18u);
    ctx->pc = 0x457E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457E10u;
    // 0x457e14: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x457E10u, 0x457E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457E18u;
label_457e18:
    // 0x457e18: 0x1640ffdb  bnez        $s2, . + 4 + (-0x25 << 2)
label_457e1c:
    if (ctx->pc == 0x457E1Cu) {
        ctx->pc = 0x457E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457E18u;
        // 0x457e1c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457E20u;
        goto label_457e20;
    }
    ctx->pc = 0x457E18u;
    {
        const bool branch_taken_0x457e18 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x457E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457E18u;
        // 0x457e1c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457e18) {
            ctx->pc = 0x457D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_457d88;
        }
    }
    ctx->pc = 0x457E20u;
label_457e20:
    // 0x457e20: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x457e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_457e24:
    // 0x457e24: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x457e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_457e28:
    // 0x457e28: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x457e28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_457e2c:
    // 0x457e2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x457e2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_457e30:
    // 0x457e30: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x457e30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_457e34:
    // 0x457e34: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x457e34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_457e38:
    // 0x457e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_457e3c:
    // 0x457e3c: 0x3e00008  jr          $ra
label_457e40:
    if (ctx->pc == 0x457E40u) {
        ctx->pc = 0x457E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457E3Cu;
        // 0x457e40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457E44u;
        goto label_fallthrough_0x457e3c;
    }
    ctx->pc = 0x457E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457E3Cu;
        // 0x457e40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x457e3c:
    ctx->pc = 0x457E44u;
}
