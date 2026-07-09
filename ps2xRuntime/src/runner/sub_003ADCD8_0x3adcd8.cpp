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

// Function: sub_003ADCD8
// Address: 0x3adcd8 - 0x3ade68
void sub_003ADCD8_0x3adcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ADCD8_0x3adcd8");
#endif

    switch (ctx->pc) {
        case 0x3adcd8u: goto label_3adcd8;
        case 0x3adcdcu: goto label_3adcdc;
        case 0x3adce0u: goto label_3adce0;
        case 0x3adce4u: goto label_3adce4;
        case 0x3adce8u: goto label_3adce8;
        case 0x3adcecu: goto label_3adcec;
        case 0x3adcf0u: goto label_3adcf0;
        case 0x3adcf4u: goto label_3adcf4;
        case 0x3adcf8u: goto label_3adcf8;
        case 0x3adcfcu: goto label_3adcfc;
        case 0x3add00u: goto label_3add00;
        case 0x3add04u: goto label_3add04;
        case 0x3add08u: goto label_3add08;
        case 0x3add0cu: goto label_3add0c;
        case 0x3add10u: goto label_3add10;
        case 0x3add14u: goto label_3add14;
        case 0x3add18u: goto label_3add18;
        case 0x3add1cu: goto label_3add1c;
        case 0x3add20u: goto label_3add20;
        case 0x3add24u: goto label_3add24;
        case 0x3add28u: goto label_3add28;
        case 0x3add2cu: goto label_3add2c;
        case 0x3add30u: goto label_3add30;
        case 0x3add34u: goto label_3add34;
        case 0x3add38u: goto label_3add38;
        case 0x3add3cu: goto label_3add3c;
        case 0x3add40u: goto label_3add40;
        case 0x3add44u: goto label_3add44;
        case 0x3add48u: goto label_3add48;
        case 0x3add4cu: goto label_3add4c;
        case 0x3add50u: goto label_3add50;
        case 0x3add54u: goto label_3add54;
        case 0x3add58u: goto label_3add58;
        case 0x3add5cu: goto label_3add5c;
        case 0x3add60u: goto label_3add60;
        case 0x3add64u: goto label_3add64;
        case 0x3add68u: goto label_3add68;
        case 0x3add6cu: goto label_3add6c;
        case 0x3add70u: goto label_3add70;
        case 0x3add74u: goto label_3add74;
        case 0x3add78u: goto label_3add78;
        case 0x3add7cu: goto label_3add7c;
        case 0x3add80u: goto label_3add80;
        case 0x3add84u: goto label_3add84;
        case 0x3add88u: goto label_3add88;
        case 0x3add8cu: goto label_3add8c;
        case 0x3add90u: goto label_3add90;
        case 0x3add94u: goto label_3add94;
        case 0x3add98u: goto label_3add98;
        case 0x3add9cu: goto label_3add9c;
        case 0x3adda0u: goto label_3adda0;
        case 0x3adda4u: goto label_3adda4;
        case 0x3adda8u: goto label_3adda8;
        case 0x3addacu: goto label_3addac;
        case 0x3addb0u: goto label_3addb0;
        case 0x3addb4u: goto label_3addb4;
        case 0x3addb8u: goto label_3addb8;
        case 0x3addbcu: goto label_3addbc;
        case 0x3addc0u: goto label_3addc0;
        case 0x3addc4u: goto label_3addc4;
        case 0x3addc8u: goto label_3addc8;
        case 0x3addccu: goto label_3addcc;
        case 0x3addd0u: goto label_3addd0;
        case 0x3addd4u: goto label_3addd4;
        case 0x3addd8u: goto label_3addd8;
        case 0x3adddcu: goto label_3adddc;
        case 0x3adde0u: goto label_3adde0;
        case 0x3adde4u: goto label_3adde4;
        case 0x3adde8u: goto label_3adde8;
        case 0x3addecu: goto label_3addec;
        case 0x3addf0u: goto label_3addf0;
        case 0x3addf4u: goto label_3addf4;
        case 0x3addf8u: goto label_3addf8;
        case 0x3addfcu: goto label_3addfc;
        case 0x3ade00u: goto label_3ade00;
        case 0x3ade04u: goto label_3ade04;
        case 0x3ade08u: goto label_3ade08;
        case 0x3ade0cu: goto label_3ade0c;
        case 0x3ade10u: goto label_3ade10;
        case 0x3ade14u: goto label_3ade14;
        case 0x3ade18u: goto label_3ade18;
        case 0x3ade1cu: goto label_3ade1c;
        case 0x3ade20u: goto label_3ade20;
        case 0x3ade24u: goto label_3ade24;
        case 0x3ade28u: goto label_3ade28;
        case 0x3ade2cu: goto label_3ade2c;
        case 0x3ade30u: goto label_3ade30;
        case 0x3ade34u: goto label_3ade34;
        case 0x3ade38u: goto label_3ade38;
        case 0x3ade3cu: goto label_3ade3c;
        case 0x3ade40u: goto label_3ade40;
        case 0x3ade44u: goto label_3ade44;
        case 0x3ade48u: goto label_3ade48;
        case 0x3ade4cu: goto label_3ade4c;
        case 0x3ade50u: goto label_3ade50;
        case 0x3ade54u: goto label_3ade54;
        case 0x3ade58u: goto label_3ade58;
        case 0x3ade5cu: goto label_3ade5c;
        case 0x3ade60u: goto label_3ade60;
        case 0x3ade64u: goto label_3ade64;
        default: break;
    }

    ctx->pc = 0x3adcd8u;

