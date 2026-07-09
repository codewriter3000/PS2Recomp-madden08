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

// Function: sub_00745DD8
// Address: 0x745dd8 - 0x745ec8
void sub_00745DD8_0x745dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00745DD8_0x745dd8");
#endif

    switch (ctx->pc) {
        case 0x745dd8u: goto label_745dd8;
        case 0x745ddcu: goto label_745ddc;
        case 0x745de0u: goto label_745de0;
        case 0x745de4u: goto label_745de4;
        case 0x745de8u: goto label_745de8;
        case 0x745decu: goto label_745dec;
        case 0x745df0u: goto label_745df0;
        case 0x745df4u: goto label_745df4;
        case 0x745df8u: goto label_745df8;
        case 0x745dfcu: goto label_745dfc;
        case 0x745e00u: goto label_745e00;
        case 0x745e04u: goto label_745e04;
        case 0x745e08u: goto label_745e08;
        case 0x745e0cu: goto label_745e0c;
        case 0x745e10u: goto label_745e10;
        case 0x745e14u: goto label_745e14;
        case 0x745e18u: goto label_745e18;
        case 0x745e1cu: goto label_745e1c;
        case 0x745e20u: goto label_745e20;
        case 0x745e24u: goto label_745e24;
        case 0x745e28u: goto label_745e28;
        case 0x745e2cu: goto label_745e2c;
        case 0x745e30u: goto label_745e30;
        case 0x745e34u: goto label_745e34;
        case 0x745e38u: goto label_745e38;
        case 0x745e3cu: goto label_745e3c;
        case 0x745e40u: goto label_745e40;
        case 0x745e44u: goto label_745e44;
        case 0x745e48u: goto label_745e48;
        case 0x745e4cu: goto label_745e4c;
        case 0x745e50u: goto label_745e50;
        case 0x745e54u: goto label_745e54;
        case 0x745e58u: goto label_745e58;
        case 0x745e5cu: goto label_745e5c;
        case 0x745e60u: goto label_745e60;
        case 0x745e64u: goto label_745e64;
        case 0x745e68u: goto label_745e68;
        case 0x745e6cu: goto label_745e6c;
        case 0x745e70u: goto label_745e70;
        case 0x745e74u: goto label_745e74;
        case 0x745e78u: goto label_745e78;
        case 0x745e7cu: goto label_745e7c;
        case 0x745e80u: goto label_745e80;
        case 0x745e84u: goto label_745e84;
        case 0x745e88u: goto label_745e88;
        case 0x745e8cu: goto label_745e8c;
        case 0x745e90u: goto label_745e90;
        case 0x745e94u: goto label_745e94;
        case 0x745e98u: goto label_745e98;
        case 0x745e9cu: goto label_745e9c;
        case 0x745ea0u: goto label_745ea0;
        case 0x745ea4u: goto label_745ea4;
        case 0x745ea8u: goto label_745ea8;
        case 0x745eacu: goto label_745eac;
        case 0x745eb0u: goto label_745eb0;
        case 0x745eb4u: goto label_745eb4;
        case 0x745eb8u: goto label_745eb8;
        case 0x745ebcu: goto label_745ebc;
        case 0x745ec0u: goto label_745ec0;
        case 0x745ec4u: goto label_745ec4;
        default: break;
    }

    ctx->pc = 0x745dd8u;

label_745dd8:
    // 0x745dd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x745dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_745ddc:
    // 0x745ddc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x745ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_745de0:
    // 0x745de0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x745de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_745de4:
    // 0x745de4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x745de4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_745de8:
    // 0x745de8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x745de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_745dec:
    // 0x745dec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x745decu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_745df0:
    // 0x745df0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x745df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_745df4:
    // 0x745df4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x745df4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_745df8:
    // 0x745df8: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
label_745dfc:
    if (ctx->pc == 0x745DFCu) {
        ctx->pc = 0x745DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745DF8u;
        // 0x745dfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745E00u;
        goto label_745e00;
    }
    ctx->pc = 0x745DF8u;
    {
        const bool branch_taken_0x745df8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x745DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745DF8u;
        // 0x745dfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745df8) {
            ctx->pc = 0x745E08u;
            goto label_745e08;
        }
    }
    ctx->pc = 0x745E00u;
