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

// Function: sub_005DDA58
// Address: 0x5dda58 - 0x5ddb40
void sub_005DDA58_0x5dda58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DDA58_0x5dda58");
#endif

    switch (ctx->pc) {
        case 0x5dda58u: goto label_5dda58;
        case 0x5dda5cu: goto label_5dda5c;
        case 0x5dda60u: goto label_5dda60;
        case 0x5dda64u: goto label_5dda64;
        case 0x5dda68u: goto label_5dda68;
        case 0x5dda6cu: goto label_5dda6c;
        case 0x5dda70u: goto label_5dda70;
        case 0x5dda74u: goto label_5dda74;
        case 0x5dda78u: goto label_5dda78;
        case 0x5dda7cu: goto label_5dda7c;
        case 0x5dda80u: goto label_5dda80;
        case 0x5dda84u: goto label_5dda84;
        case 0x5dda88u: goto label_5dda88;
        case 0x5dda8cu: goto label_5dda8c;
        case 0x5dda90u: goto label_5dda90;
        case 0x5dda94u: goto label_5dda94;
        case 0x5dda98u: goto label_5dda98;
        case 0x5dda9cu: goto label_5dda9c;
        case 0x5ddaa0u: goto label_5ddaa0;
        case 0x5ddaa4u: goto label_5ddaa4;
        case 0x5ddaa8u: goto label_5ddaa8;
        case 0x5ddaacu: goto label_5ddaac;
        case 0x5ddab0u: goto label_5ddab0;
        case 0x5ddab4u: goto label_5ddab4;
        case 0x5ddab8u: goto label_5ddab8;
        case 0x5ddabcu: goto label_5ddabc;
        case 0x5ddac0u: goto label_5ddac0;
        case 0x5ddac4u: goto label_5ddac4;
        case 0x5ddac8u: goto label_5ddac8;
        case 0x5ddaccu: goto label_5ddacc;
        case 0x5ddad0u: goto label_5ddad0;
        case 0x5ddad4u: goto label_5ddad4;
        case 0x5ddad8u: goto label_5ddad8;
        case 0x5ddadcu: goto label_5ddadc;
        case 0x5ddae0u: goto label_5ddae0;
        case 0x5ddae4u: goto label_5ddae4;
        case 0x5ddae8u: goto label_5ddae8;
        case 0x5ddaecu: goto label_5ddaec;
        case 0x5ddaf0u: goto label_5ddaf0;
        case 0x5ddaf4u: goto label_5ddaf4;
        case 0x5ddaf8u: goto label_5ddaf8;
        case 0x5ddafcu: goto label_5ddafc;
        case 0x5ddb00u: goto label_5ddb00;
        case 0x5ddb04u: goto label_5ddb04;
        case 0x5ddb08u: goto label_5ddb08;
        case 0x5ddb0cu: goto label_5ddb0c;
        case 0x5ddb10u: goto label_5ddb10;
        case 0x5ddb14u: goto label_5ddb14;
        case 0x5ddb18u: goto label_5ddb18;
        case 0x5ddb1cu: goto label_5ddb1c;
        case 0x5ddb20u: goto label_5ddb20;
        case 0x5ddb24u: goto label_5ddb24;
        case 0x5ddb28u: goto label_5ddb28;
        case 0x5ddb2cu: goto label_5ddb2c;
        case 0x5ddb30u: goto label_5ddb30;
        case 0x5ddb34u: goto label_5ddb34;
        case 0x5ddb38u: goto label_5ddb38;
        case 0x5ddb3cu: goto label_5ddb3c;
        default: break;
    }

    ctx->pc = 0x5dda58u;

label_5dda58:
    // 0x5dda58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5dda58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_5dda5c:
    // 0x5dda5c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5dda5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_5dda60:
    // 0x5dda60: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5dda60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_5dda64:
    // 0x5dda64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dda64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_5dda68:
    // 0x5dda68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5dda68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5dda6c:
    // 0x5dda6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dda6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_5dda70:
    // 0x5dda70: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_5dda74:
    if (ctx->pc == 0x5DDA74u) {
        ctx->pc = 0x5DDA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDA70u;
        // 0x5dda74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDA78u;
        goto label_5dda78;
    }
    ctx->pc = 0x5DDA70u;
    {
        const bool branch_taken_0x5dda70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DDA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDA70u;
        // 0x5dda74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dda70) {
            ctx->pc = 0x5DDA80u;
            goto label_5dda80;
        }
    }
    ctx->pc = 0x5DDA78u;
