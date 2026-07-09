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

// Function: FUN_0083ce80
// Address: 0x83ce80 - 0x83cf28
void FUN_0083ce80_0x83ce80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083ce80_0x83ce80");
#endif

    switch (ctx->pc) {
        case 0x83ce80u: goto label_83ce80;
        case 0x83ce84u: goto label_83ce84;
        case 0x83ce88u: goto label_83ce88;
        case 0x83ce8cu: goto label_83ce8c;
        case 0x83ce90u: goto label_83ce90;
        case 0x83ce94u: goto label_83ce94;
        case 0x83ce98u: goto label_83ce98;
        case 0x83ce9cu: goto label_83ce9c;
        case 0x83cea0u: goto label_83cea0;
        case 0x83cea4u: goto label_83cea4;
        case 0x83cea8u: goto label_83cea8;
        case 0x83ceacu: goto label_83ceac;
        case 0x83ceb0u: goto label_83ceb0;
        case 0x83ceb4u: goto label_83ceb4;
        case 0x83ceb8u: goto label_83ceb8;
        case 0x83cebcu: goto label_83cebc;
        case 0x83cec0u: goto label_83cec0;
        case 0x83cec4u: goto label_83cec4;
        case 0x83cec8u: goto label_83cec8;
        case 0x83ceccu: goto label_83cecc;
        case 0x83ced0u: goto label_83ced0;
        case 0x83ced4u: goto label_83ced4;
        case 0x83ced8u: goto label_83ced8;
        case 0x83cedcu: goto label_83cedc;
        case 0x83cee0u: goto label_83cee0;
        case 0x83cee4u: goto label_83cee4;
        case 0x83cee8u: goto label_83cee8;
        case 0x83ceecu: goto label_83ceec;
        case 0x83cef0u: goto label_83cef0;
        case 0x83cef4u: goto label_83cef4;
        case 0x83cef8u: goto label_83cef8;
        case 0x83cefcu: goto label_83cefc;
        case 0x83cf00u: goto label_83cf00;
        case 0x83cf04u: goto label_83cf04;
        case 0x83cf08u: goto label_83cf08;
        case 0x83cf0cu: goto label_83cf0c;
        case 0x83cf10u: goto label_83cf10;
        case 0x83cf14u: goto label_83cf14;
        case 0x83cf18u: goto label_83cf18;
        case 0x83cf1cu: goto label_83cf1c;
        case 0x83cf20u: goto label_83cf20;
        case 0x83cf24u: goto label_83cf24;
        default: break;
    }

    ctx->pc = 0x83ce80u;

label_83ce80:
    // 0x83ce80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83ce80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_83ce84:
    // 0x83ce84: 0x93824dc8  lbu         $v0, 0x4DC8($gp)
    ctx->pc = 0x83ce84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 19912)));
label_83ce88:
    // 0x83ce88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x83ce88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_83ce8c:
    // 0x83ce8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83ce8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_83ce90:
    // 0x83ce90: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x83ce90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83ce94:
    // 0x83ce94: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_83ce98:
    if (ctx->pc == 0x83CE98u) {
        ctx->pc = 0x83CE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CE94u;
        // 0x83ce98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CE9Cu;
        goto label_83ce9c;
    }
    ctx->pc = 0x83CE94u;
    {
        const bool branch_taken_0x83ce94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CE94u;
        // 0x83ce98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ce94) {
            ctx->pc = 0x83CF00u;
            goto label_83cf00;
        }
    }
    ctx->pc = 0x83CE9Cu;
label_83ce9c:
    // 0x83ce9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x83ce9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83cea0:
    // 0x83cea0: 0x8f835acc  lw          $v1, 0x5ACC($gp)
    ctx->pc = 0x83cea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
label_83cea4:
    // 0x83cea4: 0x0  nop
    ctx->pc = 0x83cea4u;
    // NOP
label_83cea8:
    // 0x83cea8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x83cea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_83ceac:
    // 0x83ceac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83ceacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83ceb0:
    // 0x83ceb0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x83ceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83ceb4:
    // 0x83ceb4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_83ceb8:
    if (ctx->pc == 0x83CEB8u) {
        ctx->pc = 0x83CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CEB4u;
        // 0x83ceb8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CEBCu;
        goto label_83cebc;
    }
    ctx->pc = 0x83CEB4u;
    {
        const bool branch_taken_0x83ceb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83ceb4) {
            ctx->pc = 0x83CEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83CEB4u;
            // 0x83ceb8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83CED8u;
            goto label_83ced8;
        }
    }
    ctx->pc = 0x83CEBCu;
label_83cebc:
    // 0x83cebc: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x83cebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_83cec0:
    // 0x83cec0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_83cec4:
    if (ctx->pc == 0x83CEC4u) {
        ctx->pc = 0x83CEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CEC0u;
        // 0x83cec4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CEC8u;
        goto label_83cec8;
    }
    ctx->pc = 0x83CEC0u;
    {
        const bool branch_taken_0x83cec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83cec0) {
            ctx->pc = 0x83CEC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83CEC0u;
            // 0x83cec4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83CED8u;
            goto label_83ced8;
        }
    }
    ctx->pc = 0x83CEC8u;
