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

// Function: sub_0036FED8
// Address: 0x36fed8 - 0x370038
void sub_0036FED8_0x36fed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036FED8_0x36fed8");
#endif

    switch (ctx->pc) {
        case 0x36fed8u: goto label_36fed8;
        case 0x36fedcu: goto label_36fedc;
        case 0x36fee0u: goto label_36fee0;
        case 0x36fee4u: goto label_36fee4;
        case 0x36fee8u: goto label_36fee8;
        case 0x36feecu: goto label_36feec;
        case 0x36fef0u: goto label_36fef0;
        case 0x36fef4u: goto label_36fef4;
        case 0x36fef8u: goto label_36fef8;
        case 0x36fefcu: goto label_36fefc;
        case 0x36ff00u: goto label_36ff00;
        case 0x36ff04u: goto label_36ff04;
        case 0x36ff08u: goto label_36ff08;
        case 0x36ff0cu: goto label_36ff0c;
        case 0x36ff10u: goto label_36ff10;
        case 0x36ff14u: goto label_36ff14;
        case 0x36ff18u: goto label_36ff18;
        case 0x36ff1cu: goto label_36ff1c;
        case 0x36ff20u: goto label_36ff20;
        case 0x36ff24u: goto label_36ff24;
        case 0x36ff28u: goto label_36ff28;
        case 0x36ff2cu: goto label_36ff2c;
        case 0x36ff30u: goto label_36ff30;
        case 0x36ff34u: goto label_36ff34;
        case 0x36ff38u: goto label_36ff38;
        case 0x36ff3cu: goto label_36ff3c;
        case 0x36ff40u: goto label_36ff40;
        case 0x36ff44u: goto label_36ff44;
        case 0x36ff48u: goto label_36ff48;
        case 0x36ff4cu: goto label_36ff4c;
        case 0x36ff50u: goto label_36ff50;
        case 0x36ff54u: goto label_36ff54;
        case 0x36ff58u: goto label_36ff58;
        case 0x36ff5cu: goto label_36ff5c;
        case 0x36ff60u: goto label_36ff60;
        case 0x36ff64u: goto label_36ff64;
        case 0x36ff68u: goto label_36ff68;
        case 0x36ff6cu: goto label_36ff6c;
        case 0x36ff70u: goto label_36ff70;
        case 0x36ff74u: goto label_36ff74;
        case 0x36ff78u: goto label_36ff78;
        case 0x36ff7cu: goto label_36ff7c;
        case 0x36ff80u: goto label_36ff80;
        case 0x36ff84u: goto label_36ff84;
        case 0x36ff88u: goto label_36ff88;
        case 0x36ff8cu: goto label_36ff8c;
        case 0x36ff90u: goto label_36ff90;
        case 0x36ff94u: goto label_36ff94;
        case 0x36ff98u: goto label_36ff98;
        case 0x36ff9cu: goto label_36ff9c;
        case 0x36ffa0u: goto label_36ffa0;
        case 0x36ffa4u: goto label_36ffa4;
        case 0x36ffa8u: goto label_36ffa8;
        case 0x36ffacu: goto label_36ffac;
        case 0x36ffb0u: goto label_36ffb0;
        case 0x36ffb4u: goto label_36ffb4;
        case 0x36ffb8u: goto label_36ffb8;
        case 0x36ffbcu: goto label_36ffbc;
        case 0x36ffc0u: goto label_36ffc0;
        case 0x36ffc4u: goto label_36ffc4;
        case 0x36ffc8u: goto label_36ffc8;
        case 0x36ffccu: goto label_36ffcc;
        case 0x36ffd0u: goto label_36ffd0;
        case 0x36ffd4u: goto label_36ffd4;
        case 0x36ffd8u: goto label_36ffd8;
        case 0x36ffdcu: goto label_36ffdc;
        case 0x36ffe0u: goto label_36ffe0;
        case 0x36ffe4u: goto label_36ffe4;
        case 0x36ffe8u: goto label_36ffe8;
        case 0x36ffecu: goto label_36ffec;
        case 0x36fff0u: goto label_36fff0;
        case 0x36fff4u: goto label_36fff4;
        case 0x36fff8u: goto label_36fff8;
        case 0x36fffcu: goto label_36fffc;
        case 0x370000u: goto label_370000;
        case 0x370004u: goto label_370004;
        case 0x370008u: goto label_370008;
        case 0x37000cu: goto label_37000c;
        case 0x370010u: goto label_370010;
        case 0x370014u: goto label_370014;
        case 0x370018u: goto label_370018;
        case 0x37001cu: goto label_37001c;
        case 0x370020u: goto label_370020;
        case 0x370024u: goto label_370024;
        case 0x370028u: goto label_370028;
        case 0x37002cu: goto label_37002c;
        case 0x370030u: goto label_370030;
        case 0x370034u: goto label_370034;
        default: break;
    }

    ctx->pc = 0x36fed8u;

