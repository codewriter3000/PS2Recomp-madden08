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

// Function: sub_005DAD70
// Address: 0x5dad70 - 0x5dae58
void sub_005DAD70_0x5dad70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DAD70_0x5dad70");
#endif

    switch (ctx->pc) {
        case 0x5dad70u: goto label_5dad70;
        case 0x5dad74u: goto label_5dad74;
        case 0x5dad78u: goto label_5dad78;
        case 0x5dad7cu: goto label_5dad7c;
        case 0x5dad80u: goto label_5dad80;
        case 0x5dad84u: goto label_5dad84;
        case 0x5dad88u: goto label_5dad88;
        case 0x5dad8cu: goto label_5dad8c;
        case 0x5dad90u: goto label_5dad90;
        case 0x5dad94u: goto label_5dad94;
        case 0x5dad98u: goto label_5dad98;
        case 0x5dad9cu: goto label_5dad9c;
        case 0x5dada0u: goto label_5dada0;
        case 0x5dada4u: goto label_5dada4;
        case 0x5dada8u: goto label_5dada8;
        case 0x5dadacu: goto label_5dadac;
        case 0x5dadb0u: goto label_5dadb0;
        case 0x5dadb4u: goto label_5dadb4;
        case 0x5dadb8u: goto label_5dadb8;
        case 0x5dadbcu: goto label_5dadbc;
        case 0x5dadc0u: goto label_5dadc0;
        case 0x5dadc4u: goto label_5dadc4;
        case 0x5dadc8u: goto label_5dadc8;
        case 0x5dadccu: goto label_5dadcc;
        case 0x5dadd0u: goto label_5dadd0;
        case 0x5dadd4u: goto label_5dadd4;
        case 0x5dadd8u: goto label_5dadd8;
        case 0x5daddcu: goto label_5daddc;
        case 0x5dade0u: goto label_5dade0;
        case 0x5dade4u: goto label_5dade4;
        case 0x5dade8u: goto label_5dade8;
        case 0x5dadecu: goto label_5dadec;
        case 0x5dadf0u: goto label_5dadf0;
        case 0x5dadf4u: goto label_5dadf4;
        case 0x5dadf8u: goto label_5dadf8;
        case 0x5dadfcu: goto label_5dadfc;
        case 0x5dae00u: goto label_5dae00;
        case 0x5dae04u: goto label_5dae04;
        case 0x5dae08u: goto label_5dae08;
        case 0x5dae0cu: goto label_5dae0c;
        case 0x5dae10u: goto label_5dae10;
        case 0x5dae14u: goto label_5dae14;
        case 0x5dae18u: goto label_5dae18;
        case 0x5dae1cu: goto label_5dae1c;
        case 0x5dae20u: goto label_5dae20;
        case 0x5dae24u: goto label_5dae24;
        case 0x5dae28u: goto label_5dae28;
        case 0x5dae2cu: goto label_5dae2c;
        case 0x5dae30u: goto label_5dae30;
        case 0x5dae34u: goto label_5dae34;
        case 0x5dae38u: goto label_5dae38;
        case 0x5dae3cu: goto label_5dae3c;
        case 0x5dae40u: goto label_5dae40;
        case 0x5dae44u: goto label_5dae44;
        case 0x5dae48u: goto label_5dae48;
        case 0x5dae4cu: goto label_5dae4c;
        case 0x5dae50u: goto label_5dae50;
        case 0x5dae54u: goto label_5dae54;
        default: break;
    }

    ctx->pc = 0x5dad70u;

label_5dad70:
    // 0x5dad70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5dad70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_5dad74:
    // 0x5dad74: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5dad74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_5dad78:
    // 0x5dad78: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5dad78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_5dad7c:
    // 0x5dad7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dad7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_5dad80:
    // 0x5dad80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5dad80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5dad84:
    // 0x5dad84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dad84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_5dad88:
    // 0x5dad88: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_5dad8c:
    if (ctx->pc == 0x5DAD8Cu) {
        ctx->pc = 0x5DAD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD88u;
        // 0x5dad8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DAD90u;
        goto label_5dad90;
    }
    ctx->pc = 0x5DAD88u;
    {
        const bool branch_taken_0x5dad88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DAD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD88u;
        // 0x5dad8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dad88) {
            ctx->pc = 0x5DAD98u;
            goto label_5dad98;
        }
    }
    ctx->pc = 0x5DAD90u;
