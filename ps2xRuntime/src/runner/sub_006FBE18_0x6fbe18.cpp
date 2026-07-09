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

// Function: sub_006FBE18
// Address: 0x6fbe18 - 0x6fc038
void sub_006FBE18_0x6fbe18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FBE18_0x6fbe18");
#endif

    switch (ctx->pc) {
        case 0x6fbe74u: goto label_6fbe74;
        case 0x6fbea0u: goto label_6fbea0;
        case 0x6fbeb8u: goto label_6fbeb8;
        case 0x6fbeecu: goto label_6fbeec;
        case 0x6fbf10u: goto label_6fbf10;
        case 0x6fbf30u: goto label_6fbf30;
        case 0x6fbfe8u: goto label_6fbfe8;
        case 0x6fc014u: goto label_6fc014;
        case 0x6fc024u: goto label_6fc024;
        default: break;
    }

    ctx->pc = 0x6fbe18u;

    // 0x6fbe18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fbe18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fbe1c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6fbe1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6fbe20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6fbe20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6fbe24: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x6fbe24u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    // 0x6fbe28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fbe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fbe2c: 0x9622de30  lhu         $v0, -0x21D0($s1)
    ctx->pc = 0x6fbe2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x86DE30u));
    // 0x6fbe30: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6FBE30u;
    {
        const bool branch_taken_0x6fbe30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6FBE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBE30u;
        // 0x6fbe34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbe30) {
            ctx->pc = 0x6FBE7Cu;
            goto label_6fbe7c;
        }
    }
    ctx->pc = 0x6FBE38u;
    // 0x6fbe38: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x6fbe38u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x6fbe3c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6fbe3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6fbe40: 0x26108208  addiu       $s0, $s0, -0x7DF8
    ctx->pc = 0x6fbe40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935048));
    // 0x6fbe44: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x6fbe44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbe48: 0x24a53068  addiu       $a1, $a1, 0x3068
    ctx->pc = 0x6fbe48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12392));
    // 0x6fbe4c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x6fbe4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938214u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938214u, _value); } while (0);
    // 0x6fbe50: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x6fbe50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938218u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938218u, _value); } while (0);
    // 0x6fbe54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fbe54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbe58: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x6fbe58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93821Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93821Cu, _value); } while (0);
    // 0x6fbe5c: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x6fbe5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x6fbe60: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x6fbe60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938220u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938220u, _value); } while (0);
    // 0x6fbe64: 0x26070010  addiu       $a3, $s0, 0x10
    ctx->pc = 0x6fbe64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x6fbe68: 0x26080014  addiu       $t0, $s0, 0x14
    ctx->pc = 0x6fbe68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x6fbe6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FBE6Cu;
    SET_GPR_U32(ctx, 31, 0x6FBE74u);
    ctx->pc = 0x6FBE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBE6Cu;
    // 0x6fbe70: 0x26090018  addiu       $t1, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FBE6Cu, 0x6FBE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBE74u;
label_6fbe74:
    // 0x6fbe74: 0x9623de30  lhu         $v1, -0x21D0($s1)
    ctx->pc = 0x6fbe74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294958640)));
    // 0x6fbe78: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x6fbe78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_6fbe7c:
    // 0x6fbe7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fbe7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fbe80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6fbe80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fbe84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fbe84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbe88: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBE88u;
        // 0x6fbe8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBE90u;
    // 0x6fbe90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fbe90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fbe94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fbe94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fbe98: 0xc187750  jal         func_61DD40
    ctx->pc = 0x6FBE98u;
    SET_GPR_U32(ctx, 31, 0x6FBEA0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x6FBE98u, 0x6FBEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBEA0u;
label_6fbea0:
    // 0x6fbea0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x6fbea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6fbea4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6fbea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fbea8: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FBEA8u;
    {
        const bool branch_taken_0x6fbea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6FBEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBEA8u;
        // 0x6fbeac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbea8) {
            ctx->pc = 0x6FBECCu;
            goto label_6fbecc;
        }
    }
    ctx->pc = 0x6FBEB0u;
    // 0x6fbeb0: 0xc1bf01c  jal         func_6FC070
    ctx->pc = 0x6FBEB0u;
    SET_GPR_U32(ctx, 31, 0x6FBEB8u);
    ctx->pc = 0x6FC070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FC070u, 0x6FBEB0u, 0x6FBEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBEB8u;
label_6fbeb8:
    // 0x6fbeb8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x6fbeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x6fbebc: 0x8c838254  lw          $v1, -0x7DAC($a0)
    ctx->pc = 0x6fbebcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938254u));
    // 0x6fbec0: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6FBEC0u;
    {
        const bool branch_taken_0x6fbec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FBEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBEC0u;
        // 0x6fbec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbec0) {
            ctx->pc = 0x6FBECCu;
            goto label_6fbecc;
        }
    }
    ctx->pc = 0x6FBEC8u;
    // 0x6fbec8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fbec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fbecc:
    // 0x6fbecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fbeccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbed0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBED0u;
        // 0x6fbed4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBED8u;
    // 0x6fbed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fbed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fbedc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fbedcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fbee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fbee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fbee4: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FBEE4u;
    SET_GPR_U32(ctx, 31, 0x6FBEECu);
    ctx->pc = 0x6FBEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBEE4u;
    // 0x6fbee8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FBEE4u, 0x6FBEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBEECu;
