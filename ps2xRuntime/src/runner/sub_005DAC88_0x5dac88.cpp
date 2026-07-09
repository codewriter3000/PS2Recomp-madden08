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

// Function: sub_005DAC88
// Address: 0x5dac88 - 0x5dad70
void sub_005DAC88_0x5dac88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DAC88_0x5dac88");
#endif

    switch (ctx->pc) {
        case 0x5dac88u: goto label_5dac88;
        case 0x5dac8cu: goto label_5dac8c;
        case 0x5dac90u: goto label_5dac90;
        case 0x5dac94u: goto label_5dac94;
        case 0x5dac98u: goto label_5dac98;
        case 0x5dac9cu: goto label_5dac9c;
        case 0x5daca0u: goto label_5daca0;
        case 0x5daca4u: goto label_5daca4;
        case 0x5daca8u: goto label_5daca8;
        case 0x5dacacu: goto label_5dacac;
        case 0x5dacb0u: goto label_5dacb0;
        case 0x5dacb4u: goto label_5dacb4;
        case 0x5dacb8u: goto label_5dacb8;
        case 0x5dacbcu: goto label_5dacbc;
        case 0x5dacc0u: goto label_5dacc0;
        case 0x5dacc4u: goto label_5dacc4;
        case 0x5dacc8u: goto label_5dacc8;
        case 0x5dacccu: goto label_5daccc;
        case 0x5dacd0u: goto label_5dacd0;
        case 0x5dacd4u: goto label_5dacd4;
        case 0x5dacd8u: goto label_5dacd8;
        case 0x5dacdcu: goto label_5dacdc;
        case 0x5dace0u: goto label_5dace0;
        case 0x5dace4u: goto label_5dace4;
        case 0x5dace8u: goto label_5dace8;
        case 0x5dacecu: goto label_5dacec;
        case 0x5dacf0u: goto label_5dacf0;
        case 0x5dacf4u: goto label_5dacf4;
        case 0x5dacf8u: goto label_5dacf8;
        case 0x5dacfcu: goto label_5dacfc;
        case 0x5dad00u: goto label_5dad00;
        case 0x5dad04u: goto label_5dad04;
        case 0x5dad08u: goto label_5dad08;
        case 0x5dad0cu: goto label_5dad0c;
        case 0x5dad10u: goto label_5dad10;
        case 0x5dad14u: goto label_5dad14;
        case 0x5dad18u: goto label_5dad18;
        case 0x5dad1cu: goto label_5dad1c;
        case 0x5dad20u: goto label_5dad20;
        case 0x5dad24u: goto label_5dad24;
        case 0x5dad28u: goto label_5dad28;
        case 0x5dad2cu: goto label_5dad2c;
        case 0x5dad30u: goto label_5dad30;
        case 0x5dad34u: goto label_5dad34;
        case 0x5dad38u: goto label_5dad38;
        case 0x5dad3cu: goto label_5dad3c;
        case 0x5dad40u: goto label_5dad40;
        case 0x5dad44u: goto label_5dad44;
        case 0x5dad48u: goto label_5dad48;
        case 0x5dad4cu: goto label_5dad4c;
        case 0x5dad50u: goto label_5dad50;
        case 0x5dad54u: goto label_5dad54;
        case 0x5dad58u: goto label_5dad58;
        case 0x5dad5cu: goto label_5dad5c;
        case 0x5dad60u: goto label_5dad60;
        case 0x5dad64u: goto label_5dad64;
        case 0x5dad68u: goto label_5dad68;
        case 0x5dad6cu: goto label_5dad6c;
        default: break;
    }

    ctx->pc = 0x5dac88u;

label_5dac88:
    // 0x5dac88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5dac88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_5dac8c:
    // 0x5dac8c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5dac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_5dac90:
    // 0x5dac90: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5dac90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_5dac94:
    // 0x5dac94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dac94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_5dac98:
    // 0x5dac98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5dac98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5dac9c:
    // 0x5dac9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dac9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_5daca0:
    // 0x5daca0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_5daca4:
    if (ctx->pc == 0x5DACA4u) {
        ctx->pc = 0x5DACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DACA0u;
        // 0x5daca4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DACA8u;
        goto label_5daca8;
    }
    ctx->pc = 0x5DACA0u;
    {
        const bool branch_taken_0x5daca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DACA0u;
        // 0x5daca4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5daca0) {
            ctx->pc = 0x5DACB0u;
            goto label_5dacb0;
        }
    }
    ctx->pc = 0x5DACA8u;
