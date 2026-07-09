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

// Function: sub_003BCA50
// Address: 0x3bca50 - 0x3bcc30
void sub_003BCA50_0x3bca50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BCA50_0x3bca50");
#endif

    switch (ctx->pc) {
        case 0x3bca50u: goto label_3bca50;
        case 0x3bca54u: goto label_3bca54;
        case 0x3bca58u: goto label_3bca58;
        case 0x3bca5cu: goto label_3bca5c;
        case 0x3bca60u: goto label_3bca60;
        case 0x3bca64u: goto label_3bca64;
        case 0x3bca68u: goto label_3bca68;
        case 0x3bca6cu: goto label_3bca6c;
        case 0x3bca70u: goto label_3bca70;
        case 0x3bca74u: goto label_3bca74;
        case 0x3bca78u: goto label_3bca78;
        case 0x3bca7cu: goto label_3bca7c;
        case 0x3bca80u: goto label_3bca80;
        case 0x3bca84u: goto label_3bca84;
        case 0x3bca88u: goto label_3bca88;
        case 0x3bca8cu: goto label_3bca8c;
        case 0x3bca90u: goto label_3bca90;
        case 0x3bca94u: goto label_3bca94;
        case 0x3bca98u: goto label_3bca98;
        case 0x3bca9cu: goto label_3bca9c;
        case 0x3bcaa0u: goto label_3bcaa0;
        case 0x3bcaa4u: goto label_3bcaa4;
        case 0x3bcaa8u: goto label_3bcaa8;
        case 0x3bcaacu: goto label_3bcaac;
        case 0x3bcab0u: goto label_3bcab0;
        case 0x3bcab4u: goto label_3bcab4;
        case 0x3bcab8u: goto label_3bcab8;
        case 0x3bcabcu: goto label_3bcabc;
        case 0x3bcac0u: goto label_3bcac0;
        case 0x3bcac4u: goto label_3bcac4;
        case 0x3bcac8u: goto label_3bcac8;
        case 0x3bcaccu: goto label_3bcacc;
        case 0x3bcad0u: goto label_3bcad0;
        case 0x3bcad4u: goto label_3bcad4;
        case 0x3bcad8u: goto label_3bcad8;
        case 0x3bcadcu: goto label_3bcadc;
        case 0x3bcae0u: goto label_3bcae0;
        case 0x3bcae4u: goto label_3bcae4;
        case 0x3bcae8u: goto label_3bcae8;
        case 0x3bcaecu: goto label_3bcaec;
        case 0x3bcaf0u: goto label_3bcaf0;
        case 0x3bcaf4u: goto label_3bcaf4;
        case 0x3bcaf8u: goto label_3bcaf8;
        case 0x3bcafcu: goto label_3bcafc;
        case 0x3bcb00u: goto label_3bcb00;
        case 0x3bcb04u: goto label_3bcb04;
        case 0x3bcb08u: goto label_3bcb08;
        case 0x3bcb0cu: goto label_3bcb0c;
        case 0x3bcb10u: goto label_3bcb10;
        case 0x3bcb14u: goto label_3bcb14;
        case 0x3bcb18u: goto label_3bcb18;
        case 0x3bcb1cu: goto label_3bcb1c;
        case 0x3bcb20u: goto label_3bcb20;
        case 0x3bcb24u: goto label_3bcb24;
        case 0x3bcb28u: goto label_3bcb28;
        case 0x3bcb2cu: goto label_3bcb2c;
        case 0x3bcb30u: goto label_3bcb30;
        case 0x3bcb34u: goto label_3bcb34;
        case 0x3bcb38u: goto label_3bcb38;
        case 0x3bcb3cu: goto label_3bcb3c;
        case 0x3bcb40u: goto label_3bcb40;
        case 0x3bcb44u: goto label_3bcb44;
        case 0x3bcb48u: goto label_3bcb48;
        case 0x3bcb4cu: goto label_3bcb4c;
        case 0x3bcb50u: goto label_3bcb50;
        case 0x3bcb54u: goto label_3bcb54;
        case 0x3bcb58u: goto label_3bcb58;
        case 0x3bcb5cu: goto label_3bcb5c;
        case 0x3bcb60u: goto label_3bcb60;
        case 0x3bcb64u: goto label_3bcb64;
        case 0x3bcb68u: goto label_3bcb68;
        case 0x3bcb6cu: goto label_3bcb6c;
        case 0x3bcb70u: goto label_3bcb70;
        case 0x3bcb74u: goto label_3bcb74;
        case 0x3bcb78u: goto label_3bcb78;
        case 0x3bcb7cu: goto label_3bcb7c;
        case 0x3bcb80u: goto label_3bcb80;
        case 0x3bcb84u: goto label_3bcb84;
        case 0x3bcb88u: goto label_3bcb88;
        case 0x3bcb8cu: goto label_3bcb8c;
        case 0x3bcb90u: goto label_3bcb90;
        case 0x3bcb94u: goto label_3bcb94;
        case 0x3bcb98u: goto label_3bcb98;
        case 0x3bcb9cu: goto label_3bcb9c;
        case 0x3bcba0u: goto label_3bcba0;
        case 0x3bcba4u: goto label_3bcba4;
        case 0x3bcba8u: goto label_3bcba8;
        case 0x3bcbacu: goto label_3bcbac;
        case 0x3bcbb0u: goto label_3bcbb0;
        case 0x3bcbb4u: goto label_3bcbb4;
        case 0x3bcbb8u: goto label_3bcbb8;
        case 0x3bcbbcu: goto label_3bcbbc;
        case 0x3bcbc0u: goto label_3bcbc0;
        case 0x3bcbc4u: goto label_3bcbc4;
        case 0x3bcbc8u: goto label_3bcbc8;
        case 0x3bcbccu: goto label_3bcbcc;
        case 0x3bcbd0u: goto label_3bcbd0;
        case 0x3bcbd4u: goto label_3bcbd4;
        case 0x3bcbd8u: goto label_3bcbd8;
        case 0x3bcbdcu: goto label_3bcbdc;
        case 0x3bcbe0u: goto label_3bcbe0;
        case 0x3bcbe4u: goto label_3bcbe4;
        case 0x3bcbe8u: goto label_3bcbe8;
        case 0x3bcbecu: goto label_3bcbec;
        case 0x3bcbf0u: goto label_3bcbf0;
        case 0x3bcbf4u: goto label_3bcbf4;
        case 0x3bcbf8u: goto label_3bcbf8;
        case 0x3bcbfcu: goto label_3bcbfc;
        case 0x3bcc00u: goto label_3bcc00;
        case 0x3bcc04u: goto label_3bcc04;
        case 0x3bcc08u: goto label_3bcc08;
        case 0x3bcc0cu: goto label_3bcc0c;
        case 0x3bcc10u: goto label_3bcc10;
        case 0x3bcc14u: goto label_3bcc14;
        case 0x3bcc18u: goto label_3bcc18;
        case 0x3bcc1cu: goto label_3bcc1c;
        case 0x3bcc20u: goto label_3bcc20;
        case 0x3bcc24u: goto label_3bcc24;
        case 0x3bcc28u: goto label_3bcc28;
        case 0x3bcc2cu: goto label_3bcc2c;
        default: break;
    }

    ctx->pc = 0x3bca50u;