label_3adcd8:
    // 0x3adcd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3adcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3adcdc:
    // 0x3adcdc: 0x8f8642e8  lw          $a2, 0x42E8($gp)
    ctx->pc = 0x3adcdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17128)));
label_3adce0:
    // 0x3adce0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3adce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3adce4:
    // 0x3adce4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3adce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3adce8:
    // 0x3adce8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3adce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3adcec:
    // 0x3adcec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3adcecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3adcf0:
    // 0x3adcf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3adcf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3adcf4:
    // 0x3adcf4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x3adcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3adcf8:
    // 0x3adcf8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3adcf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3adcfc:
    // 0x3adcfc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3adcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3add00:
    // 0x3add00: 0x40f809  jalr        $v0
label_3add04:
    if (ctx->pc == 0x3ADD04u) {
        ctx->pc = 0x3ADD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADD00u;
        // 0x3add04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADD08u;
        goto label_3add08;
    }
    ctx->pc = 0x3ADD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3ADD08u);
        ctx->pc = 0x3ADD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADD00u;
        // 0x3add04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADD00u, 0x3ADD08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ADD08u;
label_3add08:
    // 0x3add08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3add08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3add0c:
    // 0x3add0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3add0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3add10:
    // 0x3add10: 0x2626001c  addiu       $a2, $s1, 0x1C
    ctx->pc = 0x3add10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_3add14:
    // 0x3add14: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3add14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3add18:
    // 0x3add18: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x3add18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3add1c:
    // 0x3add1c: 0xe0f809  jalr        $a3
label_3add20:
    if (ctx->pc == 0x3ADD20u) {
        ctx->pc = 0x3ADD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADD1Cu;
        // 0x3add20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADD24u;
        goto label_3add24;
    }
    ctx->pc = 0x3ADD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3ADD24u);
        ctx->pc = 0x3ADD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADD1Cu;
        // 0x3add20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADD1Cu, 0x3ADD24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ADD24u;
label_3add24:
    // 0x3add24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3add24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3add28:
    // 0x3add28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3add28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3add2c:
    // 0x3add2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3add2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3add30:
    // 0x3add30: 0x3e00008  jr          $ra
label_3add34:
    if (ctx->pc == 0x3ADD34u) {
        ctx->pc = 0x3ADD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADD30u;
        // 0x3add34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADD38u;
        goto label_3add38;
    }
    ctx->pc = 0x3ADD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADD30u;
        // 0x3add34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADD30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADD38u;
label_3add38:
    // 0x3add38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3add38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3add3c:
    // 0x3add3c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3add3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3add40:
    // 0x3add40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3add40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3add44:
    // 0x3add44: 0x24421350  addiu       $v0, $v0, 0x1350
    ctx->pc = 0x3add44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4944));
label_3add48:
    // 0x3add48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3add48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3add4c:
    // 0x3add4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3add4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3add50:
    // 0x3add50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3add50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3add54:
    // 0x3add54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3add54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3add58:
    // 0x3add58: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3add58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3add5c:
    // 0x3add5c: 0xc115cda  jal         func_457368
label_3add60:
    if (ctx->pc == 0x3ADD60u) {
        ctx->pc = 0x3ADD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADD5Cu;
        // 0x3add60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADD64u;
        goto label_3add64;
    }
    ctx->pc = 0x3ADD5Cu;
    SET_GPR_U32(ctx, 31, 0x3ADD64u);
    ctx->pc = 0x3ADD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADD5Cu;
    // 0x3add60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3ADD5Cu, 0x3ADD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADD64u;