label_5dad90:
    // 0x5dad90: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5dad90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_5dad94:
    // 0x5dad94: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5dad94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5dad98:
    // 0x5dad98: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_5dad9c:
    if (ctx->pc == 0x5DAD9Cu) {
        ctx->pc = 0x5DAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD98u;
        // 0x5dad9c: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DADA0u;
        goto label_5dada0;
    }
    ctx->pc = 0x5DAD98u;
    {
        const bool branch_taken_0x5dad98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD98u;
        // 0x5dad9c: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dad98) {
            ctx->pc = 0x5DAE40u;
            goto label_5dae40;
        }
    }
    ctx->pc = 0x5DADA0u;
label_5dada0:
    // 0x5dada0: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x5dada0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_5dada4:
    // 0x5dada4: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
label_5dada8:
    if (ctx->pc == 0x5DADA8u) {
        ctx->pc = 0x5DADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DADA4u;
        // 0x5dada8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DADACu;
        goto label_5dadac;
    }
    ctx->pc = 0x5DADA4u;
    {
        const bool branch_taken_0x5dada4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DADA4u;
        // 0x5dada8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dada4) {
            ctx->pc = 0x5DAE44u;
            goto label_5dae44;
        }
    }
    ctx->pc = 0x5DADACu;
label_5dadac:
    // 0x5dadac: 0xc1782b0  jal         func_5E0AC0
label_5dadb0:
    if (ctx->pc == 0x5DADB0u) {
        ctx->pc = 0x5DADB4u;
        goto label_5dadb4;
    }
    ctx->pc = 0x5DADACu;
    SET_GPR_U32(ctx, 31, 0x5DADB4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DADACu, 0x5DADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DADB4u;
label_5dadb4:
    // 0x5dadb4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5dadb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_5dadb8:
    // 0x5dadb8: 0x278399e8  addiu       $v1, $gp, -0x6618
    ctx->pc = 0x5dadb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941160));
label_5dadbc:
    // 0x5dadbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5dadbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_5dadc0:
    // 0x5dadc0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x5dadc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_5dadc4:
    // 0x5dadc4: 0x8cc6ebdc  lw          $a2, -0x1424($a2)
    ctx->pc = 0x5dadc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294962140)));
label_5dadc8:
    // 0x5dadc8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5dadc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_5dadcc:
    // 0x5dadcc: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x5dadccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_5dadd0:
    // 0x5dadd0: 0x8f9099f0  lw          $s0, -0x6610($gp)
    ctx->pc = 0x5dadd0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941168)));
label_5dadd4:
    // 0x5dadd4: 0x24710001  addiu       $s1, $v1, 0x1
    ctx->pc = 0x5dadd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_5dadd8:
    // 0x5dadd8: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x5dadd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_5daddc:
    // 0x5daddc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5daddcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5dade0:
    // 0x5dade0: 0xaf9099f0  sw          $s0, -0x6610($gp)
    ctx->pc = 0x5dade0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941168), GPR_U32(ctx, 16));
label_5dade4:
    // 0x5dade4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x5dade4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_5dade8:
    // 0x5dade8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x5dade8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_5dadec:
    // 0x5dadec: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5dadecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_5dadf0:
    // 0x5dadf0: 0x40f809  jalr        $v0
label_5dadf4:
    if (ctx->pc == 0x5DADF4u) {
        ctx->pc = 0x5DADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DADF0u;
        // 0x5dadf4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DADF8u;
        goto label_5dadf8;
    }
    ctx->pc = 0x5DADF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x5DADF8u);
        ctx->pc = 0x5DADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DADF0u;
        // 0x5dadf4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DADF0u, 0x5DADF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5DADF8u;
