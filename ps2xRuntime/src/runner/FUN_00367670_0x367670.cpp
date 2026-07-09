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

// Function: FUN_00367670
// Address: 0x367670 - 0x3676e4
void FUN_00367670_0x367670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367670_0x367670");
#endif

    switch (ctx->pc) {
        case 0x367670u: goto label_367670;
        case 0x367674u: goto label_367674;
        case 0x367678u: goto label_367678;
        case 0x36767cu: goto label_36767c;
        case 0x367680u: goto label_367680;
        case 0x367684u: goto label_367684;
        case 0x367688u: goto label_367688;
        case 0x36768cu: goto label_36768c;
        case 0x367690u: goto label_367690;
        case 0x367694u: goto label_367694;
        case 0x367698u: goto label_367698;
        case 0x36769cu: goto label_36769c;
        case 0x3676a0u: goto label_3676a0;
        case 0x3676a4u: goto label_3676a4;
        case 0x3676a8u: goto label_3676a8;
        case 0x3676acu: goto label_3676ac;
        case 0x3676b0u: goto label_3676b0;
        case 0x3676b4u: goto label_3676b4;
        case 0x3676b8u: goto label_3676b8;
        case 0x3676bcu: goto label_3676bc;
        case 0x3676c0u: goto label_3676c0;
        case 0x3676c4u: goto label_3676c4;
        case 0x3676c8u: goto label_3676c8;
        case 0x3676ccu: goto label_3676cc;
        case 0x3676d0u: goto label_3676d0;
        case 0x3676d4u: goto label_3676d4;
        case 0x3676d8u: goto label_3676d8;
        case 0x3676dcu: goto label_3676dc;
        case 0x3676e0u: goto label_3676e0;
        default: break;
    }

    ctx->pc = 0x367670u;

label_367670:
    // 0x367670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x367670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_367674:
    // 0x367674: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x367674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_367678:
    // 0x367678: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x367678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36767c:
    // 0x36767c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36767cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_367680:
    // 0x367680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367684:
    // 0x367684: 0xc0da570  jal         func_3695C0
label_367688:
    if (ctx->pc == 0x367688u) {
        ctx->pc = 0x367688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367684u;
        // 0x367688: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36768Cu;
        goto label_36768c;
    }
    ctx->pc = 0x367684u;
    SET_GPR_U32(ctx, 31, 0x36768Cu);
    ctx->pc = 0x367688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367684u;
    // 0x367688: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367684u, 0x36768Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36768Cu;
label_36768c:
    // 0x36768c: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_367690:
    if (ctx->pc == 0x367690u) {
        ctx->pc = 0x367690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36768Cu;
        // 0x367690: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367694u;
        goto label_367694;
    }
    ctx->pc = 0x36768Cu;
    {
        const bool branch_taken_0x36768c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36768c) {
            ctx->pc = 0x367690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36768Cu;
            // 0x367690: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3676D0u;
            goto label_3676d0;
        }
    }
    ctx->pc = 0x367694u;
label_367694:
    // 0x367694: 0xc0fa5fc  jal         func_3E97F0
label_367698:
    if (ctx->pc == 0x367698u) {
        ctx->pc = 0x367698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367694u;
        // 0x367698: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36769Cu;
        goto label_36769c;
    }
    ctx->pc = 0x367694u;
    SET_GPR_U32(ctx, 31, 0x36769Cu);
    ctx->pc = 0x367698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367694u;
    // 0x367698: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97F0u, 0x367694u, 0x36769Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36769Cu;
label_36769c:
    // 0x36769c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x36769cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3676a0:
    // 0x3676a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3676a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3676a4:
    // 0x3676a4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_3676a8:
    if (ctx->pc == 0x3676A8u) {
        ctx->pc = 0x3676A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676A4u;
        // 0x3676a8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3676ACu;
        goto label_3676ac;
    }
    ctx->pc = 0x3676A4u;
    {
        const bool branch_taken_0x3676a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3676A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676A4u;
        // 0x3676a8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3676a4) {
            ctx->pc = 0x3676B4u;
            goto label_3676b4;
        }
    }
    ctx->pc = 0x3676ACu;
label_3676ac:
    // 0x3676ac: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_3676b0:
    if (ctx->pc == 0x3676B0u) {
        ctx->pc = 0x3676B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676ACu;
        // 0x3676b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3676B4u;
        goto label_3676b4;
    }
    ctx->pc = 0x3676ACu;
    {
        const bool branch_taken_0x3676ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3676B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676ACu;
        // 0x3676b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3676ac) {
            ctx->pc = 0x3676D0u;
            goto label_3676d0;
        }
    }
    ctx->pc = 0x3676B4u;
label_3676b4:
    // 0x3676b4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3676b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3676b8:
    // 0x3676b8: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3676b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3676bc:
    // 0x3676bc: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x3676bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3676c0:
    // 0x3676c0: 0x40f809  jalr        $v0
label_3676c4:
    if (ctx->pc == 0x3676C4u) {
        ctx->pc = 0x3676C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676C0u;
        // 0x3676c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3676C8u;
        goto label_3676c8;
    }
    ctx->pc = 0x3676C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3676C8u);
        ctx->pc = 0x3676C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676C0u;
        // 0x3676c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3676C0u, 0x3676C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3676C8u;
label_3676c8:
    // 0x3676c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3676c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3676cc:
    // 0x3676cc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3676ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3676d0:
    // 0x3676d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3676d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3676d4:
    // 0x3676d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3676d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3676d8:
    // 0x3676d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3676d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3676dc:
    // 0x3676dc: 0x3e00008  jr          $ra
label_3676e0:
    if (ctx->pc == 0x3676E0u) {
        ctx->pc = 0x3676E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676DCu;
        // 0x3676e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3676E4u;
        goto label_fallthrough_0x3676dc;
    }
    ctx->pc = 0x3676DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3676E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3676DCu;
        // 0x3676e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3676DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3676dc:
    ctx->pc = 0x3676E4u;
}