label_3bca50:
    // 0x3bca50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bca50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3bca54:
    // 0x3bca54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bca54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3bca58:
    // 0x3bca58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bca58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bca5c:
    // 0x3bca5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bca5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3bca60:
    // 0x3bca60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3bca60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3bca64:
    // 0x3bca64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3bca64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bca68:
    // 0x3bca68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bca68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bca6c:
    // 0x3bca6c: 0xc115cd0  jal         func_457340
label_3bca70:
    if (ctx->pc == 0x3BCA70u) {
        ctx->pc = 0x3BCA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCA6Cu;
        // 0x3bca70: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCA74u;
        goto label_3bca74;
    }
    ctx->pc = 0x3BCA6Cu;
    SET_GPR_U32(ctx, 31, 0x3BCA74u);
    ctx->pc = 0x3BCA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCA6Cu;
    // 0x3bca70: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3BCA6Cu, 0x3BCA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCA74u;
label_3bca74:
    // 0x3bca74: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bca74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bca78:
    // 0x3bca78: 0x24631f20  addiu       $v1, $v1, 0x1F20
    ctx->pc = 0x3bca78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7968));
label_3bca7c:
    // 0x3bca7c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3bca7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3bca80:
    // 0x3bca80: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x3bca80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3bca84:
    // 0x3bca84: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x3bca84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
