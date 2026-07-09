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

// Function: sub_006FF9F8
// Address: 0x6ff9f8 - 0x6ffc70
void sub_006FF9F8_0x6ff9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FF9F8_0x6ff9f8");
#endif

    switch (ctx->pc) {
        case 0x6ffa1cu: goto label_6ffa1c;
        case 0x6ffa4cu: goto label_6ffa4c;
        case 0x6ffa60u: goto label_6ffa60;
        case 0x6ffa6cu: goto label_6ffa6c;
        case 0x6ffac4u: goto label_6ffac4;
        case 0x6ffaf8u: goto label_6ffaf8;
        case 0x6ffb18u: goto label_6ffb18;
        case 0x6ffbf8u: goto label_6ffbf8;
        case 0x6ffc40u: goto label_6ffc40;
        case 0x6ffc50u: goto label_6ffc50;
        default: break;
    }

    ctx->pc = 0x6ff9f8u;

label_6ff9f8:
    // 0x6ff9f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ff9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ff9fc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6ff9fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffa00: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ffa00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ffa04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ffa04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ffa08: 0x24a53490  addiu       $a1, $a1, 0x3490
    ctx->pc = 0x6ffa08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13456));
    // 0x6ffa0c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6ffa0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6ffa10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ffa10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffa14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FFA14u;
    SET_GPR_U32(ctx, 31, 0x6FFA1Cu);
    ctx->pc = 0x6FFA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFA14u;
    // 0x6ffa18: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FFA14u, 0x6FFA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFA1Cu;
label_6ffa1c:
    // 0x6ffa1c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ffa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ffa20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ffa20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ffa24: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFA24u;
        // 0x6ffa28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFA24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFA2Cu;
    // 0x6ffa2c: 0x0  nop
    ctx->pc = 0x6ffa2cu;
    // NOP
    // 0x6ffa30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ffa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ffa34: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6ffa34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6ffa38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ffa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ffa3c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ffa3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ffa40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ffa40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ffa44: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FFA44u;
    SET_GPR_U32(ctx, 31, 0x6FFA4Cu);
    ctx->pc = 0x6FFA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFA44u;
    // 0x6ffa48: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FFA44u, 0x6FFA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFA4Cu;
label_6ffa4c:
    // 0x6ffa4c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6FFA4Cu;
    {
        const bool branch_taken_0x6ffa4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FFA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFA4Cu;
        // 0x6ffa50: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffa4c) {
            ctx->pc = 0x6FFA94u;
            goto label_6ffa94;
        }
    }
    ctx->pc = 0x6FFA54u;
    // 0x6ffa54: 0x9604e2c0  lhu         $a0, -0x1D40($s0)
    ctx->pc = 0x6ffa54u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294959808)));
    // 0x6ffa58: 0xc1bfe7e  jal         func_6FF9F8
    ctx->pc = 0x6FFA58u;
    SET_GPR_U32(ctx, 31, 0x6FFA60u);
    ctx->pc = 0x6FFA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFA58u;
    // 0x6ffa5c: 0x2610e2c0  addiu       $s0, $s0, -0x1D40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FF9F8u;
    goto label_6ff9f8;
    ctx->pc = 0x6FFA60u;
label_6ffa60:
    // 0x6ffa60: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x6ffa60u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6ffa64: 0xc1bfe7e  jal         func_6FF9F8
    ctx->pc = 0x6FFA64u;
    SET_GPR_U32(ctx, 31, 0x6FFA6Cu);
    ctx->pc = 0x6FFA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFA64u;
    // 0x6ffa68: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FF9F8u;
    goto label_6ff9f8;
    ctx->pc = 0x6FFA6Cu;