label_5dda78:
    // 0x5dda78: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5dda78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_5dda7c:
    // 0x5dda7c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5dda7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5dda80:
    // 0x5dda80: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_5dda84:
    if (ctx->pc == 0x5DDA84u) {
        ctx->pc = 0x5DDA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDA80u;
        // 0x5dda84: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDA88u;
        goto label_5dda88;
    }
    ctx->pc = 0x5DDA80u;
    {
        const bool branch_taken_0x5dda80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DDA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDA80u;
        // 0x5dda84: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dda80) {
            ctx->pc = 0x5DDB28u;
            goto label_5ddb28;
        }
    }
    ctx->pc = 0x5DDA88u;
label_5dda88:
    // 0x5dda88: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x5dda88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_5dda8c:
    // 0x5dda8c: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
label_5dda90:
    if (ctx->pc == 0x5DDA90u) {
        ctx->pc = 0x5DDA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDA8Cu;
        // 0x5dda90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDA94u;
        goto label_5dda94;
    }
    ctx->pc = 0x5DDA8Cu;
    {
        const bool branch_taken_0x5dda8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DDA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDA8Cu;
        // 0x5dda90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dda8c) {
            ctx->pc = 0x5DDB2Cu;
            goto label_5ddb2c;
        }
    }
    ctx->pc = 0x5DDA94u;
label_5dda94:
    // 0x5dda94: 0xc1782b0  jal         func_5E0AC0
label_5dda98:
    if (ctx->pc == 0x5DDA98u) {
        ctx->pc = 0x5DDA9Cu;
        goto label_5dda9c;
    }
    ctx->pc = 0x5DDA94u;
    SET_GPR_U32(ctx, 31, 0x5DDA9Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DDA94u, 0x5DDA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDA9Cu;
label_5dda9c:
    // 0x5dda9c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5dda9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_5ddaa0:
    // 0x5ddaa0: 0x27839a00  addiu       $v1, $gp, -0x6600
    ctx->pc = 0x5ddaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941184));
label_5ddaa4:
    // 0x5ddaa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5ddaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_5ddaa8:
    // 0x5ddaa8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x5ddaa8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_5ddaac:
    // 0x5ddaac: 0x8cc6ebdc  lw          $a2, -0x1424($a2)
    ctx->pc = 0x5ddaacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294962140)));
label_5ddab0:
    // 0x5ddab0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5ddab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_5ddab4:
    // 0x5ddab4: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x5ddab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_5ddab8:
    // 0x5ddab8: 0x8f9099fc  lw          $s0, -0x6604($gp)
    ctx->pc = 0x5ddab8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941180)));
label_5ddabc:
    // 0x5ddabc: 0x24710001  addiu       $s1, $v1, 0x1
    ctx->pc = 0x5ddabcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_5ddac0:
    // 0x5ddac0: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x5ddac0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_5ddac4:
    // 0x5ddac4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5ddac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5ddac8:
    // 0x5ddac8: 0xaf9099fc  sw          $s0, -0x6604($gp)
    ctx->pc = 0x5ddac8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941180), GPR_U32(ctx, 16));
label_5ddacc:
    // 0x5ddacc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x5ddaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_5ddad0:
    // 0x5ddad0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x5ddad0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_5ddad4:
    // 0x5ddad4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5ddad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_5ddad8:
    // 0x5ddad8: 0x40f809  jalr        $v0
label_5ddadc:
    if (ctx->pc == 0x5DDADCu) {
        ctx->pc = 0x5DDADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDAD8u;
        // 0x5ddadc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDAE0u;
        goto label_5ddae0;
    }
    ctx->pc = 0x5DDAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x5DDAE0u);
        ctx->pc = 0x5DDADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDAD8u;
        // 0x5ddadc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DDAD8u, 0x5DDAE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5DDAE0u;
label_5ddae0:
    // 0x5ddae0: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x5ddae0u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_5ddae4:
    // 0x5ddae4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