label_3bca88:
    // 0x3bca88: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_3bca8c:
    if (ctx->pc == 0x3BCA8Cu) {
        ctx->pc = 0x3BCA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCA88u;
        // 0x3bca8c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCA90u;
        goto label_3bca90;
    }
    ctx->pc = 0x3BCA88u;
    {
        const bool branch_taken_0x3bca88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BCA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCA88u;
        // 0x3bca8c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bca88) {
            ctx->pc = 0x3BCA98u;
            goto label_3bca98;
        }
    }
    ctx->pc = 0x3BCA90u;
label_3bca90:
    // 0x3bca90: 0xc115d28  jal         func_4574A0
label_3bca94:
    if (ctx->pc == 0x3BCA94u) {
        ctx->pc = 0x3BCA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCA90u;
        // 0x3bca94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCA98u;
        goto label_3bca98;
    }
    ctx->pc = 0x3BCA90u;
    SET_GPR_U32(ctx, 31, 0x3BCA98u);
    ctx->pc = 0x3BCA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCA90u;
    // 0x3bca94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3BCA90u, 0x3BCA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCA98u;
label_3bca98:
    // 0x3bca98: 0xc117170  jal         func_45C5C0
label_3bca9c:
    if (ctx->pc == 0x3BCA9Cu) {
        ctx->pc = 0x3BCA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCA98u;
        // 0x3bca9c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCAA0u;
        goto label_3bcaa0;
    }
    ctx->pc = 0x3BCA98u;
    SET_GPR_U32(ctx, 31, 0x3BCAA0u);
    ctx->pc = 0x3BCA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCA98u;
    // 0x3bca9c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BCA98u, 0x3BCAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCAA0u;
label_3bcaa0:
    // 0x3bcaa0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bcaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bcaa4:
    // 0x3bcaa4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3bcaa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bcaa8:
    // 0x3bcaa8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3bcaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3bcaac:
    // 0x3bcaac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3bcaacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bcab0:
    // 0x3bcab0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3bcab0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3bcab4:
    // 0x3bcab4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3bcab4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bcab8:
    // 0x3bcab8: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x3bcab8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3bcabc:
    // 0x3bcabc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x3bcabcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_3bcac0:
    // 0x3bcac0: 0x120f809  jalr        $t1
label_3bcac4:
    if (ctx->pc == 0x3BCAC4u) {
        ctx->pc = 0x3BCAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCAC0u;
        // 0x3bcac4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCAC8u;
        goto label_3bcac8;
    }
    ctx->pc = 0x3BCAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x3BCAC8u);
        ctx->pc = 0x3BCAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCAC0u;
        // 0x3bcac4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCAC0u, 0x3BCAC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BCAC8u;
label_3bcac8:
    // 0x3bcac8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3bcac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3bcacc:
    // 0x3bcacc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3bcaccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bcad0:
    // 0x3bcad0: 0xc0ef226  jal         func_3BC898