label_3add64:
    // 0x3add64: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3add64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3add68:
    // 0x3add68: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3add6c:
    if (ctx->pc == 0x3ADD6Cu) {
        ctx->pc = 0x3ADD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADD68u;
        // 0x3add6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADD70u;
        goto label_3add70;
    }
    ctx->pc = 0x3ADD68u;
    {
        const bool branch_taken_0x3add68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADD68u;
        // 0x3add6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3add68) {
            ctx->pc = 0x3ADD7Cu;
            goto label_3add7c;
        }
    }
    ctx->pc = 0x3ADD70u;
label_3add70:
    // 0x3add70: 0xc115cfa  jal         func_4573E8
label_3add74:
    if (ctx->pc == 0x3ADD74u) {
        ctx->pc = 0x3ADD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADD70u;
        // 0x3add74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADD78u;
        goto label_3add78;
    }
    ctx->pc = 0x3ADD70u;
    SET_GPR_U32(ctx, 31, 0x3ADD78u);
    ctx->pc = 0x3ADD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADD70u;
    // 0x3add74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3ADD70u, 0x3ADD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADD78u;
label_3add78:
    // 0x3add78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3add78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3add7c:
    // 0x3add7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3add7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3add80:
    // 0x3add80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3add80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3add84:
    // 0x3add84: 0x3e00008  jr          $ra
label_3add88:
    if (ctx->pc == 0x3ADD88u) {
        ctx->pc = 0x3ADD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADD84u;
        // 0x3add88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADD8Cu;
        goto label_3add8c;
    }
    ctx->pc = 0x3ADD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADD84u;
        // 0x3add88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADD8Cu;
label_3add8c:
    // 0x3add8c: 0x0  nop
    ctx->pc = 0x3add8cu;
    // NOP
label_3add90:
    // 0x3add90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3add90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3add94:
    // 0x3add94: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3add94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3add98:
    // 0x3add98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3add98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3add9c:
    // 0x3add9c: 0x244213f0  addiu       $v0, $v0, 0x13F0
    ctx->pc = 0x3add9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5104));
label_3adda0:
    // 0x3adda0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3adda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3adda4:
    // 0x3adda4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3adda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3adda8:
    // 0x3adda8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3adda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3addac:
    // 0x3addac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3addacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3addb0:
    // 0x3addb0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3addb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3addb4:
    // 0x3addb4: 0xc115cda  jal         func_457368
label_3addb8:
    if (ctx->pc == 0x3ADDB8u) {
        ctx->pc = 0x3ADDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADDB4u;
        // 0x3addb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADDBCu;
        goto label_3addbc;
    }
    ctx->pc = 0x3ADDB4u;
    SET_GPR_U32(ctx, 31, 0x3ADDBCu);
    ctx->pc = 0x3ADDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADDB4u;
    // 0x3addb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3ADDB4u, 0x3ADDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADDBCu;
label_3addbc:
    // 0x3addbc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3addbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3addc0:
    // 0x3addc0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3addc4:
    if (ctx->pc == 0x3ADDC4u) {
        ctx->pc = 0x3ADDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADDC0u;
        // 0x3addc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADDC8u;
        goto label_3addc8;
    }
    ctx->pc = 0x3ADDC0u;
    {
        const bool branch_taken_0x3addc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADDC0u;
        // 0x3addc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3addc0) {
            ctx->pc = 0x3ADDD4u;
            goto label_3addd4;
        }
    }
    ctx->pc = 0x3ADDC8u;
label_3addc8:
    // 0x3addc8: 0xc115cfa  jal         func_4573E8
label_3addcc:
    if (ctx->pc == 0x3ADDCCu) {
        ctx->pc = 0x3ADDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADDC8u;
        // 0x3addcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADDD0u;
        goto label_3addd0;
    }
    ctx->pc = 0x3ADDC8u;
    SET_GPR_U32(ctx, 31, 0x3ADDD0u);
    ctx->pc = 0x3ADDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADDC8u;
    // 0x3addcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3ADDC8u, 0x3ADDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADDD0u;
label_3addd0:
    // 0x3addd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3addd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3addd4:
    // 0x3addd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3addd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3addd8:
    // 0x3addd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3addd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3adddc:
    // 0x3adddc: 0x3e00008  jr          $ra
label_3adde0:
    if (ctx->pc == 0x3ADDE0u) {
        ctx->pc = 0x3ADDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADDDCu;
        // 0x3adde0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADDE4u;
        goto label_3adde4;
    }
    ctx->pc = 0x3ADDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADDDCu;
        // 0x3adde0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADDE4u;
label_3adde4:
    // 0x3adde4: 0x0  nop
    ctx->pc = 0x3adde4u;
    // NOP
label_3adde8:
    // 0x3adde8: 0x3e00008  jr          $ra