label_5ddae8:
    if (ctx->pc == 0x5DDAE8u) {
        ctx->pc = 0x5DDAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDAE4u;
        // 0x5ddae8: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDAECu;
        goto label_5ddaec;
    }
    ctx->pc = 0x5DDAE4u;
    {
        const bool branch_taken_0x5ddae4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DDAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDAE4u;
        // 0x5ddae8: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddae4) {
            ctx->pc = 0x5DDB10u;
            goto label_5ddb10;
        }
    }
    ctx->pc = 0x5DDAECu;
label_5ddaec:
    // 0x5ddaec: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x5ddaecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_5ddaf0:
    // 0x5ddaf0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x5ddaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_5ddaf4:
    // 0x5ddaf4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x5ddaf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_5ddaf8:
    // 0x5ddaf8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5ddaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_5ddafc:
    // 0x5ddafc: 0x40f809  jalr        $v0
label_5ddb00:
    if (ctx->pc == 0x5DDB00u) {
        ctx->pc = 0x5DDB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDAFCu;
        // 0x5ddb00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDB04u;
        goto label_5ddb04;
    }
    ctx->pc = 0x5DDAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x5DDB04u);
        ctx->pc = 0x5DDB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDAFCu;
        // 0x5ddb00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DDAFCu, 0x5DDB04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5DDB04u;
label_5ddb04:
    // 0x5ddb04: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x5ddb04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_5ddb08:
    // 0x5ddb08: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_5ddb0c:
    if (ctx->pc == 0x5DDB0Cu) {
        ctx->pc = 0x5DDB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDB08u;
        // 0x5ddb0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDB10u;
        goto label_5ddb10;
    }
    ctx->pc = 0x5DDB08u;
    {
        const bool branch_taken_0x5ddb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DDB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDB08u;
        // 0x5ddb0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddb08) {
            ctx->pc = 0x5DDB2Cu;
            goto label_5ddb2c;
        }
    }
    ctx->pc = 0x5DDB10u;
label_5ddb10:
    // 0x5ddb10: 0xc1d1cea  jal         func_7473A8
label_5ddb14:
    if (ctx->pc == 0x5DDB14u) {
        ctx->pc = 0x5DDB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDB10u;
        // 0x5ddb14: 0x8f901424  lw          $s0, 0x1424($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDB18u;
        goto label_5ddb18;
    }
    ctx->pc = 0x5DDB10u;
    SET_GPR_U32(ctx, 31, 0x5DDB18u);
    ctx->pc = 0x5DDB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDB10u;
    // 0x5ddb14: 0x8f901424  lw          $s0, 0x1424($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x5DDB10u, 0x5DDB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDB18u;
label_5ddb18:
    // 0x5ddb18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ddb18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5ddb1c:
    // 0x5ddb1c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x5ddb1cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5ddb20:
    // 0x5ddb20: 0xc113974  jal         func_44E5D0
label_5ddb24:
    if (ctx->pc == 0x5DDB24u) {
        ctx->pc = 0x5DDB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDB20u;
        // 0x5ddb24: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDB28u;
        goto label_5ddb28;
    }
    ctx->pc = 0x5DDB20u;
    SET_GPR_U32(ctx, 31, 0x5DDB28u);
    ctx->pc = 0x5DDB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDB20u;
    // 0x5ddb24: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E5D0u, 0x5DDB20u, 0x5DDB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDB28u;
label_5ddb28:
    // 0x5ddb28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5ddb28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5ddb2c:
    // 0x5ddb2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5ddb2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5ddb30:
    // 0x5ddb30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ddb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5ddb34:
    // 0x5ddb34: 0x3e00008  jr          $ra
label_5ddb38:
    if (ctx->pc == 0x5DDB38u) {
        ctx->pc = 0x5DDB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDB34u;
        // 0x5ddb38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDB3Cu;
        goto label_5ddb3c;
    }
    ctx->pc = 0x5DDB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DDB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDB34u;
        // 0x5ddb38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DDB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DDB3Cu;
label_5ddb3c:
    // 0x5ddb3c: 0x0  nop
    ctx->pc = 0x5ddb3cu;
    // NOP
}