label_3bcad4:
    if (ctx->pc == 0x3BCAD4u) {
        ctx->pc = 0x3BCAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCAD0u;
        // 0x3bcad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCAD8u;
        goto label_3bcad8;
    }
    ctx->pc = 0x3BCAD0u;
    SET_GPR_U32(ctx, 31, 0x3BCAD8u);
    ctx->pc = 0x3BCAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCAD0u;
    // 0x3bcad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC898u, 0x3BCAD0u, 0x3BCAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCAD8u;
label_3bcad8:
    // 0x3bcad8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3bcad8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bcadc:
    // 0x3bcadc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3bcadcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bcae0:
    // 0x3bcae0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3bcae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bcae4:
    // 0x3bcae4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3bcae4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bcae8:
    // 0x3bcae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bcae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bcaec:
    // 0x3bcaec: 0x3e00008  jr          $ra
label_3bcaf0:
    if (ctx->pc == 0x3BCAF0u) {
        ctx->pc = 0x3BCAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCAECu;
        // 0x3bcaf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCAF4u;
        goto label_3bcaf4;
    }
    ctx->pc = 0x3BCAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BCAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCAECu;
        // 0x3bcaf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BCAF4u;
label_3bcaf4:
    // 0x3bcaf4: 0x0  nop
    ctx->pc = 0x3bcaf4u;
    // NOP
label_3bcaf8:
    // 0x3bcaf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bcaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bcafc:
    // 0x3bcafc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bcafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bcb00:
    // 0x3bcb00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bcb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bcb04:
    // 0x3bcb04: 0x24421f20  addiu       $v0, $v0, 0x1F20
    ctx->pc = 0x3bcb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7968));
label_3bcb08:
    // 0x3bcb08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bcb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bcb0c:
    // 0x3bcb0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bcb0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bcb10:
    // 0x3bcb10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bcb10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bcb14:
    // 0x3bcb14: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3bcb14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3bcb18:
    // 0x3bcb18: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3bcb18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3bcb1c:
    // 0x3bcb1c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_3bcb20:
    if (ctx->pc == 0x3BCB20u) {
        ctx->pc = 0x3BCB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB1Cu;
        // 0x3bcb20: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCB24u;
        goto label_3bcb24;
    }
    ctx->pc = 0x3BCB1Cu;
    {
        const bool branch_taken_0x3bcb1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BCB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB1Cu;
        // 0x3bcb20: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bcb1c) {
            ctx->pc = 0x3BCB44u;
            goto label_3bcb44;
        }
    }
    ctx->pc = 0x3BCB24u;
label_3bcb24:
    // 0x3bcb24: 0xc117170  jal         func_45C5C0
label_3bcb28:
    if (ctx->pc == 0x3BCB28u) {
        ctx->pc = 0x3BCB2Cu;
        goto label_3bcb2c;
    }
    ctx->pc = 0x3BCB24u;
    SET_GPR_U32(ctx, 31, 0x3BCB2Cu);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BCB24u, 0x3BCB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCB2Cu;
label_3bcb2c:
    // 0x3bcb2c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bcb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bcb30:
    // 0x3bcb30: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3bcb30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3bcb34:
    // 0x3bcb34: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3bcb34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3bcb38:
    // 0x3bcb38: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3bcb38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3bcb3c:
    // 0x3bcb3c: 0xc0f809  jalr        $a2
label_3bcb40:
    if (ctx->pc == 0x3BCB40u) {
        ctx->pc = 0x3BCB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB3Cu;
        // 0x3bcb40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCB44u;
        goto label_3bcb44;
    }
    ctx->pc = 0x3BCB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3BCB44u);
        ctx->pc = 0x3BCB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB3Cu;
        // 0x3bcb40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCB3Cu, 0x3BCB44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BCB44u;