label_36fed8:
    // 0x36fed8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36fed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36fedc:
    // 0x36fedc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36fedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36fee0:
    // 0x36fee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36fee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36fee4:
    // 0x36fee4: 0xc0ddc26  jal         func_377098
label_36fee8:
    if (ctx->pc == 0x36FEE8u) {
        ctx->pc = 0x36FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FEE4u;
        // 0x36fee8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FEECu;
        goto label_36feec;
    }
    ctx->pc = 0x36FEE4u;
    SET_GPR_U32(ctx, 31, 0x36FEECu);
    ctx->pc = 0x36FEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FEE4u;
    // 0x36fee8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377098u, 0x36FEE4u, 0x36FEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FEECu;
label_36feec:
    // 0x36feec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36feecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36fef0:
    // 0x36fef0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36fef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36fef4:
    // 0x36fef4: 0x2463bbd8  addiu       $v1, $v1, -0x4428
    ctx->pc = 0x36fef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949848));
label_36fef8:
    // 0x36fef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36fef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36fefc:
    // 0x36fefc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x36fefcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_36ff00:
    // 0x36ff00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36ff00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36ff04:
    // 0x36ff04: 0x3e00008  jr          $ra
label_36ff08:
    if (ctx->pc == 0x36FF08u) {
        ctx->pc = 0x36FF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FF04u;
        // 0x36ff08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FF0Cu;
        goto label_36ff0c;
    }
    ctx->pc = 0x36FF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36FF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FF04u;
        // 0x36ff08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36FF0Cu;
label_36ff0c:
    // 0x36ff0c: 0x0  nop
    ctx->pc = 0x36ff0cu;
    // NOP
label_36ff10:
    // 0x36ff10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36ff10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36ff14:
    // 0x36ff14: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36ff14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36ff18:
    // 0x36ff18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36ff18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36ff1c:
    // 0x36ff1c: 0x2442bbd8  addiu       $v0, $v0, -0x4428
    ctx->pc = 0x36ff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949848));
label_36ff20:
    // 0x36ff20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36ff20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36ff24:
    // 0x36ff24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36ff24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36ff28:
    // 0x36ff28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ff28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36ff2c:
    // 0x36ff2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36ff2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36ff30:
    // 0x36ff30: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x36ff30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_36ff34:
    // 0x36ff34: 0xc0ddc34  jal         func_3770D0
label_36ff38:
    if (ctx->pc == 0x36FF38u) {
        ctx->pc = 0x36FF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FF34u;
        // 0x36ff38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FF3Cu;
        goto label_36ff3c;
    }
    ctx->pc = 0x36FF34u;
    SET_GPR_U32(ctx, 31, 0x36FF3Cu);
    ctx->pc = 0x36FF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FF34u;
    // 0x36ff38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3770D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3770D0u, 0x36FF34u, 0x36FF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FF3Cu;
label_36ff3c:
    // 0x36ff3c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36ff3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_36ff40:
    // 0x36ff40: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_36ff44:
    if (ctx->pc == 0x36FF44u) {
        ctx->pc = 0x36FF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FF40u;
        // 0x36ff44: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FF48u;
        goto label_36ff48;
    }
    ctx->pc = 0x36FF40u;
    {
        const bool branch_taken_0x36ff40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36FF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FF40u;
        // 0x36ff44: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ff40) {
            ctx->pc = 0x36FF54u;
            goto label_36ff54;
        }
    }
    ctx->pc = 0x36FF48u;
