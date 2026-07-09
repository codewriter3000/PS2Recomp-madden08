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

// Function: sub_0027B680
// Address: 0x27b680 - 0x27b760
void sub_0027B680_0x27b680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027B680_0x27b680");
#endif

    switch (ctx->pc) {
        case 0x27b6a4u: goto label_27b6a4;
        case 0x27b6bcu: goto label_27b6bc;
        case 0x27b6d4u: goto label_27b6d4;
        case 0x27b6e8u: goto label_27b6e8;
        case 0x27b6fcu: goto label_27b6fc;
        case 0x27b714u: goto label_27b714;
        case 0x27b72cu: goto label_27b72c;
        case 0x27b744u: goto label_27b744;
        default: break;
    }

    ctx->pc = 0x27b680u;

    // 0x27b680: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x27b680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x27b684: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x27b684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x27b688: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27b688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27b68c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x27b68cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x27b690: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27b690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27b694: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x27b694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b698: 0x26101368  addiu       $s0, $s0, 0x1368
    ctx->pc = 0x27b698u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4968));
    // 0x27b69c: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x27B69Cu;
    SET_GPR_U32(ctx, 31, 0x27B6A4u);
    ctx->pc = 0x27B6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B69Cu;
    // 0x27b6a0: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x27B69Cu, 0x27B6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B6A4u;
label_27b6a4:
    // 0x27b6a4: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x27b6a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x27b6a8: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x27B6A8u;
    {
        const bool branch_taken_0x27b6a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B6A8u;
        // 0x27b6ac: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b6a8) {
            ctx->pc = 0x27B6D4u;
            goto label_27b6d4;
        }
    }
    ctx->pc = 0x27B6B0u;
    // 0x27b6b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27b6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b6b4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x27B6B4u;
    SET_GPR_U32(ctx, 31, 0x27B6BCu);
    ctx->pc = 0x27B6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B6B4u;
    // 0x27b6b8: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x27B6B4u, 0x27B6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B6BCu;
label_27b6bc:
    // 0x27b6bc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x27B6BCu;
    {
        const bool branch_taken_0x27b6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b6bc) {
            ctx->pc = 0x27B6C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B6BCu;
            // 0x27b6c0: 0x3c054d45  lui         $a1, 0x4D45 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19781 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B6D8u;
            goto label_27b6d8;
        }
    }
    ctx->pc = 0x27B6C4u;
    // 0x27b6c4: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x27b6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x27b6c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27b6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b6cc: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x27B6CCu;
    SET_GPR_U32(ctx, 31, 0x27B6D4u);
    ctx->pc = 0x27B6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B6CCu;
    // 0x27b6d0: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x27B6CCu, 0x27B6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B6D4u;
label_27b6d4:
    // 0x27b6d4: 0x3c054d45  lui         $a1, 0x4D45
    ctx->pc = 0x27b6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19781 << 16));
label_27b6d8:
    // 0x27b6d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27b6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b6dc: 0x34a57473  ori         $a1, $a1, 0x7473
    ctx->pc = 0x27b6dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    // 0x27b6e0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x27B6E0u;
    SET_GPR_U32(ctx, 31, 0x27B6E8u);
    ctx->pc = 0x27B6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B6E0u;
    // 0x27b6e4: 0x26301368  addiu       $s0, $s1, 0x1368 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x27B6E0u, 0x27B6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B6E8u;
label_27b6e8:
    // 0x27b6e8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x27b6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x27b6ec: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x27B6ECu;
    {
        const bool branch_taken_0x27b6ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b6ec) {
            ctx->pc = 0x27B6F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B6ECu;
            // 0x27b6f0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B704u;
            goto label_27b704;
        }
    }
    ctx->pc = 0x27B6F4u;
    // 0x27b6f4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x27B6F4u;
    SET_GPR_U32(ctx, 31, 0x27B6FCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x27B6F4u, 0x27B6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B6FCu;
label_27b6fc:
    // 0x27b6fc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x27b6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x27b700: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x27b700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_27b704:
    // 0x27b704: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x27B704u;
    {
        const bool branch_taken_0x27b704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b704) {
            ctx->pc = 0x27B708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B704u;
            // 0x27b708: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B71Cu;
            goto label_27b71c;
        }
    }
    ctx->pc = 0x27B70Cu;
    // 0x27b70c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x27B70Cu;
    SET_GPR_U32(ctx, 31, 0x27B714u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x27B70Cu, 0x27B714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B714u;
label_27b714:
    // 0x27b714: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x27b714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x27b718: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x27b718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_27b71c:
    // 0x27b71c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x27B71Cu;
    {
        const bool branch_taken_0x27b71c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b71c) {
            ctx->pc = 0x27B720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B71Cu;
            // 0x27b720: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B734u;
            goto label_27b734;
        }
    }
    ctx->pc = 0x27B724u;
    // 0x27b724: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x27B724u;
    SET_GPR_U32(ctx, 31, 0x27B72Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x27B724u, 0x27B72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B72Cu;
label_27b72c:
    // 0x27b72c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x27b72cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x27b730: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x27b730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_27b734:
    // 0x27b734: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x27B734u;
    {
        const bool branch_taken_0x27b734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b734) {
            ctx->pc = 0x27B738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B734u;
            // 0x27b738: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B74Cu;
            goto label_27b74c;
        }
    }
    ctx->pc = 0x27B73Cu;
    // 0x27b73c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x27B73Cu;
    SET_GPR_U32(ctx, 31, 0x27B744u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x27B73Cu, 0x27B744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B744u;
label_27b744:
    // 0x27b744: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x27b744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x27b748: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x27b748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_27b74c:
    // 0x27b74c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27b74cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27b750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27b750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27b754: 0x3e00008  jr          $ra
    ctx->pc = 0x27B754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27B758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B754u;
        // 0x27b758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27B754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27B75Cu;
    // 0x27b75c: 0x0  nop
    ctx->pc = 0x27b75cu;
    // NOP
}
