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

// Function: sub_006FFF18
// Address: 0x6fff18 - 0x700138
void sub_006FFF18_0x6fff18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FFF18_0x6fff18");
#endif

    switch (ctx->pc) {
        case 0x6fff60u: goto label_6fff60;
        case 0x6fffdcu: goto label_6fffdc;
        case 0x700000u: goto label_700000;
        case 0x7000d0u: goto label_7000d0;
        case 0x700110u: goto label_700110;
        case 0x700120u: goto label_700120;
        default: break;
    }

    ctx->pc = 0x6fff18u;

    // 0x6fff18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6fff18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6fff1c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6fff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6fff20: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6fff20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6fff24: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6fff24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6fff28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6fff28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6fff2c: 0x9604e308  lhu         $a0, -0x1CF8($s0)
    ctx->pc = 0x6fff2cu;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x86E308u));
    // 0x6fff30: 0x2611e308  addiu       $s1, $s0, -0x1CF8
    ctx->pc = 0x6fff30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959880));
    // 0x6fff34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6fff34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6fff38: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6fff38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6fff3c: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6FFF3Cu;
    {
        const bool branch_taken_0x6fff3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FFF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFF3Cu;
        // 0x6fff40: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fff3c) {
            ctx->pc = 0x6FFF94u;
            goto label_6fff94;
        }
    }
    ctx->pc = 0x6FFF44u;
    // 0x6fff44: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6fff44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fff48: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6fff48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6fff4c: 0x24a534c8  addiu       $a1, $a1, 0x34C8
    ctx->pc = 0x6fff4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13512));
    // 0x6fff50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fff50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fff54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6fff54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fff58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FFF58u;
    SET_GPR_U32(ctx, 31, 0x6FFF60u);
    ctx->pc = 0x6FFF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFF58u;
    // 0x6fff5c: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FFF58u, 0x6FFF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFF60u;
label_6fff60:
    // 0x6fff60: 0x92250005  lbu         $a1, 0x5($s1)
    ctx->pc = 0x6fff60u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x6fff64: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x6fff64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x6fff68: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x6fff68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6fff6c: 0x24828408  addiu       $v0, $a0, -0x7BF8
    ctx->pc = 0x6fff6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935560));
    // 0x6fff70: 0x9608e308  lhu         $t0, -0x1CF8($s0)
    ctx->pc = 0x6fff70u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294959880)));
    // 0x6fff74: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6fff74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fff78: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x6fff78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6fff7c: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x6fff7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x93840Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93840Cu, _value); } while (0);
    // 0x6fff80: 0xac838408  sw          $v1, -0x7BF8($a0)
    ctx->pc = 0x6fff80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x938408u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938408u, _value); } while (0);
    // 0x6fff84: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x6fff84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x938414u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938414u, _value); } while (0);
    // 0x6fff88: 0xac470010  sw          $a3, 0x10($v0)
    ctx->pc = 0x6fff88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x938418u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938418u, _value); } while (0);
    // 0x6fff8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6FFF8Cu;
    {
        const bool branch_taken_0x6fff8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FFF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFF8Cu;
        // 0x6fff90: 0xac480008  sw          $t0, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fff8c) {
            ctx->pc = 0x6FFFB0u;
            goto label_6fffb0;
        }
    }
    ctx->pc = 0x6FFF94u;
label_6fff94:
    // 0x6fff94: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fff94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fff98: 0x24628408  addiu       $v0, $v1, -0x7BF8
    ctx->pc = 0x6fff98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935560));
    // 0x6fff9c: 0xac608408  sw          $zero, -0x7BF8($v1)
    ctx->pc = 0x6fff9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938408u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938408u, _value); } while (0);
    // 0x6fffa0: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x6fffa0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x938410u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938410u, _value); } while (0);
    // 0x6fffa4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x6fffa4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93840Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93840Cu, _value); } while (0);
    // 0x6fffa8: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x6fffa8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938418u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938418u, _value); } while (0);
    // 0x6fffac: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x6fffacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938414u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938414u, _value); } while (0);
label_6fffb0:
    // 0x6fffb0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6fffb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fffb4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6fffb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fffb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fffb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fffbc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFFBCu;
        // 0x6fffc0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFFBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFFC4u;
    // 0x6fffc4: 0x0  nop
    ctx->pc = 0x6fffc4u;
    // NOP
    // 0x6fffc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fffc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fffcc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fffccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fffd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fffd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fffd4: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FFFD4u;
    SET_GPR_U32(ctx, 31, 0x6FFFDCu);
    ctx->pc = 0x6FFFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFFD4u;
    // 0x6fffd8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FFFD4u, 0x6FFFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFFDCu;
label_6fffdc:
    // 0x6fffdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fffdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fffe0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fffe4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFFE4u;
        // 0x6fffe8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFFECu;
    // 0x6fffec: 0x0  nop
    ctx->pc = 0x6fffecu;
    // NOP
    // 0x6ffff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ffff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ffff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ffff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ffff8: 0xc1c004e  jal         func_700138
    ctx->pc = 0x6FFFF8u;
    SET_GPR_U32(ctx, 31, 0x700000u);
    ctx->pc = 0x700138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700138u, 0x6FFFF8u, 0x700000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700000u;