label_3bcb44:
    // 0x3bcb44: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3bcb44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3bcb48:
    // 0x3bcb48: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bcb4c:
    if (ctx->pc == 0x3BCB4Cu) {
        ctx->pc = 0x3BCB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB48u;
        // 0x3bcb4c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCB50u;
        goto label_3bcb50;
    }
    ctx->pc = 0x3BCB48u;
    {
        const bool branch_taken_0x3bcb48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bcb48) {
            ctx->pc = 0x3BCB4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BCB48u;
            // 0x3bcb4c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BCB5Cu;
            goto label_3bcb5c;
        }
    }
    ctx->pc = 0x3BCB50u;
label_3bcb50:
    // 0x3bcb50: 0xc115d3c  jal         func_4574F0
label_3bcb54:
    if (ctx->pc == 0x3BCB54u) {
        ctx->pc = 0x3BCB58u;
        goto label_3bcb58;
    }
    ctx->pc = 0x3BCB50u;
    SET_GPR_U32(ctx, 31, 0x3BCB58u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BCB50u, 0x3BCB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCB58u;
label_3bcb58:
    // 0x3bcb58: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3bcb58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3bcb5c:
    // 0x3bcb5c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bcb60:
    if (ctx->pc == 0x3BCB60u) {
        ctx->pc = 0x3BCB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB5Cu;
        // 0x3bcb60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCB64u;
        goto label_3bcb64;
    }
    ctx->pc = 0x3BCB5Cu;
    {
        const bool branch_taken_0x3bcb5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bcb5c) {
            ctx->pc = 0x3BCB60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BCB5Cu;
            // 0x3bcb60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BCB70u;
            goto label_3bcb70;
        }
    }
    ctx->pc = 0x3BCB64u;
label_3bcb64:
    // 0x3bcb64: 0xc115d3c  jal         func_4574F0
label_3bcb68:
    if (ctx->pc == 0x3BCB68u) {
        ctx->pc = 0x3BCB6Cu;
        goto label_3bcb6c;
    }
    ctx->pc = 0x3BCB64u;
    SET_GPR_U32(ctx, 31, 0x3BCB6Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BCB64u, 0x3BCB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCB6Cu;
label_3bcb6c:
    // 0x3bcb6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bcb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bcb70:
    // 0x3bcb70: 0xc115cda  jal         func_457368
label_3bcb74:
    if (ctx->pc == 0x3BCB74u) {
        ctx->pc = 0x3BCB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB70u;
        // 0x3bcb74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCB78u;
        goto label_3bcb78;
    }
    ctx->pc = 0x3BCB70u;
    SET_GPR_U32(ctx, 31, 0x3BCB78u);
    ctx->pc = 0x3BCB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCB70u;
    // 0x3bcb74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BCB70u, 0x3BCB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCB78u;
label_3bcb78:
    // 0x3bcb78: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3bcb78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3bcb7c:
    // 0x3bcb7c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3bcb80:
    if (ctx->pc == 0x3BCB80u) {
        ctx->pc = 0x3BCB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB7Cu;
        // 0x3bcb80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCB84u;
        goto label_3bcb84;
    }
    ctx->pc = 0x3BCB7Cu;
    {
        const bool branch_taken_0x3bcb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bcb7c) {
            ctx->pc = 0x3BCB80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BCB7Cu;
            // 0x3bcb80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BCB90u;
            goto label_3bcb90;
        }
    }
    ctx->pc = 0x3BCB84u;
label_3bcb84:
    // 0x3bcb84: 0xc115cfa  jal         func_4573E8
label_3bcb88:
    if (ctx->pc == 0x3BCB88u) {
        ctx->pc = 0x3BCB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB84u;
        // 0x3bcb88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCB8Cu;
        goto label_3bcb8c;
    }
    ctx->pc = 0x3BCB84u;
    SET_GPR_U32(ctx, 31, 0x3BCB8Cu);
    ctx->pc = 0x3BCB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BCB84u;
    // 0x3bcb88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BCB84u, 0x3BCB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BCB8Cu;
label_3bcb8c:
    // 0x3bcb8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bcb8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bcb90:
    // 0x3bcb90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bcb90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bcb94:
    // 0x3bcb94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bcb94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bcb98:
    // 0x3bcb98: 0x3e00008  jr          $ra