label_6ffa6c:
    // 0x6ffa6c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x6ffa6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6ffa70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ffa70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ffa74: 0x8c422adc  lw          $v0, 0x2ADC($v0)
    ctx->pc = 0x6ffa74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912ADCu));
    // 0x6ffa78: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x6ffa78u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6ffa7c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6ffa7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6ffa80: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FFA80u;
    {
        const bool branch_taken_0x6ffa80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FFA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFA80u;
        // 0x6ffa84: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffa80) {
            ctx->pc = 0x6FFA98u;
            goto label_6ffa98;
        }
    }
    ctx->pc = 0x6FFA88u;
    // 0x6ffa88: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6ffa88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6ffa8c: 0xac312ae0  sw          $s1, 0x2AE0($at)
    ctx->pc = 0x6ffa8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x912AE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912AE0u, _value); } while (0);
    // 0x6ffa90: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6ffa90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ffa94:
    // 0x6ffa94: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6ffa94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ffa98:
    // 0x6ffa98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ffa98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ffa9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ffa9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ffaa0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6ffaa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ffaa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ffaa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ffaa8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFAA8u;
        // 0x6ffaac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFAB0u;
    // 0x6ffab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ffab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ffab4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6ffab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6ffab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ffab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ffabc: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FFABCu;
    SET_GPR_U32(ctx, 31, 0x6FFAC4u);
    ctx->pc = 0x6FFAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFABCu;
    // 0x6ffac0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FFABCu, 0x6FFAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFAC4u;
label_6ffac4:
    // 0x6ffac4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6ffac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6ffac8: 0x8c632ae0  lw          $v1, 0x2AE0($v1)
    ctx->pc = 0x6ffac8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912AE0u));
    // 0x6ffacc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ffaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ffad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ffad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ffad4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6ffad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6ffad8: 0xac232adc  sw          $v1, 0x2ADC($at)
    ctx->pc = 0x6ffad8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912ADCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912ADCu, _value); } while (0);
    // 0x6ffadc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFADCu;
        // 0x6ffae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFAE4u;
    // 0x6ffae4: 0x0  nop
    ctx->pc = 0x6ffae4u;
    // NOP
    // 0x6ffae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ffae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ffaec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ffaecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ffaf0: 0xc1bff34  jal         func_6FFCD0
    ctx->pc = 0x6FFAF0u;
    SET_GPR_U32(ctx, 31, 0x6FFAF8u);
    ctx->pc = 0x6FFCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FFCD0u, 0x6FFAF0u, 0x6FFAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFAF8u;
label_6ffaf8:
    // 0x6ffaf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ffaf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ffafc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFAFCu;
        // 0x6ffb00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFAFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFB04u;
    // 0x6ffb04: 0x0  nop
    ctx->pc = 0x6ffb04u;
    // NOP
    // 0x6ffb08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ffb08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ffb0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ffb0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ffb10: 0xc1bff1c  jal         func_6FFC70
    ctx->pc = 0x6FFB10u;
    SET_GPR_U32(ctx, 31, 0x6FFB18u);
    ctx->pc = 0x6FFC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FFC70u, 0x6FFB10u, 0x6FFB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFB18u;
label_6ffb18:
    // 0x6ffb18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ffb18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ffb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFB1Cu;
        // 0x6ffb20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFB24u;
    // 0x6ffb24: 0x0  nop
    ctx->pc = 0x6ffb24u;
    // NOP
    // 0x6ffb28: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFB28u;
        // 0x6ffb2c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFB30u;
    // 0x6ffb30: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFB30u;
        // 0x6ffb34: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFB38u;
    // 0x6ffb38: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFB40u;
    // 0x6ffb40: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ffb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6ffb44: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6ffb44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ffb48: 0x2445e2c0  addiu       $a1, $v0, -0x1D40
    ctx->pc = 0x6ffb48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959808));
    // 0x6ffb4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ffb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ffb50: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FFB50u;
    {
        const bool branch_taken_0x6ffb50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FFB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFB50u;
        // 0x6ffb54: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffb50) {
            ctx->pc = 0x6FFB74u;
            goto label_6ffb74;
        }
    }
    ctx->pc = 0x6FFB58u;
    // 0x6ffb58: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x6ffb58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6ffb5c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FFB5Cu;
    {
        const bool branch_taken_0x6ffb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FFB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFB5Cu;
        // 0x6ffb60: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffb5c) {
            ctx->pc = 0x6FFB7Cu;
            goto label_6ffb7c;
        }
    }
    ctx->pc = 0x6FFB64u;
    // 0x6ffb64: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6FFB64u;
    {
        const bool branch_taken_0x6ffb64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ffb64) {
            ctx->pc = 0x6FFB68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FFB64u;
            // 0x6ffb68: 0x90a30004  lbu         $v1, 0x4($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FFB78u;
            goto label_6ffb78;
        }
    }
    ctx->pc = 0x6FFB6Cu;
    // 0x6ffb6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6FFB6Cu;
    {
        const bool branch_taken_0x6ffb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ffb6c) {
            ctx->pc = 0x6FFB7Cu;
            goto label_6ffb7c;
        }
    }
    ctx->pc = 0x6FFB74u;
