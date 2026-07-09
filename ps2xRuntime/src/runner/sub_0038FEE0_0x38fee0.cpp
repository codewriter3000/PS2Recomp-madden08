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

// Function: sub_0038FEE0
// Address: 0x38fee0 - 0x38ffa0
void sub_0038FEE0_0x38fee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038FEE0_0x38fee0");
#endif

    switch (ctx->pc) {
        case 0x38fee0u: goto label_38fee0;
        case 0x38fee4u: goto label_38fee4;
        case 0x38fee8u: goto label_38fee8;
        case 0x38feecu: goto label_38feec;
        case 0x38fef0u: goto label_38fef0;
        case 0x38fef4u: goto label_38fef4;
        case 0x38fef8u: goto label_38fef8;
        case 0x38fefcu: goto label_38fefc;
        case 0x38ff00u: goto label_38ff00;
        case 0x38ff04u: goto label_38ff04;
        case 0x38ff08u: goto label_38ff08;
        case 0x38ff0cu: goto label_38ff0c;
        case 0x38ff10u: goto label_38ff10;
        case 0x38ff14u: goto label_38ff14;
        case 0x38ff18u: goto label_38ff18;
        case 0x38ff1cu: goto label_38ff1c;
        case 0x38ff20u: goto label_38ff20;
        case 0x38ff24u: goto label_38ff24;
        case 0x38ff28u: goto label_38ff28;
        case 0x38ff2cu: goto label_38ff2c;
        case 0x38ff30u: goto label_38ff30;
        case 0x38ff34u: goto label_38ff34;
        case 0x38ff38u: goto label_38ff38;
        case 0x38ff3cu: goto label_38ff3c;
        case 0x38ff40u: goto label_38ff40;
        case 0x38ff44u: goto label_38ff44;
        case 0x38ff48u: goto label_38ff48;
        case 0x38ff4cu: goto label_38ff4c;
        case 0x38ff50u: goto label_38ff50;
        case 0x38ff54u: goto label_38ff54;
        case 0x38ff58u: goto label_38ff58;
        case 0x38ff5cu: goto label_38ff5c;
        case 0x38ff60u: goto label_38ff60;
        case 0x38ff64u: goto label_38ff64;
        case 0x38ff68u: goto label_38ff68;
        case 0x38ff6cu: goto label_38ff6c;
        case 0x38ff70u: goto label_38ff70;
        case 0x38ff74u: goto label_38ff74;
        case 0x38ff78u: goto label_38ff78;
        case 0x38ff7cu: goto label_38ff7c;
        case 0x38ff80u: goto label_38ff80;
        case 0x38ff84u: goto label_38ff84;
        case 0x38ff88u: goto label_38ff88;
        case 0x38ff8cu: goto label_38ff8c;
        case 0x38ff90u: goto label_38ff90;
        case 0x38ff94u: goto label_38ff94;
        case 0x38ff98u: goto label_38ff98;
        case 0x38ff9cu: goto label_38ff9c;
        default: break;
    }

    ctx->pc = 0x38fee0u;

label_38fee0:
    // 0x38fee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38fee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38fee4:
    // 0x38fee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38fee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38fee8:
    // 0x38fee8: 0xc0e3f6e  jal         func_38FDB8
label_38feec:
    if (ctx->pc == 0x38FEECu) {
        ctx->pc = 0x38FEF0u;
        goto label_38fef0;
    }
    ctx->pc = 0x38FEE8u;
    SET_GPR_U32(ctx, 31, 0x38FEF0u);
    ctx->pc = 0x38FDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38FDB8u, 0x38FEE8u, 0x38FEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FEF0u;
label_38fef0:
    // 0x38fef0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38fef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38fef4:
    // 0x38fef4: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
label_38fef8:
    if (ctx->pc == 0x38FEF8u) {
        ctx->pc = 0x38FEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FEF4u;
        // 0x38fef8: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FEFCu;
        goto label_38fefc;
    }
    ctx->pc = 0x38FEF4u;
    {
        const bool branch_taken_0x38fef4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x38fef4) {
            ctx->pc = 0x38FEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38FEF4u;
            // 0x38fef8: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38FF04u;
            goto label_38ff04;
        }
    }
    ctx->pc = 0x38FEFCu;
label_38fefc:
    // 0x38fefc: 0x10000005  b           . + 4 + (0x5 << 2)
label_38ff00:
    if (ctx->pc == 0x38FF00u) {
        ctx->pc = 0x38FF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FEFCu;
        // 0x38ff00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FF04u;
        goto label_38ff04;
    }
    ctx->pc = 0x38FEFCu;
    {
        const bool branch_taken_0x38fefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FEFCu;
        // 0x38ff00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fefc) {
            ctx->pc = 0x38FF14u;
            goto label_38ff14;
        }
    }
    ctx->pc = 0x38FF04u;
label_38ff04:
    // 0x38ff04: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x38ff04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_38ff08:
    // 0x38ff08: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x38ff08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_38ff0c:
    // 0x38ff0c: 0x40f809  jalr        $v0