label_6fbeec:
    // 0x6fbeec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fbeecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbef0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fbef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fbef4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBEF4u;
        // 0x6fbef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBEFCu;
    // 0x6fbefc: 0x0  nop
    ctx->pc = 0x6fbefcu;
    // NOP
    // 0x6fbf00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fbf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fbf04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fbf04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fbf08: 0xc1bf01c  jal         func_6FC070
    ctx->pc = 0x6FBF08u;
    SET_GPR_U32(ctx, 31, 0x6FBF10u);
    ctx->pc = 0x6FC070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FC070u, 0x6FBF08u, 0x6FBF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBF10u;
label_6fbf10:
    // 0x6fbf10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fbf10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbf14: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBF14u;
        // 0x6fbf18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBF1Cu;
    // 0x6fbf1c: 0x0  nop
    ctx->pc = 0x6fbf1cu;
    // NOP
    // 0x6fbf20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fbf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fbf24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fbf24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fbf28: 0xc1bf00e  jal         func_6FC038
    ctx->pc = 0x6FBF28u;
    SET_GPR_U32(ctx, 31, 0x6FBF30u);
    ctx->pc = 0x6FC038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FC038u, 0x6FBF28u, 0x6FBF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBF30u;
label_6fbf30:
    // 0x6fbf30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fbf30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbf34: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBF34u;
        // 0x6fbf38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBF3Cu;
    // 0x6fbf3c: 0x0  nop
    ctx->pc = 0x6fbf3cu;
    // NOP
    // 0x6fbf40: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBF40u;
        // 0x6fbf44: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBF48u;
    // 0x6fbf48: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBF48u;
        // 0x6fbf4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBF50u;
    // 0x6fbf50: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBF58u;
    // 0x6fbf58: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6fbf58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fbf5c: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FBF5Cu;
    {
        const bool branch_taken_0x6fbf5c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6FBF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBF5Cu;
        // 0x6fbf60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbf5c) {
            ctx->pc = 0x6FBF80u;
            goto label_6fbf80;
        }
    }
    ctx->pc = 0x6FBF64u;
    // 0x6fbf64: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fbf64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fbf68: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FBF68u;
    {
        const bool branch_taken_0x6fbf68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBF68u;
        // 0x6fbf6c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbf68) {
            ctx->pc = 0x6FBF80u;
            goto label_6fbf80;
        }
    }
    ctx->pc = 0x6FBF70u;
    // 0x6fbf70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fbf70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6fbf74: 0x24428248  addiu       $v0, $v0, -0x7DB8
    ctx->pc = 0x6fbf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935112));
    // 0x6fbf78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fbf78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fbf7c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fbf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fbf80:
    // 0x6fbf80: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBF80u;
        // 0x6fbf84: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBF88u;
    // 0x6fbf88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fbf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6fbf8c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6fbf8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fbf90: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fbf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6fbf94: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6fbf94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6fbf98: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fbf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6fbf9c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6fbf9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbfa0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fbfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fbfa4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6FBFA4u;
    {
        const bool branch_taken_0x6fbfa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBFA4u;
        // 0x6fbfa8: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbfa4) {
            ctx->pc = 0x6FC014u;
            goto label_6fc014;
        }
    }
    ctx->pc = 0x6FBFACu;
    // 0x6fbfac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fbfacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6fbfb0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fbfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fbfb4: 0x244230e0  addiu       $v0, $v0, 0x30E0
    ctx->pc = 0x6fbfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12512));
    // 0x6fbfb8: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x6fbfb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbfbc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fbfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fbfc0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fbfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fbfc4: 0x800008  jr          $a0
    ctx->pc = 0x6FBFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FBFCCu: goto label_6fbfcc;
            case 0x6FBFF0u: goto label_6fbff0;
            case 0x6FC014u: goto label_6fc014;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBFC4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FBFCCu;
label_6fbfcc:
    // 0x6fbfcc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fbfccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fbfd0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6fbfd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbfd4: 0x24428248  addiu       $v0, $v0, -0x7DB8
    ctx->pc = 0x6fbfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935112));
    // 0x6fbfd8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6fbfd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fbfdc: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6fbfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6fbfe0: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6FBFE0u;
    SET_GPR_U32(ctx, 31, 0x6FBFE8u);
    ctx->pc = 0x6FBFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBFE0u;
    // 0x6fbfe4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6FBFE0u, 0x6FBFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBFE8u;
label_6fbfe8:
    // 0x6fbfe8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6FBFE8u;
    {
        const bool branch_taken_0x6fbfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBFE8u;
        // 0x6fbfec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbfe8) {
            ctx->pc = 0x6FC018u;
            goto label_6fc018;
        }
    }
    ctx->pc = 0x6FBFF0u;
label_6fbff0:
    // 0x6fbff0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fbff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fbff4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fbff4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fbff8: 0x24428248  addiu       $v0, $v0, -0x7DB8
    ctx->pc = 0x6fbff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935112));
    // 0x6fbffc: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fbffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fc000: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6fc000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6fc004: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fc004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc008: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6fc008u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6fc00c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FC00Cu;
    SET_GPR_U32(ctx, 31, 0x6FC014u);
    ctx->pc = 0x6FC010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC00Cu;
    // 0x6fc010: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FC00Cu, 0x6FC014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC014u;
label_6fc014:
    // 0x6fc014: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6fc014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6fc018:
    // 0x6fc018: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6fc018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc01c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FC01Cu;
    SET_GPR_U32(ctx, 31, 0x6FC024u);
    ctx->pc = 0x6FC020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC01Cu;
    // 0x6fc020: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FC01Cu, 0x6FC024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC024u;
label_6fc024:
    // 0x6fc024: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fc024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fc028: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fc028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fc02c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fc02cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fc030: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC030u;
        // 0x6fc034: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC038u;
}