label_745e00:
    // 0x745e00: 0x10000028  b           . + 4 + (0x28 << 2)
label_745e04:
    if (ctx->pc == 0x745E04u) {
        ctx->pc = 0x745E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E00u;
        // 0x745e04: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745E08u;
        goto label_745e08;
    }
    ctx->pc = 0x745E00u;
    {
        const bool branch_taken_0x745e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E00u;
        // 0x745e04: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745e00) {
            ctx->pc = 0x745EA4u;
            goto label_745ea4;
        }
    }
    ctx->pc = 0x745E08u;
label_745e08:
    // 0x745e08: 0xc175730  jal         func_5D5CC0
label_745e0c:
    if (ctx->pc == 0x745E0Cu) {
        ctx->pc = 0x745E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E08u;
        // 0x745e0c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745E10u;
        goto label_745e10;
    }
    ctx->pc = 0x745E08u;
    SET_GPR_U32(ctx, 31, 0x745E10u);
    ctx->pc = 0x745E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745E08u;
    // 0x745e0c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x745E08u, 0x745E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745E10u;
label_745e10:
    // 0x745e10: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x745e10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_745e14:
    // 0x745e14: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x745e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_745e18:
    // 0x745e18: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_745e1c:
    if (ctx->pc == 0x745E1Cu) {
        ctx->pc = 0x745E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E18u;
        // 0x745e1c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745E20u;
        goto label_745e20;
    }
    ctx->pc = 0x745E18u;
    {
        const bool branch_taken_0x745e18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x745E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E18u;
        // 0x745e1c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745e18) {
            ctx->pc = 0x745E30u;
            goto label_745e30;
        }
    }
    ctx->pc = 0x745E20u;
label_745e20:
    // 0x745e20: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_745e24:
    if (ctx->pc == 0x745E24u) {
        ctx->pc = 0x745E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E20u;
        // 0x745e24: 0x8f86cdac  lw          $a2, -0x3254($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954412)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745E28u;
        goto label_745e28;
    }
    ctx->pc = 0x745E20u;
    {
        const bool branch_taken_0x745e20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x745E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E20u;
        // 0x745e24: 0x8f86cdac  lw          $a2, -0x3254($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954412)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745e20) {
            ctx->pc = 0x745E40u;
            goto label_745e40;
        }
    }
    ctx->pc = 0x745E28u;
label_745e28:
    // 0x745e28: 0x1000000c  b           . + 4 + (0xC << 2)
label_745e2c:
    if (ctx->pc == 0x745E2Cu) {
        ctx->pc = 0x745E30u;
        goto label_745e30;
    }
    ctx->pc = 0x745E28u;
    {
        const bool branch_taken_0x745e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x745e28) {
            ctx->pc = 0x745E5Cu;
            goto label_745e5c;
        }
    }
    ctx->pc = 0x745E30u;
label_745e30:
    // 0x745e30: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x745e30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_745e34:
    // 0x745e34: 0x8cc6a51c  lw          $a2, -0x5AE4($a2)
    ctx->pc = 0x745e34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294944028)));
label_745e38:
    // 0x745e38: 0x10000002  b           . + 4 + (0x2 << 2)
label_745e3c:
    if (ctx->pc == 0x745E3Cu) {
        ctx->pc = 0x745E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E38u;
        // 0x745e3c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745E40u;
        goto label_745e40;
    }
    ctx->pc = 0x745E38u;
    {
        const bool branch_taken_0x745e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E38u;
        // 0x745e3c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745e38) {
            ctx->pc = 0x745E44u;
            goto label_745e44;
        }
    }
    ctx->pc = 0x745E40u;
label_745e40:
    // 0x745e40: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x745e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_745e44:
    // 0x745e44: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x745e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_745e48:
    // 0x745e48: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x745e48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_745e4c:
    // 0x745e4c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x745e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_745e50:
    // 0x745e50: 0x40f809  jalr        $v0
label_745e54:
    if (ctx->pc == 0x745E54u) {
        ctx->pc = 0x745E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E50u;
        // 0x745e54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745E58u;
        goto label_745e58;
    }
    ctx->pc = 0x745E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x745E58u);
        ctx->pc = 0x745E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E50u;
        // 0x745e54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745E50u, 0x745E58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x745E58u;
