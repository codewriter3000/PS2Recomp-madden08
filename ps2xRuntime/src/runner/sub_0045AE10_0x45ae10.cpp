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

// Function: sub_0045AE10
// Address: 0x45ae10 - 0x45aef0
void sub_0045AE10_0x45ae10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045AE10_0x45ae10");
#endif

    switch (ctx->pc) {
        case 0x45ae38u: goto label_45ae38;
        case 0x45ae40u: goto label_45ae40;
        case 0x45ae4cu: goto label_45ae4c;
        case 0x45ae70u: goto label_45ae70;
        case 0x45ae78u: goto label_45ae78;
        case 0x45ae84u: goto label_45ae84;
        case 0x45ae98u: goto label_45ae98;
        case 0x45aeb4u: goto label_45aeb4;
        case 0x45aebcu: goto label_45aebc;
        case 0x45aeccu: goto label_45aecc;
        case 0x45aed8u: goto label_45aed8;
        default: break;
    }

    ctx->pc = 0x45ae10u;

    // 0x45ae10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45ae10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45ae14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45ae14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45ae18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45ae18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45ae1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45ae1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ae20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ae20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45ae24: 0x26240034  addiu       $a0, $s1, 0x34
    ctx->pc = 0x45ae24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x45ae28: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x45ae28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x45ae2c: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x45AE2Cu;
    {
        const bool branch_taken_0x45ae2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x45AE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AE2Cu;
        // 0x45ae30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45ae2c) {
            ctx->pc = 0x45AE58u;
            goto label_45ae58;
        }
    }
    ctx->pc = 0x45AE34u;
    // 0x45ae34: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x45ae34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_45ae38:
    // 0x45ae38: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x45AE38u;
    SET_GPR_U32(ctx, 31, 0x45AE40u);
    ctx->pc = 0x45AE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AE38u;
    // 0x45ae3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x45AE38u, 0x45AE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AE40u;
label_45ae40:
    // 0x45ae40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45ae40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ae44: 0xc116bbe  jal         func_45AEF8
    ctx->pc = 0x45AE44u;
    SET_GPR_U32(ctx, 31, 0x45AE4Cu);
    ctx->pc = 0x45AE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AE44u;
    // 0x45ae48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AEF8u, 0x45AE44u, 0x45AE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AE4Cu;
label_45ae4c:
    // 0x45ae4c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x45ae4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45ae50: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x45AE50u;
    {
        const bool branch_taken_0x45ae50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x45AE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AE50u;
        // 0x45ae54: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45ae50) {
            ctx->pc = 0x45AE38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45ae38;
        }
    }
    ctx->pc = 0x45AE58u;
label_45ae58:
    // 0x45ae58: 0x2624005c  addiu       $a0, $s1, 0x5C
    ctx->pc = 0x45ae58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    // 0x45ae5c: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x45ae5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x45ae60: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x45AE60u;
    {
        const bool branch_taken_0x45ae60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x45AE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AE60u;
        // 0x45ae64: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45ae60) {
            ctx->pc = 0x45AE90u;
            goto label_45ae90;
        }
    }
    ctx->pc = 0x45AE68u;
    // 0x45ae68: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x45ae68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x45ae6c: 0x0  nop
    ctx->pc = 0x45ae6cu;
    // NOP
label_45ae70:
    // 0x45ae70: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x45AE70u;
    SET_GPR_U32(ctx, 31, 0x45AE78u);
    ctx->pc = 0x45AE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AE70u;
    // 0x45ae74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x45AE70u, 0x45AE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AE78u;
label_45ae78:
    // 0x45ae78: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45ae78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ae7c: 0xc116c08  jal         func_45B020
    ctx->pc = 0x45AE7Cu;
    SET_GPR_U32(ctx, 31, 0x45AE84u);
    ctx->pc = 0x45AE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AE7Cu;
    // 0x45ae80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B020u, 0x45AE7Cu, 0x45AE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AE84u;
label_45ae84:
    // 0x45ae84: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x45ae84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45ae88: 0x54a0fff9  bnel        $a1, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x45AE88u;
    {
        const bool branch_taken_0x45ae88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x45ae88) {
            ctx->pc = 0x45AE8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AE88u;
            // 0x45ae8c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AE70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45ae70;
        }
    }
    ctx->pc = 0x45AE90u;
label_45ae90:
    // 0x45ae90: 0xc0f8b42  jal         func_3E2D08
    ctx->pc = 0x45AE90u;
    SET_GPR_U32(ctx, 31, 0x45AE98u);
    ctx->pc = 0x45AE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AE90u;
    // 0x45ae94: 0x8e240080  lw          $a0, 0x80($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2D08u, 0x45AE90u, 0x45AE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AE98u;
label_45ae98:
    // 0x45ae98: 0x8e240080  lw          $a0, 0x80($s1)
    ctx->pc = 0x45ae98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x45ae9c: 0x3c057479  lui         $a1, 0x7479
    ctx->pc = 0x45ae9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29817 << 16));
    // 0x45aea0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x45aea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x45aea4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45aea4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45aea8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x45aea8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45aeac: 0xc0f8be2  jal         func_3E2F88
    ctx->pc = 0x45AEACu;
    SET_GPR_U32(ctx, 31, 0x45AEB4u);
    ctx->pc = 0x45AEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AEACu;
    // 0x45aeb0: 0x34a57065  ori         $a1, $a1, 0x7065 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2F88u, 0x45AEACu, 0x45AEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AEB4u;
label_45aeb4:
    // 0x45aeb4: 0xc0fef80  jal         func_3FBE00
    ctx->pc = 0x45AEB4u;
    SET_GPR_U32(ctx, 31, 0x45AEBCu);
    ctx->pc = 0x3FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE00u, 0x45AEB4u, 0x45AEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AEBCu;
label_45aebc:
    // 0x45aebc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45aebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45aec0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45aec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45aec4: 0xc0ff030  jal         func_3FC0C0
    ctx->pc = 0x45AEC4u;
    SET_GPR_U32(ctx, 31, 0x45AECCu);
    ctx->pc = 0x45AEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AEC4u;
    // 0x45aec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0C0u, 0x45AEC4u, 0x45AECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AECCu;
label_45aecc:
    // 0x45aecc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45aeccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45aed0: 0xc0ff042  jal         func_3FC108
    ctx->pc = 0x45AED0u;
    SET_GPR_U32(ctx, 31, 0x45AED8u);
    ctx->pc = 0x45AED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AED0u;
    // 0x45aed4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC108u, 0x45AED0u, 0x45AED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AED8u;
label_45aed8:
    // 0x45aed8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45aed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45aedc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45aedcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45aee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45aee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45aee4: 0x3e00008  jr          $ra
    ctx->pc = 0x45AEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45AEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AEE4u;
        // 0x45aee8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45AEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45AEECu;
    // 0x45aeec: 0x0  nop
    ctx->pc = 0x45aeecu;
    // NOP
}