label_3addec:
    if (ctx->pc == 0x3ADDECu) {
        ctx->pc = 0x3ADDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADDE8u;
        // 0x3addec: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADDF0u;
        goto label_3addf0;
    }
    ctx->pc = 0x3ADDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADDE8u;
        // 0x3addec: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADDE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADDF0u;
label_3addf0:
    // 0x3addf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3addf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3addf4:
    // 0x3addf4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3addf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3addf8:
    // 0x3addf8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3addf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3addfc:
    // 0x3addfc: 0x24421410  addiu       $v0, $v0, 0x1410
    ctx->pc = 0x3addfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5136));
label_3ade00:
    // 0x3ade00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ade00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ade04:
    // 0x3ade04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ade04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ade08:
    // 0x3ade08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ade08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ade0c:
    // 0x3ade0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ade0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ade10:
    // 0x3ade10: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ade10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3ade14:
    // 0x3ade14: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3ade14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3ade18:
    // 0x3ade18: 0xc0eb7da  jal         func_3ADF68
label_3ade1c:
    if (ctx->pc == 0x3ADE1Cu) {
        ctx->pc = 0x3ADE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADE18u;
        // 0x3ade1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADE20u;
        goto label_3ade20;
    }
    ctx->pc = 0x3ADE18u;
    SET_GPR_U32(ctx, 31, 0x3ADE20u);
    ctx->pc = 0x3ADE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADE18u;
    // 0x3ade1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ADF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ADF68u, 0x3ADE18u, 0x3ADE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADE20u;
label_3ade20:
    // 0x3ade20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ade20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ade24:
    // 0x3ade24: 0xc0e94a2  jal         func_3A5288
label_3ade28:
    if (ctx->pc == 0x3ADE28u) {
        ctx->pc = 0x3ADE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADE24u;
        // 0x3ade28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADE2Cu;
        goto label_3ade2c;
    }
    ctx->pc = 0x3ADE24u;
    SET_GPR_U32(ctx, 31, 0x3ADE2Cu);
    ctx->pc = 0x3ADE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADE24u;
    // 0x3ade28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3ADE24u, 0x3ADE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADE2Cu;
label_3ade2c:
    // 0x3ade2c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ade2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3ade30:
    // 0x3ade30: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3ade34:
    if (ctx->pc == 0x3ADE34u) {
        ctx->pc = 0x3ADE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADE30u;
        // 0x3ade34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADE38u;
        goto label_3ade38;
    }
    ctx->pc = 0x3ADE30u;
    {
        const bool branch_taken_0x3ade30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADE30u;
        // 0x3ade34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ade30) {
            ctx->pc = 0x3ADE40u;
            goto label_3ade40;
        }
    }
    ctx->pc = 0x3ADE38u;
label_3ade38:
    // 0x3ade38: 0xc0b615a  jal         func_2D8568
label_3ade3c:
    if (ctx->pc == 0x3ADE3Cu) {
        ctx->pc = 0x3ADE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADE38u;
        // 0x3ade3c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADE40u;
        goto label_3ade40;
    }
    ctx->pc = 0x3ADE38u;
    SET_GPR_U32(ctx, 31, 0x3ADE40u);
    ctx->pc = 0x3ADE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADE38u;
    // 0x3ade3c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3ADE38u, 0x3ADE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADE40u;
label_3ade40:
    // 0x3ade40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ade40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ade44:
    // 0x3ade44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ade44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ade48:
    // 0x3ade48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ade48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ade4c:
    // 0x3ade4c: 0x3e00008  jr          $ra
label_3ade50:
    if (ctx->pc == 0x3ADE50u) {
        ctx->pc = 0x3ADE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADE4Cu;
        // 0x3ade50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADE54u;
        goto label_3ade54;
    }
    ctx->pc = 0x3ADE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADE4Cu;
        // 0x3ade50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADE54u;
label_3ade54:
    // 0x3ade54: 0x0  nop
    ctx->pc = 0x3ade54u;
    // NOP
label_3ade58:
    // 0x3ade58: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ade58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3ade5c:
    // 0x3ade5c: 0x3e00008  jr          $ra
label_3ade60:
    if (ctx->pc == 0x3ADE60u) {
        ctx->pc = 0x3ADE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADE5Cu;
        // 0x3ade60: 0x244274c0  addiu       $v0, $v0, 0x74C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ADE64u;
        goto label_3ade64;
    }
    ctx->pc = 0x3ADE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADE5Cu;
        // 0x3ade60: 0x244274c0  addiu       $v0, $v0, 0x74C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29888));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADE64u;
label_3ade64:
    // 0x3ade64: 0x0  nop
    ctx->pc = 0x3ade64u;
    // NOP
}