label_83cec8:
    // 0x83cec8: 0x40f809  jalr        $v0
label_83cecc:
    if (ctx->pc == 0x83CECCu) {
        ctx->pc = 0x83CED0u;
        goto label_83ced0;
    }
    ctx->pc = 0x83CEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83CED0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83CEC8u, 0x83CED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83CED0u;
label_83ced0:
    // 0x83ced0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x83ced0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83ced4:
    // 0x83ced4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x83ced4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_83ced8:
    // 0x83ced8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x83ced8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_83cedc:
    // 0x83cedc: 0x2e030006  sltiu       $v1, $s0, 0x6
    ctx->pc = 0x83cedcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_83cee0:
    // 0x83cee0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_83cee4:
    if (ctx->pc == 0x83CEE4u) {
        ctx->pc = 0x83CEE8u;
        goto label_83cee8;
    }
    ctx->pc = 0x83CEE0u;
    {
        const bool branch_taken_0x83cee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83cee0) {
            ctx->pc = 0x83CEF0u;
            goto label_83cef0;
        }
    }
    ctx->pc = 0x83CEE8u;
label_83cee8:
    // 0x83cee8: 0x1220ffef  beqz        $s1, . + 4 + (-0x11 << 2)
label_83ceec:
    if (ctx->pc == 0x83CEECu) {
        ctx->pc = 0x83CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CEE8u;
        // 0x83ceec: 0x8f835acc  lw          $v1, 0x5ACC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CEF0u;
        goto label_83cef0;
    }
    ctx->pc = 0x83CEE8u;
    {
        const bool branch_taken_0x83cee8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CEE8u;
        // 0x83ceec: 0x8f835acc  lw          $v1, 0x5ACC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cee8) {
            ctx->pc = 0x83CEA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83cea8;
        }
    }
    ctx->pc = 0x83CEF0u;
label_83cef0:
    // 0x83cef0: 0xc1f1cd8  jal         func_7C7360
label_83cef4:
    if (ctx->pc == 0x83CEF4u) {
        ctx->pc = 0x83CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CEF0u;
        // 0x83cef4: 0x8f845acc  lw          $a0, 0x5ACC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CEF8u;
        goto label_83cef8;
    }
    ctx->pc = 0x83CEF0u;
    SET_GPR_U32(ctx, 31, 0x83CEF8u);
    ctx->pc = 0x83CEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CEF0u;
    // 0x83cef4: 0x8f845acc  lw          $a0, 0x5ACC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x83CEF0u, 0x83CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CEF8u;
label_83cef8:
    // 0x83cef8: 0x10000003  b           . + 4 + (0x3 << 2)
label_83cefc:
    if (ctx->pc == 0x83CEFCu) {
        ctx->pc = 0x83CEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CEF8u;
        // 0x83cefc: 0xa3804dc8  sb          $zero, 0x4DC8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 19912), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CF00u;
        goto label_83cf00;
    }
    ctx->pc = 0x83CEF8u;
    {
        const bool branch_taken_0x83cef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CEF8u;
        // 0x83cefc: 0xa3804dc8  sb          $zero, 0x4DC8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 19912), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cef8) {
            ctx->pc = 0x83CF08u;
            goto label_83cf08;
        }
    }
    ctx->pc = 0x83CF00u;
label_83cf00:
    // 0x83cf00: 0x3c110015  lui         $s1, 0x15
    ctx->pc = 0x83cf00u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)21 << 16));
label_83cf04:
    // 0x83cf04: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x83cf04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
label_83cf08:
    // 0x83cf08: 0xc1f8062  jal         func_7E0188
label_83cf0c:
    if (ctx->pc == 0x83CF0Cu) {
        ctx->pc = 0x83CF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CF08u;
        // 0x83cf0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CF10u;
        goto label_83cf10;
    }
    ctx->pc = 0x83CF08u;
    SET_GPR_U32(ctx, 31, 0x83CF10u);
    ctx->pc = 0x83CF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CF08u;
    // 0x83cf0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x83CF08u, 0x83CF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CF10u;
label_83cf10:
    // 0x83cf10: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x83cf10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83cf14:
    // 0x83cf14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83cf14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83cf18:
    // 0x83cf18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x83cf18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83cf1c:
    // 0x83cf1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83cf1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83cf20:
    // 0x83cf20: 0x3e00008  jr          $ra
label_83cf24:
    if (ctx->pc == 0x83CF24u) {
        ctx->pc = 0x83CF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CF20u;
        // 0x83cf24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83CF28u;
        goto label_fallthrough_0x83cf20;
    }
    ctx->pc = 0x83CF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83CF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CF20u;
        // 0x83cf24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83CF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83cf20:
    ctx->pc = 0x83CF28u;
}
