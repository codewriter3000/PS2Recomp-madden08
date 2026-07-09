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

// Function: sub_00673618
// Address: 0x673618 - 0x6736c8
void sub_00673618_0x673618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00673618_0x673618");
#endif

    switch (ctx->pc) {
        case 0x673638u: goto label_673638;
        case 0x673654u: goto label_673654;
        case 0x673698u: goto label_673698;
        default: break;
    }

    ctx->pc = 0x673618u;

    // 0x673618: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x673618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67361c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67361cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x673620: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x673620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x673624: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673628: 0x24a568f0  addiu       $a1, $a1, 0x68F0
    ctx->pc = 0x673628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26864));
    // 0x67362c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67362cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673630: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673630u;
    SET_GPR_U32(ctx, 31, 0x673638u);
    ctx->pc = 0x673634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673630u;
    // 0x673634: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673630u, 0x673638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673638u;
label_673638:
    // 0x673638: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x673638u;
    {
        const bool branch_taken_0x673638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673638u;
        // 0x67363c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673638) {
            ctx->pc = 0x673698u;
            goto label_673698;
        }
    }
    ctx->pc = 0x673640u;
    // 0x673640: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x673640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x673644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673648: 0x24a56928  addiu       $a1, $a1, 0x6928
    ctx->pc = 0x673648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26920));
    // 0x67364c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67364Cu;
    SET_GPR_U32(ctx, 31, 0x673654u);
    ctx->pc = 0x673650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67364Cu;
    // 0x673650: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67364Cu, 0x673654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673654u;
label_673654:
    // 0x673654: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x673654u;
    {
        const bool branch_taken_0x673654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x673658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673654u;
        // 0x673658: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673654) {
            ctx->pc = 0x67369Cu;
            goto label_67369c;
        }
    }
    ctx->pc = 0x67365Cu;
    // 0x67365c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x67365cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x673660: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x673660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x673664: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x673664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x673668: 0x24670001  addiu       $a3, $v1, 0x1
    ctx->pc = 0x673668u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x67366c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x67366cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x673670: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x673670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x673674: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673674u;
    {
        const bool branch_taken_0x673674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x673678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673674u;
        // 0x673678: 0xafa70004  sw          $a3, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673674) {
            ctx->pc = 0x673684u;
            goto label_673684;
        }
    }
    ctx->pc = 0x67367Cu;
    // 0x67367c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x67367cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x673680: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x673680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_673684:
    // 0x673684: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x673684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x673688: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x673688u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67368c: 0x24a56950  addiu       $a1, $a1, 0x6950
    ctx->pc = 0x67368cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26960));
    // 0x673690: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673690u;
    SET_GPR_U32(ctx, 31, 0x673698u);
    ctx->pc = 0x673694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673690u;
    // 0x673694: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673690u, 0x673698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673698u;
label_673698:
    // 0x673698: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x673698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_67369c:
    // 0x67369c: 0x3e00008  jr          $ra
    ctx->pc = 0x67369Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6736A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67369Cu;
        // 0x6736a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67369Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6736A4u;
    // 0x6736a4: 0x0  nop
    ctx->pc = 0x6736a4u;
    // NOP
    // 0x6736a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6736A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6736ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6736A8u;
        // 0x6736ac: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6736A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6736B0u;
    // 0x6736b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6736B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6736B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6736B0u;
        // 0x6736b4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6736B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6736B8u;
    // 0x6736b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6736B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6736BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6736B8u;
        // 0x6736bc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6736B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6736C0u;
    // 0x6736c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6736C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6736C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6736C0u;
        // 0x6736c4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6736C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6736C8u;
}