label_700000:
    // 0x700000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x700000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x700004: 0x3e00008  jr          $ra
    ctx->pc = 0x700004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x700008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700004u;
        // 0x700008: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70000Cu;
    // 0x70000c: 0x0  nop
    ctx->pc = 0x70000cu;
    // NOP
    // 0x700010: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x700010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x700014: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x700014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x700018: 0x3e00008  jr          $ra
    ctx->pc = 0x700018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70001Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700018u;
        // 0x70001c: 0xac628428  sw          $v0, -0x7BD8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294935592), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700020u;
    // 0x700020: 0x3e00008  jr          $ra
    ctx->pc = 0x700020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x700024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700020u;
        // 0x700024: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700028u;
    // 0x700028: 0x3e00008  jr          $ra
    ctx->pc = 0x700028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700028u;
        // 0x70002c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700030u;
    // 0x700030: 0x3e00008  jr          $ra
    ctx->pc = 0x700030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700038u;
    // 0x700038: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x700038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x70003c: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x70003Cu;
    {
        const bool branch_taken_0x70003c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x700040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70003Cu;
        // 0x700040: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70003c) {
            ctx->pc = 0x700060u;
            goto label_700060;
        }
    }
    ctx->pc = 0x700044u;
    // 0x700044: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x700044u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x700048: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x700048u;
    {
        const bool branch_taken_0x700048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700048u;
        // 0x70004c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700048) {
            ctx->pc = 0x700060u;
            goto label_700060;
        }
    }
    ctx->pc = 0x700050u;
    // 0x700050: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x700050u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x700054: 0x24428420  addiu       $v0, $v0, -0x7BE0
    ctx->pc = 0x700054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935584));
    // 0x700058: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x700058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x70005c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x70005cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_700060:
    // 0x700060: 0x3e00008  jr          $ra
    ctx->pc = 0x700060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x700064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700060u;
        // 0x700064: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700068u;
    // 0x700068: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x700068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x70006c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x70006cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x700070: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x700070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x700074: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x700074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700078: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x700078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x70007c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x70007cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x700080: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x700080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x700084: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x700084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700088: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x700088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x70008c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x70008cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700090: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x700090u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x700094: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x700094u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x700098: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x700098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x70009c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x70009cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7000a0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x7000a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x7000a4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x7000a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x7000a8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x7000a8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x7000ac: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x7000acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7000b0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x7000b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7000b4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x7000b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7000b8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x7000b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7000bc: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x7000bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x7000c0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x7000c0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x7000c4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x7000c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x7000c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7000C8u;
    SET_GPR_U32(ctx, 31, 0x7000D0u);
    ctx->pc = 0x7000CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7000C8u;
    // 0x7000cc: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7000C8u, 0x7000D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7000D0u;
label_7000d0:
    // 0x7000d0: 0x600000f  bltz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x7000D0u;
    {
        const bool branch_taken_0x7000d0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7000D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7000D0u;
        // 0x7000d4: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7000d0) {
            ctx->pc = 0x700110u;
            goto label_700110;
        }
    }
    ctx->pc = 0x7000D8u;
    // 0x7000d8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7000D8u;
    {
        const bool branch_taken_0x7000d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7000DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7000D8u;
        // 0x7000dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7000d8) {
            ctx->pc = 0x700114u;
            goto label_700114;
        }
    }
    ctx->pc = 0x7000E0u;
    // 0x7000e0: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x7000e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x7000e4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7000E4u;
    {
        const bool branch_taken_0x7000e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7000E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7000E4u;
        // 0x7000e8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7000e4) {
            ctx->pc = 0x700114u;
            goto label_700114;
        }
    }
    ctx->pc = 0x7000ECu;
    // 0x7000ec: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x7000ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7000f0: 0x24428420  addiu       $v0, $v0, -0x7BE0
    ctx->pc = 0x7000f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935584));
    // 0x7000f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7000f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7000f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7000f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7000fc: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x7000fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x700100: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x700100u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x700104: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x700104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700108: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x700108u;
    SET_GPR_U32(ctx, 31, 0x700110u);
    ctx->pc = 0x70010Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700108u;
    // 0x70010c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x700108u, 0x700110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700110u;
label_700110:
    // 0x700110: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x700110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_700114:
    // 0x700114: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x700114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700118: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x700118u;
    SET_GPR_U32(ctx, 31, 0x700120u);
    ctx->pc = 0x70011Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700118u;
    // 0x70011c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x700118u, 0x700120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700120u;
label_700120:
    // 0x700120: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x700120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x700124: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x700124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x700128: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x700128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70012c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x70012cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x700130: 0x3e00008  jr          $ra
    ctx->pc = 0x700130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x700134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700130u;
        // 0x700134: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700138u;
}
