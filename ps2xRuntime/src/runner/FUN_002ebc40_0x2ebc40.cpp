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

// Function: FUN_002ebc40
// Address: 0x2ebc40 - 0x2ebd28
void FUN_002ebc40_0x2ebc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ebc40_0x2ebc40");
#endif

    switch (ctx->pc) {
        case 0x2ebc40u: goto label_2ebc40;
        case 0x2ebc44u: goto label_2ebc44;
        case 0x2ebc48u: goto label_2ebc48;
        case 0x2ebc4cu: goto label_2ebc4c;
        case 0x2ebc50u: goto label_2ebc50;
        case 0x2ebc54u: goto label_2ebc54;
        case 0x2ebc58u: goto label_2ebc58;
        case 0x2ebc5cu: goto label_2ebc5c;
        case 0x2ebc60u: goto label_2ebc60;
        case 0x2ebc64u: goto label_2ebc64;
        case 0x2ebc68u: goto label_2ebc68;
        case 0x2ebc6cu: goto label_2ebc6c;
        case 0x2ebc70u: goto label_2ebc70;
        case 0x2ebc74u: goto label_2ebc74;
        case 0x2ebc78u: goto label_2ebc78;
        case 0x2ebc7cu: goto label_2ebc7c;
        case 0x2ebc80u: goto label_2ebc80;
        case 0x2ebc84u: goto label_2ebc84;
        case 0x2ebc88u: goto label_2ebc88;
        case 0x2ebc8cu: goto label_2ebc8c;
        case 0x2ebc90u: goto label_2ebc90;
        case 0x2ebc94u: goto label_2ebc94;
        case 0x2ebc98u: goto label_2ebc98;
        case 0x2ebc9cu: goto label_2ebc9c;
        case 0x2ebca0u: goto label_2ebca0;
        case 0x2ebca4u: goto label_2ebca4;
        case 0x2ebca8u: goto label_2ebca8;
        case 0x2ebcacu: goto label_2ebcac;
        case 0x2ebcb0u: goto label_2ebcb0;
        case 0x2ebcb4u: goto label_2ebcb4;
        case 0x2ebcb8u: goto label_2ebcb8;
        case 0x2ebcbcu: goto label_2ebcbc;
        case 0x2ebcc0u: goto label_2ebcc0;
        case 0x2ebcc4u: goto label_2ebcc4;
        case 0x2ebcc8u: goto label_2ebcc8;
        case 0x2ebcccu: goto label_2ebccc;
        case 0x2ebcd0u: goto label_2ebcd0;
        case 0x2ebcd4u: goto label_2ebcd4;
        case 0x2ebcd8u: goto label_2ebcd8;
        case 0x2ebcdcu: goto label_2ebcdc;
        case 0x2ebce0u: goto label_2ebce0;
        case 0x2ebce4u: goto label_2ebce4;
        case 0x2ebce8u: goto label_2ebce8;
        case 0x2ebcecu: goto label_2ebcec;
        case 0x2ebcf0u: goto label_2ebcf0;
        case 0x2ebcf4u: goto label_2ebcf4;
        case 0x2ebcf8u: goto label_2ebcf8;
        case 0x2ebcfcu: goto label_2ebcfc;
        case 0x2ebd00u: goto label_2ebd00;
        case 0x2ebd04u: goto label_2ebd04;
        case 0x2ebd08u: goto label_2ebd08;
        case 0x2ebd0cu: goto label_2ebd0c;
        case 0x2ebd10u: goto label_2ebd10;
        case 0x2ebd14u: goto label_2ebd14;
        case 0x2ebd18u: goto label_2ebd18;
        case 0x2ebd1cu: goto label_2ebd1c;
        case 0x2ebd20u: goto label_2ebd20;
        case 0x2ebd24u: goto label_2ebd24;
        default: break;
    }

    ctx->pc = 0x2ebc40u;

label_2ebc40:
    // 0x2ebc40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ebc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ebc44:
    // 0x2ebc44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ebc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ebc48:
    // 0x2ebc48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ebc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ebc4c:
    // 0x2ebc4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2ebc4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ebc50:
    // 0x2ebc50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ebc50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ebc54:
    // 0x2ebc54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ebc54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ebc58:
    // 0x2ebc58: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ebc58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ebc5c:
    // 0x2ebc5c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2ebc5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2ebc60:
    // 0x2ebc60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ebc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ebc64:
    // 0x2ebc64: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2ebc64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2ebc68:
    // 0x2ebc68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ebc68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ebc6c:
    // 0x2ebc6c: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x2ebc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_2ebc70:
    // 0x2ebc70: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2ebc70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ebc74:
    // 0x2ebc74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ebc74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ebc78:
    // 0x2ebc78: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2ebc78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ebc7c:
    // 0x2ebc7c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2ebc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ebc80:
    // 0x2ebc80: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2ebc80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ebc84:
    // 0x2ebc84: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2ebc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2ebc88:
    // 0x2ebc88: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ebc88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ebc8c:
    // 0x2ebc8c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2ebc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2ebc90:
    // 0x2ebc90: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x2ebc90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_2ebc94:
    // 0x2ebc94: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ebc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ebc98:
    // 0x2ebc98: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ebc98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ebc9c:
    // 0x2ebc9c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ebc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ebca0:
    // 0x2ebca0: 0x60f809  jalr        $v1