label_5daca8:
    // 0x5daca8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5daca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_5dacac:
    // 0x5dacac: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5dacacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5dacb0:
    // 0x5dacb0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_5dacb4:
    if (ctx->pc == 0x5DACB4u) {
        ctx->pc = 0x5DACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DACB0u;
        // 0x5dacb4: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DACB8u;
        goto label_5dacb8;
    }
    ctx->pc = 0x5DACB0u;
    {
        const bool branch_taken_0x5dacb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DACB0u;
        // 0x5dacb4: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dacb0) {
            ctx->pc = 0x5DAD58u;
            goto label_5dad58;
        }
    }
    ctx->pc = 0x5DACB8u;
label_5dacb8:
    // 0x5dacb8: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x5dacb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_5dacbc:
    // 0x5dacbc: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
label_5dacc0:
    if (ctx->pc == 0x5DACC0u) {
        ctx->pc = 0x5DACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DACBCu;
        // 0x5dacc0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DACC4u;
        goto label_5dacc4;
    }
    ctx->pc = 0x5DACBCu;
    {
        const bool branch_taken_0x5dacbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DACBCu;
        // 0x5dacc0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dacbc) {
            ctx->pc = 0x5DAD5Cu;
            goto label_5dad5c;
        }
    }
    ctx->pc = 0x5DACC4u;
label_5dacc4:
    // 0x5dacc4: 0xc1782b6  jal         func_5E0AD8
label_5dacc8:
    if (ctx->pc == 0x5DACC8u) {
        ctx->pc = 0x5DACCCu;
        goto label_5daccc;
    }
    ctx->pc = 0x5DACC4u;
    SET_GPR_U32(ctx, 31, 0x5DACCCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5DACC4u, 0x5DACCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DACCCu;
label_5daccc:
    // 0x5daccc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5dacccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_5dacd0:
    // 0x5dacd0: 0x278399d8  addiu       $v1, $gp, -0x6628
    ctx->pc = 0x5dacd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941144));
label_5dacd4:
    // 0x5dacd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5dacd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_5dacd8:
    // 0x5dacd8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x5dacd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_5dacdc:
    // 0x5dacdc: 0x8cc6ebdc  lw          $a2, -0x1424($a2)
    ctx->pc = 0x5dacdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294962140)));
label_5dace0:
    // 0x5dace0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5dace0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_5dace4:
    // 0x5dace4: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x5dace4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_5dace8:
    // 0x5dace8: 0x8f9099e0  lw          $s0, -0x6620($gp)
    ctx->pc = 0x5dace8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941152)));
label_5dacec:
    // 0x5dacec: 0x24710001  addiu       $s1, $v1, 0x1
    ctx->pc = 0x5dacecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_5dacf0:
    // 0x5dacf0: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x5dacf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_5dacf4:
    // 0x5dacf4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5dacf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5dacf8:
    // 0x5dacf8: 0xaf9099e0  sw          $s0, -0x6620($gp)
    ctx->pc = 0x5dacf8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941152), GPR_U32(ctx, 16));
label_5dacfc:
    // 0x5dacfc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x5dacfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_5dad00:
    // 0x5dad00: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x5dad00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_5dad04:
    // 0x5dad04: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5dad04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_5dad08:
    // 0x5dad08: 0x40f809  jalr        $v0
label_5dad0c:
    if (ctx->pc == 0x5DAD0Cu) {
        ctx->pc = 0x5DAD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD08u;
        // 0x5dad0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DAD10u;
        goto label_5dad10;
    }
    ctx->pc = 0x5DAD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x5DAD10u);
        ctx->pc = 0x5DAD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD08u;
        // 0x5dad0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DAD08u, 0x5DAD10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5DAD10u;
