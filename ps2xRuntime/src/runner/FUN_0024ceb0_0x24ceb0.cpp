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

// Function: FUN_0024ceb0
// Address: 0x24ceb0 - 0x24cf98
void FUN_0024ceb0_0x24ceb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024ceb0_0x24ceb0");
#endif

    switch (ctx->pc) {
        case 0x24cef4u: goto label_24cef4;
        case 0x24cf08u: goto label_24cf08;
        case 0x24cf1cu: goto label_24cf1c;
        case 0x24cf30u: goto label_24cf30;
        case 0x24cf44u: goto label_24cf44;
        case 0x24cf58u: goto label_24cf58;
        case 0x24cf6cu: goto label_24cf6c;
        case 0x24cf80u: goto label_24cf80;
        default: break;
    }

    ctx->pc = 0x24ceb0u;

    // 0x24ceb0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x24ceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x24ceb4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ceb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24ceb8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24ceb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24cebc: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x24cebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24cec0: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x24cec0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x24cec4: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x24CEC4u;
    {
        const bool branch_taken_0x24cec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CEC4u;
        // 0x24cec8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cec4) {
            ctx->pc = 0x24CF88u;
            goto label_24cf88;
        }
    }
    ctx->pc = 0x24CECCu;
    // 0x24cecc: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24ceccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24ced0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24ced0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24ced4: 0x24421c30  addiu       $v0, $v0, 0x1C30
    ctx->pc = 0x24ced4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7216));
    // 0x24ced8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24ced8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24cedc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24cedcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24cee0: 0x800008  jr          $a0
    ctx->pc = 0x24CEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24CEE8u: goto label_24cee8;
            case 0x24CEFCu: goto label_24cefc;
            case 0x24CF10u: goto label_24cf10;
            case 0x24CF24u: goto label_24cf24;
            case 0x24CF38u: goto label_24cf38;
            case 0x24CF4Cu: goto label_24cf4c;
            case 0x24CF60u: goto label_24cf60;
            case 0x24CF74u: goto label_24cf74;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CEE0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24CEE8u;
label_24cee8:
    // 0x24cee8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24cee8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24ceec: 0xc09e7fc  jal         func_279FF0
    ctx->pc = 0x24CEECu;
    SET_GPR_U32(ctx, 31, 0x24CEF4u);
    ctx->pc = 0x24CEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CEECu;
    // 0x24cef0: 0x3484000c  ori         $a0, $a0, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279FF0u, 0x24CEECu, 0x24CEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CEF4u;
label_24cef4:
    // 0x24cef4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x24CEF4u;
    {
        const bool branch_taken_0x24cef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CEF4u;
        // 0x24cef8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cef4) {
            ctx->pc = 0x24CF8Cu;
            goto label_24cf8c;
        }
    }
    ctx->pc = 0x24CEFCu;
label_24cefc:
    // 0x24cefc: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24cefcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24cf00: 0xc09e7fc  jal         func_279FF0
    ctx->pc = 0x24CF00u;
    SET_GPR_U32(ctx, 31, 0x24CF08u);
    ctx->pc = 0x24CF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CF00u;
    // 0x24cf04: 0x34840008  ori         $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279FF0u, 0x24CF00u, 0x24CF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CF08u;
label_24cf08:
    // 0x24cf08: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x24CF08u;
    {
        const bool branch_taken_0x24cf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF08u;
        // 0x24cf0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cf08) {
            ctx->pc = 0x24CF8Cu;
            goto label_24cf8c;
        }
    }
    ctx->pc = 0x24CF10u;
label_24cf10:
    // 0x24cf10: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24cf10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24cf14: 0xc09e7fc  jal         func_279FF0
    ctx->pc = 0x24CF14u;
    SET_GPR_U32(ctx, 31, 0x24CF1Cu);
    ctx->pc = 0x24CF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CF14u;
    // 0x24cf18: 0x34840009  ori         $a0, $a0, 0x9 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)9);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279FF0u, 0x24CF14u, 0x24CF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CF1Cu;
label_24cf1c:
    // 0x24cf1c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x24CF1Cu;
    {
        const bool branch_taken_0x24cf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF1Cu;
        // 0x24cf20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cf1c) {
            ctx->pc = 0x24CF8Cu;
            goto label_24cf8c;
        }
    }
    ctx->pc = 0x24CF24u;