label_745e58:
    // 0x745e58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x745e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_745e5c:
    // 0x745e5c: 0x6000012  bltz        $s0, . + 4 + (0x12 << 2)
label_745e60:
    if (ctx->pc == 0x745E60u) {
        ctx->pc = 0x745E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E5Cu;
        // 0x745e60: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745E64u;
        goto label_745e64;
    }
    ctx->pc = 0x745E5Cu;
    {
        const bool branch_taken_0x745e5c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x745E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E5Cu;
        // 0x745e60: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745e5c) {
            ctx->pc = 0x745EA8u;
            goto label_745ea8;
        }
    }
    ctx->pc = 0x745E64u;
label_745e64:
    // 0x745e64: 0x8e6300f0  lw          $v1, 0xF0($s3)
    ctx->pc = 0x745e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 240)));
label_745e68:
    // 0x745e68: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x745e68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_745e6c:
    // 0x745e6c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x745e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_745e70:
    // 0x745e70: 0x40f809  jalr        $v0
label_745e74:
    if (ctx->pc == 0x745E74u) {
        ctx->pc = 0x745E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E70u;
        // 0x745e74: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745E78u;
        goto label_745e78;
    }
    ctx->pc = 0x745E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x745E78u);
        ctx->pc = 0x745E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E70u;
        // 0x745e74: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745E70u, 0x745E78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x745E78u;
label_745e78:
    // 0x745e78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x745e78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_745e7c:
    // 0x745e7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x745e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_745e80:
    // 0x745e80: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
label_745e84:
    if (ctx->pc == 0x745E84u) {
        ctx->pc = 0x745E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E80u;
        // 0x745e84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745E88u;
        goto label_745e88;
    }
    ctx->pc = 0x745E80u;
    {
        const bool branch_taken_0x745e80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x745E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E80u;
        // 0x745e84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745e80) {
            ctx->pc = 0x745E94u;
            goto label_745e94;
        }
    }
    ctx->pc = 0x745E88u;
label_745e88:
    // 0x745e88: 0x39023  negu        $s2, $v1
    ctx->pc = 0x745e88u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_745e8c:
    // 0x745e8c: 0x10000004  b           . + 4 + (0x4 << 2)
label_745e90:
    if (ctx->pc == 0x745E90u) {
        ctx->pc = 0x745E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E8Cu;
        // 0x745e90: 0x250102a  slt         $v0, $s2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x745E94u;
        goto label_745e94;
    }
    ctx->pc = 0x745E8Cu;
    {
        const bool branch_taken_0x745e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E8Cu;
        // 0x745e90: 0x250102a  slt         $v0, $s2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x745e8c) {
            ctx->pc = 0x745EA0u;
            goto label_745ea0;
        }
    }
    ctx->pc = 0x745E94u;
label_745e94:
    // 0x745e94: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
label_745e98:
    if (ctx->pc == 0x745E98u) {
        ctx->pc = 0x745E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E94u;
        // 0x745e98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745E9Cu;
        goto label_745e9c;
    }
    ctx->pc = 0x745E94u;
    {
        const bool branch_taken_0x745e94 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x745E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745E94u;
        // 0x745e98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745e94) {
            ctx->pc = 0x745EA8u;
            goto label_745ea8;
        }
    }
    ctx->pc = 0x745E9Cu;
label_745e9c:
    // 0x745e9c: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x745e9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_745ea0:
    // 0x745ea0: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x745ea0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_745ea4:
    // 0x745ea4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x745ea4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_745ea8:
    // 0x745ea8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x745ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_745eac:
    // 0x745eac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x745eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_745eb0:
    // 0x745eb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x745eb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_745eb4:
    // 0x745eb4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x745eb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_745eb8:
    // 0x745eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x745eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_745ebc:
    // 0x745ebc: 0x3e00008  jr          $ra
label_745ec0:
    if (ctx->pc == 0x745EC0u) {
        ctx->pc = 0x745EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745EBCu;
        // 0x745ec0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745EC4u;
        goto label_745ec4;
    }
    ctx->pc = 0x745EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745EBCu;
        // 0x745ec0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745EC4u;
label_745ec4:
    // 0x745ec4: 0x0  nop
    ctx->pc = 0x745ec4u;
    // NOP
}