label_5dad10:
    // 0x5dad10: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x5dad10u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_5dad14:
    // 0x5dad14: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
label_5dad18:
    if (ctx->pc == 0x5DAD18u) {
        ctx->pc = 0x5DAD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD14u;
        // 0x5dad18: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DAD1Cu;
        goto label_5dad1c;
    }
    ctx->pc = 0x5DAD14u;
    {
        const bool branch_taken_0x5dad14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DAD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD14u;
        // 0x5dad18: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dad14) {
            ctx->pc = 0x5DAD40u;
            goto label_5dad40;
        }
    }
    ctx->pc = 0x5DAD1Cu;
label_5dad1c:
    // 0x5dad1c: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x5dad1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_5dad20:
    // 0x5dad20: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x5dad20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_5dad24:
    // 0x5dad24: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x5dad24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_5dad28:
    // 0x5dad28: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5dad28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_5dad2c:
    // 0x5dad2c: 0x40f809  jalr        $v0
label_5dad30:
    if (ctx->pc == 0x5DAD30u) {
        ctx->pc = 0x5DAD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD2Cu;
        // 0x5dad30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DAD34u;
        goto label_5dad34;
    }
    ctx->pc = 0x5DAD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x5DAD34u);
        ctx->pc = 0x5DAD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD2Cu;
        // 0x5dad30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DAD2Cu, 0x5DAD34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5DAD34u;
label_5dad34:
    // 0x5dad34: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x5dad34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_5dad38:
    // 0x5dad38: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_5dad3c:
    if (ctx->pc == 0x5DAD3Cu) {
        ctx->pc = 0x5DAD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD38u;
        // 0x5dad3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DAD40u;
        goto label_5dad40;
    }
    ctx->pc = 0x5DAD38u;
    {
        const bool branch_taken_0x5dad38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DAD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD38u;
        // 0x5dad3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dad38) {
            ctx->pc = 0x5DAD5Cu;
            goto label_5dad5c;
        }
    }
    ctx->pc = 0x5DAD40u;
label_5dad40:
    // 0x5dad40: 0xc1d1cea  jal         func_7473A8
label_5dad44:
    if (ctx->pc == 0x5DAD44u) {
        ctx->pc = 0x5DAD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD40u;
        // 0x5dad44: 0x8f901424  lw          $s0, 0x1424($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DAD48u;
        goto label_5dad48;
    }
    ctx->pc = 0x5DAD40u;
    SET_GPR_U32(ctx, 31, 0x5DAD48u);
    ctx->pc = 0x5DAD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAD40u;
    // 0x5dad44: 0x8f901424  lw          $s0, 0x1424($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x5DAD40u, 0x5DAD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAD48u;
label_5dad48:
    // 0x5dad48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5dad48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5dad4c:
    // 0x5dad4c: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x5dad4cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5dad50:
    // 0x5dad50: 0xc113974  jal         func_44E5D0
label_5dad54:
    if (ctx->pc == 0x5DAD54u) {
        ctx->pc = 0x5DAD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD50u;
        // 0x5dad54: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DAD58u;
        goto label_5dad58;
    }
    ctx->pc = 0x5DAD50u;
    SET_GPR_U32(ctx, 31, 0x5DAD58u);
    ctx->pc = 0x5DAD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAD50u;
    // 0x5dad54: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E5D0u, 0x5DAD50u, 0x5DAD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAD58u;
label_5dad58:
    // 0x5dad58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dad58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dad5c:
    // 0x5dad5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dad5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5dad60:
    // 0x5dad60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dad60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5dad64:
    // 0x5dad64: 0x3e00008  jr          $ra
label_5dad68:
    if (ctx->pc == 0x5DAD68u) {
        ctx->pc = 0x5DAD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD64u;
        // 0x5dad68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DAD6Cu;
        goto label_5dad6c;
    }
    ctx->pc = 0x5DAD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DAD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAD64u;
        // 0x5dad68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DAD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DAD6Cu;
label_5dad6c:
    // 0x5dad6c: 0x0  nop
    ctx->pc = 0x5dad6cu;
    // NOP
}