label_38ff10:
    if (ctx->pc == 0x38FF10u) {
        ctx->pc = 0x38FF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF0Cu;
        // 0x38ff10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FF14u;
        goto label_38ff14;
    }
    ctx->pc = 0x38FF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38FF14u);
        ctx->pc = 0x38FF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF0Cu;
        // 0x38ff10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FF0Cu, 0x38FF14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38FF14u;
label_38ff14:
    // 0x38ff14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38ff14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38ff18:
    // 0x38ff18: 0x3e00008  jr          $ra
label_38ff1c:
    if (ctx->pc == 0x38FF1Cu) {
        ctx->pc = 0x38FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF18u;
        // 0x38ff1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FF20u;
        goto label_38ff20;
    }
    ctx->pc = 0x38FF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF18u;
        // 0x38ff1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38FF20u;
label_38ff20:
    // 0x38ff20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38ff20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38ff24:
    // 0x38ff24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38ff24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38ff28:
    // 0x38ff28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38ff28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38ff2c:
    // 0x38ff2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38ff2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38ff30:
    // 0x38ff30: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x38ff30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_38ff34:
    // 0x38ff34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38ff34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38ff38:
    // 0x38ff38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38ff38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38ff3c:
    // 0x38ff3c: 0xc115d5a  jal         func_457568
label_38ff40:
    if (ctx->pc == 0x38FF40u) {
        ctx->pc = 0x38FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF3Cu;
        // 0x38ff40: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FF44u;
        goto label_38ff44;
    }
    ctx->pc = 0x38FF3Cu;
    SET_GPR_U32(ctx, 31, 0x38FF44u);
    ctx->pc = 0x38FF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FF3Cu;
    // 0x38ff40: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38FF3Cu, 0x38FF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FF44u;
label_38ff44:
    // 0x38ff44: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x38ff44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_38ff48:
    // 0x38ff48: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_38ff4c:
    if (ctx->pc == 0x38FF4Cu) {
        ctx->pc = 0x38FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF48u;
        // 0x38ff4c: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FF50u;
        goto label_38ff50;
    }
    ctx->pc = 0x38FF48u;
    {
        const bool branch_taken_0x38ff48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF48u;
        // 0x38ff4c: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ff48) {
            ctx->pc = 0x38FF70u;
            goto label_38ff70;
        }
    }
    ctx->pc = 0x38FF50u;
label_38ff50:
    // 0x38ff50: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38ff50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38ff54:
    // 0x38ff54: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38ff54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38ff58:
    // 0x38ff58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38ff58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38ff5c:
    // 0x38ff5c: 0x24a51030  addiu       $a1, $a1, 0x1030
    ctx->pc = 0x38ff5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4144));
label_38ff60:
    // 0x38ff60: 0xc0e3cea  jal         func_38F3A8
label_38ff64:
    if (ctx->pc == 0x38FF64u) {
        ctx->pc = 0x38FF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF60u;
        // 0x38ff64: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FF68u;
        goto label_38ff68;
    }
    ctx->pc = 0x38FF60u;
    SET_GPR_U32(ctx, 31, 0x38FF68u);
    ctx->pc = 0x38FF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FF60u;
    // 0x38ff64: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38FF60u, 0x38FF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FF68u;
label_38ff68:
    // 0x38ff68: 0x10000008  b           . + 4 + (0x8 << 2)
label_38ff6c:
    if (ctx->pc == 0x38FF6Cu) {
        ctx->pc = 0x38FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF68u;
        // 0x38ff6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FF70u;
        goto label_38ff70;
    }
    ctx->pc = 0x38FF68u;
    {
        const bool branch_taken_0x38ff68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF68u;
        // 0x38ff6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ff68) {
            ctx->pc = 0x38FF8Cu;
            goto label_38ff8c;
        }
    }
    ctx->pc = 0x38FF70u;
label_38ff70:
    // 0x38ff70: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38ff70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38ff74:
    // 0x38ff74: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38ff74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38ff78:
    // 0x38ff78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38ff78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38ff7c:
    // 0x38ff7c: 0x24a51048  addiu       $a1, $a1, 0x1048
    ctx->pc = 0x38ff7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4168));
label_38ff80:
    // 0x38ff80: 0xc0e3cea  jal         func_38F3A8
label_38ff84:
    if (ctx->pc == 0x38FF84u) {
        ctx->pc = 0x38FF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF80u;
        // 0x38ff84: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FF88u;
        goto label_38ff88;
    }
    ctx->pc = 0x38FF80u;
    SET_GPR_U32(ctx, 31, 0x38FF88u);
    ctx->pc = 0x38FF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FF80u;
    // 0x38ff84: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38FF80u, 0x38FF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FF88u;
label_38ff88:
    // 0x38ff88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38ff88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38ff8c:
    // 0x38ff8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38ff8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38ff90:
    // 0x38ff90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38ff90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38ff94:
    // 0x38ff94: 0x3e00008  jr          $ra
label_38ff98:
    if (ctx->pc == 0x38FF98u) {
        ctx->pc = 0x38FF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF94u;
        // 0x38ff98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FF9Cu;
        goto label_38ff9c;
    }
    ctx->pc = 0x38FF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38FF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FF94u;
        // 0x38ff98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FF94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38FF9Cu;
label_38ff9c:
    // 0x38ff9c: 0x0  nop
    ctx->pc = 0x38ff9cu;
    // NOP
}