label_3bcb9c:
    if (ctx->pc == 0x3BCB9Cu) {
        ctx->pc = 0x3BCB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB98u;
        // 0x3bcb9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BCBA0u;
        goto label_3bcba0;
    }
    ctx->pc = 0x3BCB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BCB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BCB98u;
        // 0x3bcb9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BCB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BCBA0u;
label_3bcba0:
    // 0x3bcba0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3bcba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3bcba4:
    // 0x3bcba4: 0x0  nop
    ctx->pc = 0x3bcba4u;
    // NOP
label_3bcba8:
    // 0x3bcba8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3bcba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3bcbac:
    // 0x3bcbac: 0x0  nop
    ctx->pc = 0x3bcbacu;
    // NOP
label_3bcbb0:
    // 0x3bcbb0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3bcbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3bcbb4:
    // 0x3bcbb4: 0x0  nop
    ctx->pc = 0x3bcbb4u;
    // NOP
label_3bcbb8:
    // 0x3bcbb8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3bcbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3bcbbc:
    // 0x3bcbbc: 0x0  nop
    ctx->pc = 0x3bcbbcu;
    // NOP
label_3bcbc0:
    // 0x3bcbc0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3bcbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3bcbc4:
    // 0x3bcbc4: 0x0  nop
    ctx->pc = 0x3bcbc4u;
    // NOP
label_3bcbc8:
    // 0x3bcbc8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3bcbc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3bcbcc:
    // 0x3bcbcc: 0x0  nop
    ctx->pc = 0x3bcbccu;
    // NOP
label_3bcbd0:
    // 0x3bcbd0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3bcbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3bcbd4:
    // 0x3bcbd4: 0x0  nop
    ctx->pc = 0x3bcbd4u;
    // NOP
label_3bcbd8:
    // 0x3bcbd8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcbd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3bcbdc:
    // 0x3bcbdc: 0x0  nop
    ctx->pc = 0x3bcbdcu;
    // NOP
label_3bcbe0:
    // 0x3bcbe0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3bcbe4:
    // 0x3bcbe4: 0x0  nop
    ctx->pc = 0x3bcbe4u;
    // NOP
label_3bcbe8:
    // 0x3bcbe8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3bcbec:
    // 0x3bcbec: 0x0  nop
    ctx->pc = 0x3bcbecu;
    // NOP
label_3bcbf0:
    // 0x3bcbf0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3bcbf4:
    // 0x3bcbf4: 0x0  nop
    ctx->pc = 0x3bcbf4u;
    // NOP
label_3bcbf8:
    // 0x3bcbf8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3bcbfc:
    // 0x3bcbfc: 0x0  nop
    ctx->pc = 0x3bcbfcu;
    // NOP
label_3bcc00:
    // 0x3bcc00: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3bcc04:
    // 0x3bcc04: 0x0  nop
    ctx->pc = 0x3bcc04u;
    // NOP
label_3bcc08:
    // 0x3bcc08: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcc08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3bcc0c:
    // 0x3bcc0c: 0x0  nop
    ctx->pc = 0x3bcc0cu;
    // NOP
label_3bcc10:
    // 0x3bcc10: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3bcc14:
    // 0x3bcc14: 0x0  nop
    ctx->pc = 0x3bcc14u;
    // NOP
label_3bcc18:
    // 0x3bcc18: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcc18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3bcc1c:
    // 0x3bcc1c: 0x0  nop
    ctx->pc = 0x3bcc1cu;
    // NOP
label_3bcc20:
    // 0x3bcc20: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3bcc24:
    // 0x3bcc24: 0x0  nop
    ctx->pc = 0x3bcc24u;
    // NOP
label_3bcc28:
    // 0x3bcc28: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3bcc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3bcc2c:
    // 0x3bcc2c: 0x0  nop
    ctx->pc = 0x3bcc2cu;
    // NOP
}