label_6ffb74:
    // 0x6ffb74: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x6ffb74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
label_6ffb78:
    // 0x6ffb78: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6ffb78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6ffb7c:
    // 0x6ffb7c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFB84u;
    // 0x6ffb84: 0x0  nop
    ctx->pc = 0x6ffb84u;
    // NOP
    // 0x6ffb88: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6ffb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6ffb8c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6ffb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6ffb90: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6ffb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6ffb94: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6ffb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6ffb98: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6ffb98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ffb9c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6ffb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6ffba0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6ffba0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6ffba4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6ffba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6ffba8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6ffba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffbac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6ffbacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6ffbb0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6ffbb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffbb4: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6ffbb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6ffbb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ffbb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffbbc: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6ffbbcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6ffbc0: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6ffbc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ffbc4: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6ffbc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ffbc8: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6ffbc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6ffbcc: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6ffbccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6ffbd0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6ffbd0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6ffbd4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6ffbd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ffbd8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6ffbd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ffbdc: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6ffbdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ffbe0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6ffbe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ffbe4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6ffbe4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6ffbe8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6ffbe8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6ffbec: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6ffbecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ffbf0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FFBF0u;
    SET_GPR_U32(ctx, 31, 0x6FFBF8u);
    ctx->pc = 0x6FFBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFBF0u;
    // 0x6ffbf4: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FFBF0u, 0x6FFBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFBF8u;
label_6ffbf8:
    // 0x6ffbf8: 0x6000011  bltz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6FFBF8u;
    {
        const bool branch_taken_0x6ffbf8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FFBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFBF8u;
        // 0x6ffbfc: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffbf8) {
            ctx->pc = 0x6FFC40u;
            goto label_6ffc40;
        }
    }
    ctx->pc = 0x6FFC00u;
    // 0x6ffc00: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6FFC00u;
    {
        const bool branch_taken_0x6ffc00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FFC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFC00u;
        // 0x6ffc04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffc00) {
            ctx->pc = 0x6FFC44u;
            goto label_6ffc44;
        }
    }
    ctx->pc = 0x6FFC08u;
    // 0x6ffc08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6ffc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ffc0c: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FFC0Cu;
    {
        const bool branch_taken_0x6ffc0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FFC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFC0Cu;
        // 0x6ffc10: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffc0c) {
            ctx->pc = 0x6FFC48u;
            goto label_6ffc48;
        }
    }
    ctx->pc = 0x6FFC14u;
    // 0x6ffc14: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6ffc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ffc18: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6ffc18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6ffc1c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x6ffc1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6ffc20: 0x246383f0  addiu       $v1, $v1, -0x7C10
    ctx->pc = 0x6ffc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935536));
    // 0x6ffc24: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6ffc24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6ffc28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ffc28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffc2c: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6ffc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6ffc30: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6ffc30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6ffc34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6ffc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6ffc38: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FFC38u;
    SET_GPR_U32(ctx, 31, 0x6FFC40u);
    ctx->pc = 0x6FFC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFC38u;
    // 0x6ffc3c: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FFC38u, 0x6FFC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFC40u;
label_6ffc40:
    // 0x6ffc40: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ffc40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6ffc44:
    // 0x6ffc44: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ffc44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ffc48:
    // 0x6ffc48: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FFC48u;
    SET_GPR_U32(ctx, 31, 0x6FFC50u);
    ctx->pc = 0x6FFC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFC48u;
    // 0x6ffc4c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FFC48u, 0x6FFC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFC50u;
label_6ffc50:
    // 0x6ffc50: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6ffc50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ffc54: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6ffc54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ffc58: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6ffc58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ffc5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6ffc5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ffc60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6ffc60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ffc64: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFC64u;
        // 0x6ffc68: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFC64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFC6Cu;
    // 0x6ffc6c: 0x0  nop
    ctx->pc = 0x6ffc6cu;
    // NOP
}