label_24cf24:
    // 0x24cf24: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24cf24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24cf28: 0xc09e7fc  jal         func_279FF0
    ctx->pc = 0x24CF28u;
    SET_GPR_U32(ctx, 31, 0x24CF30u);
    ctx->pc = 0x24CF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CF28u;
    // 0x24cf2c: 0x34840012  ori         $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279FF0u, 0x24CF28u, 0x24CF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CF30u;
label_24cf30:
    // 0x24cf30: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x24CF30u;
    {
        const bool branch_taken_0x24cf30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF30u;
        // 0x24cf34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cf30) {
            ctx->pc = 0x24CF8Cu;
            goto label_24cf8c;
        }
    }
    ctx->pc = 0x24CF38u;
label_24cf38:
    // 0x24cf38: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24cf38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24cf3c: 0xc09e7fc  jal         func_279FF0
    ctx->pc = 0x24CF3Cu;
    SET_GPR_U32(ctx, 31, 0x24CF44u);
    ctx->pc = 0x24CF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CF3Cu;
    // 0x24cf40: 0x3484000b  ori         $a0, $a0, 0xB (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)11);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279FF0u, 0x24CF3Cu, 0x24CF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CF44u;
label_24cf44:
    // 0x24cf44: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x24CF44u;
    {
        const bool branch_taken_0x24cf44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF44u;
        // 0x24cf48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cf44) {
            ctx->pc = 0x24CF8Cu;
            goto label_24cf8c;
        }
    }
    ctx->pc = 0x24CF4Cu;
label_24cf4c:
    // 0x24cf4c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24cf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24cf50: 0xc09e7fc  jal         func_279FF0
    ctx->pc = 0x24CF50u;
    SET_GPR_U32(ctx, 31, 0x24CF58u);
    ctx->pc = 0x24CF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CF50u;
    // 0x24cf54: 0x34840001  ori         $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279FF0u, 0x24CF50u, 0x24CF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CF58u;
label_24cf58:
    // 0x24cf58: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x24CF58u;
    {
        const bool branch_taken_0x24cf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF58u;
        // 0x24cf5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cf58) {
            ctx->pc = 0x24CF8Cu;
            goto label_24cf8c;
        }
    }
    ctx->pc = 0x24CF60u;
label_24cf60:
    // 0x24cf60: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24cf60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24cf64: 0xc09e7fc  jal         func_279FF0
    ctx->pc = 0x24CF64u;
    SET_GPR_U32(ctx, 31, 0x24CF6Cu);
    ctx->pc = 0x24CF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CF64u;
    // 0x24cf68: 0x34840006  ori         $a0, $a0, 0x6 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279FF0u, 0x24CF64u, 0x24CF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CF6Cu;
label_24cf6c:
    // 0x24cf6c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24CF6Cu;
    {
        const bool branch_taken_0x24cf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF6Cu;
        // 0x24cf70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cf6c) {
            ctx->pc = 0x24CF8Cu;
            goto label_24cf8c;
        }
    }
    ctx->pc = 0x24CF74u;
label_24cf74:
    // 0x24cf74: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24cf74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24cf78: 0xc09e7fc  jal         func_279FF0
    ctx->pc = 0x24CF78u;
    SET_GPR_U32(ctx, 31, 0x24CF80u);
    ctx->pc = 0x24CF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CF78u;
    // 0x24cf7c: 0x34840007  ori         $a0, $a0, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279FF0u, 0x24CF78u, 0x24CF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CF80u;
label_24cf80:
    // 0x24cf80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24CF80u;
    {
        const bool branch_taken_0x24cf80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF80u;
        // 0x24cf84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cf80) {
            ctx->pc = 0x24CF8Cu;
            goto label_24cf8c;
        }
    }
    ctx->pc = 0x24CF88u;
label_24cf88:
    // 0x24cf88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24cf88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24cf8c:
    // 0x24cf8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24cf8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24cf90: 0x3e00008  jr          $ra
    ctx->pc = 0x24CF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF90u;
        // 0x24cf94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CF98u;
}