label_36ff48:
    // 0x36ff48: 0xc115cfa  jal         func_4573E8
label_36ff4c:
    if (ctx->pc == 0x36FF4Cu) {
        ctx->pc = 0x36FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FF48u;
        // 0x36ff4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FF50u;
        goto label_36ff50;
    }
    ctx->pc = 0x36FF48u;
    SET_GPR_U32(ctx, 31, 0x36FF50u);
    ctx->pc = 0x36FF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FF48u;
    // 0x36ff4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36FF48u, 0x36FF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FF50u;
label_36ff50:
    // 0x36ff50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36ff50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36ff54:
    // 0x36ff54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36ff54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36ff58:
    // 0x36ff58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36ff58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36ff5c:
    // 0x36ff5c: 0x3e00008  jr          $ra
label_36ff60:
    if (ctx->pc == 0x36FF60u) {
        ctx->pc = 0x36FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FF5Cu;
        // 0x36ff60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FF64u;
        goto label_36ff64;
    }
    ctx->pc = 0x36FF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FF5Cu;
        // 0x36ff60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36FF64u;
label_36ff64:
    // 0x36ff64: 0x0  nop
    ctx->pc = 0x36ff64u;
    // NOP
label_36ff68:
    // 0x36ff68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x36ff68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36ff6c:
    // 0x36ff6c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x36ff6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36ff70:
    // 0x36ff70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x36ff70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36ff74:
    // 0x36ff74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36ff74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36ff78:
    // 0x36ff78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36ff78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_36ff7c:
    // 0x36ff7c: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x36ff7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_36ff80:
    // 0x36ff80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ff80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36ff84:
    // 0x36ff84: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x36ff84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_36ff88:
    // 0x36ff88: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x36ff88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_36ff8c:
    // 0x36ff8c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x36ff8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_36ff90:
    // 0x36ff90: 0x40f809  jalr        $v0
label_36ff94:
    if (ctx->pc == 0x36FF94u) {
        ctx->pc = 0x36FF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FF90u;
        // 0x36ff94: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FF98u;
        goto label_36ff98;
    }
    ctx->pc = 0x36FF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36FF98u);
        ctx->pc = 0x36FF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FF90u;
        // 0x36ff94: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FF90u, 0x36FF98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36FF98u;
label_36ff98:
    // 0x36ff98: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36ff98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36ff9c:
    // 0x36ff9c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x36ff9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_36ffa0:
    // 0x36ffa0: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x36ffa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36ffa4:
    // 0x36ffa4: 0xa0f809  jalr        $a1
label_36ffa8:
    if (ctx->pc == 0x36FFA8u) {
        ctx->pc = 0x36FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FFA4u;
        // 0x36ffa8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FFACu;
        goto label_36ffac;
    }
    ctx->pc = 0x36FFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36FFACu);
        ctx->pc = 0x36FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FFA4u;
        // 0x36ffa8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FFA4u, 0x36FFACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36FFACu;
label_36ffac:
    // 0x36ffac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_36ffb0:
    if (ctx->pc == 0x36FFB0u) {
        ctx->pc = 0x36FFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FFACu;
        // 0x36ffb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FFB4u;
        goto label_36ffb4;
    }
    ctx->pc = 0x36FFACu;
    {
        const bool branch_taken_0x36ffac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36FFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FFACu;
        // 0x36ffb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ffac) {
            ctx->pc = 0x36FFBCu;
            goto label_36ffbc;
        }
    }
    ctx->pc = 0x36FFB4u;
label_36ffb4:
    // 0x36ffb4: 0x10000014  b           . + 4 + (0x14 << 2)
label_36ffb8:
    if (ctx->pc == 0x36FFB8u) {
        ctx->pc = 0x36FFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FFB4u;
        // 0x36ffb8: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FFBCu;
        goto label_36ffbc;
    }
    ctx->pc = 0x36FFB4u;
    {
        const bool branch_taken_0x36ffb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36FFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FFB4u;
        // 0x36ffb8: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ffb4) {
            ctx->pc = 0x370008u;
            goto label_370008;
        }
    }
    ctx->pc = 0x36FFBCu;