label_5dadf8:
    // 0x5dadf8: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x5dadf8u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_5dadfc:
    // 0x5dadfc: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
label_5dae00:
    if (ctx->pc == 0x5DAE00u) {
        ctx->pc = 0x5DAE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DADFCu;
        // 0x5dae00: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DAE04u;
        goto label_5dae04;
    }
    ctx->pc = 0x5DADFCu;
    {
        const bool branch_taken_0x5dadfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DAE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DADFCu;
        // 0x5dae00: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dadfc) {
            ctx->pc = 0x5DAE28u;
            goto label_5dae28;
        }
    }
    ctx->pc = 0x5DAE04u;
label_5dae04:
    // 0x5dae04: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x5dae04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_5dae08:
    // 0x5dae08: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x5dae08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_5dae0c:
    // 0x5dae0c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x5dae0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_5dae10:
    // 0x5dae10: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5dae10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_5dae14:
    // 0x5dae14: 0x40f809  jalr        $v0
label_5dae18:
    if (ctx->pc == 0x5DAE18u) {
        ctx->pc = 0x5DAE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAE14u;
        // 0x5dae18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DAE1Cu;
        goto label_5dae1c;
    }
    ctx->pc = 0x5DAE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x5DAE1Cu);
        ctx->pc = 0x5DAE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAE14u;
        // 0x5dae18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DAE14u, 0x5DAE1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5DAE1Cu;
label_5dae1c:
    // 0x5dae1c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x5dae1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_5dae20:
    // 0x5dae20: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_5dae24:
    if (ctx->pc == 0x5DAE24u) {
        ctx->pc = 0x5DAE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAE20u;
        // 0x5dae24: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DAE28u;
        goto label_5dae28;
    }
    ctx->pc = 0x5DAE20u;
    {
        const bool branch_taken_0x5dae20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DAE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAE20u;
        // 0x5dae24: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dae20) {
            ctx->pc = 0x5DAE44u;
            goto label_5dae44;
        }
    }
    ctx->pc = 0x5DAE28u;
label_5dae28:
    // 0x5dae28: 0xc1d1cea  jal         func_7473A8
label_5dae2c:
    if (ctx->pc == 0x5DAE2Cu) {
        ctx->pc = 0x5DAE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAE28u;
        // 0x5dae2c: 0x8f901424  lw          $s0, 0x1424($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DAE30u;
        goto label_5dae30;
    }
    ctx->pc = 0x5DAE28u;
    SET_GPR_U32(ctx, 31, 0x5DAE30u);
    ctx->pc = 0x5DAE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAE28u;
    // 0x5dae2c: 0x8f901424  lw          $s0, 0x1424($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x5DAE28u, 0x5DAE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAE30u;
label_5dae30:
    // 0x5dae30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5dae30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5dae34:
    // 0x5dae34: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x5dae34u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5dae38:
    // 0x5dae38: 0xc113974  jal         func_44E5D0
label_5dae3c:
    if (ctx->pc == 0x5DAE3Cu) {
        ctx->pc = 0x5DAE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAE38u;
        // 0x5dae3c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DAE40u;
        goto label_5dae40;
    }
    ctx->pc = 0x5DAE38u;
    SET_GPR_U32(ctx, 31, 0x5DAE40u);
    ctx->pc = 0x5DAE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAE38u;
    // 0x5dae3c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E5D0u, 0x5DAE38u, 0x5DAE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAE40u;
label_5dae40:
    // 0x5dae40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dae40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dae44:
    // 0x5dae44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dae44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5dae48:
    // 0x5dae48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dae48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5dae4c:
    // 0x5dae4c: 0x3e00008  jr          $ra
label_5dae50:
    if (ctx->pc == 0x5DAE50u) {
        ctx->pc = 0x5DAE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAE4Cu;
        // 0x5dae50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DAE54u;
        goto label_5dae54;
    }
    ctx->pc = 0x5DAE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DAE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAE4Cu;
        // 0x5dae50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DAE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DAE54u;
label_5dae54:
    // 0x5dae54: 0x0  nop
    ctx->pc = 0x5dae54u;
    // NOP
}