label_2ebca4:
    if (ctx->pc == 0x2EBCA4u) {
        ctx->pc = 0x2EBCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBCA0u;
        // 0x2ebca4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBCA8u;
        goto label_2ebca8;
    }
    ctx->pc = 0x2EBCA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EBCA8u);
        ctx->pc = 0x2EBCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBCA0u;
        // 0x2ebca4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBCA0u, 0x2EBCA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EBCA8u;
label_2ebca8:
    // 0x2ebca8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ebca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ebcac:
    // 0x2ebcac: 0xc0b892a  jal         func_2E24A8
label_2ebcb0:
    if (ctx->pc == 0x2EBCB0u) {
        ctx->pc = 0x2EBCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBCACu;
        // 0x2ebcb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBCB4u;
        goto label_2ebcb4;
    }
    ctx->pc = 0x2EBCACu;
    SET_GPR_U32(ctx, 31, 0x2EBCB4u);
    ctx->pc = 0x2EBCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBCACu;
    // 0x2ebcb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E24A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E24A8u, 0x2EBCACu, 0x2EBCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBCB4u;
label_2ebcb4:
    // 0x2ebcb4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ebcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ebcb8:
    // 0x2ebcb8: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2ebcbc:
    if (ctx->pc == 0x2EBCBCu) {
        ctx->pc = 0x2EBCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBCB8u;
        // 0x2ebcbc: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBCC0u;
        goto label_2ebcc0;
    }
    ctx->pc = 0x2EBCB8u;
    {
        const bool branch_taken_0x2ebcb8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EBCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBCB8u;
        // 0x2ebcbc: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebcb8) {
            ctx->pc = 0x2EBCECu;
            goto label_2ebcec;
        }
    }
    ctx->pc = 0x2EBCC0u;
label_2ebcc0:
    // 0x2ebcc0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2ebcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ebcc4:
    // 0x2ebcc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ebcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ebcc8:
    // 0x2ebcc8: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2ebcc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ebccc:
    // 0x2ebccc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ebcccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ebcd0:
    // 0x2ebcd0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ebcd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ebcd4:
    // 0x2ebcd4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ebcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ebcd8:
    // 0x2ebcd8: 0xa0f809  jalr        $a1
label_2ebcdc:
    if (ctx->pc == 0x2EBCDCu) {
        ctx->pc = 0x2EBCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBCD8u;
        // 0x2ebcdc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBCE0u;
        goto label_2ebce0;
    }
    ctx->pc = 0x2EBCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EBCE0u);
        ctx->pc = 0x2EBCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBCD8u;
        // 0x2ebcdc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBCD8u, 0x2EBCE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EBCE0u;
label_2ebce0:
    // 0x2ebce0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ebce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ebce4:
    // 0x2ebce4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ebce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ebce8:
    // 0x2ebce8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2ebce8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2ebcec:
    // 0x2ebcec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ebcecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ebcf0:
    // 0x2ebcf0: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2ebcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ebcf4:
    // 0x2ebcf4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2ebcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2ebcf8:
    // 0x2ebcf8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_2ebcfc:
    if (ctx->pc == 0x2EBCFCu) {
        ctx->pc = 0x2EBCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBCF8u;
        // 0x2ebcfc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBD00u;
        goto label_2ebd00;
    }
    ctx->pc = 0x2EBCF8u;
    {
        const bool branch_taken_0x2ebcf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBCF8u;
        // 0x2ebcfc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebcf8) {
            ctx->pc = 0x2EBD18u;
            goto label_2ebd18;
        }
    }
    ctx->pc = 0x2EBD00u;
label_2ebd00:
    // 0x2ebd00: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ebd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ebd04:
    // 0x2ebd04: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_2ebd08:
    if (ctx->pc == 0x2EBD08u) {
        ctx->pc = 0x2EBD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBD04u;
        // 0x2ebd08: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBD0Cu;
        goto label_2ebd0c;
    }
    ctx->pc = 0x2EBD04u;
    {
        const bool branch_taken_0x2ebd04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EBD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBD04u;
        // 0x2ebd08: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebd04) {
            ctx->pc = 0x2EBD1Cu;
            goto label_2ebd1c;
        }
    }
    ctx->pc = 0x2EBD0Cu;
label_2ebd0c:
    // 0x2ebd0c: 0xc0c7b1e  jal         func_31EC78
label_2ebd10:
    if (ctx->pc == 0x2EBD10u) {
        ctx->pc = 0x2EBD14u;
        goto label_2ebd14;
    }
    ctx->pc = 0x2EBD0Cu;
    SET_GPR_U32(ctx, 31, 0x2EBD14u);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2EBD0Cu, 0x2EBD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBD14u;
label_2ebd14:
    // 0x2ebd14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ebd14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ebd18:
    // 0x2ebd18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ebd18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ebd1c:
    // 0x2ebd1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ebd1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ebd20:
    // 0x2ebd20: 0x3e00008  jr          $ra
label_2ebd24:
    if (ctx->pc == 0x2EBD24u) {
        ctx->pc = 0x2EBD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBD20u;
        // 0x2ebd24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBD28u;
        goto label_fallthrough_0x2ebd20;
    }
    ctx->pc = 0x2EBD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EBD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBD20u;
        // 0x2ebd24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ebd20:
    ctx->pc = 0x2EBD28u;
}