label_36ffbc:
    // 0x36ffbc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36ffbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36ffc0:
    // 0x36ffc0: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x36ffc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_36ffc4:
    // 0x36ffc4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36ffc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36ffc8:
    // 0x36ffc8: 0x84a40028  lh          $a0, 0x28($a1)
    ctx->pc = 0x36ffc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
label_36ffcc:
    // 0x36ffcc: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x36ffccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36ffd0:
    // 0x36ffd0: 0x8ca2002c  lw          $v0, 0x2C($a1)
    ctx->pc = 0x36ffd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_36ffd4:
    // 0x36ffd4: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x36ffd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_36ffd8:
    // 0x36ffd8: 0x40f809  jalr        $v0
label_36ffdc:
    if (ctx->pc == 0x36FFDCu) {
        ctx->pc = 0x36FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FFD8u;
        // 0x36ffdc: 0x8cd0002c  lw          $s0, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FFE0u;
        goto label_36ffe0;
    }
    ctx->pc = 0x36FFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36FFE0u);
        ctx->pc = 0x36FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FFD8u;
        // 0x36ffdc: 0x8cd0002c  lw          $s0, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FFD8u, 0x36FFE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36FFE0u;
label_36ffe0:
    // 0x36ffe0: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x36ffe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_36ffe4:
    // 0x36ffe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36ffe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36ffe8:
    // 0x36ffe8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36ffe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ffec:
    // 0x36ffec: 0x63282  srl         $a2, $a2, 10
    ctx->pc = 0x36ffecu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 10));
label_36fff0:
    // 0x36fff0: 0xc0d492e  jal         func_3524B8
label_36fff4:
    if (ctx->pc == 0x36FFF4u) {
        ctx->pc = 0x36FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FFF0u;
        // 0x36fff4: 0x30c6000f  andi        $a2, $a2, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        ctx->pc = 0x36FFF8u;
        goto label_36fff8;
    }
    ctx->pc = 0x36FFF0u;
    SET_GPR_U32(ctx, 31, 0x36FFF8u);
    ctx->pc = 0x36FFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FFF0u;
    // 0x36fff4: 0x30c6000f  andi        $a2, $a2, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3524B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3524B8u, 0x36FFF0u, 0x36FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FFF8u;
label_36fff8:
    // 0x36fff8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_36fffc:
    if (ctx->pc == 0x36FFFCu) {
        ctx->pc = 0x36FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FFF8u;
        // 0x36fffc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370000u;
        goto label_370000;
    }
    ctx->pc = 0x36FFF8u;
    {
        const bool branch_taken_0x36fff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FFF8u;
        // 0x36fffc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36fff8) {
            ctx->pc = 0x370020u;
            goto label_370020;
        }
    }
    ctx->pc = 0x370000u;
label_370000:
    // 0x370000: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x370000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_370004:
    // 0x370004: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x370004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_370008:
    // 0x370008: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x370008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37000c:
    // 0x37000c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x37000cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_370010:
    // 0x370010: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x370010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_370014:
    // 0x370014: 0x40f809  jalr        $v0
label_370018:
    if (ctx->pc == 0x370018u) {
        ctx->pc = 0x370018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370014u;
        // 0x370018: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37001Cu;
        goto label_37001c;
    }
    ctx->pc = 0x370014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37001Cu);
        ctx->pc = 0x370018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370014u;
        // 0x370018: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370014u, 0x37001Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37001Cu;
label_37001c:
    // 0x37001c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x37001cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370020:
    // 0x370020: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x370020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_370024:
    // 0x370024: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x370024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_370028:
    // 0x370028: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x370028u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37002c:
    // 0x37002c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37002cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370030:
    // 0x370030: 0x3e00008  jr          $ra
label_370034:
    if (ctx->pc == 0x370034u) {
        ctx->pc = 0x370034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370030u;
        // 0x370034: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370038u;
        goto label_fallthrough_0x370030;
    }
    ctx->pc = 0x370030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370030u;
        // 0x370034: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x370030:
    ctx->pc = 0x370038u;
}
